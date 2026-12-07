using System.Collections;
using UnityEngine;

public class UIAnimation : UIControl, UIContainer
{
	public class Animation
	{
		public UIFrame[] Frames;

		public int FrameRate;

		public bool Loop;
	}

	public enum Command
	{
		Click
	}

	protected int m_TouchFingerId;

	private Hashtable m_Animations;

	private Animation m_CurrentAnimation;

	private float m_AnimationTime;

	private int m_currentFrame;

	public UIAnimation(UIManager uiMgr)
	{
	}

	public void AddAnimation(string name, UnitUI ui)
	{
	}

	public void SetAnimationLoop(string name, bool loop)
	{
	}

	public void SetPostion(string name, Rect rct)
	{
	}

	public void SetSize(string name, Vector2 size)
	{
	}

	public void SetSize(string name, float factor)
	{
	}

	public void PlayAnimation(string name)
	{
	}

	public bool IsOverPlayAnimation()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void StopAnimation()
	{
	}

	public Rect GetRect(string name, int frameIdx)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Draw()
	{
	}

	public void DrawSpriteSet(int index)
	{
	}

	public void DrawSprite(UISpriteX sprite)
	{
	}

	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void Add(UIControl control)
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
