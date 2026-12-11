using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200028E")]
public class CurrentActivity
{
	[Token(Token = "0x4000ED3")]
	[FieldOffset(Offset = "0x0")]
	private static CurrentActivity activity;

	[Token(Token = "0x4000ED4")]
	[FieldOffset(Offset = "0x8")]
	public readonly AndroidJavaObject JavaObject;

	[Token(Token = "0x60011BB")]
	[Address(RVA = "0x33FAB4", Offset = "0x33FAB4", VA = "0x33FAB4")]
	private CurrentActivity()
	{
	}

	[Token(Token = "0x60011BC")]
	[Address(RVA = "0x33FBC4", Offset = "0x33FBC4", VA = "0x33FBC4")]
	public static CurrentActivity getInstance()
	{
		return null;
	}
}
