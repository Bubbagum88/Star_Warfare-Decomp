// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BMSymbol_o* UIFont__MatchSymbol (UIFont_o* __this, System_String_o* text, int32_t offset, int32_t textLength, const MethodInfo* method);
// RVA 0x4bd694

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMSymbol *
UIFont::MatchSymbol(UIFont *__this,System_String *text,int offset,int textLength,void *method)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  BMSymbol *__this_00;
  int iVar5;
  UIAtlas *atlas;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar6;
  int index;
  int index_00;
  System_String *__this_01;
  
  if (cRam00e72fa7 == '\0') {
    func_0x00b9583c(0x2cb2);
    cRam00e72fa7 = '\x01';
  }
  pvVar6 = __this->mSymbols;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e695c4);
  if ((iVar4 != 0) && (0 < iVar4)) {
    index = 0;
    do {
      pvVar6 = __this->mSymbols;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar6,index,_DAT_00e695c8);
      if (__this_00 == (BMSymbol *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = BMSymbol::get_length(__this_00,(void *)0x0);
      if ((iVar5 != 0) && (iVar5 <= textLength - offset)) {
        pvVar6 = extraout_r1;
        if (0 < iVar5) {
          index_00 = 0;
          do {
            if (text == (System_String *)0x0) {
              func_0x00bbf674();
            }
            uVar2 = System.String::get_Chars(text,offset + index_00,(void *)0x0);
            if (__this_00 == (BMSymbol *)0x0) {
              func_0x00bbf674();
            }
            __this_01 = __this_00->sequence;
            if (__this_01 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            uVar3 = System.String::get_Chars(__this_01,index_00,(void *)0x0);
            if (uVar2 != uVar3) goto LAB_004cd838;
            index_00 = index_00 + 1;
            pvVar6 = extraout_r1_00;
          } while (index_00 < iVar5);
        }
        atlas = get_atlas(__this,pvVar6);
        if (__this_00 == (BMSymbol *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = BMSymbol::Validate(__this_00,atlas,(void *)0x0);
        if (bVar1) {
          return __this_00;
        }
      }
LAB_004cd838:
      index = index + 1;
    } while (index < iVar4);
  }
  return (BMSymbol *)0x0;
}
