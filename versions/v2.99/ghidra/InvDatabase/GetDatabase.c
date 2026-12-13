// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvDatabase_o* InvDatabase__GetDatabase (Il2CppObject* __this, int32_t dbID, const MethodInfo* method);
// RVA 0x1f7238

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvDatabase * InvDatabase::GetDatabase(void *__this,int dbID,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  InvDatabase *pIVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (cRam00e7252d == '\0') {
    func_0x00b9583c(0x16d1);
    cRam00e7252d = '\x01';
  }
  uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65384 + 0xb2),_DAT_00e65384);
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) &&
     (uVar6 = CONCAT44(*(int *)(_DAT_00e65384 + 0x60),_DAT_00e65384),
     *(int *)(_DAT_00e65384 + 0x60) == 0)) {
    uVar6 = func_0x00ba83b8();
  }
  pvVar1 = get_list((void *)uVar6,(void *)(uVar6 >> 0x20));
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *(int *)((int)pvVar1 + 0xc);
  uVar5 = 0;
  if (0 < iVar4) {
    do {
      uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65384 + 0xb2),_DAT_00e65384);
      if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) &&
         (uVar6 = CONCAT44(*(int *)(_DAT_00e65384 + 0x60),_DAT_00e65384),
         *(int *)(_DAT_00e65384 + 0x60) == 0)) {
        uVar6 = func_0x00ba83b8();
      }
      pvVar1 = get_list((void *)uVar6,(void *)(uVar6 >> 0x20));
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pIVar3 = *(InvDatabase **)((int)pvVar1 + uVar5 * 4 + 0x10);
      if (pIVar3 == (InvDatabase *)0x0) {
        func_0x00bbf674();
      }
      if (pIVar3->databaseID == dbID) {
        return pIVar3;
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar4);
  }
  return (InvDatabase *)0x0;
}
