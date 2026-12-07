using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public interface IBattleState
{
	[Token(Token = "0xD75")]
	void Init();

	[Token(Token = "0xD76")]
	void Save(BinaryWriter bw);

	[Token(Token = "0xD77")]
	void Load(BinaryReader br);

	[Token(Token = "0xD78")]
	void WriteToBuffer(BytesBuffer buffer);

	[Token(Token = "0xD79")]
	void ReadFromBuffer(BytesBuffer buffer);

	[Token(Token = "0xD7A")]
	void SetState(IBattleState state);
}
