using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public interface IModule
{
	[Token(Token = "0x82D")]
	void Load(BinaryReader br);

	[Token(Token = "0x82E")]
	void Free();
}
