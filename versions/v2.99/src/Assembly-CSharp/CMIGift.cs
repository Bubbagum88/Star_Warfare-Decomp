using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000246")]
public class CMIGift
{
	[Token(Token = "0x4000D4A")]
	[FieldOffset(Offset = "0x8")]
	protected GameObject m_giftObject;

	[Token(Token = "0x4000D4B")]
	[FieldOffset(Offset = "0xC")]
	protected int m_hp;

	[Token(Token = "0x4000D4C")]
	[FieldOffset(Offset = "0x10")]
	protected CMIGiftType m_type;

	[Token(Token = "0x4000D4D")]
	[FieldOffset(Offset = "0x14")]
	protected int m_id;

	[Token(Token = "0x4000D4E")]
	[FieldOffset(Offset = "0x18")]
	protected bool m_active;

	[Token(Token = "0x4000D4F")]
	[FieldOffset(Offset = "0x19")]
	protected byte m_pointId;

	[Token(Token = "0x4000D50")]
	[FieldOffset(Offset = "0x1C")]
	private float m_loopTime;

	[Token(Token = "0x4000D51")]
	[FieldOffset(Offset = "0x20")]
	protected GameObject m_effectObj;

	[Token(Token = "0x4000D52")]
	[FieldOffset(Offset = "0x24")]
	protected bool m_playEffect;

	[Token(Token = "0x6001011")]
	[Address(RVA = "0x257374", Offset = "0x257374", VA = "0x257374")]
	public CMIGift()
	{
	}

	[Token(Token = "0x6001012")]
	[Address(RVA = "0x25737C", Offset = "0x25737C", VA = "0x25737C")]
	public CMIGift(int id, CMIGiftType type)
	{
	}

	[Token(Token = "0x6001013")]
	[Address(RVA = "0x2573A4", Offset = "0x2573A4", VA = "0x2573A4")]
	public int GetId()
	{
		return default;
	}

	[Token(Token = "0x6001014")]
	[Address(RVA = "0x2573AC", Offset = "0x2573AC", VA = "0x2573AC")]
	public void SetId(int id)
	{
	}

	[Token(Token = "0x6001015")]
	[Address(RVA = "0x2573B4", Offset = "0x2573B4", VA = "0x2573B4")]
	public void SetType(CMIGiftType type)
	{
	}

	[Token(Token = "0x6001016")]
	[Address(RVA = "0x2573BC", Offset = "0x2573BC", VA = "0x2573BC")]
	public new CMIGiftType GetType()
	{
		return default;
	}

	[Token(Token = "0x6001017")]
	[Address(RVA = "0x2573C4", Offset = "0x2573C4", VA = "0x2573C4")]
	public void CreateObj(GameObject prefab, string name)
	{
	}

	[Token(Token = "0x6001018")]
	[Address(RVA = "0x257524", Offset = "0x257524", VA = "0x257524")]
	public void CreateObj(GameObject prefab, Vector3 pos, string name)
	{
	}

	[Token(Token = "0x6001019")]
	[Address(RVA = "0x2576E0", Offset = "0x2576E0", VA = "0x2576E0")]
	public void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x600101A")]
	[Address(RVA = "0x257AC8", Offset = "0x257AC8", VA = "0x257AC8")]
	private bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x600101B")]
	[Address(RVA = "0x2578C0", Offset = "0x2578C0", VA = "0x2578C0")]
	private void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x600101C")]
	[Address(RVA = "0x257CEC", Offset = "0x257CEC", VA = "0x257CEC")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0x600101D")]
	[Address(RVA = "0x257E8C", Offset = "0x257E8C", VA = "0x257E8C")]
	public Vector3 GetPositionEffect()
	{
		return default;
	}

	[Token(Token = "0x600101E")]
	[Address(RVA = "0x257FA4", Offset = "0x257FA4", VA = "0x257FA4")]
	public Transform GetTransform()
	{
		return null;
	}

	[Token(Token = "0x600101F")]
	[Address(RVA = "0x2580E8", Offset = "0x2580E8", VA = "0x2580E8")]
	public void SetPosition(Vector3 pos)
	{
	}

	[Token(Token = "0x6001020")]
	[Address(RVA = "0x2581DC", Offset = "0x2581DC", VA = "0x2581DC")]
	public void DestroyObj()
	{
	}

	[Token(Token = "0x6001021")]
	[Address(RVA = "0x2582B4", Offset = "0x2582B4", VA = "0x2582B4")]
	public bool IsSpecialGift()
	{
		return default;
	}

	[Token(Token = "0x6001022")]
	[Address(RVA = "0x2582D4", Offset = "0x2582D4", VA = "0x2582D4")]
	public void SetActive(bool IsActive)
	{
	}

	[Token(Token = "0x6001023")]
	[Address(RVA = "0x258394", Offset = "0x258394", VA = "0x258394")]
	public bool GetActive()
	{
		return default;
	}

	[Token(Token = "0x6001024")]
	[Address(RVA = "0x258440", Offset = "0x258440", VA = "0x258440")]
	public void SetPointId(byte pointId)
	{
	}

	[Token(Token = "0x6001025")]
	[Address(RVA = "0x258448", Offset = "0x258448", VA = "0x258448")]
	public byte GetPointId()
	{
		return default;
	}

	[Token(Token = "0x6001026")]
	[Address(RVA = "0x258450", Offset = "0x258450", VA = "0x258450")]
	public void SetHp(int hp)
	{
	}

	[Token(Token = "0x6001027")]
	[Address(RVA = "0x258458", Offset = "0x258458", VA = "0x258458")]
	public int GetHp()
	{
		return default;
	}

	[Token(Token = "0x6001028")]
	[Address(RVA = "0x258460", Offset = "0x258460", VA = "0x258460")]
	public static int GetIdByName(string name)
	{
		return default;
	}

	[Token(Token = "0x6001029")]
	[Address(RVA = "0x25856C", Offset = "0x25856C", VA = "0x25856C")]
	public int GetScore()
	{
		return default;
	}
}
