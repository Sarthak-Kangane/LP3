// SPDX-License-Identifier: MIT
pragma solidity ^0.8.0;

contract BankAccount {
    // Mapping to store balance of each customer
    mapping(address => uint256) private balances;

    // Deposit money into your account
    function deposit() public payable {
        balances[msg.sender] += msg.value; // Add Ether sent with transaction
    }

    // Withdraw money from your account
    function withdraw(uint256 amount) public {
        require(balances[msg.sender] >= amount, "Insufficient balance"); // Check funds
        balances[msg.sender] -= amount; // Reduce balance
        payable(msg.sender).transfer(amount); // Send Ether back to user
    }

    // Show balance of your account
    function getBalance() public view returns (uint256) {
        return balances[msg.sender];
    }
}
