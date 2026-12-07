using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIScroller : UIControl
{
	[Token(Token = "0x0")]
	public enum ScrollerDir
	{
		[Token(Token = "0x0")]
		Horizontal,
		[Token(Token = "0x0")]
		Vertical
	}

	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Begin,
		[Token(Token = "0x0")]
		Move,
		[Token(Token = "0x0")]
		End,
		[Token(Token = "0x0")]
		SelectIndex,
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected int m_FingerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Vector2 m_TouchPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected bool m_Move;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x41")]
	protected bool m_Moving;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected float m_MinX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected float m_MinY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected ScrollerDir m_Dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected float m_minPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected float m_maxPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected float m_ScrollerPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected Vector2 m_Velocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected Vector2 m_LastMove;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected bool m_FingerOn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected float m_Spacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected bool m_Loop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected float m_beginOffsetPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected bool m_NegativeDir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected int m_MinSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected float m_deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected bool m_bQuickMoved;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected Vector2 m_lastVelocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected int m_destIndex;

	[Token(Token = "0x0")]
	public bool QuickMoved
	{
		[Token(Token = "0x1B98")]
		[Address(RVA = "0x889D0", Offset = "0x889D0", VA = "0x8C9D0")]
		get
		{
			return default;
		}
		[Token(Token = "0x1B99")]
		[Address(RVA = "0x889D8", Offset = "0x889D8", VA = "0x8C9D8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool NegativeDir
	{
		[Token(Token = "0x1B9A")]
		[Address(RVA = "0x889E0", Offset = "0x889E0", VA = "0x8C9E0")]
		get
		{
			return default;
		}
		[Token(Token = "0x1B9B")]
		[Address(RVA = "0x889E8", Offset = "0x889E8", VA = "0x8C9E8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int DestIndex
	{
		[Token(Token = "0x1B9C")]
		[Address(RVA = "0x889F0", Offset = "0x889F0", VA = "0x8C9F0")]
		get
		{
			return default;
		}
		[Token(Token = "0x1B9D")]
		[Address(RVA = "0x889F8", Offset = "0x889F8", VA = "0x8C9F8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public ScrollerDir Dir
	{
		[Token(Token = "0x1B9E")]
		[Address(RVA = "0x88A00", Offset = "0x88A00", VA = "0x8CA00")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float BeginOffsetPos
	{
		[Token(Token = "0x1B9F")]
		[Address(RVA = "0x88A04", Offset = "0x88A04", VA = "0x8CA04")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BA0")]
		[Address(RVA = "0x88A08", Offset = "0x88A08", VA = "0x8CA08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float DeltaTime
	{
		[Token(Token = "0x1BA1")]
		[Address(RVA = "0x88A0C", Offset = "0x88A0C", VA = "0x8CA0C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BA2")]
		[Address(RVA = "0x88A14", Offset = "0x88A14", VA = "0x8CA14")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 Velocity
	{
		[Token(Token = "0x1BA3")]
		[Address(RVA = "0x88A1C", Offset = "0x88A1C", VA = "0x8CA1C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BA4")]
		[Address(RVA = "0x88A28", Offset = "0x88A28", VA = "0x8CA28")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int MinSpeed
	{
		[Token(Token = "0x1BA5")]
		[Address(RVA = "0x88A34", Offset = "0x88A34", VA = "0x8CA34")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BA6")]
		[Address(RVA = "0x88A3C", Offset = "0x88A3C", VA = "0x8CA3C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 LastVelocity
	{
		[Token(Token = "0x1BA7")]
		[Address(RVA = "0x88A44", Offset = "0x88A44", VA = "0x8CA44")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BA8")]
		[Address(RVA = "0x88A50", Offset = "0x88A50", VA = "0x8CA50")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool Loop
	{
		[Token(Token = "0x1BA9")]
		[Address(RVA = "0x88A5C", Offset = "0x88A5C", VA = "0x8CA5C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BAA")]
		[Address(RVA = "0x88A64", Offset = "0x88A64", VA = "0x8CA64")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool Moving
	{
		[Token(Token = "0x1BAB")]
		[Address(RVA = "0x88A6C", Offset = "0x88A6C", VA = "0x8CA6C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BAC")]
		[Address(RVA = "0x88A74", Offset = "0x88A74", VA = "0x8CA74")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float ScrollerPos
	{
		[Token(Token = "0x1BAD")]
		[Address(RVA = "0x88A7C", Offset = "0x88A7C", VA = "0x8CA7C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BAE")]
		[Address(RVA = "0x88A98", Offset = "0x88A98", VA = "0x8CA98")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float Spacing
	{
		[Token(Token = "0x1BAF")]
		[Address(RVA = "0x88A9C", Offset = "0x88A9C", VA = "0x8CA9C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MinX
	{
		[Token(Token = "0x1BB0")]
		[Address(RVA = "0x88AA0", Offset = "0x88AA0", VA = "0x8CAA0")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BB1")]
		[Address(RVA = "0x88AA4", Offset = "0x88AA4", VA = "0x8CAA4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float MinY
	{
		[Token(Token = "0x1BB2")]
		[Address(RVA = "0x88AA8", Offset = "0x88AA8", VA = "0x8CAA8")]
		get
		{
			return default;
		}
		[Token(Token = "0x1BB3")]
		[Address(RVA = "0x88AAC", Offset = "0x88AAC", VA = "0x8CAAC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float Diff
	{
		[Token(Token = "0x1BB4")]
		[Address(RVA = "0x88AB0", Offset = "0x88AB0", VA = "0x8CAB0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1B96")]
	[Address(RVA = "0x8893C", Offset = "0x8893C", VA = "0x8C93C")]
	public UIScroller()
	{
	}

	[Token(Token = "0x1B97")]
	[Address(RVA = "0x889B4", Offset = "0x889B4", VA = "0x8C9B4")]
	public void SetScroller(ScrollerDir dir, float min, float max, float spacing)
	{
	}

	[Token(Token = "0x1BB5")]
	[Address(RVA = "0x88AC4", Offset = "0x88AC4", VA = "0x8CAC4", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1BB6")]
	[Address(RVA = "0x88EC4", Offset = "0x88EC4", VA = "0x8CEC4")]
	private void OnMove(float dx, float dy)
	{
	}

	[Token(Token = "0x1BB7")]
	[Address(RVA = "0x88F78", Offset = "0x88F78", VA = "0x8CF78", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1BB8")]
	[Address(RVA = "0x88F28", Offset = "0x88F28", VA = "0x8CF28")]
	private void LoopScrollerPos()
	{
	}
}
