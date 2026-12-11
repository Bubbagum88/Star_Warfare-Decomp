using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000143")]
public class UIHelper : MonoBehaviour
{
	[Token(Token = "0x4000757")]
	[FieldOffset(Offset = "0xC")]
	public string m_ui_cfgxml;

	[Token(Token = "0x4000758")]
	[FieldOffset(Offset = "0x10")]
	public string m_ui_material_path;

	[Token(Token = "0x4000759")]
	[FieldOffset(Offset = "0x14")]
	public string m_font_path;

	[Token(Token = "0x400075A")]
	[FieldOffset(Offset = "0x18")]
	public UIManager m_UIManagerRef;

	[Token(Token = "0x400075B")]
	[FieldOffset(Offset = "0x1C")]
	public Hashtable m_control_table;

	[Token(Token = "0x400075C")]
	[FieldOffset(Offset = "0x20")]
	public Hashtable m_animations;

	[Token(Token = "0x60008ED")]
	[Address(RVA = "0x4C43F8", Offset = "0x4C43F8", VA = "0x4C43F8")]
	public UIHelper()
	{
	}

	[Token(Token = "0x60008EE")]
	[Address(RVA = "0x4C4400", Offset = "0x4C4400", VA = "0x4C4400")]
	public void Start()
	{
	}

	[Token(Token = "0x60008EF")]
	[Address(RVA = "0x4C8E34", Offset = "0x4C8E34", VA = "0x4C8E34")]
	public void Update()
	{
	}

	[Token(Token = "0x60008F0")]
	[Address(RVA = "0x4CA13C", Offset = "0x4CA13C", VA = "0x4CA13C")]
	public void StartAnimation(int index)
	{
	}

	[Token(Token = "0x60008F1")]
	[Address(RVA = "0x4C8CEC", Offset = "0x4C8CEC", VA = "0x4C8CEC")]
	public Material LoadUIMaterial(string name)
	{
		return null;
	}
}
