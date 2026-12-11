using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200006F")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5A70", Offset = "0x3C5A70")]
public class NGUIDebug : MonoBehaviour
{
	[Token(Token = "0x4000251")]
	[FieldOffset(Offset = "0x0")]
	private static List<string> mLines;

	[Token(Token = "0x4000252")]
	[FieldOffset(Offset = "0x4")]
	private static NGUIDebug mInstance;

	[Token(Token = "0x6000224")]
	[Address(RVA = "0x2E1644", Offset = "0x2E1644", VA = "0x2E1644")]
	public NGUIDebug()
	{
	}

	[Token(Token = "0x6000225")]
	[Address(RVA = "0x2E164C", Offset = "0x2E164C", VA = "0x2E164C")]
	public static void Log(string text)
	{
	}

	[Token(Token = "0x6000226")]
	[Address(RVA = "0x2E1970", Offset = "0x2E1970", VA = "0x2E1970")]
	public static void DrawBounds(Bounds b)
	{
	}

	[Token(Token = "0x6000227")]
	[Address(RVA = "0x2E1D74", Offset = "0x2E1D74", VA = "0x2E1D74")]
	private void OnGUI()
	{
	}
}
