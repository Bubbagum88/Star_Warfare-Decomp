using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FrAssetBundleUser : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static FrAssetBundleUser mInstance;

	[Token(Token = "0x5AD")]
	[Address(RVA = "0x7D88C", Offset = "0x7D88C", VA = "0x8188C")]
	public FrAssetBundleUser()
	{
	}

	[Token(Token = "0x5AF")]
	[Address(RVA = "0x7D898", Offset = "0x7D898", VA = "0x81898")]
	private void Start()
	{
	}

	[Token(Token = "0x5B0")]
	[Address(RVA = "0x7D900", Offset = "0x7D900", VA = "0x81900")]
	private void Destroy()
	{
	}

	[Token(Token = "0x5B1")]
	[Address(RVA = "0x7D968", Offset = "0x7D968", VA = "0x81968")]
	public static FrAssetBundleUser GetInstance()
	{
		return null;
	}

	[Token(Token = "0x5B2")]
	[Address(RVA = "0x7D9CC", Offset = "0x7D9CC", VA = "0x819CC")]
	public void Create(FrGameObject frObject, string path, bool immediately)
	{
	}
}
