using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200012C")]
public class UIManager : MonoBehaviour, UIContainer
{
	[Token(Token = "0x40006FE")]
	[FieldOffset(Offset = "0xC")]
	public int LAYER;

	[Token(Token = "0x40006FF")]
	[FieldOffset(Offset = "0x10")]
	public int DEPTH;

	[Token(Token = "0x4000700")]
	[FieldOffset(Offset = "0x14")]
	public bool CLEAR;

	[Token(Token = "0x4000701")]
	[FieldOffset(Offset = "0x18")]
	private UIMesh m_UIMesh;

	[Token(Token = "0x4000702")]
	[FieldOffset(Offset = "0x1C")]
	private SpriteCamera m_SpriteCamera;

	[Token(Token = "0x4000703")]
	[FieldOffset(Offset = "0x20")]
	private UIHandler m_UIHandler;

	[Token(Token = "0x4000704")]
	[FieldOffset(Offset = "0x24")]
	private ArrayList m_Controls;

	[Token(Token = "0x4000705")]
	[FieldOffset(Offset = "0x28")]
	private bool m_Enable;

	[Token(Token = "0x600084C")]
	[Address(RVA = "0x410FB8", Offset = "0x410FB8", VA = "0x410FB8")]
	public UIManager()
	{
	}

	[Token(Token = "0x600084D")]
	[Address(RVA = "0x41104C", Offset = "0x41104C", VA = "0x41104C")]
	public void SetUIHandler(UIHandler ui_handler)
	{
	}

	[Token(Token = "0x600084E")]
	[Address(RVA = "0x411054", Offset = "0x411054", VA = "0x411054", Slot = "6")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x600084F")]
	[Address(RVA = "0x4110AC", Offset = "0x4110AC", VA = "0x4110AC")]
	public void Remove(UIControl control)
	{
	}

	[Token(Token = "0x6000850")]
	[Address(RVA = "0x4110E4", Offset = "0x4110E4", VA = "0x4110E4")]
	public void RemoveAll()
	{
	}

	[Token(Token = "0x6000851")]
	[Address(RVA = "0x411114", Offset = "0x411114", VA = "0x411114")]
	public void Destory()
	{
	}

	[Token(Token = "0x6000852")]
	[Address(RVA = "0x4111A4", Offset = "0x4111A4", VA = "0x4111A4")]
	public ArrayList GetControls()
	{
		return null;
	}

	[Token(Token = "0x6000853")]
	[Address(RVA = "0x4111AC", Offset = "0x4111AC", VA = "0x4111AC")]
	public void SetEnable(bool enable)
	{
	}

	[Token(Token = "0x6000854")]
	[Address(RVA = "0x4111B4", Offset = "0x4111B4", VA = "0x4111B4")]
	public bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6000855")]
	[Address(RVA = "0x4113A0", Offset = "0x4113A0", VA = "0x4113A0")]
	public void Awake()
	{
	}

	[Token(Token = "0x6000856")]
	[Address(RVA = "0x4113A4", Offset = "0x4113A4", VA = "0x4113A4")]
	public void SetParameter(int layer, int depth, bool clear)
	{
	}

	[Token(Token = "0x6000857")]
	[Address(RVA = "0x4113B4", Offset = "0x4113B4", VA = "0x4113B4")]
	public void Start()
	{
	}

	[Token(Token = "0x6000858")]
	[Address(RVA = "0x411A38", Offset = "0x411A38", VA = "0x411A38")]
	public void LateUpdate()
	{
	}

	[Token(Token = "0x6000859")]
	[Address(RVA = "0x413A6C", Offset = "0x413A6C", VA = "0x413A6C", Slot = "4")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x600085A")]
	[Address(RVA = "0x413AEC", Offset = "0x413AEC", VA = "0x413AEC", Slot = "5")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x600085B")]
	[Address(RVA = "0x4113D8", Offset = "0x4113D8", VA = "0x4113D8")]
	private void Initialize()
	{
	}

	[Token(Token = "0x600085C")]
	[Address(RVA = "0x411554", Offset = "0x411554", VA = "0x411554")]
	private void InitializeSpriteMesh()
	{
	}

	[Token(Token = "0x600085D")]
	[Address(RVA = "0x411750", Offset = "0x411750", VA = "0x411750")]
	private void InitializeSpriteCamera()
	{
	}
}
