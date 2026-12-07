using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Sprite2DAnimated : Sprite2DStatic
{
	[Token(Token = "0x0")]
	public class Animation
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public Frame[] Frames;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public int FrameRate;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public bool Loop;

		[Token(Token = "0x6DF")]
		[Address(RVA = "0xF3688", Offset = "0xF3688", VA = "0xF7688")]
		public Animation()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private Hashtable m_Animations;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private Animation m_CurrentAnimation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private float m_AnimationTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private int m_currentFrame;

	[Token(Token = "0x6D8")]
	[Address(RVA = "0xF3690", Offset = "0xF3690", VA = "0xF7690")]
	public Sprite2DAnimated()
	{
	}

	[Token(Token = "0x6D9")]
	[Address(RVA = "0xF36EC", Offset = "0xF36EC", VA = "0xF76EC", Slot = "6")]
	public override void Update(float delta_time)
	{
	}

	[Token(Token = "0x6DA")]
	[Address(RVA = "0xF37DC", Offset = "0xF37DC", VA = "0xF77DC")]
	public Animation CreateAnimation(UnitUI ui)
	{
		return null;
	}

	[Token(Token = "0x6DB")]
	[Address(RVA = "0xF3D14", Offset = "0xF3D14", VA = "0xF7D14")]
	public void AddAnimation(string name, Animation animation)
	{
	}

	[Token(Token = "0x6DC")]
	[Address(RVA = "0xF3D40", Offset = "0xF3D40", VA = "0xF7D40")]
	public void PlayAnimation(string name)
	{
	}

	[Token(Token = "0x6DD")]
	[Address(RVA = "0xF3DD8", Offset = "0xF3DD8", VA = "0xF7DD8")]
	public void StopAnimation()
	{
	}

	[Token(Token = "0x6DE")]
	[Address(RVA = "0xF3704", Offset = "0xF3704", VA = "0xF7704")]
	private void UpdateAnimation(float delta_time)
	{
	}
}
