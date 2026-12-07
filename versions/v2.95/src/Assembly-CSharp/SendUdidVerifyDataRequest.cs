using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SendUdidVerifyDataRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private List<VerifyData> mDataList;

	[Token(Token = "0x1366")]
	[Address(RVA = "0x1AE730", Offset = "0x1AE730", VA = "0x1B2730")]
	public SendUdidVerifyDataRequest(List<VerifyData> dataList)
	{
	}

	[Token(Token = "0x1367")]
	[Address(RVA = "0x1AE744", Offset = "0x1AE744", VA = "0x1B2744", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
