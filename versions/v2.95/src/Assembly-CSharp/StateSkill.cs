using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateSkill : ComponentUI
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private GameObject templeteSkillIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UIGrid skillGrid;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private List<SWSkill> mSkillList;

	[Token(Token = "0x17A9")]
	[Address(RVA = "0x232988", Offset = "0x232988", VA = "0x236988")]
	public StateSkill()
	{
	}

	[Token(Token = "0x17AA")]
	[Address(RVA = "0x232A10", Offset = "0x232A10", VA = "0x236A10", Slot = "9")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0x17AB")]
	[Address(RVA = "0x23326C", Offset = "0x23326C", VA = "0x23726C")]
	private void Update()
	{
	}

	[Token(Token = "0x17AC")]
	[Address(RVA = "0x23384C", Offset = "0x23384C", VA = "0x23784C", Slot = "4")]
	protected override void OnClickThumb(GameObject go)
	{
	}
}
