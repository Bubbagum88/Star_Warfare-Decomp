using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CoopBattleHUD : BattleHUD
{
	[Token(Token = "0x0")]
	protected const byte ONE_BOSS = 1;

	[Token(Token = "0x0")]
	protected const byte TWO_BOSSES = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	public List<UIImage> playersHpImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	public List<UIImage> playersHpBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	public List<UIImage> playersFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected UINumeric hpNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	protected UIImage energyImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	protected UIImage energyBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	protected UIImage energyEFXImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	protected UINumeric energyNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	protected UIImage comboImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected UINumeric comboNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected UIImage comboEFXImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected UINumeric comboEFXNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected Vector2 comboSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	protected Vector2 comboNumSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	protected float comboZoom;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	protected int prevCombo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xDC")]
	protected UINumeric rebirthTimerNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE0")]
	protected float rebirthTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE4")]
	protected float rebirthAnimaStartTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE8")]
	protected bool bRebirthInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xEC")]
	protected Vector2 rebirthNumSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF4")]
	protected bool bStageProcess;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF8")]
	protected UIImage stageProcessImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xFC")]
	protected UIImage bugImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x100")]
	protected UIImage stageProcessMarkImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected Vector2 bugInitPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected UIImage bugSurvivalImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected UINumeric enemyCountNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected bool bHasBoss;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x118")]
	protected UIImage bossHPImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11C")]
	protected UIImage bossMarkHPImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x120")]
	protected UIImage bossImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x124")]
	protected Vector2 bossHPInitPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12C")]
	protected Vector2 bossHPInitWH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x134")]
	protected UIImage otherbossHPImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x138")]
	protected Vector2 otherbossHPInitPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x140")]
	protected Vector2 otherbossHPInitWH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x148")]
	protected byte bossCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14C")]
	protected int energyMax;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x150")]
	protected float destAngleEnergy;

	[Token(Token = "0x164A")]
	[Address(RVA = "0x21C994", Offset = "0x21C994", VA = "0x220994")]
	public CoopBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x164B")]
	[Address(RVA = "0x21CA80", Offset = "0x21CA80", VA = "0x220A80", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x164C")]
	[Address(RVA = "0x21CAF0", Offset = "0x21CAF0", VA = "0x220AF0", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x164D")]
	[Address(RVA = "0x21CB14", Offset = "0x21CB14", VA = "0x220B14", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x164E")]
	[Address(RVA = "0x21CE00", Offset = "0x21CE00", VA = "0x220E00", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x164F")]
	[Address(RVA = "0x21CE7C", Offset = "0x21CE7C", VA = "0x220E7C")]
	public void ClearOtherPlayers()
	{
	}

	[Token(Token = "0x1650")]
	[Address(RVA = "0x21CEB8", Offset = "0x21CEB8", VA = "0x220EB8")]
	public void ResetForOtherPlayers()
	{
	}

	[Token(Token = "0x1651")]
	[Address(RVA = "0x21D4C0", Offset = "0x21D4C0", VA = "0x2214C0", Slot = "19")]
	protected override void UpdateHP()
	{
	}

	[Token(Token = "0x1652")]
	[Address(RVA = "0x21D4C4", Offset = "0x21D4C4", VA = "0x2214C4", Slot = "18")]
	protected override void UpdateAimIcon()
	{
	}

	[Token(Token = "0x1653")]
	[Address(RVA = "0x21D860", Offset = "0x21D860", VA = "0x221860", Slot = "15")]
	public override void HideUI()
	{
	}

	[Token(Token = "0x1654")]
	[Address(RVA = "0x21DB48", Offset = "0x21DB48", VA = "0x221B48", Slot = "16")]
	public override void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1655")]
	[Address(RVA = "0x21DB6C", Offset = "0x21DB6C", VA = "0x221B6C")]
	protected void InitEnergyMax()
	{
	}

	[Token(Token = "0x1656")]
	[Address(RVA = "0x21DBC4", Offset = "0x21DBC4", VA = "0x221BC4")]
	protected void UpdateEnergy()
	{
	}

	[Token(Token = "0x1657")]
	[Address(RVA = "0x21DBF4", Offset = "0x21DBF4", VA = "0x221BF4")]
	protected void UpdateCombo()
	{
	}

	[Token(Token = "0x1658")]
	[Address(RVA = "0x21CB18", Offset = "0x21CB18", VA = "0x220B18")]
	private void UpdateRebirthTimer()
	{
	}

	[Token(Token = "0x1659")]
	[Address(RVA = "0x21DFDC", Offset = "0x21DFDC", VA = "0x221FDC")]
	private void UpdateWaveProcess()
	{
	}

	[Token(Token = "0x165A")]
	[Address(RVA = "0x21E1BC", Offset = "0x21E1BC", VA = "0x2221BC")]
	private void UpdateBossHP()
	{
	}

	[Token(Token = "0x165B")]
	[Address(RVA = "0x21E7E0", Offset = "0x21E7E0", VA = "0x2227E0")]
	public void UpdataHPForOtherPlayers()
	{
	}
}
