using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000052")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5384", Offset = "0x3C5384")]
public class UIPopupList : MonoBehaviour
{
	[Token(Token = "0x2000053")]
	public enum Position
	{
		[Token(Token = "0x40001C9")]
		Auto,
		[Token(Token = "0x40001CA")]
		Above,
		[Token(Token = "0x40001CB")]
		Below
	}

	[Token(Token = "0x2000054")]
	public delegate void OnSelectionChange(string item);

	[Token(Token = "0x40001AD")]
	[FieldOffset(Offset = "0x0")]
	public static UIPopupList current;

	[Token(Token = "0x40001AE")]
	private const float animSpeed = 0.15f;

	[Token(Token = "0x40001AF")]
	[FieldOffset(Offset = "0xC")]
	public UIAtlas atlas;

	[Token(Token = "0x40001B0")]
	[FieldOffset(Offset = "0x10")]
	public UIFont font;

	[Token(Token = "0x40001B1")]
	[FieldOffset(Offset = "0x14")]
	public UILabel textLabel;

	[Token(Token = "0x40001B2")]
	[FieldOffset(Offset = "0x18")]
	public string backgroundSprite;

	[Token(Token = "0x40001B3")]
	[FieldOffset(Offset = "0x1C")]
	public string highlightSprite;

	[Token(Token = "0x40001B4")]
	[FieldOffset(Offset = "0x20")]
	public Position position;

	[Token(Token = "0x40001B5")]
	[FieldOffset(Offset = "0x24")]
	public List<string> items;

	[Token(Token = "0x40001B6")]
	[FieldOffset(Offset = "0x28")]
	public Vector2 padding;

	[Token(Token = "0x40001B7")]
	[FieldOffset(Offset = "0x30")]
	public float textScale;

	[Token(Token = "0x40001B8")]
	[FieldOffset(Offset = "0x34")]
	public Color textColor;

	[Token(Token = "0x40001B9")]
	[FieldOffset(Offset = "0x44")]
	public Color backgroundColor;

	[Token(Token = "0x40001BA")]
	[FieldOffset(Offset = "0x54")]
	public Color highlightColor;

	[Token(Token = "0x40001BB")]
	[FieldOffset(Offset = "0x64")]
	public bool isAnimated;

	[Token(Token = "0x40001BC")]
	[FieldOffset(Offset = "0x65")]
	public bool isLocalized;

	[Token(Token = "0x40001BD")]
	[FieldOffset(Offset = "0x68")]
	public GameObject eventReceiver;

	[Token(Token = "0x40001BE")]
	[FieldOffset(Offset = "0x6C")]
	public string functionName;

	[Token(Token = "0x40001BF")]
	[FieldOffset(Offset = "0x70")]
	public OnSelectionChange onSelectionChange;

	[Token(Token = "0x40001C0")]
	[FieldOffset(Offset = "0x74")]
	[HideInInspector]
	[SerializeField]
	private string mSelectedItem;

	[Token(Token = "0x40001C1")]
	[FieldOffset(Offset = "0x78")]
	private UIPanel mPanel;

	[Token(Token = "0x40001C2")]
	[FieldOffset(Offset = "0x7C")]
	private GameObject mChild;

	[Token(Token = "0x40001C3")]
	[FieldOffset(Offset = "0x80")]
	private UISprite mBackground;

	[Token(Token = "0x40001C4")]
	[FieldOffset(Offset = "0x84")]
	private UISprite mHighlight;

	[Token(Token = "0x40001C5")]
	[FieldOffset(Offset = "0x88")]
	private UILabel mHighlightedLabel;

	[Token(Token = "0x40001C6")]
	[FieldOffset(Offset = "0x8C")]
	private List<UILabel> mLabelList;

	[Token(Token = "0x40001C7")]
	[FieldOffset(Offset = "0x90")]
	private float mBgBorder;

	[Token(Token = "0x1700001D")]
	public bool isOpen
	{
		[Token(Token = "0x6000170")]
		[Address(RVA = "0x41D11C", Offset = "0x41D11C", VA = "0x41D11C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700001E")]
	public string selection
	{
		[Token(Token = "0x6000171")]
		[Address(RVA = "0x41D1AC", Offset = "0x41D1AC", VA = "0x41D1AC")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000172")]
		[Address(RVA = "0x41D1B4", Offset = "0x41D1B4", VA = "0x41D1B4")]
		set
		{
		}
	}

	[Token(Token = "0x1700001F")]
	private bool handleEvents
	{
		[Token(Token = "0x6000173")]
		[Address(RVA = "0x41D7F8", Offset = "0x41D7F8", VA = "0x41D7F8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000174")]
		[Address(RVA = "0x41D8CC", Offset = "0x41D8CC", VA = "0x41D8CC")]
		set
		{
		}
	}

	[Token(Token = "0x600016F")]
	[Address(RVA = "0x41CF28", Offset = "0x41CF28", VA = "0x41CF28")]
	public UIPopupList()
	{
	}

	[Token(Token = "0x6000175")]
	[Address(RVA = "0x41D99C", Offset = "0x41D99C", VA = "0x41D99C")]
	private void Start()
	{
	}

	[Token(Token = "0x6000176")]
	[Address(RVA = "0x41DAF8", Offset = "0x41DAF8", VA = "0x41DAF8")]
	private void OnLocalize(Localization loc)
	{
	}

	[Token(Token = "0x6000177")]
	[Address(RVA = "0x41DBE4", Offset = "0x41DBE4", VA = "0x41DBE4")]
	private void Highlight(UILabel lbl, bool instant)
	{
	}

	[Token(Token = "0x6000178")]
	[Address(RVA = "0x41DF24", Offset = "0x41DF24", VA = "0x41DF24")]
	private void OnItemHover(GameObject go, bool isOver)
	{
	}

	[Token(Token = "0x6000179")]
	[Address(RVA = "0x41DFB4", Offset = "0x41DFB4", VA = "0x41DFB4")]
	private void Select(UILabel lbl, bool instant)
	{
	}

	[Token(Token = "0x600017A")]
	[Address(RVA = "0x41E190", Offset = "0x41E190", VA = "0x41E190")]
	private void OnItemPress(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0x600017B")]
	[Address(RVA = "0x41E220", Offset = "0x41E220", VA = "0x41E220")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0x600017C")]
	[Address(RVA = "0x41E3F8", Offset = "0x41E3F8", VA = "0x41E3F8")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0x600017D")]
	[Address(RVA = "0x41E6FC", Offset = "0x41E6FC", VA = "0x41E6FC")]
	private void AnimateColor(UIWidget widget)
	{
	}

	[Token(Token = "0x600017E")]
	[Address(RVA = "0x41E7E4", Offset = "0x41E7E4", VA = "0x41E7E4")]
	private void AnimatePosition(UIWidget widget, bool placeAbove, float bottom)
	{
	}

	[Token(Token = "0x600017F")]
	[Address(RVA = "0x41E924", Offset = "0x41E924", VA = "0x41E924")]
	private void AnimateScale(UIWidget widget, bool placeAbove, float bottom)
	{
	}

	[Token(Token = "0x6000180")]
	[Address(RVA = "0x41EB44", Offset = "0x41EB44", VA = "0x41EB44")]
	private void Animate(UIWidget widget, bool placeAbove, float bottom)
	{
	}

	[Token(Token = "0x6000181")]
	[Address(RVA = "0x41EB78", Offset = "0x41EB78", VA = "0x41EB78")]
	private void OnClick()
	{
	}
}
