using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class NGUIDebug : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static List<string> mLines;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static NGUIDebug mInstance;

	[Token(Token = "0x177")]
	[Address(RVA = "0x3B280", Offset = "0x3B280", VA = "0x3F280")]
	public NGUIDebug()
	{
	}

	[Token(Token = "0x179")]
	[Address(RVA = "0x3B324", Offset = "0x3B324", VA = "0x3F324")]
	public static void Log(string text)
	{
	}

	[Token(Token = "0x17A")]
	[Address(RVA = "0x3B4D4", Offset = "0x3B4D4", VA = "0x3F4D4")]
	public static void DrawBounds(Bounds b)
	{
	}

	[Token(Token = "0x17B")]
	[Address(RVA = "0x3B718", Offset = "0x3B718", VA = "0x3F718")]
	private void OnGUI()
	{
	}
}
