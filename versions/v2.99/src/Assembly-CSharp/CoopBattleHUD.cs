using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200037C")]
public class CoopBattleHUD : BattleHUD
{
	[Token(Token = "0x4001645")]
	[FieldOffset(Offset = "0x94")]
	public List<UIImage> playersHpImg;

	[Token(Token = "0x4001646")]
	[FieldOffset(Offset = "0x98")]
	public List<UIImage> playersHpBGImg;

	[Token(Token = "0x4001647")]
	[FieldOffset(Offset = "0x9C")]
	public List<UIImage> playersFlagImg;

	[Token(Token = "0x4001648")]
	[FieldOffset(Offset = "0xA0")]
	protected UINumeric hpNum;

	[Token(Token = "0x4001649")]
	[FieldOffset(Offset = "0xA4")]
	protected UIImage energyImg;

	[Token(Token = "0x400164A")]
	[FieldOffset(Offset = "0xA8")]
	protected UIImage energyBGImg;

	[Token(Token = "0x400164B")]
	[FieldOffset(Offset = "0xAC")]
	protected UIImage energyEFXImg;

	[Token(Token = "0x400164C")]
	[FieldOffset(Offset = "0xB0")]
	protected UINumeric energyNum;

	[Token(Token = "0x400164D")]
	[FieldOffset(Offset = "0xB4")]
	protected UIImage comboImg;

	[Token(Token = "0x400164E")]
	[FieldOffset(Offset = "0xB8")]
	protected UINumeric comboNum;

	[Token(Token = "0x400164F")]
	[FieldOffset(Offset = "0xBC")]
	protected UIImage comboEFXImg;

	[Token(Token = "0x4001650")]
	[FieldOffset(Offset = "0xC0")]
	protected UINumeric comboEFXNum;

	[Token(Token = "0x4001651")]
	[FieldOffset(Offset = "0xC4")]
	protected Vector2 comboSize;

	[Token(Token = "0x4001652")]
	[FieldOffset(Offset = "0xCC")]
	protected Vector2 comboNumSize;

	[Token(Token = "0x4001653")]
	[FieldOffset(Offset = "0xD4")]
	protected float comboZoom;

	[Token(Token = "0x4001654")]
	[FieldOffset(Offset = "0xD8")]
	protected int prevCombo;

	[Token(Token = "0x4001655")]
	[FieldOffset(Offset = "0xDC")]
	protected UINumeric rebirthTimerNum;

	[Token(Token = "0x4001656")]
	[FieldOffset(Offset = "0xE0")]
	protected float rebirthTimer;

	[Token(Token = "0x4001657")]
	[FieldOffset(Offset = "0xE4")]
	protected float rebirthAnimaStartTimer;

	[Token(Token = "0x4001658")]
	[FieldOffset(Offset = "0xE8")]
	protected bool bRebirthInit;

	[Token(Token = "0x4001659")]
	[FieldOffset(Offset = "0xEC")]
	protected Vector2 rebirthNumSize;

	[Token(Token = "0x400165A")]
	[FieldOffset(Offset = "0xF4")]
	protected bool bStageProcess;

	[Token(Token = "0x400165B")]
	[FieldOffset(Offset = "0xF8")]
	protected UIImage stageProcessImg;

	[Token(Token = "0x400165C")]
	[FieldOffset(Offset = "0xFC")]
	protected UIImage bugImg;

	[Token(Token = "0x400165D")]
	[FieldOffset(Offset = "0x100")]
	protected UIImage stageProcessMarkImg;

	[Token(Token = "0x400165E")]
	[FieldOffset(Offset = "0x104")]
	protected Vector2 bugInitPos;

	[Token(Token = "0x400165F")]
	[FieldOffset(Offset = "0x10C")]
	protected UIImage bugSurvivalImg;

	[Token(Token = "0x4001660")]
	[FieldOffset(Offset = "0x110")]
	protected UINumeric enemyCountNum;

	[Token(Token = "0x4001661")]
	[FieldOffset(Offset = "0x114")]
	protected bool bHasBoss;

	[Token(Token = "0x4001662")]
	[FieldOffset(Offset = "0x118")]
	protected UIImage bossHPImg;

	[Token(Token = "0x4001663")]
	[FieldOffset(Offset = "0x11C")]
	protected UIImage bossMarkHPImg;

	[Token(Token = "0x4001664")]
	[FieldOffset(Offset = "0x120")]
	protected UIImage bossImg;

