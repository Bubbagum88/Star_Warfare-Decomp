// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__UpdateMaterialCount (Res2DManager_o* __this, System_Int16_array* ni, bool isload, const MethodInfo* method);
// RVA 0xf0d0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterialCount(Res2DManager *__this,void *ni,bool isload,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  
  if (ni != (void *)0x0) {
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)((int)ni + 0xc) <= (int)uVar7) break;
      if (*(uint *)((int)ni + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar6 = (uint)*(short *)((int)ni + uVar7 * 2 + 0x10);
      if (-1 < (int)uVar6) {
        if (__this->vMaterial == (void *)0x0) {
LAB_000f4d98:
          iVar2 = func_0x00e899f0();
          if (cRam0141cef8 == '\0') {
            uVar3 = func_0x00e8e7f8(1);
            cRam0141cef8 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          }
          puVar1 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          *(undefined4 *)(iVar2 + 8) = **(undefined4 **)(iVar4 + 0x50);
          return;
        }
        if ((int)uVar6 < *(int *)((int)__this->vMaterial + 0xc)) {
          pvVar8 = __this->byMDCounts;
          if (pvVar8 == (void *)0x0) goto LAB_000f4d98;
          if (isload) {
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            cVar5 = *(char *)((int)pvVar8 + uVar6 + 0x10) + '\x01';
          }
          else {
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            cVar5 = *(char *)((int)pvVar8 + uVar6 + 0x10) + -1;
          }
          *(char *)((int)pvVar8 + uVar6 + 0x10) = cVar5;
        }
      }
      uVar7 = uVar7 + 1;
    }
  }
  return;
}
