// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerVSStatistics__ClearAll (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a7ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::ClearAll(PlayerVSStatistics *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this-><CMIGiftHit>k__BackingField = 0;
  __this-><CashReward>k__BackingField = 0;
  __this-><SecureFlags>k__BackingField = iVar1;
  __this-><AssistFlags>k__BackingField = iVar2;
  __this-><VIPAssist>k__BackingField = iVar3;
  __this-><Bonus>k__BackingField = 0;
  __this-><Combo>k__BackingField = iVar1;
  __this-><TotalCombo>k__BackingField = iVar2;
  __this-><PlayerHit>k__BackingField = iVar3;
  __this-><Kills>k__BackingField = 0;
  __this-><Death>k__BackingField = iVar1;
  __this-><Assist>k__BackingField = iVar2;
  __this-><Score>k__BackingField = iVar3;
  return;
}
