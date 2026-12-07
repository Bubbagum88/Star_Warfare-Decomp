using UnityEngine;

public class RemotePlayer : Player
{
	protected NetworkTransformInterpolation interpolation;

	public UserState GetUserState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public NetworkTransformInterpolation GetInterpolation()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void UpdateTransform(Vector3 pos, float eulerAnglesY, int timeStamp, Transform transform)
	{
	}

	public override void Loop(float deltaTime)
	{
	}

	public void CreateUserState(byte[] weaponIDs, byte[] armorIDs)
	{
	}

	public override void Init()
	{
	}

	public override void ChangeWeaponInBag(int bagIndex)
	{
	}
}
