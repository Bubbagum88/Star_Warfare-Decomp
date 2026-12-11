using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x20000FB")]
public class Res2DManager
{
	[Token(Token = "0x400061B")]
	[FieldOffset(Offset = "0x0")]
	public static Res2DManager instance;

	[Token(Token = "0x400061C")]
	private const string RES_PNG_FILE_NAME = "res";

	[Token(Token = "0x400061D")]
	private const string RES_DATASETS_FILE_NAME = "resDataSets";

	[Token(Token = "0x400061E")]
	private const string RES_FILES_FILE_NAME = "resFiles";

	[Token(Token = "0x400061F")]
	private const string RES_UI_FILE_NAME = "resUI";

	[Token(Token = "0x4000620")]
	private const byte LOADING_RES_TYPE_UI = 0;

	[Token(Token = "0x4000621")]
	private const byte LOADING_RES_TYPE_DATABASE = 1;

	[Token(Token = "0x4000622")]
	private const byte LOADING_RES_TYPE_FILES = 2;

	[Token(Token = "0x4000623")]
	private const byte LOADING_RES_TYPE_MATERIAL = 3;

	[Token(Token = "0x4000624")]
	private const byte LOADING_RES_TYPE_CLOSE = 4;

	[Token(Token = "0x4000625")]
	public const byte DATA_STRING = 0;

	[Token(Token = "0x4000626")]
	public const byte DATA_INT = 1;

	[Token(Token = "0x4000627")]
	public const byte DATA_SHORT = 2;

	[Token(Token = "0x4000628")]
	public const byte DATA_BYTE = 3;

	[Token(Token = "0x4000629")]
	public const byte DATA_TWO_DIMENSIONAL_STRING = 4;

	[Token(Token = "0x400062A")]
	public const byte DATA_TWO_DIMENSIONAL_INT = 5;

	[Token(Token = "0x400062B")]
	public const byte DATA_TWO_DIMENSIONAL_SHORT = 6;

	[Token(Token = "0x400062C")]
	public const byte DATA_TWO_DIMENSIONAL_BYTE = 7;

	[Token(Token = "0x400062D")]
	[FieldOffset(Offset = "0x8")]
	public int nVersion;

	[Token(Token = "0x400062E")]
	[FieldOffset(Offset = "0xC")]
	private Stream stream;

	[Token(Token = "0x400062F")]
	[FieldOffset(Offset = "0x10")]
	private BinaryReader binReader;

	[Token(Token = "0x4000630")]
	[FieldOffset(Offset = "0x14")]
	private int[][] nResPoses;

	[Token(Token = "0x4000631")]
	[FieldOffset(Offset = "0x18")]
	private string[] strGameDatas;

	[Token(Token = "0x4000632")]
	[FieldOffset(Offset = "0x1C")]
	public UnitUI[] vUI;

	[Token(Token = "0x4000633")]
	[FieldOffset(Offset = "0x20")]
	private byte[] byUICounts;

	[Token(Token = "0x4000634")]
	[FieldOffset(Offset = "0x24")]
	public UnitDataTable[] vDataTable;

	[Token(Token = "0x4000635")]
	[FieldOffset(Offset = "0x28")]
	private byte[] byDTCounts;

	[Token(Token = "0x4000636")]
	[FieldOffset(Offset = "0x2C")]
	public UnitFile[] vFile;

	[Token(Token = "0x4000637")]
	[FieldOffset(Offset = "0x30")]
	private byte[] byFDCounts;

	[Token(Token = "0x4000638")]
	[FieldOffset(Offset = "0x34")]
	public UnitMaterial[] vMaterial;

	[Token(Token = "0x4000639")]
	[FieldOffset(Offset = "0x38")]
	private byte[] byMDCounts;

	[Token(Token = "0x400063A")]
	public const byte LOADMODE_STEPBY = 0;

	[Token(Token = "0x400063B")]
	public const byte LOADMODE_ONEPASS = 1;

	[Token(Token = "0x400063C")]
	[FieldOffset(Offset = "0x3C")]
	public byte byLoadMode;

	[Token(Token = "0x400063D")]
	[FieldOffset(Offset = "0x3D")]
	private byte byLoadphase;

	[Token(Token = "0x400063E")]
	[FieldOffset(Offset = "0x3E")]
	private byte bySubLoadPhase;

	[Token(Token = "0x400063F")]
	[FieldOffset(Offset = "0x40")]
	private short nLoadDataCount;

	[Token(Token = "0x4000640")]
	[FieldOffset(Offset = "0x42")]
	private short nLoadMaterialCount;

