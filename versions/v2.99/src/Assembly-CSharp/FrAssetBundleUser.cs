using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000EA")]
public class FrAssetBundleUser : MonoBehaviour
{
	[Token(Token = "0x40005C2")]
	[FieldOffset(Offset = "0x0")]
	private static FrAssetBundleUser mInstance;

	[Token(Token = "0x6000648")]
	[Address(RVA = "0x2451BC", Offset = "0x2451BC", VA = "0x2451BC")]
	public FrAssetBundleUser()
	{
	}

	[Token(Token = "0x6000649")]
	[Address(RVA = "0x2451C4", Offset = "0x2451C4", VA = "0x2451C4")]
	private void Start()
	{
	}

	[Token(Token = "0x600064A")]
	[Address(RVA = "0x245254", Offset = "0x245254", VA = "0x245254")]
	private void Destroy()
	{
	}

	[Token(Token = "0x600064B")]
	[Address(RVA = "0x2452E4", Offset = "0x2452E4", VA = "0x2452E4")]
	public static FrAssetBundleUser GetInstance()
	{
		return null;
	}

	[Token(Token = "0x600064C")]
	[Address(RVA = "0x245370", Offset = "0x245370", VA = "0x245370")]
	public void Create(FrGameObject frObject, string path, bool immediately)
	{
	}
}
