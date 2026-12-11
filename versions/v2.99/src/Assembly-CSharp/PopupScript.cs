using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003EE")]
public class PopupScript : MonoBehaviour, UIHandler
{
	[Token(Token = "0x4001964")]
	[FieldOffset(Offset = "0xC")]
	private float startTime;

	[Token(Token = "0x4001965")]
	[FieldOffset(Offset = "0x10")]
	public UIManager m_UIManager;

	[Token(Token = "0x4001966")]
	[FieldOffset(Offset = "0x14")]
	protected Timer fadeTimer;

	[Token(Token = "0x60019AA")]
	[Address(RVA = "0x31B5EC", Offset = "0x31B5EC", VA = "0x31B5EC")]
	public PopupScript()
	{
	}

	[Token(Token = "0x60019AB")]
	[Address(RVA = "0x31B668", Offset = "0x31B668", VA = "0x31B668")]
	private void Awake()
	{
	}

	[Token(Token = "0x60019AC")]
	[Address(RVA = "0x31B740", Offset = "0x31B740", VA = "0x31B740")]
	private void Start()
	{
	}

	[Token(Token = "0x60019AD")]
	[Address(RVA = "0x31B744", Offset = "0x31B744", VA = "0x31B744")]
	private void Update()
	{
	}

	[Token(Token = "0x60019AE")]
	[Address(RVA = "0x31B970", Offset = "0x31B970", VA = "0x31B970")]
	public void FrFree()
	{
	}

	[Token(Token = "0x60019AF")]
	[Address(RVA = "0x31B998", Offset = "0x31B998", VA = "0x31B998", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
