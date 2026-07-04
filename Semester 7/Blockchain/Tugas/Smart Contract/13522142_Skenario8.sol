// SPDX-License-Identifier: MIT
pragma solidity ^0.8.24;

contract UniqueRegistry {
    address public owner;

    modifier onlyOwner() {
        require(msg.sender == owner, "Not owner");
        _;
    }

    constructor() {
        owner = msg.sender;
    }

    function transferOwnership(address newOwner) external onlyOwner {
        require(newOwner != address(0), "zero addr");
        owner = newOwner;
    }

    mapping(bytes32 => address) private _owners;

    event Registered(bytes32 indexed id, address indexed owner);

    error InvalidId();
    error AlreadyRegistered(bytes32 id);

    function register(bytes32 id) external {
        if (id == bytes32(0)) revert InvalidId();
        if (_owners[id] != address(0)) revert AlreadyRegistered(id);

        _owners[id] = msg.sender;
        emit Registered(id, msg.sender);
    }

    function ownerOf(bytes32 id) external view returns (address) {
        return _owners[id];
    }

    function encodeId(string memory s) external pure returns (bytes32) {
        return keccak256(bytes(s));
    }

    function adminRegister(bytes32 id, address to) external onlyOwner {
        if (id == bytes32(0) || to == address(0)) revert InvalidId();
        if (_owners[id] != address(0)) revert AlreadyRegistered(id);
        _owners[id] = to;
        emit Registered(id, to);
    }
}
