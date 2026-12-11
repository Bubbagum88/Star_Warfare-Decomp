using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000303")]
public class SendVerifyDataRequest : Request
{
	[Token(Token = "0x400116B")]
	[FieldOffset(Offset = "0x8")]
	private List<VerifyData> mDataList;

	[Token(Token = "0x6001363")]
	[Address(RVA = "0x1CEC9C", Offset = "0x1CEC9C", VA = "0x1CEC9C")]
	public SendVerifyDataRequest(List<VerifyData> dataList)
	{
	}

	[Token(Token = "0x6001364")]
	[Address(RVA = "0x1CECBC", Offset = "0x1CECBC", VA = "0x1CECBC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
