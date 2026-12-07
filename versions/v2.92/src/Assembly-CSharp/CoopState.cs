using System.IO;

public class CoopState : IBattleState
{
	public int maxTotalKills;

	public int maxKills;

	public void Init()
	{
	}

	public void Save(BinaryWriter bw)
	{
	}

	public void Load(BinaryReader br)
	{
	}

	public void SetState(IBattleState state)
	{
	}

	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	public void SetMaxKills(int kills)
	{
	}

	public void AddTotalKills(int kills)
	{
	}
}
