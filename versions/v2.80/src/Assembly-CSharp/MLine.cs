using System.IO;

public class MLine : IModule
{
	private int[] nColor;

	private byte[] byLineThick;

	private short[] sPx;

	private short[] sPy;

	private short[] sWidth;

	private short[] sHeight;

	public void Load(BinaryReader br)
	{
	}

	public void Free()
	{
	}
}
