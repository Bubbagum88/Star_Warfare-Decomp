using System.Collections;

public class Sprite2DAnimated : Sprite2DStatic
{
	public class Animation
	{
		public Frame[] Frames;

		public int FrameRate;

		public bool Loop;
	}

	private Hashtable m_Animations;

	private Animation m_CurrentAnimation;

	private float m_AnimationTime;

	private int m_currentFrame;

	public override void Update(float delta_time)
	{
	}

	public Animation CreateAnimation(UnitUI ui)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddAnimation(string name, Animation animation)
	{
	}

	public void PlayAnimation(string name)
	{
	}

	public void StopAnimation()
	{
	}

	private void UpdateAnimation(float delta_time)
	{
	}
}