	[Token(Token = "0x4000641")]
	[FieldOffset(Offset = "0x44")]
	private short nDataMaxPercent;

	[Token(Token = "0x4000642")]
	[FieldOffset(Offset = "0x46")]
	private short nMaterialMaxPercent;

	[Token(Token = "0x4000643")]
	[FieldOffset(Offset = "0x48")]
	public byte byLoadPercent;

	[Token(Token = "0x4000644")]
	[FieldOffset(Offset = "0x4A")]
	private short nLoadMaterialIdx;

	[Token(Token = "0x4000645")]
	[FieldOffset(Offset = "0x4C")]
	private short nLoadDataIdx;

	[Token(Token = "0x4000646")]
	[FieldOffset(Offset = "0x4E")]
	private short nCurUIIdx;

	[Token(Token = "0x4000647")]
	[FieldOffset(Offset = "0x50")]
	private short nCurFileIdx;

	[Token(Token = "0x4000648")]
	[FieldOffset(Offset = "0x52")]
	private short nCurDatabaseIdx;

	[Token(Token = "0x4000649")]
	[FieldOffset(Offset = "0x54")]
	private short nMaterialCount;

	[Token(Token = "0x400064A")]
	[FieldOffset(Offset = "0x56")]
	private short nCurMaterialIdx;

	[Token(Token = "0x400064B")]
	[FieldOffset(Offset = "0x58")]
	private bool bLoadUI;

	[Token(Token = "0x400064C")]
	[FieldOffset(Offset = "0x59")]
	private bool bLoadDataTable;

	[Token(Token = "0x400064D")]
	[FieldOffset(Offset = "0x5A")]
	private bool bLoadFiles;

	[Token(Token = "0x400064E")]
	[FieldOffset(Offset = "0x5B")]
	private bool bInit;

	[Token(Token = "0x60006CE")]
	[Address(RVA = "0x396608", Offset = "0x396608", VA = "0x396608")]
	public Res2DManager()
	{
	}

	[Token(Token = "0x60006CF")]
	[Address(RVA = "0x3943B0", Offset = "0x3943B0", VA = "0x3943B0")]
	public static Res2DManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x60006D0")]
	[Address(RVA = "0x396610", Offset = "0x396610", VA = "0x396610")]
	public void Init()
	{
	}

	[Token(Token = "0x60006D1")]
	[Address(RVA = "0x396C20", Offset = "0x396C20", VA = "0x396C20")]
	public void Init(int UI_index)
	{
	}

	[Token(Token = "0x60006D2")]
	[Address(RVA = "0x396EFC", Offset = "0x396EFC", VA = "0x396EFC")]
	public void LoadImmediately(int UI_index)
	{
	}

	[Token(Token = "0x60006D3")]
	[Address(RVA = "0x396F58", Offset = "0x396F58", VA = "0x396F58")]
	private Stream GetInputStream(string name)
	{
		return null;
	}

	[Token(Token = "0x60006D4")]
	[Address(RVA = "0x397090", Offset = "0x397090", VA = "0x397090")]
	private void OpenDataInputStream(string name)
	{
	}

	[Token(Token = "0x60006D5")]
	[Address(RVA = "0x3971A0", Offset = "0x3971A0", VA = "0x3971A0")]
	private void CloseDataInputStream()
	{
	}

	[Token(Token = "0x60006D6")]
	[Address(RVA = "0x3972BC", Offset = "0x3972BC", VA = "0x3972BC")]
	public static object LoadData(BinaryReader br, int nc, int nClass)
	{
		return null;
	}

	[Token(Token = "0x60006D7")]
	[Address(RVA = "0x397D28", Offset = "0x397D28", VA = "0x397D28")]
	public static string ReadUTF8(BinaryReader br)
	{
		return null;
	}

	[Token(Token = "0x60006D8")]
	[Address(RVA = "0x397BF8", Offset = "0x397BF8", VA = "0x397BF8")]
	public static string ReadUncode(BinaryReader br)
	{
		return null;
	}

	[Token(Token = "0x60006D9")]
	[Address(RVA = "0x396614", Offset = "0x396614", VA = "0x396614")]
	private bool LoadConfig()
	{
		return default;
	}

	[Token(Token = "0x60006DA")]
	[Address(RVA = "0x396DA8", Offset = "0x396DA8", VA = "0x396DA8")]
	public bool LoadResPro()
	{
		return default;
	}

	[Token(Token = "0x60006DB")]
	[Address(RVA = "0x398320", Offset = "0x398320", VA = "0x398320")]
	private void LoadGoToPhase(byte phase)
	{
	}

