using UnityEngine;

public class SkillUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Click
	}

	public UIClickButton powerUpBtn;

	public UIImage powerUpEnableImg;

	public bool bPowerUpLight;

	public float powerUpZoom;

	public Vector2 powerUpSize;

	public int skillId;

	public new Rect Rect
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public SkillUI(int skillId, int frameIdx, int iconIdx)
	{
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
