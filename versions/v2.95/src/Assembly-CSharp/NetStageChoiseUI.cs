using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStageChoiseUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIImage stageChoiseImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UISliderStage swapStage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private List<UIImage> pageNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public byte stageIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Mode gameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private int stageCount;

	[Token(Token = "0x1534")]
	[Address(RVA = "0x1F5074", Offset = "0x1F5074", VA = "0x1F9074")]
	public NetStageChoiseUI()
	{
	}

	[Token(Token = "0x1536")]
	[Address(RVA = "0x1F51D0", Offset = "0x1F51D0", VA = "0x1F91D0")]
	public void Create()
	{
	}

	[Token(Token = "0x1537")]
	[Address(RVA = "0x1F634C", Offset = "0x1F634C", VA = "0x1FA34C")]
	public void Init()
	{
	}

	[Token(Token = "0x1538")]
	[Address(RVA = "0x1F6360", Offset = "0x1F6360", VA = "0x1FA360")]
	public void SetNetStage(Mode mode, byte stageIdx)
	{
	}

	[Token(Token = "0x1539")]
	[Address(RVA = "0x1F5694", Offset = "0x1F5694", VA = "0x1F9694")]
	public void ResetUIStage()
	{
	}

	[Token(Token = "0x153A")]
	[Address(RVA = "0x1F5DD4", Offset = "0x1F5DD4", VA = "0x1F9DD4")]
	public void ResetPageNav()
	{
	}

	[Token(Token = "0x153B")]
	[Address(RVA = "0x1F63FC", Offset = "0x1F63FC", VA = "0x1FA3FC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x153C")]
	[Address(RVA = "0x1F6404", Offset = "0x1F6404", VA = "0x1FA404", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x153D")]
	[Address(RVA = "0x1F6368", Offset = "0x1F6368", VA = "0x1FA368")]
	private byte ConvertToUIIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x153E")]
	[Address(RVA = "0x1F6438", Offset = "0x1F6438", VA = "0x1FA438")]
	private byte ConvertToStageIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x153F")]
	[Address(RVA = "0x1F64CC", Offset = "0x1F64CC", VA = "0x1FA4CC", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
