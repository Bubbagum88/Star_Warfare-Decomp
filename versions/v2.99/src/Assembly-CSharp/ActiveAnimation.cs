using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000062")]
[Attribute(Name = "RequireComponent", RVA = "0x3C57A4", Offset = "0x3C57A4")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C57A4", Offset = "0x3C57A4")]
public class ActiveAnimation : IgnoreTimeScale
{
	[Token(Token = "0x2000063")]
	public delegate void OnFinished(ActiveAnimation anim);

	[Token(Token = "0x4000206")]
	[FieldOffset(Offset = "0x20")]
	public OnFinished onFinished;

	[Token(Token = "0x4000207")]
	[FieldOffset(Offset = "0x24")]
	public GameObject eventReceiver;

	[Token(Token = "0x4000208")]
	[FieldOffset(Offset = "0x28")]
	public string callWhenFinished;

	[Token(Token = "0x4000209")]
	[FieldOffset(Offset = "0x2C")]
	private Animation mAnim;

	[Token(Token = "0x400020A")]
	[FieldOffset(Offset = "0x30")]
	private Direction mLastDirection;

	[Token(Token = "0x400020B")]
	[FieldOffset(Offset = "0x34")]
	private Direction mDisableDirection;

	[Token(Token = "0x400020C")]
	[FieldOffset(Offset = "0x38")]
	private bool mNotify;

	[Token(Token = "0x1700002D")]
	public bool isPlaying
	{
		[Token(Token = "0x60001D6")]
		[Address(RVA = "0x3CDD60", Offset = "0x3CDD60", VA = "0x3CDD60")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x60001D5")]
	[Address(RVA = "0x3CDD58", Offset = "0x3CDD58", VA = "0x3CDD58")]
	public ActiveAnimation()
	{
	}

	[Token(Token = "0x60001D7")]
	[Address(RVA = "0x3CE1BC", Offset = "0x3CE1BC", VA = "0x3CE1BC")]
	public void Reset()
	{
	}

	[Token(Token = "0x60001D8")]
	[Address(RVA = "0x3CE550", Offset = "0x3CE550", VA = "0x3CE550")]
	private void Update()
	{
	}

	[Token(Token = "0x60001D9")]
	[Address(RVA = "0x3CEF8C", Offset = "0x3CEF8C", VA = "0x3CEF8C")]
	private void Play(string clipName, Direction playDirection)
	{
	}

	[Token(Token = "0x60001DA")]
	[Address(RVA = "0x3CF640", Offset = "0x3CF640", VA = "0x3CF640")]
	public static ActiveAnimation Play(Animation anim, string clipName, Direction playDirection, EnableCondition enableBeforePlay, DisableCondition disableCondition)
	{
		return null;
	}

	[Token(Token = "0x60001DB")]
	[Address(RVA = "0x3CF948", Offset = "0x3CF948", VA = "0x3CF948")]
	public static ActiveAnimation Play(Animation anim, string clipName, Direction playDirection)
	{
		return null;
	}

	[Token(Token = "0x60001DC")]
	[Address(RVA = "0x3CF96C", Offset = "0x3CF96C", VA = "0x3CF96C")]
	public static ActiveAnimation Play(Animation anim, Direction playDirection)
	{
		return null;
	}
}
