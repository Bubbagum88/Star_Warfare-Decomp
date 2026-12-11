using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000302")]
public class SendUdidVerifyDataRequest : Request
{
	[Token(Token = "0x400116A")]
	[FieldOffset(Offset = "0x8")]
	private List<VerifyData> mDataList;

	[Token(Token = "0x6001361")]
	[Address(RVA = "0x1CE7E4", Offset = "0x1CE7E4", VA = "0x1CE7E4")]
	public SendUdidVerifyDataRequest(List<VerifyData> dataList)
	{
	}

	[Token(Token = "0x6001362")]
	[Address(RVA = "0x1CE804", Offset = "0x1CE804", VA = "0x1CE804", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
