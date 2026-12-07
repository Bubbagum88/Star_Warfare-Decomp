using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIInput : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum KeyboardType
	{
		[Token(Token = "0x0")]
		Default,
		[Token(Token = "0x0")]
		ASCIICapable,
		[Token(Token = "0x0")]
		NumbersAndPunctuation,
		[Token(Token = "0x0")]
		URL,
		[Token(Token = "0x0")]
		NumberPad,
		[Token(Token = "0x0")]
		PhonePad,
		[Token(Token = "0x0")]
		NamePhonePad,
		[Token(Token = "0x0")]
		EmailAddress
	}

	[Token(Token = "0x0")]
	public delegate char Validator(string currentText, char nextChar);

	[Token(Token = "0x0")]
	public delegate void OnSubmit(string inputString);

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static UIInput current;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public UILabel label;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int maxChars;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public string caratChar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Validator validator;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public KeyboardType type;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public bool isPassword;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x25")]
	public bool autoCorrect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x26")]
	public bool useLabelTextAtStart;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public Color activeColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public GameObject selectOnTab;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public string functionName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public OnSubmit onSubmit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private string mText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private string mDefaultText;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private Color mDefaultColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIWidget.Pivot mPivot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private float mPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private TouchScreenKeyboard mKeyboard;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private bool mDoInit;

	[Token(Token = "0x0")]
	public virtual string text
	{
		[Token(Token = "0x331")]
		[Address(RVA = "0x4DAF4", Offset = "0x4DAF4", VA = "0x51AF4", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x332")]
		[Address(RVA = "0x4DC3C", Offset = "0x4DC3C", VA = "0x51C3C", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool selected
	{
		[Token(Token = "0x333")]
		[Address(RVA = "0x4DDEC", Offset = "0x4DDEC", VA = "0x51DEC")]
		get
		{
			return default;
		}
		[Token(Token = "0x334")]
		[Address(RVA = "0x4DF6C", Offset = "0x4DF6C", VA = "0x51F6C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string defaultText
	{
		[Token(Token = "0x335")]
		[Address(RVA = "0x4E038", Offset = "0x4E038", VA = "0x52038")]
		get
		{
			return null;
		}
		[Token(Token = "0x336")]
		[Address(RVA = "0x4E03C", Offset = "0x4E03C", VA = "0x5203C")]
		set
		{
		}
	}

	[Token(Token = "0x330")]
	[Address(RVA = "0x4DA08", Offset = "0x4DA08", VA = "0x51A08")]
	public UIInput()
	{
	}

	[Token(Token = "0x337")]
	[Address(RVA = "0x4DB0C", Offset = "0x4DB0C", VA = "0x51B0C")]
	protected void Init()
	{
	}

	[Token(Token = "0x338")]
	[Address(RVA = "0x4E0F0", Offset = "0x4E0F0", VA = "0x520F0")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x339")]
	[Address(RVA = "0x4E568", Offset = "0x4E568", VA = "0x52568")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x33A")]
	[Address(RVA = "0x4E160", Offset = "0x4E160", VA = "0x52160")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0x33B")]
	[Address(RVA = "0x4E9F8", Offset = "0x4E9F8", VA = "0x529F8")]
	private void Update()
	{
	}

	[Token(Token = "0x33C")]
	[Address(RVA = "0x4EC50", Offset = "0x4EC50", VA = "0x52C50")]
	private void OnInput(string input)
	{
	}

	[Token(Token = "0x33D")]
	[Address(RVA = "0x4ED04", Offset = "0x4ED04", VA = "0x52D04")]
	private void Append(string input)
	{
	}

	[Token(Token = "0x33E")]
	[Address(RVA = "0x4E5D8", Offset = "0x4E5D8", VA = "0x525D8")]
	private void UpdateLabel()
	{
	}

	[Token(Token = "0x33F")]
	[Address(RVA = "0x4E988", Offset = "0x4E988", VA = "0x52988")]
	private void RestoreLabel()
	{
	}
}
