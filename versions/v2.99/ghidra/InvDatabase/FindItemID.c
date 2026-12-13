// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t InvDatabase__FindItemID (Il2CppObject* __this, InvBaseItem_o* item, const MethodInfo* method);
// RVA 0x1f7674

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int InvDatabase::FindItemID(void *__this,InvBaseItem *item,void *method)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  
  if (cRam00e72530 == '\0') {
    func_0x00b9583c(0x16cf);
    cRam00e72530 = '\x01';
  }
  uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65384 + 0xb2),_DAT_00e65384);
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) &&
     (uVar7 = CONCAT44(*(int *)(_DAT_00e65384 + 0x60),_DAT_00e65384),
     *(int *)(_DAT_00e65384 + 0x60) == 0)) {
    uVar7 = func_0x00ba83b8();
  }
  pvVar2 = get_list((void *)uVar7,(void *)(uVar7 >> 0x20));
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *(int *)((int)pvVar2 + 0xc);
  if (0 < iVar5) {
    uVar4 = 0;
    do {
      uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65384 + 0xb2),_DAT_00e65384);
      if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) &&
         (uVar7 = CONCAT44(*(int *)(_DAT_00e65384 + 0x60),_DAT_00e65384),
         *(int *)(_DAT_00e65384 + 0x60) == 0)) {
        uVar7 = func_0x00ba83b8();
      }
      pvVar2 = get_list((void *)uVar7,(void *)(uVar7 >> 0x20));
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      iVar6 = *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      pvVar2 = *(void **)(iVar6 + 0x10);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.List<WayPoint>::Contains
                        (pvVar2,(WayPoint *)item,_DAT_00e68f48);
      if (bVar1) {
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        iVar5 = *(int *)(iVar6 + 0xc);
        if (item == (InvBaseItem *)0x0) {
          func_0x00bbf674();
        }
        return item->id16 | iVar5 << 0x10;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar5);
  }
  return -1;
}
