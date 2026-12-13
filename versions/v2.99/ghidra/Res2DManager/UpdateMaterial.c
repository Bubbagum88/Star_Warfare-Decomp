// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__UpdateMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x3991d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterial(Res2DManager *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UnitMaterial *__this_00;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    pvVar2 = __this->byMDCounts;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
    pvVar2 = __this->byMDCounts;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(char *)((int)pvVar2 + uVar3 + 0x10) == '\0') {
      pvVar2 = __this->vMaterial;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(int *)((int)pvVar2 + uVar3 * 4 + 0x10) != 0) {
        pvVar2 = __this->vMaterial;
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        __this_00 = *(UnitMaterial **)((int)pvVar2 + uVar3 * 4 + 0x10);
        if (__this_00 == (UnitMaterial *)0x0) {
          func_0x00bbf674();
        }
        UnitMaterial::Free(__this_00,(void *)0x0);
        pvVar2 = __this->vMaterial;
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        *(undefined4 *)((int)pvVar2 + uVar3 * 4 + 0x10) = 0;
      }
    }
    uVar3 = uVar3 + 1;
  }
  return;
}
