using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIEventListener : MonoBehaviour
{
	[Token(Token = "0x0")]
	public delegate void VoidDelegate(GameObject go);

	[Token(Token = "0x0")]
	public delegate void BoolDelegate(GameObject go, bool state);

	[Token(Token = "0x0")]
	public delegate void FloatDelegate(GameObject go, float delta);

	[Token(Token = "0x0")]
	public delegate void VectorDelegate(GameObject go, Vector2 delta);

	[Token(Token = "0x0")]
	public delegate void StringDelegate(GameObject go, string text);

	[Token(Token = "0x0")]
	public delegate void ObjectDelegate(GameObject go, GameObject draggedObject);

	[Token(Token = "0x0")]
	public delegate void KeyCodeDelegate(GameObject go, KeyCode key);

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public object parameter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public VoidDelegate onSubmit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public VoidDelegate onClick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public VoidDelegate onDoubleClick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public BoolDelegate onHover;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public BoolDelegate onPress;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public BoolDelegate onSelect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public FloatDelegate onScroll;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public VectorDelegate onDrag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public ObjectDelegate onDrop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public StringDelegate onInput;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public KeyCodeDelegate onKey;

	[Token(Token = "0x1E7")]
	[Address(RVA = "0x3FCC4", Offset = "0x3FCC4", VA = "0x43CC4")]
	public UIEventListener()
	{
	}

	[Token(Token = "0x1E8")]
	[Address(RVA = "0x3FCCC", Offset = "0x3FCCC", VA = "0x43CCC")]
	private void OnSubmit()
	{
	}

	[Token(Token = "0x1E9")]
	[Address(RVA = "0x3FCEC", Offset = "0x3FCEC", VA = "0x43CEC")]
	private void OnClick()
	{
	}

	[Token(Token = "0x1EA")]
	[Address(RVA = "0x3FD0C", Offset = "0x3FD0C", VA = "0x43D0C")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x1EB")]
	[Address(RVA = "0x3FD2C", Offset = "0x3FD2C", VA = "0x43D2C")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x1EC")]
	[Address(RVA = "0x3FD50", Offset = "0x3FD50", VA = "0x43D50")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x1ED")]
	[Address(RVA = "0x3FD74", Offset = "0x3FD74", VA = "0x43D74")]
	private void OnSelect(bool selected)
	{
	}

	[Token(Token = "0x1EE")]
	[Address(RVA = "0x3FD98", Offset = "0x3FD98", VA = "0x43D98")]
	private void OnScroll(float delta)
	{
	}

	[Token(Token = "0x1EF")]
	[Address(RVA = "0x3FDBC", Offset = "0x3FDBC", VA = "0x43DBC")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x1F0")]
	[Address(RVA = "0x3FDF0", Offset = "0x3FDF0", VA = "0x43DF0")]
	private void OnDrop(GameObject go)
	{
	}

	[Token(Token = "0x1F1")]
	[Address(RVA = "0x3FE14", Offset = "0x3FE14", VA = "0x43E14")]
	private void OnInput(string text)
	{
	}

	[Token(Token = "0x1F2")]
	[Address(RVA = "0x3FE38", Offset = "0x3FE38", VA = "0x43E38")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0x1F3")]
	[Address(RVA = "0x35660", Offset = "0x35660", VA = "0x39660")]
	public static UIEventListener Get(GameObject go)
	{
		return null;
	}
}
