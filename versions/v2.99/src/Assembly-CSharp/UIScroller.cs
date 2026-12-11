using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000421")]
public class UIScroller : UIControl
{
	[Token(Token = "0x2000422")]
	public enum ScrollerDir
	{
		[Token(Token = "0x4001BD9")]
		Horizontal,
		[Token(Token = "0x4001BDA")]
		Vertical
	}

	[Token(Token = "0x2000423")]
	public enum Command
	{
		[Token(Token = "0x4001BDC")]
		Begin,
		[Token(Token = "0x4001BDD")]
		Move,
		[Token(Token = "0x4001BDE")]
		End,
		[Token(Token = "0x4001BDF")]
		SelectIndex,
		[Token(Token = "0x4001BE0")]
		Click
	}

	[Token(Token = "0x4001BC2")]
	[FieldOffset(Offset = "0x34")]
	protected int m_FingerId;

	[Token(Token = "0x4001BC3")]
	[FieldOffset(Offset = "0x38")]
	protected Vector2 m_TouchPosition;

	[Token(Token = "0x4001BC4")]
	[FieldOffset(Offset = "0x40")]
	protected bool m_Move;

	[Token(Token = "0x4001BC5")]
	[FieldOffset(Offset = "0x41")]
	protected bool m_Moving;

	[Token(Token = "0x4001BC6")]
	[FieldOffset(Offset = "0x44")]
	protected float m_MinX;

	[Token(Token = "0x4001BC7")]
	[FieldOffset(Offset = "0x48")]
	protected float m_MinY;

	[Token(Token = "0x4001BC8")]
	[FieldOffset(Offset = "0x4C")]
	protected ScrollerDir m_Dir;

	[Token(Token = "0x4001BC9")]
	[FieldOffset(Offset = "0x50")]
	protected float m_minPos;

	[Token(Token = "0x4001BCA")]
	[FieldOffset(Offset = "0x54")]
	protected float m_maxPos;

	[Token(Token = "0x4001BCB")]
	[FieldOffset(Offset = "0x58")]
	protected float m_ScrollerPos;

	[Token(Token = "0x4001BCC")]
	[FieldOffset(Offset = "0x5C")]
	protected Vector2 m_Velocity;

	[Token(Token = "0x4001BCD")]
	[FieldOffset(Offset = "0x64")]
	protected Vector2 m_LastMove;

	[Token(Token = "0x4001BCE")]
	[FieldOffset(Offset = "0x6C")]
	protected bool m_FingerOn;

	[Token(Token = "0x4001BCF")]
	[FieldOffset(Offset = "0x70")]
	protected float m_Spacing;

	[Token(Token = "0x4001BD0")]
	[FieldOffset(Offset = "0x74")]
	protected bool m_Loop;

	[Token(Token = "0x4001BD1")]
	[FieldOffset(Offset = "0x78")]
	protected float m_beginOffsetPos;

	[Token(Token = "0x4001BD2")]
	[FieldOffset(Offset = "0x7C")]
	protected bool m_NegativeDir;

	[Token(Token = "0x4001BD3")]
	[FieldOffset(Offset = "0x80")]
	protected int m_MinSpeed;

	[Token(Token = "0x4001BD4")]
	[FieldOffset(Offset = "0x84")]
	protected float m_deltaTime;

	[Token(Token = "0x4001BD5")]
	[FieldOffset(Offset = "0x88")]
	protected bool m_bQuickMoved;

	[Token(Token = "0x4001BD6")]
	[FieldOffset(Offset = "0x8C")]
	protected Vector2 m_lastVelocity;

	[Token(Token = "0x4001BD7")]
	[FieldOffset(Offset = "0x94")]
	protected int m_destIndex;

