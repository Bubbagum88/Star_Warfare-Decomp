using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TowerDefenceBattleHUD : BattleHUD
{
	[Token(Token = "0x167B")]
	[Address(RVA = "0x221178", Offset = "0x221178", VA = "0x225178")]
	public TowerDefenceBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x167C")]
	[Address(RVA = "0x2211D8", Offset = "0x2211D8", VA = "0x2251D8", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x167D")]
	[Address(RVA = "0x2213DC", Offset = "0x2213DC", VA = "0x2253DC", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}
}
