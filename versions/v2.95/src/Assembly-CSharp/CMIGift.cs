using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CMIGift
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected GameObject m_giftObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_hp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected CMIGiftType m_type;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected bool m_active;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	protected byte m_pointId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float m_loopTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected GameObject m_effectObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected bool m_playEffect;

	[Token(Token = "0xFCD")]
	[Address(RVA = "0x187CD0", Offset = "0x187CD0", VA = "0x18BCD0")]
	public CMIGift()
	{
	}

	[Token(Token = "0xFCE")]
	[Address(RVA = "0x187CD8", Offset = "0x187CD8", VA = "0x18BCD8")]
	public CMIGift(int id, CMIGiftType type)
	{
	}

	[Token(Token = "0xFCF")]
	[Address(RVA = "0x187CF8", Offset = "0x187CF8", VA = "0x18BCF8")]
	public int GetId()
	{
		return default;
	}

	[Token(Token = "0xFD0")]
	[Address(RVA = "0x187CFC", Offset = "0x187CFC", VA = "0x18BCFC")]
	public void SetId(int id)
	{
	}

	[Token(Token = "0xFD1")]
	[Address(RVA = "0x187D00", Offset = "0x187D00", VA = "0x18BD00")]
	public void SetType(CMIGiftType type)
	{
	}

	[Token(Token = "0xFD2")]
	[Address(RVA = "0x187D04", Offset = "0x187D04", VA = "0x18BD04")]
	public new CMIGiftType GetType()
	{
		return default;
	}

	[Token(Token = "0xFD3")]
	[Address(RVA = "0x187D08", Offset = "0x187D08", VA = "0x18BD08")]
	public void CreateObj(GameObject prefab, string name)
	{
	}

	[Token(Token = "0xFD4")]
	[Address(RVA = "0x187DDC", Offset = "0x187DDC", VA = "0x18BDDC")]
	public void CreateObj(GameObject prefab, Vector3 pos, string name)
	{
	}

	[Token(Token = "0xFD5")]
	[Address(RVA = "0x187ED0", Offset = "0x187ED0", VA = "0x18BED0")]
	public void Loop(float deltaTime)
	{
	}

	[Token(Token = "0xFD6")]
	[Address(RVA = "0x188064", Offset = "0x188064", VA = "0x18C064")]
	private bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0xFD7")]
	[Address(RVA = "0x187FCC", Offset = "0x187FCC", VA = "0x18BFCC")]
	private void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0xFD8")]
	[Address(RVA = "0x188138", Offset = "0x188138", VA = "0x18C138")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0xFD9")]
	[Address(RVA = "0x18819C", Offset = "0x18819C", VA = "0x18C19C")]
	public Vector3 GetPositionEffect()
	{
		return default;
	}

	[Token(Token = "0xFDA")]
	[Address(RVA = "0x1881DC", Offset = "0x1881DC", VA = "0x18C1DC")]
	public Transform GetTransform()
	{
		return null;
	}

	[Token(Token = "0xFDB")]
	[Address(RVA = "0x188230", Offset = "0x188230", VA = "0x18C230")]
	public void SetPosition(Vector3 pos)
	{
	}

	[Token(Token = "0xFDC")]
	[Address(RVA = "0x188278", Offset = "0x188278", VA = "0x18C278")]
	public void DestroyObj()
	{
	}

	[Token(Token = "0xFDD")]
	[Address(RVA = "0x1882A0", Offset = "0x1882A0", VA = "0x18C2A0")]
	public bool IsSpecialGift()
	{
		return default;
	}

	[Token(Token = "0xFDE")]
	[Address(RVA = "0x1882B0", Offset = "0x1882B0", VA = "0x18C2B0")]
	public void SetActive(bool IsActive)
	{
	}

	[Token(Token = "0xFDF")]
	[Address(RVA = "0x1882E4", Offset = "0x1882E4", VA = "0x18C2E4")]
	public bool GetActive()
	{
		return default;
	}

	[Token(Token = "0xFE0")]
	[Address(RVA = "0x188308", Offset = "0x188308", VA = "0x18C308")]
	public void SetPointId(byte pointId)
	{
	}

	[Token(Token = "0xFE1")]
	[Address(RVA = "0x18830C", Offset = "0x18830C", VA = "0x18C30C")]
	public byte GetPointId()
	{
		return default;
	}

	[Token(Token = "0xFE2")]
	[Address(RVA = "0x188310", Offset = "0x188310", VA = "0x18C310")]
	public void SetHp(int hp)
	{
	}

	[Token(Token = "0xFE3")]
	[Address(RVA = "0x188314", Offset = "0x188314", VA = "0x18C314")]
	public int GetHp()
	{
		return default;
	}

	[Token(Token = "0xFE4")]
	[Address(RVA = "0x188318", Offset = "0x188318", VA = "0x18C318")]
	public static int GetIdByName(string name)
	{
		return default;
	}

	[Token(Token = "0xFE5")]
	[Address(RVA = "0x1883C0", Offset = "0x1883C0", VA = "0x18C3C0")]
	public int GetScore()
	{
		return default;
	}
}
