using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000005")]
public class DebugLogs : ScriptableObject
{
	[Serializable]
	[Token(Token = "0x2000006")]
	public class Log
	{
		[Token(Token = "0x400000C")]
		[FieldOffset(Offset = "0x8")]
		public LogType type;

		[Token(Token = "0x400000D")]
		[FieldOffset(Offset = "0xC")]
		public string message;

		[Token(Token = "0x400000E")]
		[FieldOffset(Offset = "0x10")]
		public string stackTrace;

		[Token(Token = "0x6000018")]
		[Address(RVA = "0x354E0C", Offset = "0x354E0C", VA = "0x354E0C")]
		public Log()
		{
		}
	}

	[Token(Token = "0x4000008")]
	[FieldOffset(Offset = "0x0")]
	private static DebugLogs instance;

	[Token(Token = "0x4000009")]
	[FieldOffset(Offset = "0xC")]
	public Action<Log> OnLogAdded;

	[Token(Token = "0x400000A")]
	[FieldOffset(Offset = "0x10")]
	public Action OnLogsCleared;

	[Token(Token = "0x400000B")]
	[FieldOffset(Offset = "0x14")]
	private List<Log> logs;

	[Token(Token = "0x17000004")]
	public static DebugLogs Instance
	{
		[Token(Token = "0x6000010")]
		[Address(RVA = "0x354978", Offset = "0x354978", VA = "0x354978")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000005")]
	public List<Log> Logs
	{
		[Token(Token = "0x6000011")]
		[Address(RVA = "0x354A68", Offset = "0x354A68", VA = "0x354A68")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x600000F")]
	[Address(RVA = "0x3548EC", Offset = "0x3548EC", VA = "0x3548EC")]
	public DebugLogs()
	{
	}

	[Token(Token = "0x6000012")]
	[Address(RVA = "0x354A70", Offset = "0x354A70", VA = "0x354A70")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000013")]
	[Address(RVA = "0x354B04", Offset = "0x354B04", VA = "0x354B04")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x6000014")]
	[Address(RVA = "0x354B98", Offset = "0x354B98", VA = "0x354B98")]
	public static DebugLogs Touch()
	{
		return null;
	}

	[Token(Token = "0x6000015")]
	[Address(RVA = "0x354B9C", Offset = "0x354B9C", VA = "0x354B9C")]
	public void AddLog(Log log)
	{
	}

	[Token(Token = "0x6000016")]
	[Address(RVA = "0x354C3C", Offset = "0x354C3C", VA = "0x354C3C")]
	public void ClearLogs()
	{
	}

	[Token(Token = "0x6000017")]
	[Address(RVA = "0x354CC4", Offset = "0x354CC4", VA = "0x354CC4")]
	private void LogCallback(string condition, string stackTrace, LogType logType)
	{
	}
}
