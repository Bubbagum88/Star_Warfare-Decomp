// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__UpdateMaterialCount (Res2DManager_o* __this, System_Int16_array* ni, bool isload, const MethodInfo* method);
// RVA 0x399108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterialCount(Res2DManager *__this,void *ni,bool isload,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  short *psVar7;
  
  if ((ni != (void *)0x0) && (uVar1 = *(uint *)((int)ni + 0xc), 0 < (int)uVar1)) {
    psVar7 = (short *)((int)ni + 0x10);
    uVar5 = 0;
    do {
      if (uVar1 <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      uVar1 = (uint)*psVar7;
      if (-1 < (int)uVar1) {
        pvVar6 = __this->vMaterial;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)uVar1 < *(int *)((int)pvVar6 + 0xc)) {
          pvVar6 = __this->byMDCounts;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar1) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pcVar3 = (char *)((int)pvVar6 + uVar1 + 0x10);
          cVar4 = *pcVar3;
          if (isload) {
            cVar4 = cVar4 + '\x01';
          }
          else {
            cVar4 = cVar4 + -1;
          }
          *pcVar3 = cVar4;
        }
      }
      uVar1 = *(uint *)((int)ni + 0xc);
      uVar5 = uVar5 + 1;
      psVar7 = psVar7 + 1;
    } while ((int)uVar5 < (int)uVar1);
  }
  return;
}
