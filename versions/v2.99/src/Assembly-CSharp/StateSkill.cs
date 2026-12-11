using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003BE")]
public class StateSkill : ComponentUI
{
	[Token(Token = "0x4001886")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private GameObject templeteSkillIcon;

	[Token(Token = "0x4001887")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private UIGrid skillGrid;

	[Token(Token = "0x4001888")]
	[FieldOffset(Offset = "0x18")]
	private List<SWSkill> mSkillList;

	[Token(Token = "0x6001844")]
	[Address(RVA = "0x11FB84", Offset = "0x11FB84", VA = "0x11FB84")]
	public StateSkill()
	{
	}

	[Token(Token = "0x6001845")]
	[Address(RVA = "0x11FC10", Offset = "0x11FC10", VA = "0x11FC10", Slot = "9")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0x6001846")]
	[Address(RVA = "0x12025C", Offset = "0x12025C", VA = "0x12025C")]
	private void Update()
	{
	}

	[Token(Token = "0x6001847")]
	[Address(RVA = "0x120904", Offset = "0x120904", VA = "0x120904", Slot = "4")]
	protected override void OnClickThumb(GameObject go)
	{
	}
}
