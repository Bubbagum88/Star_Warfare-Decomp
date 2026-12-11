using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200001C")]
[Attribute(Name = "RequireComponent", RVA = "0x3C4518", Offset = "0x3C4518")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4518", Offset = "0x3C4518")]
public class ChatInput : MonoBehaviour
{
	[Token(Token = "0x4000092")]
	[FieldOffset(Offset = "0xC")]
	public UITextList textList;

	[Token(Token = "0x4000093")]
	[FieldOffset(Offset = "0x10")]
	public bool fillWithDummyData;

	[Token(Token = "0x4000094")]
	[FieldOffset(Offset = "0x14")]
	private UIInput mInput;

	[Token(Token = "0x4000095")]
	[FieldOffset(Offset = "0x18")]
	private bool mIgnoreNextEnter;

	[Token(Token = "0x600007D")]
	[Address(RVA = "0x256538", Offset = "0x256538", VA = "0x256538")]
	public ChatInput()
	{
	}

	[Token(Token = "0x600007E")]
	[Address(RVA = "0x256540", Offset = "0x256540", VA = "0x256540")]
	private void Start()
	{
	}

	[Token(Token = "0x600007F")]
	[Address(RVA = "0x25687C", Offset = "0x25687C", VA = "0x25687C")]
	private void Update()
	{
	}

	[Token(Token = "0x6000080")]
	[Address(RVA = "0x256964", Offset = "0x256964", VA = "0x256964")]
	private void OnSubmit()
	{
	}
}
