using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISlider : IgnoreTimeScale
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
	public delegate void OnValueChange(float val);

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static UISlider current;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Transform foreground;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public Transform thumb;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Direction direction;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public string functionName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public OnValueChange onValueChange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public int numberOfSteps;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private float rawValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private BoxCollider mCol;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private Transform mFGTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIWidget mFGWidget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UISprite mFGFilled;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private bool mInitDone;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Vector2 mSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private Vector2 mCenter;

	[Token(Token = "0x0")]
	public float sliderValue
	{
		[Token(Token = "0xFE")]
		[Address(RVA = "0x37590", Offset = "0x37590", VA = "0x3B590")]
		get
		{
			return default;
		}
		[Token(Token = "0xFF")]
		[Address(RVA = "0x3767C", Offset = "0x3767C", VA = "0x3B67C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Vector2 fullSize
	{
		[Token(Token = "0x100")]
		[Address(RVA = "0x37A28", Offset = "0x37A28", VA = "0x3BA28")]
		get
		{
			return default;
		}
		[Token(Token = "0x101")]
		[Address(RVA = "0x37A34", Offset = "0x37A34", VA = "0x3BA34")]
		set
		{
		}
	}

	[Token(Token = "0xFD")]
	[Address(RVA = "0x37504", Offset = "0x37504", VA = "0x3B504")]
	public UISlider()
	{
	}

	[Token(Token = "0x102")]
	[Address(RVA = "0x37A88", Offset = "0x37A88", VA = "0x3BA88")]
	private void Init()
	{
	}

	[Token(Token = "0x103")]
	[Address(RVA = "0x37D68", Offset = "0x37D68", VA = "0x3BD68")]
	private void Awake()
	{
	}

	[Token(Token = "0x104")]
	[Address(RVA = "0x37DC4", Offset = "0x37DC4", VA = "0x3BDC4")]
	private void Start()
	{
	}

	[Token(Token = "0x105")]
	[Address(RVA = "0x37F30", Offset = "0x37F30", VA = "0x3BF30")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x106")]
	[Address(RVA = "0x38260", Offset = "0x38260", VA = "0x3C260")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x107")]
	[Address(RVA = "0x38264", Offset = "0x38264", VA = "0x3C264")]
	private void OnPressThumb(GameObject go, bool pressed)
	{
	}

	[Token(Token = "0x108")]
	[Address(RVA = "0x38270", Offset = "0x38270", VA = "0x3C270")]
	private void OnDragThumb(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0x109")]
	[Address(RVA = "0x38274", Offset = "0x38274", VA = "0x3C274")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0x10A")]
	[Address(RVA = "0x37F9C", Offset = "0x37F9C", VA = "0x3BF9C")]
	private void UpdateDrag()
	{
	}

	[Token(Token = "0x10B")]
	[Address(RVA = "0x37684", Offset = "0x37684", VA = "0x3B684")]
	private void Set(float input, bool force)
	{
	}

	[Token(Token = "0x10C")]
	[Address(RVA = "0x37A80", Offset = "0x37A80", VA = "0x3BA80")]
	public void ForceUpdate()
	{
	}
}
