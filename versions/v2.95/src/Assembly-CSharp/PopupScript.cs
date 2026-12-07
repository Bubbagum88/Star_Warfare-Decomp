using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PopupScript : MonoBehaviour, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public UIManager m_UIManager;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Timer fadeTimer;

	[Token(Token = "0x19C0")]
	[Address(RVA = "0x25BD48", Offset = "0x25BD48", VA = "0x25FD48")]
	public PopupScript()
	{
	}

	[Token(Token = "0x19C1")]
	[Address(RVA = "0x25BDA0", Offset = "0x25BDA0", VA = "0x25FDA0")]
	private void Awake()
	{
	}

	[Token(Token = "0x19C2")]
	[Address(RVA = "0x25BE64", Offset = "0x25BE64", VA = "0x25FE64")]
	private void Start()
	{
	}

	[Token(Token = "0x19C3")]
	[Address(RVA = "0x25BE68", Offset = "0x25BE68", VA = "0x25FE68")]
	private void Update()
	{
	}

	[Token(Token = "0x19C4")]
	[Address(RVA = "0x25BF94", Offset = "0x25BF94", VA = "0x25FF94")]
	public void FrFree()
	{
	}

	[Token(Token = "0x19C5")]
	[Address(RVA = "0x25BFAC", Offset = "0x25BFAC", VA = "0x25FFAC", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
