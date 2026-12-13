// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__UpdateCashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x310900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCashReward(PlayerVSStatistics *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  PVPRewardInfo *pPVar1;
  int iVar2;
  int iVar3;
  int *args;
  undefined4 uVar4;
  System_String *message;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (cRam00e72a50 == '\0') {
    func_0x00b9583c(0x1f8c);
    cRam00e72a50 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = GameWorld::get_PVPReward(__this_01,(void *)0x0);
  iVar8 = __this-><Kills>k__BackingField;
  if (pPVar1 == (PVPRewardInfo *)0x0) {
    func_0x00bbf674();
    iVar6 = iRam00000008;
    iVar7 = __this-><PlayerHit>k__BackingField;
    func_0x00bbf674();
    iVar2 = iRam0000000c;
    iVar5 = __this-><CMIGiftHit>k__BackingField;
    func_0x00bbf674();
    iVar3 = iRam0000000c;
  }
  else {
    iVar7 = __this-><PlayerHit>k__BackingField;
    iVar6 = pPVar1->cashPerKill;
    iVar2 = pPVar1->cashPerAssist;
    iVar5 = __this-><CMIGiftHit>k__BackingField;
    iVar3 = iVar2;
  }
  piStack_34 = &__this-><PlayerHit>k__BackingField;
  __this-><CashReward>k__BackingField = iVar3 * iVar5 + iVar7 * iVar2 + iVar6 * iVar8;
  uVar4 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  args = (int *)func_0x00bd28a4(uVar4,6);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e71910 != 0) &&
     (iVar8 = func_0x00bcd4d4(_DAT_00e71910,*(undefined4 *)(*args + 0x18)), iVar8 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  iVar8 = _DAT_00e71910;
  if (args[3] == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[4] = iVar8;
  iStack_28 = __this-><CashReward>k__BackingField;
  iVar8 = func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
  if ((iVar8 != 0) && (iVar6 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*args + 0x18)), iVar6 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)args[3] < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[5] = iVar8;
  if ((_DAT_00e6c5c8 != 0) &&
     (iVar8 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*args + 0x18)), iVar8 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  iVar8 = _DAT_00e6c5c8;
  if ((uint)args[3] < 3) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[6] = iVar8;
  iStack_2c = __this-><Kills>k__BackingField;
  iVar8 = func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
  if ((iVar8 != 0) && (iVar6 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*args + 0x18)), iVar6 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)args[3] < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[7] = iVar8;
  if ((_DAT_00e6c5c8 != 0) &&
     (iVar8 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*args + 0x18)), iVar8 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  iVar8 = _DAT_00e6c5c8;
  if ((uint)args[3] < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[8] = iVar8;
  iStack_30 = *piStack_34;
  iVar8 = func_0x00bcd24c(_DAT_00e635dc,&iStack_30);
  if ((iVar8 != 0) && (iVar6 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*args + 0x18)), iVar6 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)args[3] < 6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[9] = iVar8;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,args,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}
