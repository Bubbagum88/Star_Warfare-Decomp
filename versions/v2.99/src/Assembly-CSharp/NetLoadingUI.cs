using System;
using Il2CppDummyDll;

[Token(Token = "0x200035F")]
public class NetLoadingUI : UIPanelX, UIHandler
{
	[Token(Token = "0x2000360")]
	public enum Command
	{
		[Token(Token = "0x4001490")]
		Click
	}

	[Token(Token = "0x4001485")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001486")]
	[FieldOffset(Offset = "0x40")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x4001487")]
	[FieldOffset(Offset = "0x44")]
	private UIBlock m_block;

	[Token(Token = "0x4001488")]
	[FieldOffset(Offset = "0x48")]
	private UIImage m_loadImg;

	[Token(Token = "0x4001489")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage m_loadLightImg;

	[Token(Token = "0x400148A")]
	[FieldOffset(Offset = "0x50")]
	private float rotate;

	[Token(Token = "0x400148B")]
	[FieldOffset(Offset = "0x58")]
	private DateTime m_time;

	[Token(Token = "0x400148C")]
	[FieldOffset(Offset = "0x68")]
	private int timeout;

	[Token(Token = "0x400148D")]
	[FieldOffset(Offset = "0x0")]
	private static byte DEFAULT_TIMEOUT_SECOND;

	[Token(Token = "0x400148E")]
	[FieldOffset(Offset = "0x6C")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x6001519")]
	[Address(RVA = "0x4384F8", Offset = "0x4384F8", VA = "0x4384F8")]
	public NetLoadingUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600151A")]
	[Address(RVA = "0x4385A0", Offset = "0x4385A0", VA = "0x4385A0")]
	public void Close()
	{
	}

	[Token(Token = "0x600151B")]
	[Address(RVA = "0x4385A8", Offset = "0x4385A8", VA = "0x4385A8")]
	public void Create()
	{
	}

	[Token(Token = "0x600151C")]
	[Address(RVA = "0x438A60", Offset = "0x438A60", VA = "0x438A60", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x600151D")]
	[Address(RVA = "0x438C14", Offset = "0x438C14", VA = "0x438C14", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x600151E")]
	[Address(RVA = "0x438C80", Offset = "0x438C80", VA = "0x438C80")]
	public void Show(int duration)
	{
	}

	[Token(Token = "0x600151F")]
	[Address(RVA = "0x438D80", Offset = "0x438D80", VA = "0x438D80")]
	public bool IsVisiableMessage()
	{
		return default;
	}

	[Token(Token = "0x6001520")]
	[Address(RVA = "0x438DA8", Offset = "0x438DA8", VA = "0x438DA8")]
	public void SetMessage(int textIndex, byte flag, byte eventId)
	{
	}

	[Token(Token = "0x6001521")]
	[Address(RVA = "0x438EB0", Offset = "0x438EB0", VA = "0x438EB0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001522")]
	[Address(RVA = "0x438EB8", Offset = "0x438EB8", VA = "0x438EB8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
