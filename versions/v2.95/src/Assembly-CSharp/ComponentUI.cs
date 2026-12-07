using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ComponentUI : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private GameUI mGameUI;

	[Token(Token = "0x17ED")]
	[Address(RVA = "0x232A08", Offset = "0x232A08", VA = "0x236A08")]
	public ComponentUI()
	{
	}

	[Token(Token = "0x17EE")]
	[Address(RVA = "0x23768C", Offset = "0x23768C", VA = "0x23B68C")]
	private void Awake()
	{
	}

	[Token(Token = "0x17EF")]
	[Address(RVA = "0x2330A8", Offset = "0x2330A8", VA = "0x2370A8")]
	public void AddButtonListener(GameObject button)
	{
	}

	[Token(Token = "0x17F0")]
	[Address(RVA = "0x2378DC", Offset = "0x2378DC", VA = "0x23B8DC")]
	public void RemoveButtonListener(GameObject button)
	{
	}

	[Token(Token = "0x17F1")]
	[Address(RVA = "0x233C28", Offset = "0x233C28", VA = "0x237C28", Slot = "4")]
	protected virtual void OnClickThumb(GameObject go)
	{
	}

	[Token(Token = "0x17F2")]
	[Address(RVA = "0x237AA0", Offset = "0x237AA0", VA = "0x23BAA0", Slot = "5")]
	protected virtual void OnDoubleClickThumb(GameObject go)
	{
	}

	[Token(Token = "0x17F3")]
	[Address(RVA = "0x237AA4", Offset = "0x237AA4", VA = "0x23BAA4", Slot = "6")]
	protected virtual void OnHoverThumb(GameObject go, bool isOver)
	{
	}

	[Token(Token = "0x17F4")]
	[Address(RVA = "0x237AA8", Offset = "0x237AA8", VA = "0x23BAA8", Slot = "7")]
	protected virtual void OnDragThumb(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0x17F5")]
	[Address(RVA = "0x237AAC", Offset = "0x237AAC", VA = "0x23BAAC", Slot = "8")]
	protected virtual void OnPressThumb(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0x17F6")]
	[Address(RVA = "0x233C40", Offset = "0x233C40", VA = "0x237C40")]
	protected void AddTouchEventToGameUI(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x17F7")]
	[Address(RVA = "0x237AD8", Offset = "0x237AD8", VA = "0x23BAD8")]
	public void Init()
	{
	}

	[Token(Token = "0x17F8")]
	[Address(RVA = "0x232D98", Offset = "0x232D98", VA = "0x236D98", Slot = "9")]
	protected virtual void OnInit()
	{
	}
}
