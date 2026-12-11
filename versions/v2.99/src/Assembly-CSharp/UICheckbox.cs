using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200003F")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4ED0", Offset = "0x3C4ED0")]
public class UICheckbox : MonoBehaviour
{
	[Token(Token = "0x2000040")]
	public delegate void OnStateChange(bool state);

	[Token(Token = "0x400012F")]
	[FieldOffset(Offset = "0x0")]
	public static UICheckbox current;

	[Token(Token = "0x4000130")]
	[FieldOffset(Offset = "0xC")]
	public UISprite checkSprite;

	[Token(Token = "0x4000131")]
	[FieldOffset(Offset = "0x10")]
	public Animation checkAnimation;

	[Token(Token = "0x4000132")]
	[FieldOffset(Offset = "0x14")]
	public bool instantTween;

	[Token(Token = "0x4000133")]
	[FieldOffset(Offset = "0x15")]
	public bool startsChecked;

	[Token(Token = "0x4000134")]
	[FieldOffset(Offset = "0x18")]
	public Transform radioButtonRoot;

	[Token(Token = "0x4000135")]
	[FieldOffset(Offset = "0x1C")]
	public bool optionCanBeNone;

	[Token(Token = "0x4000136")]
	[FieldOffset(Offset = "0x20")]
	public GameObject eventReceiver;

	[Token(Token = "0x4000137")]
	[FieldOffset(Offset = "0x24")]
	public string functionName;

	[Token(Token = "0x4000138")]
	[FieldOffset(Offset = "0x28")]
	public OnStateChange onStateChange;

	[Token(Token = "0x4000139")]
	[FieldOffset(Offset = "0x2C")]
	[HideInInspector]
	[SerializeField]
	private bool option;

	[Token(Token = "0x400013A")]
	[FieldOffset(Offset = "0x2D")]
	private bool mChecked;

	[Token(Token = "0x400013B")]
	[FieldOffset(Offset = "0x2E")]
	private bool mStarted;

	[Token(Token = "0x400013C")]
	[FieldOffset(Offset = "0x30")]
	private Transform mTrans;

	[Token(Token = "0x17000014")]
	public bool isChecked
	{
		[Token(Token = "0x600010C")]
		[Address(RVA = "0x496EBC", Offset = "0x496EBC", VA = "0x496EBC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600010D")]
		[Address(RVA = "0x496EC4", Offset = "0x496EC4", VA = "0x496EC4")]
		set
		{
		}
	}

	[Token(Token = "0x600010B")]
	[Address(RVA = "0x496E44", Offset = "0x496E44", VA = "0x496E44")]
	public UICheckbox()
	{
	}

	[Token(Token = "0x600010E")]
	[Address(RVA = "0x4974EC", Offset = "0x4974EC", VA = "0x4974EC")]
	private void Awake()
	{
	}

	[Token(Token = "0x600010F")]
	[Address(RVA = "0x497658", Offset = "0x497658", VA = "0x497658")]
	private void Start()
	{
	}

	[Token(Token = "0x6000110")]
	[Address(RVA = "0x49771C", Offset = "0x49771C", VA = "0x49771C")]
	private void OnClick()
	{
	}

	[Token(Token = "0x6000111")]
	[Address(RVA = "0x496F88", Offset = "0x496F88", VA = "0x496F88")]
	private void Set(bool state)
	{
	}
}
