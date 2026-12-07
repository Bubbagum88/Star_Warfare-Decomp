using System.IO;

public class Res2DManager
{
	private const string RES_PNG_FILE_NAME = "res";

	private const string RES_DATASETS_FILE_NAME = "resDataSets";

	private const string RES_FILES_FILE_NAME = "resFiles";

	private const string RES_UI_FILE_NAME = "resUI";

	private const byte LOADING_RES_TYPE_UI = 0;

	private const byte LOADING_RES_TYPE_DATABASE = 1;

	private const byte LOADING_RES_TYPE_FILES = 2;

	private const byte LOADING_RES_TYPE_MATERIAL = 3;

	private const byte LOADING_RES_TYPE_CLOSE = 4;

	public const byte DATA_STRING = 0;

	public const byte DATA_INT = 1;

	public const byte DATA_SHORT = 2;

	public const byte DATA_BYTE = 3;

	public const byte DATA_TWO_DIMENSIONAL_STRING = 4;

	public const byte DATA_TWO_DIMENSIONAL_INT = 5;

	public const byte DATA_TWO_DIMENSIONAL_SHORT = 6;

	public const byte DATA_TWO_DIMENSIONAL_BYTE = 7;

	public const byte LOADMODE_STEPBY = 0;

	public const byte LOADMODE_ONEPASS = 1;

	public static Res2DManager instance;

	public int nVersion;

	private Stream stream;

	private BinaryReader binReader;

	private int[][] nResPoses;

	private string[] strGameDatas;

	public UnitUI[] vUI;

	private byte[] byUICounts;

	public UnitDataTable[] vDataTable;

	private byte[] byDTCounts;

	public UnitFile[] vFile;

	private byte[] byFDCounts;

	public UnitMaterial[] vMaterial;

	private byte[] byMDCounts;

	public byte byLoadMode;

	private byte byLoadphase;

	private byte bySubLoadPhase;

	private short nLoadDataCount;

	private short nLoadMaterialCount;

	private short nDataMaxPercent;

	private short nMaterialMaxPercent;

	public byte byLoadPercent;

	private short nLoadMaterialIdx;

	private short nLoadDataIdx;

	private short nCurUIIdx;

	private short nCurFileIdx;

	private short nCurDatabaseIdx;

	private short nMaterialCount;

	private short nCurMaterialIdx;

	private bool bLoadUI;

	private bool bLoadDataTable;

	private bool bLoadFiles;

	private bool bInit;

	public static Res2DManager GetInstance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Init()
	{
	}

	public void Init(int UI_index)
	{
	}

	public void LoadImmediately(int UI_index)
	{
	}

	private Stream GetInputStream(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void OpenDataInputStream(string name)
	{
	}

	private void CloseDataInputStream()
	{
	}

	public static object LoadData(BinaryReader br, int nc, int nClass)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static string ReadUTF8(BinaryReader br)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static string ReadUncode(BinaryReader br)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool LoadConfig()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool LoadResPro()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void LoadGoToPhase(byte phase)
	{
	}

	public void LoadResInit(byte mode, int nMax)
	{
	}

	public void LoadResClose()
	{
	}

	private bool LoadProMaterial(byte mode)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void UpdateMaterialCount(short[] ni, bool isload)
	{
	}

	private void CalcMaterial()
	{
	}

	private void UpdateMaterial()
	{
	}

	public byte[] GetMaterialCounts()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool LoadProcUI(byte mode)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetResUI(int begin, int end)
	{
	}

	public void SetResUI(int index)
	{
	}

	public void FreeUI(int index, bool bFreeMaterial)
	{
	}

	private bool LoadProDatabase(byte mode)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetResData(int start, int end)
	{
	}

	public void SetResData(int index)
	{
	}

	public void FreeDataTable(int index)
	{
	}

	private bool LoadProFiles(byte mode)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetResFile(int start, int end)
	{
	}

	public void SetResFile(int index)
	{
	}

	public void FreeFile(int index)
	{
	}

	public string[] GetGameText()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string[] SplitString(string str)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string[] SplitString(string str, char sn)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
