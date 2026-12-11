using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000A5")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6628", Offset = "0x3C6628")]
public class UIInput : MonoBehaviour
{
	[Token(Token = "0x20000A6")]
	public delegate char Validator(string currentText, char nextChar);

	[Token(Token = "0x20000A7")]
	public enum KeyboardType
	{
		[Token(Token = "0x400039F")]
		Default,
		[Token(Token = "0x40003A0")]
		ASCIICapable,
		[Token(Token = "0x40003A1")]
		NumbersAndPunctuation,
		[Token(Token = "0x40003A2")]
		URL,
		[Token(Token = "0x40003A3")]
		NumberPad,
		[Token(Token = "0x40003A4")]
		PhonePad,
		[Token(Token = "0x40003A5")]
		NamePhonePad,
		[Token(Token = "0x40003A6")]
		EmailAddress
	}

	[Token(Token = "0x20000A8")]
	public delegate void OnSubmit(string inputString);

	[Token(Token = "0x4000389")]
	[FieldOffset(Offset = "0x0")]
	public static UIInput current;

	[Token(Token = "0x400038A")]
	[FieldOffset(Offset = "0xC")]
	public UILabel label;

	[Token(Token = "0x400038B")]
	[FieldOffset(Offset = "0x10")]
	public int maxChars;

	[Token(Token = "0x400038C")]
	[FieldOffset(Offset = "0x14")]
	public string caratChar;

	[Token(Token = "0x400038D")]
	[FieldOffset(Offset = "0x18")]
	public Validator validator;

	[Token(Token = "0x400038E")]
	[FieldOffset(Offset = "0x1C")]
	public KeyboardType type;

	[Token(Token = "0x400038F")]
	[FieldOffset(Offset = "0x20")]
	public bool isPassword;

	[Token(Token = "0x4000390")]
	[FieldOffset(Offset = "0x21")]
	public bool autoCorrect;

	[Token(Token = "0x4000391")]
	[FieldOffset(Offset = "0x22")]
	public bool useLabelTextAtStart;

	[Token(Token = "0x4000392")]
	[FieldOffset(Offset = "0x24")]
	public Color activeColor;

	[Token(Token = "0x4000393")]
	[FieldOffset(Offset = "0x34")]
	public GameObject selectOnTab;

	[Token(Token = "0x4000394")]
	[FieldOffset(Offset = "0x38")]
	public GameObject eventReceiver;

	[Token(Token = "0x4000395")]
	[FieldOffset(Offset = "0x3C")]
	public string functionName;

	[Token(Token = "0x4000396")]
	[FieldOffset(Offset = "0x40")]
	public OnSubmit onSubmit;

	[Token(Token = "0x4000397")]
	[FieldOffset(Offset = "0x44")]
	private string mText;

	[Token(Token = "0x4000398")]
	[FieldOffset(Offset = "0x48")]
	private string mDefaultText;

	[Token(Token = "0x4000399")]
	[FieldOffset(Offset = "0x4C")]
	private Color mDefaultColor;

	[Token(Token = "0x400039A")]
	[FieldOffset(Offset = "0x5C")]
	private UIWidget.Pivot mPivot;

	[Token(Token = "0x400039B")]
	[FieldOffset(Offset = "0x60")]
	private float mPosition;

	[Token(Token = "0x400039C")]
	[FieldOffset(Offset = "0x64")]
	private TouchScreenKeyboard mKeyboard;

	[Token(Token = "0x400039D")]
	[FieldOffset(Offset = "0x68")]
	private bool mDoInit;

	[Token(Token = "0x17000098")]
	public virtual string text
	{
		[Token(Token = "0x60003D8")]
		[Address(RVA = "0x4014DC", Offset = "0x4014DC", VA = "0x4014DC", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003D9")]
		[Address(RVA = "0x4017A0", Offset = "0x4017A0", VA = "0x4017A0", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x17000099")]
	public bool selected
	{
		[Token(Token = "0x60003DA")]
		[Address(RVA = "0x401A70", Offset = "0x401A70", VA = "0x401A70")]
		get
		{
			return default;
		}
		[Token(Token = "0x60003DB")]
		[Address(RVA = "0x401CE8", Offset = "0x401CE8", VA = "0x401CE8")]
		set
		{
		}
	}

	[Token(Token = "0x1700009A")]
	public string defaultText
	{
		[Token(Token = "0x60003DC")]
		[Address(RVA = "0x401E58", Offset = "0x401E58", VA = "0x401E58")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003DD")]
		[Address(RVA = "0x401E60", Offset = "0x401E60", VA = "0x401E60")]
		set
		{
		}
	}

	[Token(Token = "0x60003D7")]
	[Address(RVA = "0x401398", Offset = "0x401398", VA = "0x401398")]
	public UIInput()
	{
	}

	[Token(Token = "0x60003DE")]
	[Address(RVA = "0x401500", Offset = "0x401500", VA = "0x401500")]
	protected void Init()
	{
	}

	[Token(Token = "0x60003DF")]
	[Address(RVA = "0x401F74", Offset = "0x401F74", VA = "0x401F74")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60003E0")]
	[Address(RVA = "0x4026A4", Offset = "0x4026A4", VA = "0x4026A4")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x60003E1")]
	[Address(RVA = "0x402020", Offset = "0x402020", VA = "0x402020")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0x60003E2")]
	[Address(RVA = "0x402EEC", Offset = "0x402EEC", VA = "0x402EEC")]
	private void Update()
	{
	}

	[Token(Token = "0x60003E3")]
	[Address(RVA = "0x403A10", Offset = "0x403A10", VA = "0x403A10")]
	private void OnInput(string input)
	{
	}

	[Token(Token = "0x60003E4")]
	[Address(RVA = "0x403B20", Offset = "0x403B20", VA = "0x403B20")]
	private void Append(string input)
	{
	}

	[Token(Token = "0x60003E5")]
	[Address(RVA = "0x402750", Offset = "0x402750", VA = "0x402750")]
	private void UpdateLabel()
	{
	}

	[Token(Token = "0x60003E6")]
	[Address(RVA = "0x402D98", Offset = "0x402D98", VA = "0x402D98")]
	private void RestoreLabel()
	{
	}
}
