using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.UI;

[Token(Token = "0x2000008")]
public class DeviceLogUI : MonoBehaviour
{
	[Token(Token = "0x4000027")]
	[FieldOffset(Offset = "0xC")]
	public Text textUI;

	[Token(Token = "0x6000032")]
	[Address(RVA = "0x358770", Offset = "0x358770", VA = "0x358770")]
	public DeviceLogUI()
	{
	}
}
