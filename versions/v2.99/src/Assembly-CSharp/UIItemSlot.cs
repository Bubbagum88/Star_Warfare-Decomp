using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200000F")]
public abstract class UIItemSlot : MonoBehaviour
{
	[Token(Token = "0x400003C")]
	[FieldOffset(Offset = "0xC")]
	public UISprite icon;

	[Token(Token = "0x400003D")]
	[FieldOffset(Offset = "0x10")]
	public UIWidget background;

	[Token(Token = "0x400003E")]
	[FieldOffset(Offset = "0x14")]
	public UILabel label;

	[Token(Token = "0x400003F")]
	[FieldOffset(Offset = "0x18")]
	public AudioClip grabSound;

	[Token(Token = "0x4000040")]
	[FieldOffset(Offset = "0x1C")]
	public AudioClip placeSound;

	[Token(Token = "0x4000041")]
	[FieldOffset(Offset = "0x20")]
	public AudioClip errorSound;

	[Token(Token = "0x4000042")]
	[FieldOffset(Offset = "0x24")]
	private InvGameItem mItem;

	[Token(Token = "0x4000043")]
	[FieldOffset(Offset = "0x28")]
	private string mText;

	[Token(Token = "0x4000044")]
	[FieldOffset(Offset = "0x0")]
	private static InvGameItem mDraggedItem;

	[Token(Token = "0x17000007")]
	protected abstract InvGameItem observedItem
	{
		[Token(Token = "0x600004A")]
		get;
	}

	[Token(Token = "0x6000049")]
	[Address(RVA = "0x404880", Offset = "0x404880", VA = "0x404880")]
	protected UIItemSlot()
	{
	}

	[Token(Token = "0x600004B")]
	protected abstract InvGameItem Replace(InvGameItem item);

	[Token(Token = "0x600004C")]
	[Address(RVA = "0x404920", Offset = "0x404920", VA = "0x404920")]
	private void OnTooltip(bool show)
	{
	}

	[Token(Token = "0x600004D")]
	[Address(RVA = "0x405240", Offset = "0x405240", VA = "0x405240")]
	private void OnClick()
	{
	}

	[Token(Token = "0x600004E")]
	[Address(RVA = "0x405590", Offset = "0x405590", VA = "0x405590")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x600004F")]
	[Address(RVA = "0x40534C", Offset = "0x40534C", VA = "0x40534C")]
	private void OnDrop(GameObject go)
	{
	}

	[Token(Token = "0x6000050")]
	[Address(RVA = "0x405470", Offset = "0x405470", VA = "0x405470")]
	private void UpdateCursor()
	{
	}

	[Token(Token = "0x6000051")]
	[Address(RVA = "0x4056D8", Offset = "0x4056D8", VA = "0x4056D8")]
	private void Update()
	{
	}
}