	[Token(Token = "0x4001665")]
	[FieldOffset(Offset = "0x124")]
	protected Vector2 bossHPInitPos;

	[Token(Token = "0x4001666")]
	[FieldOffset(Offset = "0x12C")]
	protected Vector2 bossHPInitWH;

	[Token(Token = "0x4001667")]
	[FieldOffset(Offset = "0x134")]
	protected UIImage otherbossHPImg;

	[Token(Token = "0x4001668")]
	[FieldOffset(Offset = "0x138")]
	protected Vector2 otherbossHPInitPos;

	[Token(Token = "0x4001669")]
	[FieldOffset(Offset = "0x140")]
	protected Vector2 otherbossHPInitWH;

	[Token(Token = "0x400166A")]
	[FieldOffset(Offset = "0x148")]
	protected byte bossCount;

	[Token(Token = "0x400166B")]
	protected const byte ONE_BOSS = 1;

	[Token(Token = "0x400166C")]
	protected const byte TWO_BOSSES = 2;

	[Token(Token = "0x400166D")]
	[FieldOffset(Offset = "0x14C")]
	protected int energyMax;

	[Token(Token = "0x400166E")]
	[FieldOffset(Offset = "0x150")]
	protected float destAngleEnergy;

	[Token(Token = "0x6001628")]
	[Address(RVA = "0x25E540", Offset = "0x25E540", VA = "0x25E540")]
	public CoopBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001629")]
	[Address(RVA = "0x25E634", Offset = "0x25E634", VA = "0x25E634", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x600162A")]
	[Address(RVA = "0x25E6DC", Offset = "0x25E6DC", VA = "0x25E6DC", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x600162B")]
	[Address(RVA = "0x25E708", Offset = "0x25E708", VA = "0x25E708", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x600162C")]
	[Address(RVA = "0x25EB48", Offset = "0x25EB48", VA = "0x25EB48", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x600162D")]
	[Address(RVA = "0x25EC10", Offset = "0x25EC10", VA = "0x25EC10")]
	public void ClearOtherPlayers()
	{
	}

	[Token(Token = "0x600162E")]
	[Address(RVA = "0x25ECAC", Offset = "0x25ECAC", VA = "0x25ECAC")]
	public void ResetForOtherPlayers()
	{
	}

	[Token(Token = "0x600162F")]
	[Address(RVA = "0x25F750", Offset = "0x25F750", VA = "0x25F750", Slot = "19")]
	protected override void UpdateHP()
	{
	}

	[Token(Token = "0x6001630")]
	[Address(RVA = "0x25F754", Offset = "0x25F754", VA = "0x25F754", Slot = "18")]
	protected override void UpdateAimIcon()
	{
	}

	[Token(Token = "0x6001631")]
	[Address(RVA = "0x25FD10", Offset = "0x25FD10", VA = "0x25FD10", Slot = "15")]
	public override void HideUI()
	{
	}

	[Token(Token = "0x6001632")]
	[Address(RVA = "0x260274", Offset = "0x260274", VA = "0x260274", Slot = "16")]
	public override void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x6001633")]
	[Address(RVA = "0x2602A8", Offset = "0x2602A8", VA = "0x2602A8")]
	protected void InitEnergyMax()
	{
	}

	[Token(Token = "0x6001634")]
	[Address(RVA = "0x260350", Offset = "0x260350", VA = "0x260350")]
	protected void UpdateEnergy()
	{
	}

	[Token(Token = "0x6001635")]
	[Address(RVA = "0x2603AC", Offset = "0x2603AC", VA = "0x2603AC")]
	protected void UpdateCombo()
	{
	}

	[Token(Token = "0x6001636")]
	[Address(RVA = "0x25E70C", Offset = "0x25E70C", VA = "0x25E70C")]
	private void UpdateRebirthTimer()
	{
	}

	[Token(Token = "0x6001637")]
	[Address(RVA = "0x260910", Offset = "0x260910", VA = "0x260910")]
	private void UpdateWaveProcess()
	{
	}

	[Token(Token = "0x6001638")]
	[Address(RVA = "0x260C2C", Offset = "0x260C2C", VA = "0x260C2C")]
	private void UpdateBossHP()
	{
	}

	[Token(Token = "0x6001639")]
	[Address(RVA = "0x261694", Offset = "0x261694", VA = "0x261694")]
	public void UpdataHPForOtherPlayers()
	{
	}
}
