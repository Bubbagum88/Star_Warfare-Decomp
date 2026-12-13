// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MakePackageUI__GetStorageIDExist (MakePackageUI_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2893d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MakePackageUI::GetStorageIDExist(MakePackageUI *__this,int propID,void *method)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  System_Array *__this_00;
  uint uVar5;
  
  uVar5 = 0xffffffff;
  if (propID != 0) {
    uVar5 = 0;
    while( true ) {
      __this_00 = (System_Array *)__this->m_storagePosition;
      if (__this_00 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
      if (iVar1 <= (int)uVar5) {
        return -1;
      }
      iVar1 = __this->m_storagePosition;
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      puVar2 = *(uint **)(iVar1 + 8);
      if (*puVar2 <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        puVar2 = *(uint **)(iVar1 + 8);
      }
      uVar4 = puVar2[2];
      if (uVar4 == 0) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      if ((uint)*(byte *)(uVar4 * uVar5 + iVar1 + 0x10) == propID) break;
      uVar5 = uVar5 + 1;
    }
  }
  return uVar5;
}