	[Token(Token = "0x17000256")]
	public bool QuickMoved
	{
		[Token(Token = "0x6001B7D")]
		[Address(RVA = "0x427224", Offset = "0x427224", VA = "0x427224")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B7E")]
		[Address(RVA = "0x42722C", Offset = "0x42722C", VA = "0x42722C")]
		set
		{
		}
	}

	[Token(Token = "0x17000257")]
	public bool NegativeDir
	{
		[Token(Token = "0x6001B7F")]
		[Address(RVA = "0x427234", Offset = "0x427234", VA = "0x427234")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B80")]
		[Address(RVA = "0x42723C", Offset = "0x42723C", VA = "0x42723C")]
		set
		{
		}
	}

	[Token(Token = "0x17000258")]
	public int DestIndex
	{
		[Token(Token = "0x6001B81")]
		[Address(RVA = "0x427244", Offset = "0x427244", VA = "0x427244")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B82")]
		[Address(RVA = "0x42724C", Offset = "0x42724C", VA = "0x42724C")]
		set
		{
		}
	}

	[Token(Token = "0x17000259")]
	public ScrollerDir Dir
	{
		[Token(Token = "0x6001B83")]
		[Address(RVA = "0x427254", Offset = "0x427254", VA = "0x427254")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700025A")]
	public float BeginOffsetPos
	{
		[Token(Token = "0x6001B84")]
		[Address(RVA = "0x42725C", Offset = "0x42725C", VA = "0x42725C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B85")]
		[Address(RVA = "0x427264", Offset = "0x427264", VA = "0x427264")]
		set
		{
		}
	}

	[Token(Token = "0x1700025B")]
	public float DeltaTime
	{
		[Token(Token = "0x6001B86")]
		[Address(RVA = "0x42726C", Offset = "0x42726C", VA = "0x42726C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B87")]
		[Address(RVA = "0x427274", Offset = "0x427274", VA = "0x427274")]
		set
		{
		}
	}

	[Token(Token = "0x1700025C")]
	public Vector2 Velocity
	{
		[Token(Token = "0x6001B88")]
		[Address(RVA = "0x42727C", Offset = "0x42727C", VA = "0x42727C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B89")]
		[Address(RVA = "0x427290", Offset = "0x427290", VA = "0x427290")]
		set
		{
		}
	}

	[Token(Token = "0x1700025D")]
	public int MinSpeed
	{
		[Token(Token = "0x6001B8A")]
		[Address(RVA = "0x42729C", Offset = "0x42729C", VA = "0x42729C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B8B")]
		[Address(RVA = "0x4272A4", Offset = "0x4272A4", VA = "0x4272A4")]
		set
		{
		}
	}

	[Token(Token = "0x1700025E")]
	public Vector2 LastVelocity
	{
		[Token(Token = "0x6001B8C")]
		[Address(RVA = "0x4272AC", Offset = "0x4272AC", VA = "0x4272AC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B8D")]
		[Address(RVA = "0x4272C0", Offset = "0x4272C0", VA = "0x4272C0")]
		set
		{
		}
	}

	[Token(Token = "0x1700025F")]
	public bool Loop
	{
		[Token(Token = "0x6001B8E")]
		[Address(RVA = "0x4272CC", Offset = "0x4272CC", VA = "0x4272CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B8F")]
		[Address(RVA = "0x4272D4", Offset = "0x4272D4", VA = "0x4272D4")]
		set
		{
		}
	}

	[Token(Token = "0x17000260")]
	public bool Moving
	{
		[Token(Token = "0x6001B90")]
		[Address(RVA = "0x4272DC", Offset = "0x4272DC", VA = "0x4272DC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B91")]
		[Address(RVA = "0x4272E4", Offset = "0x4272E4", VA = "0x4272E4")]
		set
		{
		}
	}

	[Token(Token = "0x17000261")]
	public float ScrollerPos
	{
		[Token(Token = "0x6001B92")]
		[Address(RVA = "0x4272EC", Offset = "0x4272EC", VA = "0x4272EC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B93")]
		[Address(RVA = "0x42739C", Offset = "0x42739C", VA = "0x42739C")]
		set
		{
		}
	}

	[Token(Token = "0x17000262")]
	public float Spacing
	{
		[Token(Token = "0x6001B94")]
		[Address(RVA = "0x4273A4", Offset = "0x4273A4", VA = "0x4273A4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000263")]
	public float MinX
	{
		[Token(Token = "0x6001B95")]
		[Address(RVA = "0x4273AC", Offset = "0x4273AC", VA = "0x4273AC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B96")]
		[Address(RVA = "0x4273B4", Offset = "0x4273B4", VA = "0x4273B4")]
		set
		{
		}
	}

	[Token(Token = "0x17000264")]
	public float MinY
	{
		[Token(Token = "0x6001B97")]
		[Address(RVA = "0x4273BC", Offset = "0x4273BC", VA = "0x4273BC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001B98")]
		[Address(RVA = "0x4273C4", Offset = "0x4273C4", VA = "0x4273C4")]
		set
		{
		}
	}

	[Token(Token = "0x17000265")]
	public float Diff
	{
		[Token(Token = "0x6001B99")]
		[Address(RVA = "0x4273CC", Offset = "0x4273CC", VA = "0x4273CC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001B7B")]
	[Address(RVA = "0x427158", Offset = "0x427158", VA = "0x427158")]
	public UIScroller()
	{
	}

	[Token(Token = "0x6001B7C")]
	[Address(RVA = "0x42720C", Offset = "0x42720C", VA = "0x42720C")]
	public void SetScroller(ScrollerDir dir, float min, float max, float spacing)
	{
	}

	[Token(Token = "0x6001B9A")]
	[Address(RVA = "0x4273E0", Offset = "0x4273E0", VA = "0x4273E0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001B9B")]
	[Address(RVA = "0x427A50", Offset = "0x427A50", VA = "0x427A50")]
	private void OnMove(float dx, float dy)
	{
	}

	[Token(Token = "0x6001B9C")]
	[Address(RVA = "0x427B44", Offset = "0x427B44", VA = "0x427B44", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001B9D")]
	[Address(RVA = "0x427AE4", Offset = "0x427AE4", VA = "0x427AE4")]
	private void LoopScrollerPos()
	{
	}
}
