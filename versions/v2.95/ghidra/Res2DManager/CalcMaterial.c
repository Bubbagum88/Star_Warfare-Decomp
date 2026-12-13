// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__CalcMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0b3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::CalcMaterial(Res2DManager *__this,void *method)

{
  UnitMaterial *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *pvVar1;
  uint uVar2;
  
  __this->nMaterialCount = 0;
  pvVar1 = __this->byMDCounts;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) goto LAB_000f4bf4;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(char *)((int)pvVar1 + uVar2 + 0x10) == '\0') {
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        if (*(int *)((int)pvVar1 + uVar2 * 4 + 0x10) == 0) goto LAB_000f4bc2;
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_01;
        }
        __this_00 = *(UnitMaterial **)((int)pvVar1 + uVar2 * 4 + 0x10);
        if (__this_00 == (UnitMaterial *)0x0) break;
        UnitMaterial::Free(__this_00,method);
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        method = extraout_r1_02;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_03;
        }
        *(undefined4 *)((int)pvVar1 + uVar2 * 4 + 0x10) = 0;
      }
      else {
LAB_000f4bc2:
        pvVar1 = __this->vMaterial;
        if (pvVar1 == (void *)0x0) break;
        if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_04;
        }
        if (*(int *)((int)pvVar1 + uVar2 * 4 + 0x10) == 0) {
          __this->nMaterialCount = __this->nMaterialCount + 1;
        }
      }
      pvVar1 = __this->byMDCounts;
      uVar2 = uVar2 + 1;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_000f4bf4:
  __this->nLoadMaterialCount = __this->nMaterialCount;
  return;
}
