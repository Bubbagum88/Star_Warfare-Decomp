using System.IO;
using UnityEngine;

public class MRect : IModule
{
	private short[] sWidth;

	private short[] sHeight;

	private bool[] bHasBGColor;

	private int[] nBGColor;

	private byte[] byBorderThick;

	private int[] nBorderColor;

	private short[] sArcLen;

	public void Load(BinaryReader br)
	{
	}

	public void Free()
	{
	}

	public Vector2 GetSize(int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
