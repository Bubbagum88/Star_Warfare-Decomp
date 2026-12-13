// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvBaseItem_o* InvDatabase__FindByID (Il2CppObject* __this, int32_t id32, const MethodInfo* method);
// RVA 0x1f7368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvBaseItem * InvDatabase::FindByID(void *__this,int id32,void *method)

{
  bool bVar1;
  int iVar2;
  InvBaseItem *pIVar3;
  void *pvVar4;
  InvDatabase *x;
  void *extraout_r2;
  void *extraout_r2_00;
  int index;
  
  if (cRam00e7252e == '\0') {
    func_0x00b9583c(0x16cd);
    cRam00e7252e = '\x01';
    method = extraout_r2;
  }
  pvVar4 = _DAT_00e65384;
  if (((*(byte *)((int)_DAT_00e65384 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65384 + 0x60) == 0)) {
    pvVar4 = (void *)func_0x00ba83b8();
    method = extraout_r2_00;
  }
  x = GetDatabase(pvVar4,id32 >> 0x10,method);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (InvDatabase *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e7252c == '\0') {
      func_0x00b9583c(0x16d2);
      cRam00e7252c = '\x01';
    }
    pvVar4 = x->items;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68bd8);
    if (0 < iVar2) {
      index = 0;
      do {
        pvVar4 = x->items;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pIVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,index,_DAT_00e68bdc);
        if (pIVar3 == (InvBaseItem *)0x0) {
          func_0x00bbf674();
        }
        if (pIVar3->id16 == (id32 & 0xffffU)) {
          return pIVar3;
        }
        index = index + 1;
      } while (index < iVar2);
    }
    return (InvBaseItem *)0x0;
  }
  return (InvBaseItem *)0x0;
}
