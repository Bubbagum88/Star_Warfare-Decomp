using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000076")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5B8C", Offset = "0x3C5B8C")]
public class UIEventListener : MonoBehaviour
{
	[Token(Token = "0x2000077")]
	public delegate void VoidDelegate(GameObject go);

	[Token(Token = "0x2000078")]
	public delegate void BoolDelegate(GameObject go, bool state);

	[Token(Token = "0x2000079")]
	public delegate void FloatDelegate(GameObject go, float delta);

	[Token(Token = "0x200007A")]
	public delegate void VectorDelegate(GameObject go, Vector2 delta);

	[Token(Token = "0x200007B")]
	public delegate void StringDelegate(GameObject go, string text);

	[Token(Token = "0x200007C")]
	public delegate void ObjectDelegate(GameObject go, GameObject draggedObject);

	[Token(Token = "0x200007D")]
	public delegate void KeyCodeDelegate(GameObject go, KeyCode key);

	[Token(Token = "0x4000273")]
	[FieldOffset(Offset = "0xC")]
	public object parameter;

	[Token(Token = "0x4000274")]
	[FieldOffset(Offset = "0x10")]
	public VoidDelegate onSubmit;

	[Token(Token = "0x4000275")]
	[FieldOffset(Offset = "0x14")]
	public VoidDelegate onClick;

	[Token(Token = "0x4000276")]
	[FieldOffset(Offset = "0x18")]
	public VoidDelegate onDoubleClick;

	[Token(Token = "0x4000277")]
	[FieldOffset(Offset = "0x1C")]
	public BoolDelegate onHover;

	[Token(Token = "0x4000278")]
	[FieldOffset(Offset = "0x20")]
	public BoolDelegate onPress;

	[Token(Token = "0x4000279")]
	[FieldOffset(Offset = "0x24")]
	public BoolDelegate onSelect;

	[Token(Token = "0x400027A")]
	[FieldOffset(Offset = "0x28")]
	public FloatDelegate onScroll;

	[Token(Token = "0x400027B")]
	[FieldOffset(Offset = "0x2C")]
	public VectorDelegate onDrag;

	[Token(Token = "0x400027C")]
	[FieldOffset(Offset = "0x30")]
	public ObjectDelegate onDrop;

	[Token(Token = "0x400027D")]
	[FieldOffset(Offset = "0x34")]
	public StringDelegate onInput;

	[Token(Token = "0x400027E")]
	[FieldOffset(Offset = "0x38")]
	public KeyCodeDelegate onKey;

	[Token(Token = "0x6000294")]
	[Address(RVA = "0x4B7664", Offset = "0x4B7664", VA = "0x4B7664")]
	public UIEventListener()
	{
	}

	[Token(Token = "0x6000295")]
	[Address(RVA = "0x4B766C", Offset = "0x4B766C", VA = "0x4B766C")]
	private void OnSubmit()
	{
	}

	[Token(Token = "0x6000296")]
	[Address(RVA = "0x4B7A3C", Offset = "0x4B7A3C", VA = "0x4B7A3C")]
	private void OnClick()
	{
	}

	[Token(Token = "0x6000297")]
	[Address(RVA = "0x4B7A6C", Offset = "0x4B7A6C", VA = "0x4B7A6C")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x6000298")]
	[Address(RVA = "0x4B7A9C", Offset = "0x4B7A9C", VA = "0x4B7A9C")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x6000299")]
	[Address(RVA = "0x4B7E9C", Offset = "0x4B7E9C", VA = "0x4B7E9C")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x600029A")]
	[Address(RVA = "0x4B7ED4", Offset = "0x4B7ED4", VA = "0x4B7ED4")]
	private void OnSelect(bool selected)
	{
	}

	[Token(Token = "0x600029B")]
	[Address(RVA = "0x4B7F0C", Offset = "0x4B7F0C", VA = "0x4B7F0C")]
	private void OnScroll(float delta)
	{
	}

	[Token(Token = "0x600029C")]
	[Address(RVA = "0x4B830C", Offset = "0x4B830C", VA = "0x4B830C")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x600029D")]
	[Address(RVA = "0x4B8748", Offset = "0x4B8748", VA = "0x4B8748")]
	private void OnDrop(GameObject go)
	{
	}

	[Token(Token = "0x600029E")]
	[Address(RVA = "0x4B8B48", Offset = "0x4B8B48", VA = "0x4B8B48")]
	private void OnInput(string text)
	{
	}

	[Token(Token = "0x600029F")]
	[Address(RVA = "0x4B8F48", Offset = "0x4B8F48", VA = "0x4B8F48")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0x60002A0")]
	[Address(RVA = "0x4B9348", Offset = "0x4B9348", VA = "0x4B9348")]
	public static UIEventListener Get(GameObject go)
	{
		return null;
	}
}
