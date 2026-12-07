using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class UIAnimations
{
	[Token(Token = "0x0")]
	public class ControlData
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public int control_id;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public Vector2 pos;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		public float angle;

		[Token(Token = "0x63C")]
		[Address(RVA = "0xEAB08", Offset = "0xEAB08", VA = "0xEEB08")]
		public ControlData()
		{
		}
	}

	[Token(Token = "0x0")]
	public enum state
	{
		[Token(Token = "0x0")]
		none,
		[Token(Token = "0x0")]
		doing,
		[Token(Token = "0x0")]
		wait_end,
		[Token(Token = "0x0")]
		end
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int animation_id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public ArrayList control_data;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private state translate_state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float translate_duringtime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Vector2 translate_current;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private bool translate_exchange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x21")]
	public bool translate_have;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Vector2 translate_start;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float translate_time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public Vector2 translate_offset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public bool translate_restore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x39")]
	public bool translate_loop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A")]
	public bool translate_reverse;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private state rotate_state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private float rotate_duringtime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private float rotate_current;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private bool rotate_exchange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x49")]
	public bool rotate_have;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public float rotate_start;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public float rotate_time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public float rotate_angle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public bool rotate_restore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x59")]
	public bool rotate_loop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5A")]
	public bool rotate_reverse;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public state alpha_state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	public float alpha_duringtime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public float alpha_deltafactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public bool alpha_have;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public float alpha_time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public float alpha_factor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public bool alpha_restore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x75")]
	public bool alpha_loop;

	[Token(Token = "0x632")]
	[Address(RVA = "0xEAA48", Offset = "0xEAA48", VA = "0xEEA48")]
	public UIAnimations()
	{
	}

	[Token(Token = "0x633")]
	[Address(RVA = "0xEC128", Offset = "0xEC128", VA = "0xF0128")]
	public void Reset()
	{
	}

	[Token(Token = "0x634")]
	[Address(RVA = "0xEB7F8", Offset = "0xEB7F8", VA = "0xEF7F8")]
	public bool IsRuning()
	{
		return default;
	}

	[Token(Token = "0x635")]
	[Address(RVA = "0xEC170", Offset = "0xEC170", VA = "0xF0170")]
	public void Start()
	{
	}

	[Token(Token = "0x636")]
	[Address(RVA = "0xEC18C", Offset = "0xEC18C", VA = "0xF018C")]
	public void Stop()
	{
	}

	[Token(Token = "0x637")]
	[Address(RVA = "0xEB8E8", Offset = "0xEB8E8", VA = "0xEF8E8")]
	public bool IsTranslating()
	{
		return default;
	}

	[Token(Token = "0x638")]
	[Address(RVA = "0xEB8F4", Offset = "0xEB8F4", VA = "0xEF8F4")]
	public Vector2 GetTranslate()
	{
		return default;
	}

	[Token(Token = "0x639")]
	[Address(RVA = "0xEB9A8", Offset = "0xEB9A8", VA = "0xEF9A8")]
	public bool IsRotating()
	{
		return default;
	}

	[Token(Token = "0x63A")]
	[Address(RVA = "0xEB9B4", Offset = "0xEB9B4", VA = "0xEF9B4")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x63B")]
	[Address(RVA = "0xEB810", Offset = "0xEB810", VA = "0xEF810")]
	public void Update(float delta_time)
	{
	}
}
