#pragma once
#include <bits/stdc++.h>

namespace qvito {
class TrieTreeLowerCase {
	static constexpr int N = 26;
	class Node {
	    public:
		std::array<Node*, N> children;
		int endCount;
		int passCount;
		int childCount;

		Node() {
			endCount = 0;
			passCount = 0;
			childCount = 0;
			children.fill(nullptr);
		}
		~Node() {
			for(Node* child : children) {
				delete child;
			}
		}
		Node(const Node&) = delete;
		Node& operator=(const Node&) = delete;
		Node(Node&&) = delete;
		Node& operator=(Node&&) = delete;
		bool check(char c) {
			return (children[c - 'a'] != nullptr);
		}
		Node* getChild(char c) {
			return children[c - 'a'];
		}
		Node* insert(char c, bool isEnd = false) {
			if(not check(c)) {
				children[c - 'a'] = new Node();
				childCount++;
			}
			if(isEnd) {
				children[c - 'a']->endCount++;
				children[c - 'a']->passCount++;
			}
			passCount++;
			return getChild(c);
		}
		[[nodiscard]] int getEndCount() const {
			return endCount;
		}
		[[nodiscard]] int getChildCount() const {
			return childCount;
		}
		[[nodiscard]] int getPassCount() const {
			return passCount;
		}
	};
	Node root;
	Node* findNode(const std::string& S) {
		Node* curt = &root;
		for(const auto& c : S) {
			if(not curt->check(c)) {
				return nullptr;
			}
			curt = curt->getChild(c);
		}
		return curt;
	}

	    public:
	TrieTreeLowerCase() = default;
	TrieTreeLowerCase(const TrieTreeLowerCase&) = delete;
	TrieTreeLowerCase& operator=(const TrieTreeLowerCase&) = delete;
	TrieTreeLowerCase(TrieTreeLowerCase&&) = delete;
	TrieTreeLowerCase& operator=(TrieTreeLowerCase&&) = delete;
	void addWord(const std::string& S) {
		if(S.empty()) {
			root.passCount++;
			root.endCount++;
			return;
		}
		Node* curt = &root;
		for(int i = 0; const auto& c : S) {
			curt = curt->insert(c, (i == (int)S.size() - 1));
			i++;
		}
	}
	int count(const std::string& S) {
		Node* node = findNode(S);
		return (node != nullptr) ? node->getEndCount() : 0;
	}
	bool search(const std::string& S) {
		return count(S) != 0;
	}
	int countPrefix(const std::string& S) {
		Node* node = findNode(S);
		return (node != nullptr) ? node->getPassCount() : 0;
	}
	bool prefixSearch(const std::string& S) {
		return findNode(S) != nullptr;
	}
};
} // namespace qvito
