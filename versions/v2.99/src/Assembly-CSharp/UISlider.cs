using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200005A")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5598", Offset = "0x3C5598")]
public class UISlider : IgnoreTimeScale
{
	[Token(Token = "0x200005B")]
	public enum Direction
	{
		[Token(Token = "0x40001F0")]
		Horizontal,
		[Token(Token = "0x40001F1")]
		Vertical
	}

	[Token(Token = "0x200005C")]
	public delegate void OnValueChange(float val);

	[Token(Token = "0x40001DE")]
	[FieldOffset(Offset = "0x0")]
	public static UISlider current;

	[Token(Token = "0x40001DF")]
	[FieldOffset(Offset = "0x20")]
	public Transform foreground;

	[Token(Token = "0x40001E0")]
	[FieldOffset(Offset = "0x24")]
	public Transform thumb;

	[Token(Token = "0x40001E1")]
	[FieldOffset(Offset = "0x28")]
	public Direction direction;

	[Token(Token = "0x40001E2")]
	[FieldOffset(Offset = "0x2C")]
	public GameObject eventReceiver;

	[Token(Token = "0x40001E3")]
	[FieldOffset(Offset = "0x30")]
	public string functionName;

	[Token(Token = "0x40001E4")]
	[FieldOffset(Offset = "0x34")]
	public OnValueChange onValueChange;

	[Token(Token = "0x40001E5")]
	[FieldOffset(Offset = "0x38")]
	public int numberOfSteps;

	[Token(Token = "0x40001E6")]
	[FieldOffset(Offset = "0x3C")]
	[HideInInspector]
	[SerializeField]
	private float rawValue;

	[Token(Token = "0x40001E7")]
	[FieldOffset(Offset = "0x40")]
	private BoxCollider mCol;

	[Token(Token = "0x40001E8")]
	[FieldOffset(Offset = "0x44")]
	private Transform mTrans;

	[Token(Token = "0x40001E9")]
	[FieldOffset(Offset = "0x48")]
	private Transform mFGTrans;

	[Token(Token = "0x40001EA")]
	[FieldOffset(Offset = "0x4C")]
	private UIWidget mFGWidget;

	[Token(Token = "0x40001EB")]
	[FieldOffset(Offset = "0x50")]
	private UISprite mFGFilled;

	[Token(Token = "0x40001EC")]
	[FieldOffset(Offset = "0x54")]
	private bool mInitDone;

	[Token(Token = "0x40001ED")]
	[FieldOffset(Offset = "0x58")]
	private Vector2 mSize;

	[Token(Token = "0x40001EE")]
	[FieldOffset(Offset = "0x60")]
	private Vector2 mCenter;

	[Token(Token = "0x1700002A")]
	public float sliderValue
	{
		[Token(Token = "0x60001B1")]
		[Address(RVA = "0x428658", Offset = "0x428658", VA = "0x428658")]
		get
		{
			return default;
		}
		[Token(Token = "0x60001B2")]
		[Address(RVA = "0x4287D8", Offset = "0x4287D8", VA = "0x4287D8")]
		set
		{
		}
	}

	[Token(Token = "0x1700002B")]
	public Vector2 fullSize
	{
		[Token(Token = "0x60001B3")]
		[Address(RVA = "0x428ECC", Offset = "0x428ECC", VA = "0x428ECC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60001B4")]
		[Address(RVA = "0x428EE0", Offset = "0x428EE0", VA = "0x428EE0")]
		set
		{
		}
	}

	[Token(Token = "0x60001B0")]
	[Address(RVA = "0x428520", Offset = "0x428520", VA = "0x428520")]
	public UISlider()
	{
	}

	[Token(Token = "0x60001B5")]
	[Address(RVA = "0x428FC4", Offset = "0x428FC4", VA = "0x428FC4")]
	private void Init()
	{
	}

	[Token(Token = "0x60001B6")]
	[Address(RVA = "0x429640", Offset = "0x429640", VA = "0x429640")]
	private void Awake()
	{
	}

	[Token(Token = "0x60001B7")]
	[Address(RVA = "0x4296E4", Offset = "0x4296E4", VA = "0x4296E4")]
	private void Start()
	{
	}

	[Token(Token = "0x60001B8")]
	[Address(RVA = "0x4299FC", Offset = "0x4299FC", VA = "0x4299FC")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x60001B9")]
	[Address(RVA = "0x42A0A0", Offset = "0x42A0A0", VA = "0x42A0A0")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x60001BA")]
	[Address(RVA = "0x42A0A4", Offset = "0x42A0A4", VA = "0x42A0A4")]
	private void OnPressThumb(GameObject go, bool pressed)
	{
	}

	[Token(Token = "0x60001BB")]
	[Address(RVA = "0x42A0B0", Offset = "0x42A0B0", VA = "0x42A0B0")]
	private void OnDragThumb(GameObject go, Vector2 delta)
	{
	}

	[Token(Token = "0x60001BC")]
	[Address(RVA = "0x42A0B4", Offset = "0x42A0B4", VA = "0x42A0B4")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0x60001BD")]
	[Address(RVA = "0x429AAC", Offset = "0x429AAC", VA = "0x429AAC")]
	private void UpdateDrag()
	{
	}

	[Token(Token = "0x60001BE")]
	[Address(RVA = "0x4287E0", Offset = "0x4287E0", VA = "0x4287E0")]
	private void Set(float input, bool force)
	{
	}

	[Token(Token = "0x60001BF")]
	[Address(RVA = "0x428FB8", Offset = "0x428FB8", VA = "0x428FB8")]
	public void ForceUpdate()
	{
	}
}
