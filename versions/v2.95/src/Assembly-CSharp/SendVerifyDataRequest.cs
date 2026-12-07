using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SendVerifyDataRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private List<VerifyData> mDataList;

	[Token(Token = "0x136A")]
	[Address(RVA = "0x1AECD8", Offset = "0x1AECD8", VA = "0x1B2CD8")]
	public SendVerifyDataRequest(List<VerifyData> dataList)
	{
	}

	[Token(Token = "0x136B")]
	[Address(RVA = "0x1AECEC", Offset = "0x1AECEC", VA = "0x1B2CEC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
