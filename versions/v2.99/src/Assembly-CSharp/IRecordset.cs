using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200022C")]
public interface IRecordset
{
	[Token(Token = "0x6000EEA")]
	void SaveData(BinaryWriter bw);

	[Token(Token = "0x6000EEB")]
	void LoadData(BinaryReader br);
}
