using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public interface IRecordset
{
	[Token(Token = "0xE9D")]
	void SaveData(BinaryWriter bw);

	[Token(Token = "0xE9E")]
	void LoadData(BinaryReader br);
}
