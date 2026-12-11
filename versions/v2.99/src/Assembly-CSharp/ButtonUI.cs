using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003CA")]
public class ButtonUI : ComponentUI
{
	[Token(Token = "0x40018B7")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private TouchEventID eventID;

	[Token(Token = "0x6001885")]
	[Address(RVA = "0x252D98", Offset = "0x252D98", VA = "0x252D98")]
	public ButtonUI()
	{
	}

	[Token(Token = "0x6001886")]
	[Address(RVA = "0x252DA8", Offset = "0x252DA8", VA = "0x252DA8")]
	private void Start()
	{
	}

	[Token(Token = "0x6001887")]
	[Address(RVA = "0x253178", Offset = "0x253178", VA = "0x253178", Slot = "4")]
	protected override void OnClickThumb(GameObject go)
	{
	}
}
