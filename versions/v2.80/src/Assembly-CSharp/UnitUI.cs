using System.IO;
using UnityEngine;

public class UnitUI
{
	private const byte MODULE_TYPE_TOTAL = 4;

	public const byte MODULE_TYPE_IMAGE = 0;

	public const byte MODULE_TYPE_RECT = 1;

	public const byte MODULE_TYPE_TEXT = 2;

	public const byte MODULE_TYPE_LINE = 3;

	public Anim vAnim;

	public Frame vFrame;

	public IModule[] vModule;

	private short[] sDibInfo;

	public bool Load(BinaryReader br)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void LoadModule(BinaryReader br)
	{
	}

	private void LoadFrame(BinaryReader br)
	{
	}

	private void LoadAnim(BinaryReader br)
	{
	}

	public short[] GetDibInfo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Free()
	{
	}

	public int GetFrameCount(int aIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetModuleCount(int aIndex, int fIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetModuleRotation(int aIndex, int fIndex, int mIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Rect GetModuleRect(int aIndex, int fIndex, int mIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 GetModuleSize(int aIndex, int fIndex, int mIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetMaterialIndex(int aIndex, int fIndex, int mIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 GetModulePosition(int aIndex, int fIndex, int mIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Rect GetModulePositionRect(int aIndex, int fIndex, int mIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 GetFrameSize(int aIndex, int fIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetFrameFreq(int aIndex, int fIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 GetFramePosition(int aIndex, int fIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