	[Token(Token = "0x60006DC")]
	[Address(RVA = "0x396D64", Offset = "0x396D64", VA = "0x396D64")]
	public void LoadResInit(byte mode, int nMax)
	{
	}

	[Token(Token = "0x60006DD")]
	[Address(RVA = "0x398F64", Offset = "0x398F64", VA = "0x398F64")]
	public void LoadResClose()
	{
	}

	[Token(Token = "0x60006DE")]
	[Address(RVA = "0x398C10", Offset = "0x398C10", VA = "0x398C10")]
	private bool LoadProMaterial(byte mode)
	{
		return default;
	}

	[Token(Token = "0x60006DF")]
	[Address(RVA = "0x399108", Offset = "0x399108", VA = "0x399108")]
	private void UpdateMaterialCount(short[] ni, bool isload)
	{
	}

	[Token(Token = "0x60006E0")]
	[Address(RVA = "0x398F90", Offset = "0x398F90", VA = "0x398F90")]
	private void CalcMaterial()
	{
	}

	[Token(Token = "0x60006E1")]
	[Address(RVA = "0x3991D4", Offset = "0x3991D4", VA = "0x3991D4")]
	private void UpdateMaterial()
	{
	}

	[Token(Token = "0x60006E2")]
	[Address(RVA = "0x3992FC", Offset = "0x3992FC", VA = "0x3992FC")]
	public byte[] GetMaterialCounts()
	{
		return null;
	}

	[Token(Token = "0x60006E3")]
	[Address(RVA = "0x397E58", Offset = "0x397E58", VA = "0x397E58")]
	private bool LoadProcUI(byte mode)
	{
		return default;
	}

	[Token(Token = "0x60006E4")]
	[Address(RVA = "0x399304", Offset = "0x399304", VA = "0x399304")]
	public void SetResUI(int begin, int end)
	{
	}

	[Token(Token = "0x60006E5")]
	[Address(RVA = "0x396CA4", Offset = "0x396CA4", VA = "0x396CA4")]
	public void SetResUI(int index)
	{
	}

	[Token(Token = "0x60006E6")]
	[Address(RVA = "0x399338", Offset = "0x399338", VA = "0x399338")]
	public void FreeUI(int index, bool bFreeMaterial)
	{
	}

	[Token(Token = "0x60006E7")]
	[Address(RVA = "0x398330", Offset = "0x398330", VA = "0x398330")]
	private bool LoadProDatabase(byte mode)
	{
		return default;
	}

	[Token(Token = "0x60006E8")]
	[Address(RVA = "0x399498", Offset = "0x399498", VA = "0x399498")]
	public void SetResData(int start, int end)
	{
	}

	[Token(Token = "0x60006E9")]
	[Address(RVA = "0x3994CC", Offset = "0x3994CC", VA = "0x3994CC")]
	public void SetResData(int index)
	{
	}

	[Token(Token = "0x60006EA")]
	[Address(RVA = "0x39958C", Offset = "0x39958C", VA = "0x39958C")]
	public void FreeDataTable(int index)
	{
	}

	[Token(Token = "0x60006EB")]
	[Address(RVA = "0x3987A0", Offset = "0x3987A0", VA = "0x3987A0")]
	private bool LoadProFiles(byte mode)
	{
		return default;
	}

	[Token(Token = "0x60006EC")]
	[Address(RVA = "0x399684", Offset = "0x399684", VA = "0x399684")]
	public void SetResFile(int start, int end)
	{
	}

	[Token(Token = "0x60006ED")]
	[Address(RVA = "0x3996B8", Offset = "0x3996B8", VA = "0x3996B8")]
	public void SetResFile(int index)
	{
	}

	[Token(Token = "0x60006EE")]
	[Address(RVA = "0x399778", Offset = "0x399778", VA = "0x399778")]
	public void FreeFile(int index)
	{
	}

	[Token(Token = "0x60006EF")]
	[Address(RVA = "0x399870", Offset = "0x399870", VA = "0x399870")]
	public string[] GetGameText()
	{
		return null;
	}

	[Token(Token = "0x60006F0")]
	[Address(RVA = "0x399878", Offset = "0x399878", VA = "0x399878")]
	public string[] SplitString(string str)
	{
		return null;
	}

	[Token(Token = "0x60006F1")]
	[Address(RVA = "0x399934", Offset = "0x399934", VA = "0x399934")]
	public string[] SplitString(string str, char sn)
	{
		return null;
	}
}
