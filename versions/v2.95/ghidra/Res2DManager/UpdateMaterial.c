// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__UpdateMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0xf0df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterial(Res2DManager *__this,void *method)

{
  UnitMaterial *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = __this->byMDCounts;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) {
        return;
      }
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
        if (*(int *)((int)pvVar1 + uVar2 * 4 + 0x10) != 0) {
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
      }
      pvVar1 = __this->byMDCounts;
      uVar2 = uVar2 + 1;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
