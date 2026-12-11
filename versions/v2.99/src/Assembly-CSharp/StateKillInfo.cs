using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003B6")]
public class StateKillInfo : MonoBehaviour
{
	[Token(Token = "0x400186E")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UISprite killer;

	[Token(Token = "0x400186F")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UISprite action;

	[Token(Token = "0x4001870")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private UISprite killed;

	[Token(Token = "0x4001871")]
	[FieldOffset(Offset = "0x18")]
	private float mAlpha;

	[Token(Token = "0x4001872")]
	[FieldOffset(Offset = "0x1C")]
	private float mFadeOutSpeed;

	[Token(Token = "0x6001828")]
	[Address(RVA = "0x11D15C", Offset = "0x11D15C", VA = "0x11D15C")]
	public StateKillInfo()
	{
	}

	[Token(Token = "0x6001829")]
	[Address(RVA = "0x11D170", Offset = "0x11D170", VA = "0x11D170")]
	private void Awake()
	{
	}

	[Token(Token = "0x600182A")]
	[Address(RVA = "0x11D17C", Offset = "0x11D17C", VA = "0x11D17C")]
	public bool FadeOut()
	{
		return default;
	}

	[Token(Token = "0x600182B")]
	[Address(RVA = "0x11D1F0", Offset = "0x11D1F0", VA = "0x11D1F0")]
	private void SetAlpha(UISprite sprite, float a)
	{
	}

	[Token(Token = "0x600182C")]
	[Address(RVA = "0x11D2CC", Offset = "0x11D2CC", VA = "0x11D2CC")]
	public void Set(int killerId, HUDAction actionId, int killedId)
	{
	}

	[Token(Token = "0x600182D")]
	[Address(RVA = "0x11D9E4", Offset = "0x11D9E4", VA = "0x11D9E4")]
	private string GetSpriteName(int id)
	{
		return null;
	}

	[Token(Token = "0x600182E")]
	[Address(RVA = "0x11DAFC", Offset = "0x11DAFC", VA = "0x11DAFC")]
	private string GetActionSpriteName(HUDAction actionId)
	{
		return null;
	}
}
