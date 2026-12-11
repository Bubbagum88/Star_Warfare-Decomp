using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003CB")]
public class ComponentUI : MonoBehaviour
{
	[Token(Token = "0x40018B8")]
	[FieldOffset(Offset = "0xC")]
	private GameUI mGameUI;

	[Token(Token = "0x6001888")]
	[Address(RVA = "0x252DA0", Offset = "0x252DA0", VA = "0x252DA0")]
	public ComponentUI()
	{
	}

	[Token(Token = "0x6001889")]
	[Address(RVA = "0x25A188", Offset = "0x25A188", VA = "0x25A188")]
	private void Awake()
	{
	}

	[Token(Token = "0x600188A")]
	[Address(RVA = "0x252DCC", Offset = "0x252DCC", VA = "0x252DCC")]
	public void AddButtonListener(GameObject button)
	{
	}

	[Token(Token = "0x600188B")]
	[Address(RVA = "0x25A374", Offset = "0x25A374", VA = "0x25A374")]
	public void RemoveButtonListener(GameObject button)
	{
	}

	[Token(Token = "0x600188C")]
	[Address(RVA = "0x25324C", Offset = "0x25324C", VA = "0x25324C", Slot = "4")]
	protected virtual void OnClickThumb(GameObject go)
	{
	}

	[Token(Token = "0x600188D")]
	[Address(RVA = "0x25A720", Offset = "0x25A720", VA = "0x25A720", Slot = "5")]
	protected virtual void OnDoubleClickThumb(GameObject go)
	{
	}

	[Token(Token = "0x600188E")]
	[Address(RVA = "0x25A724", Offset = "0x25A724", VA = "0x25A724", Slot = "6")]
	protected virtual void OnHoverThumb(GameObject go, bool isOver)
	{
	}

	[Token(Token = "0x600188F")]
	[Address(RVA = "0x25A728", Offset = "0x25A728", VA = "0x25A728", Slot = "7")]
	protected virtual void OnDragThumb(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0x6001890")]
	[Address(RVA = "0x25A72C", Offset = "0x25A72C", VA = "0x25A72C", Slot = "8")]
	protected virtual void OnPressThumb(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0x6001891")]
	[Address(RVA = "0x253250", Offset = "0x253250", VA = "0x253250")]
	protected void AddTouchEventToGameUI(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x6001892")]
	[Address(RVA = "0x25A730", Offset = "0x25A730", VA = "0x25A730")]
	public void Init()
	{
	}

	[Token(Token = "0x6001893")]
	[Address(RVA = "0x25A740", Offset = "0x25A740", VA = "0x25A740", Slot = "9")]
	protected virtual void OnInit()
	{
	}
}
