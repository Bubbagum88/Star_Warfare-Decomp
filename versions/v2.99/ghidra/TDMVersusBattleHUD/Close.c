// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMVersusBattleHUD__Close (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x183cc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::Close(TDMVersusBattleHUD *__this,void *method)

{
  GameUIManager *__this_00;
  undefined4 uVar1;
  void *method_00;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  void *pvVar4;
  undefined4 unaff_r5;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (cRam00e722d5 == '\0') {
    func_0x00b9583c(0x291a);
    cRam00e722d5 = '\x01';
  }
  VersusBattleHUD::Close((VersusBattleHUD *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e6301a == '\0') {
    func_0x00b9583c(0x12f4,0);
    cRam00e6301a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e713e0,(void *)0x0);
  GameUIManager::RemoveUI(__this_00,1,method_00);
  if (cRam00e63015 == '\0') {
    func_0x00b9583c(0x12f5);
    cRam00e63015 = '\x01';
  }
  pvVar4 = __this_00->mRemovedStatusList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e68da4;
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar7 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar7 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar6 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5);
  }
  iVar6 = *(int *)((int)pvVar4 + 8);
  uVar8 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar8 + 1;
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar6 + uVar8 * 4 + 0x10) = 2;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
