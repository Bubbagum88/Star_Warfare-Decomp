using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIPopupList : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Position
	{
		[Token(Token = "0x0")]
		Auto,
		[Token(Token = "0x0")]
		Above,
		[Token(Token = "0x0")]
		Below
	}

	[Token(Token = "0x0")]
	public delegate void OnSelectionChange(string item);

	[Token(Token = "0x0")]
	private const float animSpeed = 0.15f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static UIPopupList current;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public UIAtlas atlas;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public UIFont font;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public UILabel textLabel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string backgroundSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public string highlightSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Position position;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public List<string> items;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Vector2 padding;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float textScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Color textColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public Color backgroundColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public Color highlightColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public bool isAnimated;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x69")]
	public bool isLocalized;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public string functionName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public OnSelectionChange onSelectionChange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private string mSelectedItem;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIPanel mPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private GameObject mChild;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private UISprite mBackground;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UISprite mHighlight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private UILabel mHighlightedLabel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private List<UILabel> mLabelList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private float mBgBorder;

	[Token(Token = "0x0")]
	public bool isOpen
	{
		[Token(Token = "0xBD")]
		[Address(RVA = "0x33818", Offset = "0x33818", VA = "0x37818")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public string selection
	{
		[Token(Token = "0xBE")]
		[Address(RVA = "0x33828", Offset = "0x33828", VA = "0x37828")]
		get
		{
			return null;
		}
		[Token(Token = "0xBF")]
		[Address(RVA = "0x29464", Offset = "0x29464", VA = "0x2D464")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	private bool handleEvents
	{
		[Token(Token = "0xC0")]
		[Address(RVA = "0x33860", Offset = "0x33860", VA = "0x37860")]
		get
		{
			return default;
		}
		[Token(Token = "0xC1")]
		[Address(RVA = "0x338D4", Offset = "0x338D4", VA = "0x378D4")]
		set
		{
		}
	}

	[Token(Token = "0xBC")]
	[Address(RVA = "0x33668", Offset = "0x33668", VA = "0x37668")]
	public UIPopupList()
	{
	}

	[Token(Token = "0xC2")]
	[Address(RVA = "0x33950", Offset = "0x33950", VA = "0x37950")]
	private void Start()
	{
	}

	[Token(Token = "0xC3")]
	[Address(RVA = "0x33A10", Offset = "0x33A10", VA = "0x37A10")]
	private void OnLocalize(Localization loc)
	{
	}

	[Token(Token = "0xC4")]
	[Address(RVA = "0x33B2C", Offset = "0x33B2C", VA = "0x37B2C")]
	private void Highlight(UILabel lbl, bool instant)
	{
	}

	[Token(Token = "0xC5")]
	[Address(RVA = "0x33D18", Offset = "0x33D18", VA = "0x37D18")]
	private void OnItemHover(GameObject go, bool isOver)
	{
	}

	[Token(Token = "0xC6")]
	[Address(RVA = "0x33D88", Offset = "0x33D88", VA = "0x37D88")]
	private void Select(UILabel lbl, bool instant)
	{
	}

	[Token(Token = "0xC7")]
	[Address(RVA = "0x33EF0", Offset = "0x33EF0", VA = "0x37EF0")]
	private void OnItemPress(GameObject go, bool isPressed)
	{
	}

	[Token(Token = "0xC8")]
	[Address(RVA = "0x33F60", Offset = "0x33F60", VA = "0x37F60")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0xC9")]
	[Address(RVA = "0x3407C", Offset = "0x3407C", VA = "0x3807C")]
	private void OnSelect(bool isSelected)
	{
	}

	[Token(Token = "0xCA")]
	[Address(RVA = "0x34350", Offset = "0x34350", VA = "0x38350")]
	private void AnimateColor(UIWidget widget)
	{
	}

	[Token(Token = "0xCB")]
	[Address(RVA = "0x34448", Offset = "0x34448", VA = "0x38448")]
	private void AnimatePosition(UIWidget widget, bool placeAbove, float bottom)
	{
	}

	[Token(Token = "0xCC")]
	[Address(RVA = "0x34504", Offset = "0x34504", VA = "0x38504")]
	private void AnimateScale(UIWidget widget, bool placeAbove, float bottom)
	{
	}

	[Token(Token = "0xCD")]
	[Address(RVA = "0x34634", Offset = "0x34634", VA = "0x38634")]
	private void Animate(UIWidget widget, bool placeAbove, float bottom)
	{
	}

	[Token(Token = "0xCE")]
	[Address(RVA = "0x34654", Offset = "0x34654", VA = "0x38654")]
	private void OnClick()
	{
	}
}
