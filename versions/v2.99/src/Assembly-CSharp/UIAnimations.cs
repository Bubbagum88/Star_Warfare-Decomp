using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000144")]
internal class UIAnimations
{
	[Token(Token = "0x2000145")]
	public class ControlData
	{
		[Token(Token = "0x400077D")]
		[FieldOffset(Offset = "0x8")]
		public int control_id;

		[Token(Token = "0x400077E")]
		[FieldOffset(Offset = "0xC")]
		public Vector2 pos;

		[Token(Token = "0x400077F")]
		[FieldOffset(Offset = "0x14")]
		public float angle;

		[Token(Token = "0x60008FC")]
		[Address(RVA = "0x1A1108", Offset = "0x1A1108", VA = "0x1A1108")]
		public ControlData()
		{
		}
	}

	[Token(Token = "0x2000146")]
	public enum state
	{
		[Token(Token = "0x4000781")]
		none,
		[Token(Token = "0x4000782")]
		doing,
		[Token(Token = "0x4000783")]
		wait_end,
		[Token(Token = "0x4000784")]
		end
	}

	[Token(Token = "0x400075D")]
	[FieldOffset(Offset = "0x8")]
	public int animation_id;

	[Token(Token = "0x400075E")]
	[FieldOffset(Offset = "0xC")]
	public ArrayList control_data;

	[Token(Token = "0x400075F")]
	[FieldOffset(Offset = "0x10")]
	private state translate_state;

	[Token(Token = "0x4000760")]
	[FieldOffset(Offset = "0x14")]
	private float translate_duringtime;

	[Token(Token = "0x4000761")]
	[FieldOffset(Offset = "0x18")]
	private Vector2 translate_current;

	[Token(Token = "0x4000762")]
	[FieldOffset(Offset = "0x20")]
	private bool translate_exchange;

	[Token(Token = "0x4000763")]
	[FieldOffset(Offset = "0x21")]
	public bool translate_have;

	[Token(Token = "0x4000764")]
	[FieldOffset(Offset = "0x24")]
	public Vector2 translate_start;

	[Token(Token = "0x4000765")]
	[FieldOffset(Offset = "0x2C")]
	public float translate_time;

	[Token(Token = "0x4000766")]
	[FieldOffset(Offset = "0x30")]
	public Vector2 translate_offset;

	[Token(Token = "0x4000767")]
	[FieldOffset(Offset = "0x38")]
	public bool translate_restore;

	[Token(Token = "0x4000768")]
	[FieldOffset(Offset = "0x39")]
	public bool translate_loop;

	[Token(Token = "0x4000769")]
	[FieldOffset(Offset = "0x3A")]
	public bool translate_reverse;

	[Token(Token = "0x400076A")]
	[FieldOffset(Offset = "0x3C")]
	private state rotate_state;

	[Token(Token = "0x400076B")]
	[FieldOffset(Offset = "0x40")]
	private float rotate_duringtime;

	[Token(Token = "0x400076C")]
	[FieldOffset(Offset = "0x44")]
	private float rotate_current;

	[Token(Token = "0x400076D")]
	[FieldOffset(Offset = "0x48")]
	private bool rotate_exchange;

	[Token(Token = "0x400076E")]
	[FieldOffset(Offset = "0x49")]
	public bool rotate_have;

	[Token(Token = "0x400076F")]
	[FieldOffset(Offset = "0x4C")]
	public float rotate_start;

	[Token(Token = "0x4000770")]
	[FieldOffset(Offset = "0x50")]
	public float rotate_time;

	[Token(Token = "0x4000771")]
	[FieldOffset(Offset = "0x54")]
	public float rotate_angle;

	[Token(Token = "0x4000772")]
	[FieldOffset(Offset = "0x58")]
	public bool rotate_restore;

	[Token(Token = "0x4000773")]
	[FieldOffset(Offset = "0x59")]
	public bool rotate_loop;

	[Token(Token = "0x4000774")]
	[FieldOffset(Offset = "0x5A")]
	public bool rotate_reverse;

	[Token(Token = "0x4000775")]
	[FieldOffset(Offset = "0x5C")]
	public state alpha_state;

	[Token(Token = "0x4000776")]
	[FieldOffset(Offset = "0x60")]
	public float alpha_duringtime;

	[Token(Token = "0x4000777")]
	[FieldOffset(Offset = "0x64")]
	public float alpha_deltafactor;

	[Token(Token = "0x4000778")]
	[FieldOffset(Offset = "0x68")]
	public bool alpha_have;

	[Token(Token = "0x4000779")]
	[FieldOffset(Offset = "0x6C")]
	public float alpha_time;

	[Token(Token = "0x400077A")]
	[FieldOffset(Offset = "0x70")]
	public float alpha_factor;

	[Token(Token = "0x400077B")]
	[FieldOffset(Offset = "0x74")]
	public bool alpha_restore;

	[Token(Token = "0x400077C")]
	[FieldOffset(Offset = "0x75")]
	public bool alpha_loop;

	[Token(Token = "0x60008F2")]
	[Address(RVA = "0x1A0A94", Offset = "0x1A0A94", VA = "0x1A0A94")]
	public UIAnimations()
	{
	}

	[Token(Token = "0x60008F3")]
	[Address(RVA = "0x1A0BA8", Offset = "0x1A0BA8", VA = "0x1A0BA8")]
	public void Reset()
	{
	}

	[Token(Token = "0x60008F4")]
	[Address(RVA = "0x1A0C18", Offset = "0x1A0C18", VA = "0x1A0C18")]
	public bool IsRuning()
	{
		return default;
	}

	[Token(Token = "0x60008F5")]
	[Address(RVA = "0x1A0C44", Offset = "0x1A0C44", VA = "0x1A0C44")]
	public void Start()
	{
	}

	[Token(Token = "0x60008F6")]
	[Address(RVA = "0x1A0C68", Offset = "0x1A0C68", VA = "0x1A0C68")]
	public void Stop()
	{
	}

	[Token(Token = "0x60008F7")]
	[Address(RVA = "0x1A0C74", Offset = "0x1A0C74", VA = "0x1A0C74")]
	public bool IsTranslating()
	{
		return default;
	}

	[Token(Token = "0x60008F8")]
	[Address(RVA = "0x1A0C84", Offset = "0x1A0C84", VA = "0x1A0C84")]
	public Vector2 GetTranslate()
	{
		return default;
	}

	[Token(Token = "0x60008F9")]
	[Address(RVA = "0x1A0E9C", Offset = "0x1A0E9C", VA = "0x1A0E9C")]
	public bool IsRotating()
	{
		return default;
	}

	[Token(Token = "0x60008FA")]
	[Address(RVA = "0x1A0EAC", Offset = "0x1A0EAC", VA = "0x1A0EAC")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x60008FB")]
	[Address(RVA = "0x1A0FA0", Offset = "0x1A0FA0", VA = "0x1A0FA0")]
	public void Update(float delta_time)
	{
	}
}
