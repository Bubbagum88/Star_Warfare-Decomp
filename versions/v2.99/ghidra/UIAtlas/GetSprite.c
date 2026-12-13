// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIAtlas_Sprite_o* UIAtlas__GetSprite (UIAtlas_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x1a27c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIAtlas::GetSprite(UIAtlas *__this,System_String *name,void *method)

{
  bool bVar1;
  int iVar2;
  UIAtlas_Sprite *pUVar3;
  void *pvVar4;
  UIAtlas *x;
  System_String *pSVar5;
  int index;
  
  while( true ) {
    if (cRam00e7237c == '\0') {
      func_0x00b9583c(0x2bac);
      cRam00e7237c = '\x01';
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
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,name,(void *)0x0);
  if (!bVar1) {
    pvVar4 = __this->sprites;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e69454);
    index = 0;
    if (0 < iVar2) {
      do {
        pvVar4 = __this->sprites;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,index,_DAT_00e69458);
        if (pUVar3 == (UIAtlas_Sprite *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = pUVar3->name;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
        if (!bVar1) {
          if (pUVar3 == (UIAtlas_Sprite *)0x0) {
            func_0x00bbf674();
          }
          pSVar5 = pUVar3->name;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,name,pSVar5,(void *)0x0);
          if (bVar1) {
            return pUVar3;
          }
        }
        index = index + 1;
      } while (index < iVar2);
    }
  }
  return (UIAtlas_Sprite *)0x0;
}
