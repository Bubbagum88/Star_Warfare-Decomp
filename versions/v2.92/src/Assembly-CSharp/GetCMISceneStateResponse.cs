using System.Collections.Generic;

internal class GetCMISceneStateResponse : Response
{
	protected int m_blueScore;

	protected int m_redScore;

	protected int m_hpSmall;

	protected int m_hpMiddle;

	protected int m_hpLarge;

	protected int m_hpRandom;

	protected short m_scoreSmall;

	protected short m_scoreMiddle;

	protected short m_scoreLarge;

	protected short m_scoreRandomPositive;

	protected short m_scoreRandomNegative;

	protected List<CMIGift> m_gifts;

	protected byte m_specialGiftType;

	protected short m_specialGiftId;

	protected short m_specialGiftActive;

	protected byte m_specialGiftPointId;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}
}
