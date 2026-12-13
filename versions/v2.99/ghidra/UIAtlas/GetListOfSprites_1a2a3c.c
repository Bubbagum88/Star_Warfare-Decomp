// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BetterList_string__o* UIAtlas__GetListOfSprites (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a2a3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::GetListOfSprites(UIAtlas *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  int iVar2;
  void *pvVar3;
  UpdateManager_DestroyEntry *item;
  UIAtlas *x;
  System_String *value;
  int index;
  
  while( true ) {
    if (cRam00e7237d == '\0') {
      func_0x00b9583c(0x2bab);
      cRam00e7237d = '\x01';
    }
    x = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIAtlas *)0x0) {
      func_0x00bbf674();
      __this = (UIAtlas *)0x0;
    }
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65bdc);
  BetterList<UpdateManager.DestroyEntry>::_ctor(__this_00,_DAT_00e6945c);
  pvVar3 = __this->sprites;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69454);
  if (0 < iVar2) {
    index = 0;
    do {
      pvVar3 = __this->sprites;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index,_DAT_00e69458);
      if (pvVar3 != (void *)0x0) {
        value = *(System_String **)((int)pvVar3 + 8);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        if (!bVar1) {
          item = *(UpdateManager_DestroyEntry **)((int)pvVar3 + 8);
          if (__this_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          BetterList<UpdateManager.DestroyEntry>::Add(__this_00,item,_DAT_00e69460);
        }
      }
      index = index + 1;
    } while (iVar2 != index);
  }
  return __this_00;
}
