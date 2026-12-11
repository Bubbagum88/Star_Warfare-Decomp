using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000361")]
public class NetStageChoiseUI : UIPanelX, UIHandler
{
	[Token(Token = "0x2000362")]
	public enum Command
	{
		[Token(Token = "0x400149E")]
		Click
	}

	[Token(Token = "0x4001491")]
	[FieldOffset(Offset = "0x3C")]
	private UIImage shadowImg;

	[Token(Token = "0x4001492")]
	[FieldOffset(Offset = "0x40")]
	private UIImage stageChoiseImg;

	[Token(Token = "0x4001493")]
	[FieldOffset(Offset = "0x44")]
	private UIClickButton confirmBtn;

	[Token(Token = "0x4001494")]
	[FieldOffset(Offset = "0x48")]
	private UISliderStage swapStage;

	[Token(Token = "0x4001495")]
	[FieldOffset(Offset = "0x4C")]
	private UIBlock m_block;

	[Token(Token = "0x4001496")]
	[FieldOffset(Offset = "0x50")]
	private List<UIImage> pageNavImg;

	[Token(Token = "0x4001497")]
	[FieldOffset(Offset = "0x54")]
	private UIImage selectStagePageImg;

	[Token(Token = "0x4001498")]
	[FieldOffset(Offset = "0x58")]
	public byte stageIdx;

	[Token(Token = "0x4001499")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] CONFIRM_NORMAL;

	[Token(Token = "0x400149A")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] CONFIRM_PRESSED;

	[Token(Token = "0x400149B")]
	[FieldOffset(Offset = "0x5C")]
	private Mode gameMode;

	[Token(Token = "0x400149C")]
	[FieldOffset(Offset = "0x60")]
	private int stageCount;

	[Token(Token = "0x6001524")]
	[Address(RVA = "0x439240", Offset = "0x439240", VA = "0x439240")]
	public NetStageChoiseUI()
	{
	}

	[Token(Token = "0x6001525")]
	[Address(RVA = "0x4392CC", Offset = "0x4392CC", VA = "0x4392CC")]
	public void Create()
	{
	}

	[Token(Token = "0x6001526")]
	[Address(RVA = "0x43AC9C", Offset = "0x43AC9C", VA = "0x43AC9C")]
	public void Init()
	{
	}

	[Token(Token = "0x6001527")]
	[Address(RVA = "0x43ACB8", Offset = "0x43ACB8", VA = "0x43ACB8")]
	public void SetNetStage(Mode mode, byte stageIdx)
	{
	}

	[Token(Token = "0x6001528")]
	[Address(RVA = "0x4399E0", Offset = "0x4399E0", VA = "0x4399E0")]
	public void ResetUIStage()
	{
	}

	[Token(Token = "0x6001529")]
	[Address(RVA = "0x43A6A0", Offset = "0x43A6A0", VA = "0x43A6A0")]
	public void ResetPageNav()
	{
	}

	[Token(Token = "0x600152A")]
	[Address(RVA = "0x43ADC0", Offset = "0x43ADC0", VA = "0x43ADC0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x600152B")]
	[Address(RVA = "0x43ADC8", Offset = "0x43ADC8", VA = "0x43ADC8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x600152C")]
	[Address(RVA = "0x43ACC4", Offset = "0x43ACC4", VA = "0x43ACC4")]
	private byte ConvertToUIIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x600152D")]
	[Address(RVA = "0x43AE08", Offset = "0x43AE08", VA = "0x43AE08")]
	private byte ConvertToStageIndex(byte curId)
	{
		return default;
	}

	[Token(Token = "0x600152E")]
	[Address(RVA = "0x43AF04", Offset = "0x43AF04", VA = "0x43AF04", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
