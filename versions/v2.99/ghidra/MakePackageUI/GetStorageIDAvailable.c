// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MakePackageUI__GetStorageIDAvailable (MakePackageUI_o* __this, int32_t startID, const MethodInfo* method);
// RVA 0x289304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MakePackageUI::GetStorageIDAvailable(MakePackageUI *__this,int startID,void *method)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint uVar4;
  System_Array *pSVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    pSVar5 = (System_Array *)__this->m_storagePosition;
    if (pSVar5 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Array::GetLength(pSVar5,0,(void *)0x0);
    if (iVar1 <= iVar6) {
      return -1;
    }
    pSVar5 = (System_Array *)__this->m_storagePosition;
    if (pSVar5 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Array::GetLength(pSVar5,0,(void *)0x0);
    func_0x00112ae4(startID + iVar6,iVar1);
    iVar1 = __this->m_storagePosition;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    puVar2 = *(uint **)(iVar1 + 8);
    if (*puVar2 <= extraout_r1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar2 = *(uint **)(iVar1 + 8);
    }
    uVar4 = puVar2[2];
    if (uVar4 == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar6 = iVar6 + 1;
  } while (*(char *)(uVar4 * extraout_r1 + iVar1 + 0x10) != '\0');
  return extraout_r1;
}
