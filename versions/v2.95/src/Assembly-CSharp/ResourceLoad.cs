using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class ResourceLoad
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected Hashtable resources;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static ResourceLoad instance;

	[Token(Token = "0x1421")]
	[Address(RVA = "0x1BF014", Offset = "0x1BF014", VA = "0x1C3014")]
	public ResourceLoad()
	{
	}

	[Token(Token = "0x1423")]
	[Address(RVA = "0x1BF0CC", Offset = "0x1BF0CC", VA = "0x1C30CC")]
	public static ResourceLoad GetInstance()
	{
		return null;
	}

	[Token(Token = "0x1424")]
	[Address(RVA = "0x1BF130", Offset = "0x1BF130", VA = "0x1C3130")]
	public GameObject Load(string resName)
	{
		return null;
	}
}
