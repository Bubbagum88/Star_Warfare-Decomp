using System.Collections.Generic;

public class NetStageChoiseUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Click
	}

	private UIImage shadowImg;

	private UIImage stageChoiseImg;

	private UIClickButton confirmBtn;

	private UISliderStage swapStage;

	private UIBlock m_block;

	private List<UIImage> pageNavImg;

	private UIImage selectStagePageImg;

	public byte stageIdx;

	private static byte[] CONFIRM_NORMAL;

	private static byte[] CONFIRM_PRESSED;

	private Mode gameMode;

	private int stageCount;

	public void Create()
	{
	}

	public void Init()
	{
	}

	public void SetNetStage(Mode mode, byte stageIdx)
	{
	}

	public void ResetUIStage()
	{
	}

	public void ResetPageNav()
	{
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private byte ConvertToUIIndex(byte curId)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private byte ConvertToStageIndex(byte curId)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
