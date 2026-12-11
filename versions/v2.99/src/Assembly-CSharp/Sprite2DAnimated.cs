using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x2000101")]
public class Sprite2DAnimated : Sprite2DStatic
{
	[Token(Token = "0x2000102")]
	public class Animation
	{
		[Token(Token = "0x400067F")]
		[FieldOffset(Offset = "0x8")]
		public Frame[] Frames;

		[Token(Token = "0x4000680")]
		[FieldOffset(Offset = "0xC")]
		public int FrameRate;

		[Token(Token = "0x4000681")]
		[FieldOffset(Offset = "0x10")]
		public bool Loop;

		[Token(Token = "0x6000741")]
		[Address(RVA = "0x10EE7C", Offset = "0x10EE7C", VA = "0x10EE7C")]
		public Animation()
		{
		}
	}

	[Token(Token = "0x400067B")]
	[FieldOffset(Offset = "0xA4")]
	private Hashtable m_Animations;

	[Token(Token = "0x400067C")]
	[FieldOffset(Offset = "0xA8")]
	private Animation m_CurrentAnimation;

	[Token(Token = "0x400067D")]
	[FieldOffset(Offset = "0xAC")]
	private float m_AnimationTime;

	[Token(Token = "0x400067E")]
	[FieldOffset(Offset = "0xB0")]
	private int m_currentFrame;

	[Token(Token = "0x600073A")]
	[Address(RVA = "0x10E8C8", Offset = "0x10E8C8", VA = "0x10E8C8")]
	public Sprite2DAnimated()
	{
	}

	[Token(Token = "0x600073B")]
	[Address(RVA = "0x10E944", Offset = "0x10E944", VA = "0x10E944", Slot = "6")]
	public override void Update(float delta_time)
	{
	}

	[Token(Token = "0x600073C")]
	[Address(RVA = "0x10EB24", Offset = "0x10EB24", VA = "0x10EB24")]
	public Animation CreateAnimation(UnitUI ui)
	{
		return null;
	}

	[Token(Token = "0x600073D")]
	[Address(RVA = "0x10EE84", Offset = "0x10EE84", VA = "0x10EE84")]
	public void AddAnimation(string name, Animation animation)
	{
	}

	[Token(Token = "0x600073E")]
	[Address(RVA = "0x10EEC4", Offset = "0x10EEC4", VA = "0x10EEC4")]
	public void PlayAnimation(string name)
	{
	}

	[Token(Token = "0x600073F")]
	[Address(RVA = "0x10F014", Offset = "0x10F014", VA = "0x10F014")]
	public void StopAnimation()
	{
	}

	[Token(Token = "0x6000740")]
	[Address(RVA = "0x10E968", Offset = "0x10E968", VA = "0x10E968")]
	private void UpdateAnimation(float delta_time)
	{
	}
}
