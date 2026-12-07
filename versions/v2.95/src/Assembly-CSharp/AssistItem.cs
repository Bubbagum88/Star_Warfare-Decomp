using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AssistItem : Item
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Timer assistTimer;

	[Token(Token = "0x1010")]
	[Address(RVA = "0x1897D0", Offset = "0x1897D0", VA = "0x18D7D0")]
	public AssistItem(ItemID itemID)
	{
	}

	[Token(Token = "0x1011")]
	[Address(RVA = "0x189884", Offset = "0x189884", VA = "0x18D884", Slot = "4")]
	public override bool Use(Player player, byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x1012")]
	[Address(RVA = "0x1899AC", Offset = "0x1899AC", VA = "0x18D9AC", Slot = "5")]
	public override void TakeEffect(Player player, float hpRate)
	{
	}

	[Token(Token = "0x1013")]
	[Address(RVA = "0x189A30", Offset = "0x189A30", VA = "0x18DA30")]
	public bool TimeOut()
	{
		return default;
	}

	[Token(Token = "0x1014")]
	[Address(RVA = "0x189A48", Offset = "0x189A48", VA = "0x18DA48")]
	public float GetSpeedBooth()
	{
		return default;
	}

	[Token(Token = "0x1015")]
	[Address(RVA = "0x189A60", Offset = "0x189A60", VA = "0x18DA60")]
	public float GetSpeedBoothWhenGotHit()
	{
		return default;
	}

	[Token(Token = "0x1016")]
	[Address(RVA = "0x189A78", Offset = "0x189A78", VA = "0x18DA78")]
	public float GetAttackBooth()
	{
		return default;
	}

	[Token(Token = "0x1017")]
	[Address(RVA = "0x189A90", Offset = "0x189A90", VA = "0x18DA90")]
	public float GetAttackBoothWhenSecureFlag()
	{
		return default;
	}

	[Token(Token = "0x1018")]
	[Address(RVA = "0x189AA8", Offset = "0x189AA8", VA = "0x18DAA8")]
	public float GetDamageReduce()
	{
		return default;
	}
}
