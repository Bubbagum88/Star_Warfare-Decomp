using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000114")]
public class UISelectButton : UIButtonBase
{
	[Token(Token = "0x2000115")]
	public enum Command
	{
		[Token(Token = "0x40006B6")]
		Select,
		[Token(Token = "0x40006B7")]
		Unselect
	}

	[Token(Token = "0x40006B4")]
	[FieldOffset(Offset = "0x48")]
	protected int m_FingerId;

	[Token(Token = "0x17000140")]
	public new Rect Rect
	{
		[Token(Token = "0x60007D3")]
		[Address(RVA = "0x42825C", Offset = "0x42825C", VA = "0x42825C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007D4")]
		[Address(RVA = "0x428270", Offset = "0x428270", VA = "0x428270")]
		set
		{
		}
	}

	[Token(Token = "0x60007D0")]
	[Address(RVA = "0x428220", Offset = "0x428220", VA = "0x428220")]
	public UISelectButton()
	{
	}

	[Token(Token = "0x60007D1")]
	[Address(RVA = "0x428240", Offset = "0x428240", VA = "0x428240")]
	public void Reset()
	{
	}

	[Token(Token = "0x60007D2")]
	[Address(RVA = "0x42824C", Offset = "0x42824C", VA = "0x42824C")]
	public void Set(bool select)
	{
	}

	[Token(Token = "0x60007D5")]
	[Address(RVA = "0x428378", Offset = "0x428378", VA = "0x428378", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
