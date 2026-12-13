// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvBaseItem_o* InvDatabase__FindByName (Il2CppObject* __this, System_String_o* exact, const MethodInfo* method);
// RVA 0x1f7450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvBaseItem * InvDatabase::FindByName(void *__this,System_String *exact,void *method)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  InvBaseItem *pIVar6;
  uint uVar7;
  System_String *a;
  int index;
  int iVar8;
  ulonglong uVar9;
  
  if (cRam00e7252f == '\0') {
    func_0x00b9583c(0x16ce);
    cRam00e7252f = '\x01';
  }
  uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65384 + 0xb2),_DAT_00e65384);
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(_DAT_00e65384 + 0x60),_DAT_00e65384),
     *(int *)(_DAT_00e65384 + 0x60) == 0)) {
    uVar9 = func_0x00ba83b8();
  }
  pvVar2 = get_list((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *(int *)((int)pvVar2 + 0xc);
  uVar7 = 0;
  if (0 < iVar3) {
    do {
      uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65384 + 0xb2),_DAT_00e65384);
      if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) &&
         (uVar9 = CONCAT44(*(int *)(_DAT_00e65384 + 0x60),_DAT_00e65384),
         *(int *)(_DAT_00e65384 + 0x60) == 0)) {
        uVar9 = func_0x00ba83b8();
      }
      pvVar2 = get_list((void *)uVar9,(void *)(uVar9 >> 0x20));
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar7) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      iVar8 = *(int *)((int)pvVar2 + uVar7 * 4 + 0x10);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      pvVar2 = *(void **)(iVar8 + 0x10);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e68bd8);
      index = 0;
      if (0 < iVar5) {
        do {
          if (iVar8 == 0) {
            func_0x00bbf674();
          }
          pvVar2 = *(void **)(iVar8 + 0x10);
          if (pvVar2 == (void *)0x0) {
            func_0x00bbf674();
          }
          pIVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar2,index,_DAT_00e68bdc);
          if (pIVar6 == (InvBaseItem *)0x0) {
            func_0x00bbf674();
          }
          a = pIVar6->name;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,a,exact,(void *)0x0);
          if (bVar1) {
            return pIVar6;
          }
          index = index + 1;
        } while (index < iVar5);
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar3);
  }
  return (InvBaseItem *)0x0;
}
