using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIScrollBar : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Direction
	{
		[Token(Token = "0x0")]
		Horizontal,
		[Token(Token = "0x0")]
		Vertical
	}

	[Token(Token = "0x0")]
	public delegate void OnScrollBarChange(UIScrollBar sb);

	[Token(Token = "0x0")]
	public delegate void OnDragFinished();

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UISprite mBG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UISprite mFG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Direction mDir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private bool mInverted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float mScroll;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private float mSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private bool mIsDirty;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Camera mCam;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private Vector2 mScreenPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public OnScrollBarChange onChange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public OnDragFinished onDragFinished;

	[Token(Token = "0x0")]
	public Transform cachedTransform
	{
		[Token(Token = "0xDC")]
		[Address(RVA = "0x360E4", Offset = "0x360E4", VA = "0x3A0E4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Camera cachedCamera
	{
		[Token(Token = "0xDD")]
		[Address(RVA = "0x3610C", Offset = "0x3610C", VA = "0x3A10C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public UISprite background
	{
		[Token(Token = "0xDE")]
		[Address(RVA = "0x36264", Offset = "0x36264", VA = "0x3A264")]
		get
		{
			return null;
		}
		[Token(Token = "0xDF")]
		[Address(RVA = "0x36268", Offset = "0x36268", VA = "0x3A268")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public UISprite foreground
	{
		[Token(Token = "0xE0")]
		[Address(RVA = "0x3628C", Offset = "0x3628C", VA = "0x3A28C")]
		get
		{
			return null;
		}
		[Token(Token = "0xE1")]
		[Address(RVA = "0x36290", Offset = "0x36290", VA = "0x3A290")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Direction direction
	{
		[Token(Token = "0xE2")]
		[Address(RVA = "0x362B4", Offset = "0x362B4", VA = "0x3A2B4")]
		get
		{
			return default;
		}
		[Token(Token = "0xE3")]
		[Address(RVA = "0x362B8", Offset = "0x362B8", VA = "0x3A2B8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool inverted
	{
		[Token(Token = "0xE4")]
		[Address(RVA = "0x367E8", Offset = "0x367E8", VA = "0x3A7E8")]
		get
		{
			return default;
		}
		[Token(Token = "0xE5")]
		[Address(RVA = "0x367EC", Offset = "0x367EC", VA = "0x3A7EC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float scrollValue
	{
		[Token(Token = "0xE6")]
		[Address(RVA = "0x321BC", Offset = "0x321BC", VA = "0x361BC")]
		get
		{
			return default;
		}
		[Token(Token = "0xE7")]
		[Address(RVA = "0x31E48", Offset = "0x31E48", VA = "0x35E48")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float barSize
	{
		[Token(Token = "0xE8")]
		[Address(RVA = "0x367FC", Offset = "0x367FC", VA = "0x3A7FC")]
		get
		{
			return default;
		}
		[Token(Token = "0xE9")]
		[Address(RVA = "0x31E08", Offset = "0x31E08", VA = "0x35E08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float alpha
	{
		[Token(Token = "0xEA")]
		[Address(RVA = "0x32574", Offset = "0x32574", VA = "0x36574")]
		get
		{
			return default;
		}
		[Token(Token = "0xEB")]
		[Address(RVA = "0x31A40", Offset = "0x31A40", VA = "0x35A40")]
		set
		{
		}
	}

	[Token(Token = "0xDB")]
	[Address(RVA = "0x360B8", Offset = "0x360B8", VA = "0x3A0B8")]
	public UIScrollBar()
	{
	}

	[Token(Token = "0xEC")]
	[Address(RVA = "0x36820", Offset = "0x36820", VA = "0x3A820")]
	private void CenterOnPos(Vector2 localPos)
	{
	}

	[Token(Token = "0xED")]
	[Address(RVA = "0x36D88", Offset = "0x36D88", VA = "0x3AD88")]
	private void Reposition(Vector2 screenPos)
	{
	}

	[Token(Token = "0xEE")]
	[Address(RVA = "0x36ED4", Offset = "0x36ED4", VA = "0x3AED4")]
	private void OnPressBackground(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0xEF")]
	[Address(RVA = "0x36F70", Offset = "0x36F70", VA = "0x3AF70")]
	private void OnDragBackground(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0xF0")]
	[Address(RVA = "0x36FF8", Offset = "0x36FF8", VA = "0x3AFF8")]
	private void OnPressForeground(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0xF1")]
	[Address(RVA = "0x370F4", Offset = "0x370F4", VA = "0x3B0F4")]
	private void OnDragForeground(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0xF2")]
	[Address(RVA = "0x37198", Offset = "0x37198", VA = "0x3B198")]
	private void Start()
	{
	}

	[Token(Token = "0xF3")]
	[Address(RVA = "0x37400", Offset = "0x37400", VA = "0x3B400")]
	private void Update()
	{
	}

	[Token(Token = "0xF4")]
	[Address(RVA = "0x36418", Offset = "0x36418", VA = "0x3A418")]
	public void ForceUpdate()
	{
	}
}
