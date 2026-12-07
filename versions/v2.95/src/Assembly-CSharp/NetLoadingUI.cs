using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetLoadingUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage m_loadImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage m_loadLightImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private float rotate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private DateTime m_time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private int timeout;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte DEFAULT_TIMEOUT_SECOND;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x1529")]
	[Address(RVA = "0x1DFB4C", Offset = "0x1DFB4C", VA = "0x1E3B4C")]
	public NetLoadingUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x152B")]
	[Address(RVA = "0x1F4D30", Offset = "0x1F4D30", VA = "0x1F8D30")]
	public void Close()
	{
	}

	[Token(Token = "0x152C")]
	[Address(RVA = "0x1DFBB0", Offset = "0x1DFBB0", VA = "0x1E3BB0")]
	public void Create()
	{
	}

	[Token(Token = "0x152D")]
	[Address(RVA = "0x1F4D38", Offset = "0x1F4D38", VA = "0x1F8D38", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x152E")]
	[Address(RVA = "0x1F4E48", Offset = "0x1F4E48", VA = "0x1F8E48", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x152F")]
	[Address(RVA = "0x1E11D8", Offset = "0x1E11D8", VA = "0x1E51D8")]
	public void Show(int duration)
	{
	}

	[Token(Token = "0x1530")]
	[Address(RVA = "0x1E4D3C", Offset = "0x1E4D3C", VA = "0x1E8D3C")]
	public bool IsVisiableMessage()
	{
		return default;
	}

	[Token(Token = "0x1531")]
	[Address(RVA = "0x1E1108", Offset = "0x1E1108", VA = "0x1E5108")]
	public void SetMessage(int textIndex, byte flag, byte eventId)
	{
	}

	[Token(Token = "0x1532")]
	[Address(RVA = "0x1F4E88", Offset = "0x1F4E88", VA = "0x1F8E88", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1533")]
	[Address(RVA = "0x1F4E90", Offset = "0x1F4E90", VA = "0x1F8E90", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
