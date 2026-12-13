// UploadKillBossStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UploadKillBossStateRequest___ctor (UploadKillBossStateRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x2b6300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadKillBossStateRequest::_ctor
               (UploadKillBossStateRequest *__this,UserState *userState,void *method)

{
  int iVar1;
  undefined4 uVar2;
  BattleStateFactory *pBVar3;
  void *pvVar4;
  OperatingInfo *__this_00;
  undefined4 unaff_r5;
  int unaff_r6;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r8;
  
  iVar1 = func_0x00bcd4d4();
  if (iVar1 == 0) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if (*(uint *)(unaff_r6 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(unaff_r6 + 0x14) = unaff_r5;
  piVar5 = *(int **)(unaff_r8 + 0x88);
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = BattleStateFactory::Create(pBVar3,2,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar4 != (void *)0x0) &&
     (iVar1 = func_0x00bcd4d4(pvVar4,*(undefined4 *)(*piVar5 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)piVar5[3] < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar5[6] = (int)pvVar4;
  piVar5 = *(int **)(unaff_r8 + 0x88);
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = BattleStateFactory::Create(pBVar3,3,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar4 != (void *)0x0) &&
     (iVar1 = func_0x00bcd4d4(pvVar4,*(undefined4 *)(*piVar5 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)piVar5[3] < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar5[7] = (int)pvVar4;
  piVar5 = *(int **)(unaff_r8 + 0x88);
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = BattleStateFactory::Create(pBVar3,4,(void *)0x0);
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar4 != (void *)0x0) &&
     (iVar1 = func_0x00bcd4d4(pvVar4,*(undefined4 *)(*piVar5 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)piVar5[3] < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar5[8] = (int)pvVar4;
  __this_00 = (OperatingInfo *)func_0x00bcd2dc(_DAT_00e65db4);
  OperatingInfo::_ctor(__this_00,(void *)0x0);
  *(OperatingInfo **)(unaff_r8 + 0x8c) = __this_00;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  uVar2 = func_0x00bd28a4(uVar2,uVar6);
  *(undefined4 *)(unaff_r8 + 0x94) = uVar2;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  uVar2 = func_0x00bd28a4(uVar2,uVar6);
  *(undefined4 *)(unaff_r8 + 0x98) = uVar2;
  uVar2 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  uVar2 = func_0x00bd28a4(uVar2,uVar6);
  *(undefined4 *)(unaff_r8 + 0x9c) = uVar2;
  return;
}
