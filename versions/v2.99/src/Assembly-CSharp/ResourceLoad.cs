using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000342")]
internal class ResourceLoad
{
	[Token(Token = "0x40012A0")]
	[FieldOffset(Offset = "0x8")]
	protected Hashtable resources;

	[Token(Token = "0x40012A1")]
	[FieldOffset(Offset = "0x0")]
	protected static ResourceLoad instance;

	[Token(Token = "0x600141C")]
	[Address(RVA = "0x399A58", Offset = "0x399A58", VA = "0x399A58")]
	public ResourceLoad()
	{
	}

	[Token(Token = "0x600141D")]
	[Address(RVA = "0x399AD4", Offset = "0x399AD4", VA = "0x399AD4")]
	public static ResourceLoad GetInstance()
	{
		return null;
	}

	[Token(Token = "0x600141E")]
	[Address(RVA = "0x399B60", Offset = "0x399B60", VA = "0x399B60")]
	public GameObject Load(string resName)
	{
		return null;
	}
}
