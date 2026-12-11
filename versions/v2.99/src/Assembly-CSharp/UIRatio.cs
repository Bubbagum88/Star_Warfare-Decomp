using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003E9")]
[ExecuteInEditMode]
public class UIRatio : MonoBehaviour
{
	[Token(Token = "0x20003EA")]
	public enum Type
	{
		[Token(Token = "0x4001951")]
		None,
		[Token(Token = "0x4001952")]
		AutoOnlyGreaterThanBase,
		[Token(Token = "0x4001953")]
		AutoOnlyLessThanBase,
		[Token(Token = "0x4001954")]
		Auto
	}

	[Token(Token = "0x4001948")]
	[FieldOffset(Offset = "0x0")]
	public static int BASE_SCREEN_WIDTH;

	[Token(Token = "0x4001949")]
	[FieldOffset(Offset = "0x4")]
	public static int BASE_SCREEN_HEIGHT;

	[Token(Token = "0x400194A")]
	[FieldOffset(Offset = "0xC")]
	private UIRoot root;

	[Token(Token = "0x400194B")]
	[FieldOffset(Offset = "0x10")]
	public Type fixedType;

	[Token(Token = "0x400194C")]
	[FieldOffset(Offset = "0x14")]
	public bool refresh;

	[Token(Token = "0x400194D")]
	[FieldOffset(Offset = "0x15")]
	public bool autoRefresh;

	[Token(Token = "0x400194E")]
	[FieldOffset(Offset = "0x18")]
	private int screenWidth;

	[Token(Token = "0x400194F")]
	[FieldOffset(Offset = "0x1C")]
	private int screenHeight;

	[Token(Token = "0x6001994")]
	[Address(RVA = "0x422570", Offset = "0x422570", VA = "0x422570")]
	public UIRatio()
	{
	}

	[Token(Token = "0x6001995")]
	[Address(RVA = "0x422580", Offset = "0x422580", VA = "0x422580")]
	private void Awake()
	{
	}

	[Token(Token = "0x6001996")]
	[Address(RVA = "0x422958", Offset = "0x422958", VA = "0x422958")]
	private void Update()
	{
	}

	[Token(Token = "0x6001997")]
	[Address(RVA = "0x4225B4", Offset = "0x4225B4", VA = "0x4225B4")]
	private void CalculateRatio()
	{
	}
}
