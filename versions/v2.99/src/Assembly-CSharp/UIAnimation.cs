using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000107")]
public class UIAnimation : UIControl, UIContainer
{
	[Token(Token = "0x2000108")]
	public class Animation
	{
		[Token(Token = "0x4000695")]
		[FieldOffset(Offset = "0x8")]
		public UIFrame[] Frames;

		[Token(Token = "0x4000696")]
		[FieldOffset(Offset = "0xC")]
		public int FrameRate;

		[Token(Token = "0x4000697")]
		[FieldOffset(Offset = "0x10")]
		public bool Loop;

		[Token(Token = "0x6000775")]
		[Address(RVA = "0x19FA28", Offset = "0x19FA28", VA = "0x19FA28")]
		public Animation()
		{
		}
	}

	[Token(Token = "0x2000109")]
	public enum Command
	{
		[Token(Token = "0x4000699")]
		Click
	}

	[Token(Token = "0x4000690")]
	[FieldOffset(Offset = "0x34")]
	protected int m_TouchFingerId;

	[Token(Token = "0x4000691")]
	[FieldOffset(Offset = "0x38")]
	private Hashtable m_Animations;

	[Token(Token = "0x4000692")]
	[FieldOffset(Offset = "0x3C")]
	private Animation m_CurrentAnimation;

	[Token(Token = "0x4000693")]
	[FieldOffset(Offset = "0x40")]
	private float m_AnimationTime;

	[Token(Token = "0x4000694")]
	[FieldOffset(Offset = "0x44")]
	private int m_currentFrame;

	[Token(Token = "0x6000765")]
	[Address(RVA = "0x19F690", Offset = "0x19F690", VA = "0x19F690")]
	public UIAnimation(UIManager uiMgr)
	{
	}

	[Token(Token = "0x6000766")]
	[Address(RVA = "0x19F71C", Offset = "0x19F71C", VA = "0x19F71C")]
	public void AddAnimation(string name, UnitUI ui)
	{
	}

	[Token(Token = "0x6000767")]
	[Address(RVA = "0x19FA30", Offset = "0x19FA30", VA = "0x19FA30")]
	public void SetAnimationLoop(string name, bool loop)
	{
	}

	[Token(Token = "0x6000768")]
	[Address(RVA = "0x19FBD0", Offset = "0x19FBD0", VA = "0x19FBD0")]
	public void SetPostion(string name, Rect rct)
	{
	}

	[Token(Token = "0x6000769")]
	[Address(RVA = "0x19FD7C", Offset = "0x19FD7C", VA = "0x19FD7C")]
	public void SetSize(string name, Vector2 size)
	{
	}

	[Token(Token = "0x600076A")]
	[Address(RVA = "0x19FF0C", Offset = "0x19FF0C", VA = "0x19FF0C")]
	public void SetSize(string name, float factor)
	{
	}

	[Token(Token = "0x600076B")]
	[Address(RVA = "0x1A0178", Offset = "0x1A0178", VA = "0x1A0178")]
	public void PlayAnimation(string name)
	{
	}

	[Token(Token = "0x600076C")]
	[Address(RVA = "0x1A02BC", Offset = "0x1A02BC", VA = "0x1A02BC")]
	public bool IsOverPlayAnimation()
	{
		return default;
	}

	[Token(Token = "0x600076D")]
	[Address(RVA = "0x1A0308", Offset = "0x1A0308", VA = "0x1A0308")]
	public void StopAnimation()
	{
	}

	[Token(Token = "0x600076E")]
	[Address(RVA = "0x1A031C", Offset = "0x1A031C", VA = "0x1A031C")]
	public Rect GetRect(string name, int frameIdx)
	{
		return default;
	}

	[Token(Token = "0x600076F")]
	[Address(RVA = "0x1A04D8", Offset = "0x1A04D8", VA = "0x1A04D8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6000770")]
	[Address(RVA = "0x1A0654", Offset = "0x1A0654", VA = "0x1A0654")]
	public void DrawSpriteSet(int index)
	{
	}

	[Token(Token = "0x6000771")]
	[Address(RVA = "0x1A0748", Offset = "0x1A0748", VA = "0x1A0748", Slot = "9")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x6000772")]
	[Address(RVA = "0x1A0824", Offset = "0x1A0824", VA = "0x1A0824", Slot = "10")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6000773")]
	[Address(RVA = "0x1A0934", Offset = "0x1A0934", VA = "0x1A0934", Slot = "11")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x6000774")]
	[Address(RVA = "0x1A0938", Offset = "0x1A0938", VA = "0x1A0938", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
