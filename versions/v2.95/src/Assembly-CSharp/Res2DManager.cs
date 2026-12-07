using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Res2DManager
{
	[Token(Token = "0x0")]
	private const string RES_PNG_FILE_NAME = "res";

	[Token(Token = "0x0")]
	private const string RES_DATASETS_FILE_NAME = "resDataSets";

	[Token(Token = "0x0")]
	private const string RES_FILES_FILE_NAME = "resFiles";

	[Token(Token = "0x0")]
	private const string RES_UI_FILE_NAME = "resUI";

	[Token(Token = "0x0")]
	private const byte LOADING_RES_TYPE_UI = 0;

	[Token(Token = "0x0")]
	private const byte LOADING_RES_TYPE_DATABASE = 1;

	[Token(Token = "0x0")]
	private const byte LOADING_RES_TYPE_FILES = 2;

	[Token(Token = "0x0")]
	private const byte LOADING_RES_TYPE_MATERIAL = 3;

	[Token(Token = "0x0")]
	private const byte LOADING_RES_TYPE_CLOSE = 4;

	[Token(Token = "0x0")]
	public const byte DATA_STRING = 0;

	[Token(Token = "0x0")]
	public const byte DATA_INT = 1;

	[Token(Token = "0x0")]
	public const byte DATA_SHORT = 2;

	[Token(Token = "0x0")]
	public const byte DATA_BYTE = 3;

	[Token(Token = "0x0")]
	public const byte DATA_TWO_DIMENSIONAL_STRING = 4;

	[Token(Token = "0x0")]
	public const byte DATA_TWO_DIMENSIONAL_INT = 5;

	[Token(Token = "0x0")]
	public const byte DATA_TWO_DIMENSIONAL_SHORT = 6;

	[Token(Token = "0x0")]
	public const byte DATA_TWO_DIMENSIONAL_BYTE = 7;

	[Token(Token = "0x0")]
	public const byte LOADMODE_STEPBY = 0;

	[Token(Token = "0x0")]
	public const byte LOADMODE_ONEPASS = 1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static Res2DManager instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int nVersion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Stream stream;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private BinaryReader binReader;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int[][] nResPoses;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private string[] strGameDatas;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public UnitUI[] vUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private byte[] byUICounts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public UnitDataTable[] vDataTable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private byte[] byDTCounts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public UnitFile[] vFile;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private byte[] byFDCounts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public UnitMaterial[] vMaterial;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private byte[] byMDCounts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public byte byLoadMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3D")]
	private byte byLoadphase;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3E")]
	private byte bySubLoadPhase;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private short nLoadDataCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x42")]
	private short nLoadMaterialCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private short nDataMaxPercent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x46")]
	private short nMaterialMaxPercent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public byte byLoadPercent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4A")]
	private short nLoadMaterialIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private short nLoadDataIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4E")]
	private short nCurUIIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private short nCurFileIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x52")]
	private short nCurDatabaseIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private short nMaterialCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x56")]
	private short nCurMaterialIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private bool bLoadUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x59")]
	private bool bLoadDataTable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5A")]
	private bool bLoadFiles;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5B")]
	private bool bInit;

	[Token(Token = "0x66C")]
	[Address(RVA = "0xEE0E0", Offset = "0xEE0E0", VA = "0xF20E0")]
	public Res2DManager()
	{
	}

	[Token(Token = "0x66D")]
	[Address(RVA = "0xEE0E8", Offset = "0xEE0E8", VA = "0xF20E8")]
	public static Res2DManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x66E")]
	[Address(RVA = "0xEE154", Offset = "0xEE154", VA = "0xF2154")]
	public void Init()
	{
	}

	[Token(Token = "0x66F")]
	[Address(RVA = "0xEE534", Offset = "0xEE534", VA = "0xF2534")]
	public void Init(int UI_index)
	{
	}

	[Token(Token = "0x670")]
	[Address(RVA = "0xEE720", Offset = "0xEE720", VA = "0xF2720")]
	public void LoadImmediately(int UI_index)
	{
	}

	[Token(Token = "0x671")]
	[Address(RVA = "0xEE764", Offset = "0xEE764", VA = "0xF2764")]
	private Stream GetInputStream(string name)
	{
		return null;
	}

	[Token(Token = "0x672")]
	[Address(RVA = "0xEE880", Offset = "0xEE880", VA = "0xF2880")]
	private void OpenDataInputStream(string name)
	{
	}

	[Token(Token = "0x673")]
	[Address(RVA = "0xEEA08", Offset = "0xEEA08", VA = "0xF2A08")]
	private void CloseDataInputStream()
	{
	}

	[Token(Token = "0x674")]
	[Address(RVA = "0xEEB84", Offset = "0xEEB84", VA = "0xF2B84")]
	public static object LoadData(BinaryReader br, int nc, int nClass)
	{
		return null;
	}

	[Token(Token = "0x675")]
	[Address(RVA = "0xEF274", Offset = "0xEF274", VA = "0xF3274")]
	public static string ReadUTF8(BinaryReader br)
	{
		return null;
	}

	[Token(Token = "0x676")]
	[Address(RVA = "0xEF05C", Offset = "0xEF05C", VA = "0xF305C")]
	public static string ReadUncode(BinaryReader br)
	{
		return null;
	}

	[Token(Token = "0x677")]
	[Address(RVA = "0xEE158", Offset = "0xEE158", VA = "0xF2158")]
	private bool LoadConfig()
	{
		return default;
	}

	[Token(Token = "0x678")]
	[Address(RVA = "0xEE630", Offset = "0xEE630", VA = "0xF2630")]
	public bool LoadResPro()
	{
		return default;
	}

	[Token(Token = "0x679")]
	[Address(RVA = "0xEF9FC", Offset = "0xEF9FC", VA = "0xF39FC")]
	private void LoadGoToPhase(byte phase)
	{
	}

	[Token(Token = "0x67A")]
	[Address(RVA = "0xEE5F4", Offset = "0xEE5F4", VA = "0xF25F4")]
	public void LoadResInit(byte mode, int nMax)
	{
	}

	[Token(Token = "0x67B")]
	[Address(RVA = "0xF0B1C", Offset = "0xF0B1C", VA = "0xF4B1C")]
	public void LoadResClose()
	{
	}

	[Token(Token = "0x67C")]
	[Address(RVA = "0xF0670", Offset = "0xF0670", VA = "0xF4670")]
	private bool LoadProMaterial(byte mode)
	{
		return default;
	}

	[Token(Token = "0x67D")]
	[Address(RVA = "0xF0D0C", Offset = "0xF0D0C", VA = "0xF4D0C")]
	private void UpdateMaterialCount(short[] ni, bool isload)
	{
	}

	[Token(Token = "0x67E")]
	[Address(RVA = "0xF0B3C", Offset = "0xF0B3C", VA = "0xF4B3C")]
	private void CalcMaterial()
	{
	}

	[Token(Token = "0x67F")]
	[Address(RVA = "0xF0DF8", Offset = "0xF0DF8", VA = "0xF4DF8")]
	private void UpdateMaterial()
	{
	}

	[Token(Token = "0x680")]
	[Address(RVA = "0xF0E88", Offset = "0xF0E88", VA = "0xF4E88")]
	public byte[] GetMaterialCounts()
	{
		return null;
	}

	[Token(Token = "0x681")]
	[Address(RVA = "0xEF350", Offset = "0xEF350", VA = "0xF3350")]
	private bool LoadProcUI(byte mode)
	{
		return default;
	}

	[Token(Token = "0x682")]
	[Address(RVA = "0xF0F08", Offset = "0xF0F08", VA = "0xF4F08")]
	public void SetResUI(int begin, int end)
	{
	}

	[Token(Token = "0x683")]
	[Address(RVA = "0xEE590", Offset = "0xEE590", VA = "0xF2590")]
	public void SetResUI(int index)
	{
	}

	[Token(Token = "0x684")]
	[Address(RVA = "0xF0F2C", Offset = "0xF0F2C", VA = "0xF4F2C")]
	public void FreeUI(int index, bool bFreeMaterial)
	{
	}

	[Token(Token = "0x685")]
	[Address(RVA = "0xEFA08", Offset = "0xEFA08", VA = "0xF3A08")]
	private bool LoadProDatabase(byte mode)
	{
		return default;
	}

	[Token(Token = "0x686")]
	[Address(RVA = "0xF1330", Offset = "0xF1330", VA = "0xF5330")]
	public void SetResData(int start, int end)
	{
	}

	[Token(Token = "0x687")]
	[Address(RVA = "0xF1354", Offset = "0xF1354", VA = "0xF5354")]
	public void SetResData(int index)
	{
	}

	[Token(Token = "0x688")]
	[Address(RVA = "0xF13B8", Offset = "0xF13B8", VA = "0xF53B8")]
	public void FreeDataTable(int index)
	{
	}

	[Token(Token = "0x689")]
	[Address(RVA = "0xF003C", Offset = "0xF003C", VA = "0xF403C")]
	private bool LoadProFiles(byte mode)
	{
		return default;
	}

	[Token(Token = "0x68A")]
	[Address(RVA = "0xF14B0", Offset = "0xF14B0", VA = "0xF54B0")]
	public void SetResFile(int start, int end)
	{
	}

	[Token(Token = "0x68B")]
	[Address(RVA = "0xF14D4", Offset = "0xF14D4", VA = "0xF54D4")]
	public void SetResFile(int index)
	{
	}

	[Token(Token = "0x68C")]
	[Address(RVA = "0xF1538", Offset = "0xF1538", VA = "0xF5538")]
	public void FreeFile(int index)
	{
	}

	[Token(Token = "0x68D")]
	[Address(RVA = "0xF15C4", Offset = "0xF15C4", VA = "0xF55C4")]
	public string[] GetGameText()
	{
		return null;
	}

	[Token(Token = "0x68E")]
	[Address(RVA = "0xF15C8", Offset = "0xF15C8", VA = "0xF55C8")]
	public string[] SplitString(string str)
	{
		return null;
	}

	[Token(Token = "0x68F")]
	[Address(RVA = "0xF1644", Offset = "0xF1644", VA = "0xF5644")]
	public string[] SplitString(string str, char sn)
	{
		return null;
	}
}
