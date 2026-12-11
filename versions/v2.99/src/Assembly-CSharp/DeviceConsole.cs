using System.Collections.Generic;
using System.Runtime.InteropServices;
using Il2CppDummyDll;
using UnityEngine;
using UnityEngine.UI;

[Token(Token = "0x2000007")]
public class DeviceConsole : MonoBehaviour
{
	[Token(Token = "0x400000F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC")]
	[SerializeField]
	private GameObject uiContainer;

	[Token(Token = "0x4000010")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	[SerializeField]
	private GameObject logContainer;

	[Token(Token = "0x4000011")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x14")]
	[SerializeField]
	private InputField commandInputField;

	[Token(Token = "0x4000012")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	[SerializeField]
	private bool autoFocusInputField;

	[Token(Token = "0x4000013")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x1C")]
	[SerializeField]
	private Color headerColour;

	[Token(Token = "0x4000014")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x2C")]
	[SerializeField]
	private string headerText;

	[Token(Token = "0x4000015")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x30")]
	[SerializeField]
	private DeviceLogUI logPrefab;

	[Token(Token = "0x4000016")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x34")]
	[SerializeField]
	private DeviceLogUI warningLogPrefab;

	[Token(Token = "0x4000017")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x38")]
	[SerializeField]
	private DeviceLogUI errorLogPrefab;

	[Token(Token = "0x4000018")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x3C")]
	[SerializeField]
	private DeviceLogUI assertLogPrefab;

	[Token(Token = "0x4000019")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x40")]
	[SerializeField]
	private DeviceLogUI exceptionLogPrefab;

	[Token(Token = "0x400001A")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x44")]
	[SerializeField]
	private DeviceLogUI exceptionStackTracePrefab;

	[Token(Token = "0x400001B")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x0")]
	private static int MaxCharCount;

	[Token(Token = "0x400001C")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x48")]
	private List<DeviceLogUI> logs;

	[Token(Token = "0x400001D")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x4C")]
	private int curCharCount;

	[Token(Token = "0x400001E")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x50")]
	private int commandHistoryIndex;

	[Token(Token = "0x400001F")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x54")]
	private bool oneDown;

	[Token(Token = "0x4000020")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x55")]
	private bool twoDown;

	[Token(Token = "0x4000021")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x4")]
	[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4244", Offset = "0x3C4244")]
	private static DebugCommands.DebugCommand _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x4000022")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x8")]
	[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4254", Offset = "0x3C4254")]
	private static DebugCommands.DebugCommand _003C_003Ef__mg_0024cache1;

	[Token(Token = "0x4000023")]
	[Il2CppDummyDll.FieldOffset(Offset = "0xC")]
	[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4264", Offset = "0x3C4264")]
	private static DebugCommands.DebugCommand _003C_003Ef__mg_0024cache2;

	[Token(Token = "0x4000024")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x10")]
	[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4274", Offset = "0x3C4274")]
	private static DebugCommands.DebugCommand _003C_003Ef__mg_0024cache3;

	[Token(Token = "0x4000025")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x14")]
	[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4284", Offset = "0x3C4284")]
	private static DebugCommands.DebugCommand _003C_003Ef__mg_0024cache4;

	[Token(Token = "0x4000026")]
	[Il2CppDummyDll.FieldOffset(Offset = "0x18")]
	[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4294", Offset = "0x3C4294")]
	private static DebugCommands.DebugCommand _003C_003Ef__mg_0024cache5;

	[Token(Token = "0x6000019")]
	[Address(RVA = "0x35503C", Offset = "0x35503C", VA = "0x35503C")]
	public DeviceConsole()
	{
	}

	[Token(Token = "0x600001A")]
	[Address(RVA = "0x35504C", Offset = "0x35504C", VA = "0x35504C")]
	private void Awake()
	{
	}

	[Token(Token = "0x600001B")]
	[Address(RVA = "0x355FAC", Offset = "0x355FAC", VA = "0x355FAC")]
	private void Update()
	{
	}

	[Token(Token = "0x600001C")]
	[Address(RVA = "0x35691C", Offset = "0x35691C", VA = "0x35691C")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x600001D")]
	[Address(RVA = "0x3567E8", Offset = "0x3567E8", VA = "0x3567E8")]
	public void SetVisible(bool visible)
	{
	}

	[Token(Token = "0x600001E")]
	[Address(RVA = "0x356CA4", Offset = "0x356CA4", VA = "0x356CA4")]
	public void OnEndEdit()
	{
	}

	[Token(Token = "0x600001F")]
	[Address(RVA = "0x3570E4", Offset = "0x3570E4", VA = "0x3570E4")]
	private void PrintToConsole(string text, [Optional] DeviceLogUI prefab)
	{
	}

	[Token(Token = "0x6000020")]
	[Address(RVA = "0x3575C0", Offset = "0x3575C0", VA = "0x3575C0")]
	private void PrintToConsole(DebugLogs.Log log, string prefix = "")
	{
	}

	[Token(Token = "0x6000021")]
	[Address(RVA = "0x355D98", Offset = "0x355D98", VA = "0x355D98")]
	private void PrintHeader()
	{
	}

	[Token(Token = "0x6000022")]
	[Address(RVA = "0x355E78", Offset = "0x355E78", VA = "0x355E78")]
	private void PrintLogs()
	{
	}

	[Token(Token = "0x6000023")]
	[Address(RVA = "0x357844", Offset = "0x357844", VA = "0x357844")]
	private void DestroyLogs()
	{
	}

	[Token(Token = "0x6000024")]
	[Address(RVA = "0x3571F0", Offset = "0x3571F0", VA = "0x3571F0")]
	private void AddLogToContainer(DeviceLogUI prefab, string text)
	{
	}

	[Token(Token = "0x6000025")]
	[Address(RVA = "0x357994", Offset = "0x357994", VA = "0x357994")]
	private void OnLogAdded(DebugLogs.Log log)
	{
	}

	[Token(Token = "0x6000026")]
	[Address(RVA = "0x357A34", Offset = "0x357A34", VA = "0x357A34")]
	private void OnLogsCleared()
	{
	}

	[Token(Token = "0x6000027")]
	[Address(RVA = "0x356BBC", Offset = "0x356BBC", VA = "0x356BBC")]
	private void InputFieldObtainFocus()
	{
	}

	[Token(Token = "0x6000028")]
	[Address(RVA = "0x35775C", Offset = "0x35775C", VA = "0x35775C")]
	private string ColourToHex(Color32 color)
	{
		return null;
	}

	[Token(Token = "0x6000029")]
	[Address(RVA = "0x357A50", Offset = "0x357A50", VA = "0x357A50")]
	private void PLogs(string[] args)
	{
	}

	[Token(Token = "0x600002A")]
	[Address(RVA = "0x357D80", Offset = "0x357D80", VA = "0x357D80")]
	private void SetAF(string[] args)
	{
	}

	[Token(Token = "0x600002B")]
	[Address(RVA = "0x358050", Offset = "0x358050", VA = "0x358050")]
	private static void PrintHelp(string[] args)
	{
	}

	[Token(Token = "0x600002C")]
	[Address(RVA = "0x35836C", Offset = "0x35836C", VA = "0x35836C")]
	private static void Clear(string[] args)
	{
	}

	[Token(Token = "0x600002D")]
	[Address(RVA = "0x358394", Offset = "0x358394", VA = "0x358394")]
	private static void PrintHistory(string[] args)
	{
	}

	[Token(Token = "0x600002E")]
	[Address(RVA = "0x358504", Offset = "0x358504", VA = "0x358504")]
	private static void PrintLogCount(string[] args)
	{
	}

	[Token(Token = "0x600002F")]
	[Address(RVA = "0x35863C", Offset = "0x35863C", VA = "0x35863C")]
	private static void LoadScene(string[] args)
	{
	}

	[Token(Token = "0x6000030")]
	[Address(RVA = "0x3586FC", Offset = "0x3586FC", VA = "0x3586FC")]
	private static void CloseApp(string[] args)
	{
	}
}
