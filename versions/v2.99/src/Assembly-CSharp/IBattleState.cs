using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000205")]
public interface IBattleState
{
	[Token(Token = "0x6000DF0")]
	void Init();

	[Token(Token = "0x6000DF1")]
	void Save(BinaryWriter bw);

	[Token(Token = "0x6000DF2")]
	void Load(BinaryReader br);

	[Token(Token = "0x6000DF3")]
	void WriteToBuffer(BytesBuffer buffer);

	[Token(Token = "0x6000DF4")]
	void ReadFromBuffer(BytesBuffer buffer);

	[Token(Token = "0x6000DF5")]
	void SetState(IBattleState state);
}
