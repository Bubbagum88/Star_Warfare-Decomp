using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIHelper : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string m_ui_cfgxml;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public string m_ui_material_path;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public string m_font_path;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public UIManager m_UIManagerRef;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Hashtable m_control_table;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Hashtable m_animations;

	[Token(Token = "0x62D")]
	[Address(RVA = "0xE5C04", Offset = "0xE5C04", VA = "0xE9C04")]
	public UIHelper()
	{
	}

	[Token(Token = "0x62E")]
	[Address(RVA = "0xE5C0C", Offset = "0xE5C0C", VA = "0xE9C0C")]
	public void Start()
	{
	}

	[Token(Token = "0x62F")]
	[Address(RVA = "0xEAB40", Offset = "0xEAB40", VA = "0xEEB40")]
	public void Update()
	{
	}

	[Token(Token = "0x630")]
	[Address(RVA = "0xEBAA0", Offset = "0xEBAA0", VA = "0xEFAA0")]
	public void StartAnimation(int index)
	{
	}

	[Token(Token = "0x631")]
	[Address(RVA = "0xEA738", Offset = "0xEA738", VA = "0xEE738")]
	public Material LoadUIMaterial(string name)
	{
		return null;
	}
}
