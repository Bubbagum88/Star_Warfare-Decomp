// UploadKillBossStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// System_Byte_array* UploadKillBossStateRequest__GetBytes (UploadKillBossStateRequest_o* __this, const MethodInfo* method);
// RVA 0x2b6320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadKillBossStateRequest::GetBytes(UploadKillBossStateRequest *__this,void *method)

{
  void *pvVar1;
  int *piVar2;
  BattleStateFactory *pBVar3;
  int iVar4;
  undefined4 uVar5;
  OperatingInfo *__this_00;
  undefined4 uVar6;
  int unaff_r8;
  
  System.Collections.Generic.List<Renderer>::_ctor((void *)0xe587500c,_DAT_00e68ab0);
  *(undefined4 *)(unaff_r8 + 0x1c) = 0xe587500c;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da4);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69978);
  *(void **)(unaff_r8 + 0x20) = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da8);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e6997c);
  *(void **)(unaff_r8 + 0x4c) = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  *(void **)(unaff_r8 + 0x40) = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dac);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69980);
  *(void **)(unaff_r8 + 0x50) = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65db0);
  System.Object::_ctor(pvVar1,(void *)0x0);
  *(void **)(unaff_r8 + 0x54) = pvVar1;
  uVar5 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  piVar2 = (int *)func_0x00bd28a4(uVar5,5);
  *(int **)(unaff_r8 + 0x88) = piVar2;
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,0,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[4] = (int)pvVar1;
  piVar2 = *(int **)(unaff_r8 + 0x88);
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,1,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[5] = (int)pvVar1;
  piVar2 = *(int **)(unaff_r8 + 0x88);
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,2,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[6] = (int)pvVar1;
  piVar2 = *(int **)(unaff_r8 + 0x88);
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,3,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[7] = (int)pvVar1;
  piVar2 = *(int **)(unaff_r8 + 0x88);
  pBVar3 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar3,4,(void *)0x0);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[8] = (int)pvVar1;
  __this_00 = (OperatingInfo *)func_0x00bcd2dc(_DAT_00e65db4);
  OperatingInfo::_ctor(__this_00,(void *)0x0);
  *(OperatingInfo **)(unaff_r8 + 0x8c) = __this_00;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  uVar5 = func_0x00bd28a4(uVar5,uVar6);
  *(undefined4 *)(unaff_r8 + 0x94) = uVar5;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  uVar5 = func_0x00bd28a4(uVar5,uVar6);
  *(undefined4 *)(unaff_r8 + 0x98) = uVar5;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  *(void **)(unaff_r8 + 0x9c) = pvVar1;
  return pvVar1;
}



