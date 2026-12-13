// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__UsesSprite (UIFont_o* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x4c050c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::UsesSprite(UIFont *__this,System_String *s,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  void *pvVar3;
  int iVar4;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  bool bVar5;
  int index;
  
  if (cRam00e72fa9 == '\0') {
    func_0x00b9583c(0x2cc3);
    cRam00e72fa9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar5 = false;
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,s,(void *)0x0);
  if (!bVar1) {
    pSVar2 = get_spriteName(__this,method_00);
    if (s == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(s,pSVar2,(void *)0x0);
    if (bVar1) {
LAB_004d0678:
      bVar5 = true;
    }
    else {
      pvVar3 = get_symbols(__this,method_01);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e695c4);
      index = 0;
      pvVar3 = extraout_r1;
      if (iVar4 < 1) {
        bVar5 = false;
      }
      else {
        do {
          pvVar3 = get_symbols(__this,pvVar3);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar3,index,_DAT_00e695c8);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          pSVar2 = *(System_String **)((int)pvVar3 + 0xc);
          if (s == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::Equals(s,pSVar2,(void *)0x0);
          if (bVar1) goto LAB_004d0678;
          index = index + 1;
          bVar5 = false;
          pvVar3 = extraout_r1_00;
        } while (index < iVar4);
      }
    }
  }
  return bVar5;
}
