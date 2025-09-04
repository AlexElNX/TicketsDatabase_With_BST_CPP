#pragma once
#include <iostream>
#include <string>
const int CAPACITY = 10;
struct Node
{
	std::string licensePlate_;

	std::string violation_[CAPACITY];
	int size;
	Node* left_;
	Node* right_;

	Node(std::string licensePlate, std::string violation) : licensePlate_{ licensePlate }, left_{ nullptr }, right_{ nullptr }, size{ 0 }
	{
		violation_[0] = violation;
	}
};

class TicketsDatabase
{
	void inorderTraversal(Node* root)
	{
		if (root != nullptr) 
		{
			inorderTraversal(root->left_);
			std::cout << "License plate: " << root->licensePlate_ << " Violation: \n";
			for (int i{}; i < root->size; ++i)
			{
				std::cout << root->violation_[i] << "\n";

			}
			std::cout << "\n";
			inorderTraversal(root->right_);
		}
	}
	void printByPlate(Node* root, std::string licensePlate)
	{
		if (root != nullptr)
		{
			printByPlate(root->left_, licensePlate);
			if (root->licensePlate_ == licensePlate)
			{
				std::cout << "\nFound: \n";
				std::cout << "License plate: " << root->licensePlate_ << " Violation: \n";
				for (int i{}; i < root->size; ++i)
				{
					std::cout << root->violation_[i] << "\n";
				}

			}
			printByPlate(root->right_, licensePlate);
		}

	}

	void printByRange(Node* root, std::string from, std::string to)
	{
		if (!root) return;
		if (root->licensePlate_ > from)
		{
			printByRange(root->left_, from, to);
		}

		if (root->licensePlate_ >= from && root->licensePlate_ <= to)
		{
			std::cout << "License plate: " << root->licensePlate_ << " Violations:\n";
			for (int i{}; i < root->size; ++i)
			{
				std::cout << root->violation_[i] << "\n";
			}
			std::cout << "\n";
		}
		if (root->licensePlate_ < to)
		{
			printByRange(root->right_, from, to);
		}
			
	}


public:
	Node* root;

	TicketsDatabase() : root{ nullptr } {}



	void insertNode(std::string licensePlate, std::string violation)
	{
		if (!root)
		{
			root = new Node(licensePlate, violation);
			root->size = 1;
			return;
		}

		Node* cur = root;
		while (true)
		{
			if (licensePlate == cur->licensePlate_)
			{
				if (cur->size < CAPACITY)
				{
					cur->violation_[cur->size] = violation;
					++cur->size;
				}
				return;
			}
			else if (licensePlate < cur->licensePlate_)
			{
				if (!cur->left_)
				{
					cur->left_ = new Node(licensePlate, violation);
					cur->left_->size = 1;
					return;
				}
				cur = cur->left_;
			}
			else
			{
				if (!cur->right_)
				{
					cur->right_ = new Node(licensePlate, violation);
					cur->right_->size = 1;
					return;
				}
				cur = cur->right_;
			}
		}
	}

	void inorderTraversal()
	{
		if (root != nullptr) 
		{
			inorderTraversal(root->left_);
			std::cout << "License plate: " << root->licensePlate_ << " Violation: \n";
			for (int i{}; i < root->size; ++i)
			{
				std::cout << root->violation_[i] << "\n";
			}
			std::cout << "\n";
			inorderTraversal(root->right_);
		}
	}

	void printByPlate(std::string licensePlate)
	{
		printByPlate(root, licensePlate);
	}


	void printByRange(std::string from, std::string to)
	{
		printByRange(root, from, to);
	}


};

