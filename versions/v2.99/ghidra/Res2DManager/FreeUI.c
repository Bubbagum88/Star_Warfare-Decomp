// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__FreeUI (Res2DManager_o* __this, int32_t index, bool bFreeMaterial, const MethodInfo* method);
// RVA 0x399338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeUI(Res2DManager *__this,int index,bool bFreeMaterial,void *method)

{
  undefined4 uVar1;
  void *method_00;
  void *pvVar2;
  UnitUI *pUVar3;
  
  pvVar2 = __this->vUI;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar2 + index * 4 + 0x10) == 0) {
      return;
    }
    pvVar2 = __this->vUI;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UnitUI **)((int)pvVar2 + index * 4 + 0x10);
    if (pUVar3 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = UnitUI::GetDibInfo(pUVar3,(void *)0x0);
    UpdateMaterialCount(__this,pvVar2,false,method_00);
    pvVar2 = __this->vUI;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UnitUI **)((int)pvVar2 + index * 4 + 0x10);
    if (pUVar3 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::Free(pUVar3,(void *)0x0);
    pvVar2 = __this->vUI;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined4 *)((int)pvVar2 + index * 4 + 0x10) = 0;
    if (bFreeMaterial) {
      UpdateMaterial(__this,(void *)0x0);
    }
    pvVar2 = __this->byUICounts;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined1 *)((int)pvVar2 + index + 0x10) = 0;
  }
  return;
}
