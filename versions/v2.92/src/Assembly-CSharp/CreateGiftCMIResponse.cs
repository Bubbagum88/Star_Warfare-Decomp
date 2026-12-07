using System.Collections.Generic;

internal class CreateGiftCMIResponse : Response
{
	protected List<CMIGift> m_gifts;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
