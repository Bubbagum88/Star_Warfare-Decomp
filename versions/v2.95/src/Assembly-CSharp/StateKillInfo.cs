using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateKillInfo : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UISprite killer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UISprite action;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UISprite killed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float mAlpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float mFadeOutSpeed;

	[Token(Token = "0x178D")]
	[Address(RVA = "0x230198", Offset = "0x230198", VA = "0x234198")]
	public StateKillInfo()
	{
	}

	[Token(Token = "0x178E")]
	[Address(RVA = "0x2301A8", Offset = "0x2301A8", VA = "0x2341A8")]
	private void Awake()
	{
	}

	[Token(Token = "0x178F")]
	[Address(RVA = "0x2301B0", Offset = "0x2301B0", VA = "0x2341B0")]
	public bool FadeOut()
	{
		return default;
	}

	[Token(Token = "0x1790")]
	[Address(RVA = "0x230224", Offset = "0x230224", VA = "0x234224")]
	private void SetAlpha(UISprite sprite, float a)
	{
	}

	[Token(Token = "0x1791")]
	[Address(RVA = "0x2302A4", Offset = "0x2302A4", VA = "0x2342A4")]
	public void Set(int killerId, HUDAction actionId, int killedId)
	{
	}

	[Token(Token = "0x1792")]
	[Address(RVA = "0x230758", Offset = "0x230758", VA = "0x234758")]
	private string GetSpriteName(int id)
	{
		return null;
	}

	[Token(Token = "0x1793")]
	[Address(RVA = "0x230880", Offset = "0x230880", VA = "0x234880")]
	private string GetActionSpriteName(HUDAction actionId)
	{
		return null;
	}
}
