using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000002")]
public class DebugCommands : ScriptableObject
{
	[Serializable]
	[Token(Token = "0x2000003")]
	public class Command
	{
		[Token(Token = "0x4000004")]
		[FieldOffset(Offset = "0x8")]
		public string name;

		[Token(Token = "0x4000005")]
		[FieldOffset(Offset = "0xC")]
		public DebugCommand method;

		[Token(Token = "0x4000006")]
		[FieldOffset(Offset = "0x10")]
		public string description;

		[Token(Token = "0x4000007")]
		[FieldOffset(Offset = "0x14")]
		public string argsDescription;

		[Token(Token = "0x600000A")]
		[Address(RVA = "0x3545F4", Offset = "0x3545F4", VA = "0x3545F4")]
		public Command()
		{
		}
	}

	[Token(Token = "0x2000004")]
	public delegate void DebugCommand(string[] args);

	[Token(Token = "0x4000001")]
	[FieldOffset(Offset = "0x0")]
	private static DebugCommands instance;

	[Token(Token = "0x4000002")]
	[FieldOffset(Offset = "0xC")]
	private List<Command> commands;

	[Token(Token = "0x4000003")]
	[FieldOffset(Offset = "0x10")]
	private List<string> commandHistory;

	[Token(Token = "0x17000001")]
	public static DebugCommands Instance
	{
		[Token(Token = "0x6000002")]
		[Address(RVA = "0x353C14", Offset = "0x353C14", VA = "0x353C14")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000002")]
	public List<Command> Commands
	{
		[Token(Token = "0x6000003")]
		[Address(RVA = "0x353D8C", Offset = "0x353D8C", VA = "0x353D8C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000003")]
	public List<string> CommandHistory
	{
		[Token(Token = "0x6000004")]
		[Address(RVA = "0x353D94", Offset = "0x353D94", VA = "0x353D94")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000001")]
	[Address(RVA = "0x353B54", Offset = "0x353B54", VA = "0x353B54")]
	public DebugCommands()
	{
	}

	[Token(Token = "0x6000005")]
	[Address(RVA = "0x353D9C", Offset = "0x353D9C", VA = "0x353D9C")]
	public bool HasCommand(string cmdName)
	{
		return default;
	}

	[Token(Token = "0x6000006")]
	[Address(RVA = "0x353EE0", Offset = "0x353EE0", VA = "0x353EE0")]
	public bool ExecuteCommand(string[] args)
	{
		return default;
	}

	[Token(Token = "0x6000007")]
	[Address(RVA = "0x3544DC", Offset = "0x3544DC", VA = "0x3544DC")]
	public void AddCommand(string cmdName, DebugCommand method, string desc = "", string argDesc = "")
	{
	}

	[Token(Token = "0x6000008")]
	[Address(RVA = "0x3545FC", Offset = "0x3545FC", VA = "0x3545FC")]
	public void RemoveCommand(string cmdName)
	{
	}
}
