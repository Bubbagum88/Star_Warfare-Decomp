// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MakePackageUI__Verify (MakePackageUI_o* __this, int32_t bagIndex, int32_t storageIndex, const MethodInfo* method);
// RVA 0x28948c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MakePackageUI::Verify(MakePackageUI *__this,int bagIndex,int storageIndex,void *method)

{
  undefined4 uVar1;
  uint *puVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  pvVar3 = __this->m_bagPosition;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bagIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  if (0 < *(int *)((int)pvVar3 + bagIndex * 4 + 0x10)) {
    pvVar3 = __this->m_bagPosition;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bagIndex) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar3 + bagIndex * 4 + 0x10) < 0x50) {
      iVar6 = 0;
      iVar5 = 4;
      while( true ) {
        pvVar3 = __this->m_bagPosition;
        uVar4 = iVar5 - 4;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar4) break;
        pvVar3 = __this->m_bagPosition;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        if (0 < *(int *)((int)pvVar3 + iVar5 * 4)) {
          pvVar3 = __this->m_bagPosition;
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          if (*(int *)((int)pvVar3 + iVar5 * 4) < 0x50) {
            iVar6 = iVar6 + 1;
          }
        }
        iVar5 = iVar5 + 1;
      }
      if (iVar6 == 1) {
        iVar5 = __this->m_storagePosition;
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        puVar2 = *(uint **)(iVar5 + 8);
        if (*puVar2 <= (uint)storageIndex) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
          puVar2 = *(uint **)(iVar5 + 8);
        }
        uVar4 = puVar2[2];
        if (uVar4 == 0) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        if (*(char *)(uVar4 * storageIndex + iVar5 + 0x10) == '\0') {
          return false;
        }
        iVar5 = __this->m_storagePosition;
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        puVar2 = *(uint **)(iVar5 + 8);
        if (*puVar2 <= (uint)storageIndex) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
          puVar2 = *(uint **)(iVar5 + 8);
        }
        uVar4 = puVar2[2];
        if (uVar4 == 0) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        return *(byte *)(uVar4 * storageIndex + iVar5 + 0x10) < 0x51;
      }
    }
  }
  return true;
}
