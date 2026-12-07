using UnityEngine;

public class UIAvatar3D : UI3DFrame
{
	protected Vector3 scale;

	protected float lastMotionTime;

	protected Weapon currentWeapon;

	private int[] avatar;

	protected bool enableFly;

	protected string idleAnimationName;

	protected bool justCreateNewAvatar;

	public UIAvatar3D(Rect rect, Vector3 pos, Vector3 scale, Vector3 rotation)
	{
	}

	public int[] GetAvatar()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ChangeAvatar(int[] avatar)
	{
	}

	public new void Clear()
	{
	}

	public void SetupAnimations()
	{
	}

	public new void Update()
	{
	}

	public void UpdateAnimation()
	{
	}

	public void AddMixingTransformAnimation(GameObject playerObj, string weaponSuffix)
	{
	}

	public void SetLowerBodyAnimation(GameObject playerObj, string weaponSuffix)
	{
	}

	public void SetGameObject(GameObject playerObj)
	{
	}
}
