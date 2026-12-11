using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000112")]
public class UIPushButton : UIButtonBase
{
	[Token(Token = "0x2000113")]
	public enum Command
	{
		[Token(Token = "0x40006B2")]
		Down,
		[Token(Token = "0x40006B3")]
		Up
	}

	[Token(Token = "0x40006B0")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x1700013F")]
	public new Rect Rect
	{
		[Token(Token = "0x60007CD")]
		[Address(RVA = "0x422200", Offset = "0x422200", VA = "0x422200")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007CE")]
		[Address(RVA = "0x422214", Offset = "0x422214", VA = "0x422214")]
		set
		{
		}
	}

	[Token(Token = "0x60007C9")]
	[Address(RVA = "0x4221B4", Offset = "0x4221B4", VA = "0x4221B4")]
	public UIPushButton()
	{
	}

	[Token(Token = "0x60007CA")]
	[Address(RVA = "0x4221D4", Offset = "0x4221D4", VA = "0x4221D4")]
	public void Reset()
	{
	}

	[Token(Token = "0x60007CB")]
	[Address(RVA = "0x4221E0", Offset = "0x4221E0", VA = "0x4221E0")]
	public void Set(bool down)
	{
	}

	[Token(Token = "0x60007CC")]
	[Address(RVA = "0x4221F0", Offset = "0x4221F0", VA = "0x4221F0")]
	public bool Get()
	{
		return default;
	}

	[Token(Token = "0x60007CF")]
	[Address(RVA = "0x42231C", Offset = "0x42231C", VA = "0x42231C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
