using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIManager : MonoBehaviour, UIContainer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int LAYER;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int DEPTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public bool CLEAR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIMesh m_UIMesh;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private SpriteCamera m_SpriteCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIHandler m_UIHandler;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private ArrayList m_Controls;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private bool m_Enable;

	[Token(Token = "0x7EA")]
	[Address(RVA = "0xFCD6C", Offset = "0xFCD6C", VA = "0x100D6C")]
	public UIManager()
	{
	}

	[Token(Token = "0x7EB")]
	[Address(RVA = "0xFCDD0", Offset = "0xFCDD0", VA = "0x100DD0")]
	public void SetUIHandler(UIHandler ui_handler)
	{
	}

	[Token(Token = "0x7EC")]
	[Address(RVA = "0xFCDD4", Offset = "0xFCDD4", VA = "0x100DD4", Slot = "6")]
	public void Add(UIControl control)
	{
	}

	[Token(Token = "0x7ED")]
	[Address(RVA = "0xFCE04", Offset = "0xFCE04", VA = "0x100E04")]
	public void Remove(UIControl control)
	{
	}

	[Token(Token = "0x7EE")]
	[Address(RVA = "0xFCE2C", Offset = "0xFCE2C", VA = "0x100E2C")]
	public void RemoveAll()
	{
	}

	[Token(Token = "0x7EF")]
	[Address(RVA = "0xFCE50", Offset = "0xFCE50", VA = "0x100E50")]
	public void Destory()
	{
	}

	[Token(Token = "0x7F0")]
	[Address(RVA = "0xFCEA0", Offset = "0xFCEA0", VA = "0x100EA0")]
	public ArrayList GetControls()
	{
		return null;
	}

	[Token(Token = "0x7F1")]
	[Address(RVA = "0xFCEA4", Offset = "0xFCEA4", VA = "0x100EA4")]
	public void SetEnable(bool enable)
	{
	}

	[Token(Token = "0x7F2")]
	[Address(RVA = "0xFCEAC", Offset = "0xFCEAC", VA = "0x100EAC")]
	public bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x7F3")]
	[Address(RVA = "0xFCF98", Offset = "0xFCF98", VA = "0x100F98")]
	public void Awake()
	{
	}

	[Token(Token = "0x7F4")]
	[Address(RVA = "0xFCF9C", Offset = "0xFCF9C", VA = "0x100F9C")]
	public void SetParameter(int layer, int depth, bool clear)
	{
	}

	[Token(Token = "0x7F5")]
	[Address(RVA = "0xFCFBC", Offset = "0xFCFBC", VA = "0x100FBC")]
	public void Start()
	{
	}

	[Token(Token = "0x7F6")]
	[Address(RVA = "0xFD368", Offset = "0xFD368", VA = "0x101368")]
	public void LateUpdate()
	{
	}

	[Token(Token = "0x7F7")]
	[Address(RVA = "0xFE20C", Offset = "0xFE20C", VA = "0x10220C", Slot = "4")]
	public void DrawSprite(UISpriteX sprite)
	{
	}

	[Token(Token = "0x7F8")]
	[Address(RVA = "0xFE24C", Offset = "0xFE24C", VA = "0x10224C", Slot = "5")]
	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x7F9")]
	[Address(RVA = "0xFCFD8", Offset = "0xFCFD8", VA = "0x100FD8")]
	private void Initialize()
	{
	}

	[Token(Token = "0x7FA")]
	[Address(RVA = "0xFD064", Offset = "0xFD064", VA = "0x101064")]
	private void InitializeSpriteMesh()
	{
	}

	[Token(Token = "0x7FB")]
	[Address(RVA = "0xFD1A4", Offset = "0xFD1A4", VA = "0x1011A4")]
	private void InitializeSpriteCamera()
	{
	}
}
