using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UICheckbox : MonoBehaviour
{
	[Token(Token = "0x0")]
	public delegate void OnStateChange(bool state);

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static UICheckbox current;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public UISprite checkSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Animation checkAnimation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public bool instantTween;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	public bool startsChecked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Transform radioButtonRoot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool optionCanBeNone;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public string functionName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public OnStateChange onStateChange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private bool option;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31")]
	private bool mChecked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x32")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	public bool isChecked
	{
		[Token(Token = "0x59")]
		[Address(RVA = "0x2D57C", Offset = "0x2D57C", VA = "0x3157C")]
		get
		{
			return default;
		}
		[Token(Token = "0x5A")]
		[Address(RVA = "0x2D584", Offset = "0x2D584", VA = "0x31584")]
		set
		{
		}
	}

	[Token(Token = "0x58")]
	[Address(RVA = "0x2D528", Offset = "0x2D528", VA = "0x31528")]
	public UICheckbox()
	{
	}

	[Token(Token = "0x5B")]
	[Address(RVA = "0x2D86C", Offset = "0x2D86C", VA = "0x3186C")]
	private void Awake()
	{
	}

	[Token(Token = "0x5C")]
	[Address(RVA = "0x2D8F4", Offset = "0x2D8F4", VA = "0x318F4")]
	private void Start()
	{
	}

	[Token(Token = "0x5D")]
	[Address(RVA = "0x2D930", Offset = "0x2D930", VA = "0x31930")]
	private void OnClick()
	{
	}

	[Token(Token = "0x5E")]
	[Address(RVA = "0x2D5BC", Offset = "0x2D5BC", VA = "0x315BC")]
	private void Set(bool state)
	{
	}
}
