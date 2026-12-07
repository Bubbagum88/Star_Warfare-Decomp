using System.IO;

public class FFAState : IBattleState
{
	public int maxKills;

	public int maxTotalKills;

	public int wins;

	public int loses;

	public int score;

	public void Init()
	{
	}

	public void Save(BinaryWriter bw)
	{
	}

	public void Load(BinaryReader br)
	{
	}

	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	public void SetState(IBattleState state)
	{
	}

	public void SetMaxKills(int kills)
	{
	}

	public void AddTotalKills(int kills)
	{
	}

	public void AtomicWins()
	{
	}

	public void AtomicLoses()
	{
	}

	public void AddTotalScore(int score)
	{
	}
}
