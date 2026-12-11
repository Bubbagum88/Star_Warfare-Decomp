using Il2CppDummyDll;

[Token(Token = "0x2000381")]
public class TowerDefenceBattleHUD : BattleHUD
{
	[Token(Token = "0x6001665")]
	[Address(RVA = "0x18D728", Offset = "0x18D728", VA = "0x18D728")]
	public TowerDefenceBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001666")]
	[Address(RVA = "0x18D7B4", Offset = "0x18D7B4", VA = "0x18D7B4", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x6001667")]
	[Address(RVA = "0x18DAE0", Offset = "0x18DAE0", VA = "0x18DAE0", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}
}
