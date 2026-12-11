using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000056")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5430", Offset = "0x3C5430")]
public class UIScrollBar : MonoBehaviour
{
	[Token(Token = "0x2000057")]
	public enum Direction
	{
		[Token(Token = "0x40001DC")]
		Horizontal,
		[Token(Token = "0x40001DD")]
		Vertical
	}

	[Token(Token = "0x2000058")]
	public delegate void OnScrollBarChange(UIScrollBar sb);

	[Token(Token = "0x2000059")]
	public delegate void OnDragFinished();

	[Token(Token = "0x40001CF")]
	[FieldOffset(Offset = "0xC")]
	[HideInInspector]
	[SerializeField]
	private UISprite mBG;

	[Token(Token = "0x40001D0")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	private UISprite mFG;

	[Token(Token = "0x40001D1")]
	[FieldOffset(Offset = "0x14")]
	[HideInInspector]
	[SerializeField]
	private Direction mDir;

	[Token(Token = "0x40001D2")]
	[FieldOffset(Offset = "0x18")]
	[HideInInspector]
	[SerializeField]
	private bool mInverted;

	[Token(Token = "0x40001D3")]
	[FieldOffset(Offset = "0x1C")]
	[HideInInspector]
	[SerializeField]
	private float mScroll;

	[Token(Token = "0x40001D4")]
	[FieldOffset(Offset = "0x20")]
	[HideInInspector]
	[SerializeField]
	private float mSize;

	[Token(Token = "0x40001D5")]
	[FieldOffset(Offset = "0x24")]
	private Transform mTrans;

	[Token(Token = "0x40001D6")]
	[FieldOffset(Offset = "0x28")]
	private bool mIsDirty;

	[Token(Token = "0x40001D7")]
	[FieldOffset(Offset = "0x2C")]
	private Camera mCam;

	[Token(Token = "0x40001D8")]
	[FieldOffset(Offset = "0x30")]
	private Vector2 mScreenPos;

	[Token(Token = "0x40001D9")]
	[FieldOffset(Offset = "0x38")]
	public OnScrollBarChange onChange;

	[Token(Token = "0x40001DA")]
	[FieldOffset(Offset = "0x3C")]
	public OnDragFinished onDragFinished;

	[Token(Token = "0x17000021")]
	public Transform cachedTransform
	{
		[Token(Token = "0x600018F")]
		[Address(RVA = "0x424998", Offset = "0x424998", VA = "0x424998")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000022")]
	public Camera cachedCamera
	{
		[Token(Token = "0x6000190")]
		[Address(RVA = "0x424A44", Offset = "0x424A44", VA = "0x424A44")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000023")]
	public UISprite background
	{
		[Token(Token = "0x6000191")]
		[Address(RVA = "0x424B4C", Offset = "0x424B4C", VA = "0x424B4C")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000192")]
		[Address(RVA = "0x424B54", Offset = "0x424B54", VA = "0x424B54")]
		set
		{
		}
	}

	[Token(Token = "0x17000024")]
	public UISprite foreground
	{
		[Token(Token = "0x6000193")]
		[Address(RVA = "0x424BF8", Offset = "0x424BF8", VA = "0x424BF8")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000194")]
		[Address(RVA = "0x424C00", Offset = "0x424C00", VA = "0x424C00")]
		set
		{
		}
	}

	[Token(Token = "0x17000025")]
	public Direction direction
	{
		[Token(Token = "0x6000195")]
		[Address(RVA = "0x424CA4", Offset = "0x424CA4", VA = "0x424CA4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000196")]
		[Address(RVA = "0x424CAC", Offset = "0x424CAC", VA = "0x424CAC")]
		set
		{
		}
	}

	[Token(Token = "0x17000026")]
	public bool inverted
	{
		[Token(Token = "0x6000197")]
		[Address(RVA = "0x42564C", Offset = "0x42564C", VA = "0x42564C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000198")]
		[Address(RVA = "0x425654", Offset = "0x425654", VA = "0x425654")]
		set
		{
		}
	}

	[Token(Token = "0x17000027")]
	public float scrollValue
	{
		[Token(Token = "0x6000199")]
		[Address(RVA = "0x425674", Offset = "0x425674", VA = "0x425674")]
		get
		{
			return default;
		}
		[Token(Token = "0x600019A")]
		[Address(RVA = "0x42567C", Offset = "0x42567C", VA = "0x42567C")]
		set
		{
		}
	}

	[Token(Token = "0x17000028")]
	public float barSize
	{
		[Token(Token = "0x600019B")]
		[Address(RVA = "0x425AE4", Offset = "0x425AE4", VA = "0x425AE4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600019C")]
		[Address(RVA = "0x425AEC", Offset = "0x425AEC", VA = "0x425AEC")]
		set
		{
		}
	}

	[Token(Token = "0x17000029")]
	public float alpha
	{
		[Token(Token = "0x600019D")]
		[Address(RVA = "0x425BB4", Offset = "0x425BB4", VA = "0x425BB4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600019E")]
		[Address(RVA = "0x425CC0", Offset = "0x425CC0", VA = "0x425CC0")]
		set
		{
		}
	}

	[Token(Token = "0x600018E")]
	[Address(RVA = "0x4248E8", Offset = "0x4248E8", VA = "0x4248E8")]
	public UIScrollBar()
	{
	}

	[Token(Token = "0x600019F")]
	[Address(RVA = "0x425F20", Offset = "0x425F20", VA = "0x425F20")]
	private void CenterOnPos(Vector2 localPos)
	{
	}

	[Token(Token = "0x60001A0")]
	[Address(RVA = "0x4261C0", Offset = "0x4261C0", VA = "0x4261C0")]
	private void Reposition(Vector2 screenPos)
	{
	}

	[Token(Token = "0x60001A1")]
	[Address(RVA = "0x4264B8", Offset = "0x4264B8", VA = "0x4264B8")]
	private void OnPressBackground(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0x60001A2")]
	[Address(RVA = "0x426790", Offset = "0x426790", VA = "0x426790")]
	private void OnDragBackground(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0x60001A3")]
	[Address(RVA = "0x426848", Offset = "0x426848", VA = "0x426848")]
	private void OnPressForeground(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0x60001A4")]
	[Address(RVA = "0x4269F0", Offset = "0x4269F0", VA = "0x4269F0")]
	private void OnDragForeground(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0x60001A5")]
	[Address(RVA = "0x426B20", Offset = "0x426B20", VA = "0x426B20")]
	private void Start()
	{
	}

	[Token(Token = "0x60001A6")]
	[Address(RVA = "0x4270A4", Offset = "0x4270A4", VA = "0x4270A4")]
	private void Update()
	{
	}

	[Token(Token = "0x60001A7")]
	[Address(RVA = "0x424FB8", Offset = "0x424FB8", VA = "0x424FB8")]
	public void ForceUpdate()
	{
	}
}
