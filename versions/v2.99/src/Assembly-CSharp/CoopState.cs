using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000203")]
public class CoopState : IBattleState
{
	[Token(Token = "0x4000AEF")]
	[FieldOffset(Offset = "0x8")]
	public int maxTotalKills;

	[Token(Token = "0x4000AF0")]
	[FieldOffset(Offset = "0xC")]
	public int maxKills;

	[Token(Token = "0x6000DDB")]
	[Address(RVA = "0x250878", Offset = "0x250878", VA = "0x250878")]
	public CoopState()
	{
	}

	[Token(Token = "0x6000DDC")]
	[Address(RVA = "0x269830", Offset = "0x269830", VA = "0x269830", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6000DDD")]
	[Address(RVA = "0x269840", Offset = "0x269840", VA = "0x269840", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000DDE")]
	[Address(RVA = "0x2698A4", Offset = "0x2698A4", VA = "0x2698A4", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000DDF")]
	[Address(RVA = "0x269900", Offset = "0x269900", VA = "0x269900", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0x6000DE0")]
	[Address(RVA = "0x2699F0", Offset = "0x2699F0", VA = "0x2699F0", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DE1")]
	[Address(RVA = "0x269A48", Offset = "0x269A48", VA = "0x269A48", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DE2")]
	[Address(RVA = "0x269A94", Offset = "0x269A94", VA = "0x269A94")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0x6000DE3")]
	[Address(RVA = "0x269B3C", Offset = "0x269B3C", VA = "0x269B3C")]
	public void AddTotalKills(int kills)
	{
	}
}
