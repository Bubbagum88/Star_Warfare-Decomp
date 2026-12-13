// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x157e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI
               (GameUIManager *__this,int status,GameUIBundle *bundle,void *listener,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  void *pvVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 unaff_r7;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e63014 == '\0') {
    func_0x00b9583c(0x12f3);
    cRam00e63014 = '\x01';
  }
  pvVar4 = __this->mNextStatusList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<GameUIStatus>::Add(pvVar4,status,_DAT_00e68da4);
  pvVar4 = __this->mNextGameUIBundleList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar4,(UnityEngine_Renderer *)bundle,_DAT_00e68da8);
  pvVar4 = __this->mNextGameUIListenerList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e68dac;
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
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r10,
              unaff_r11,unaff_lr);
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
  *(void **)(iVar6 + uVar8 * 4 + 0x10) = listener;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
