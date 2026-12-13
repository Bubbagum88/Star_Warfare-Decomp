// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUITools__StripSymbols (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x2e69d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::StripSymbols(void *__this,System_String *text,void *method)

{
  ushort uVar1;
  int iVar2;
  void *__this_00;
  int count;
  int index;
  System_String *pSVar3;
  void *in_stack_ffffffdc;
  
  if (cRam00e72967 == '\0') {
    func_0x00b9583c(0x1d50);
    cRam00e72967 = '\x01';
  }
  pSVar3 = (System_String *)0x0;
  if (text != (System_String *)0x0) {
    index = 0;
    iVar2 = System.String::get_Length(text,(void *)0x0);
    if (iVar2 < 1) {
      pSVar3 = text;
    }
    else {
      do {
        if (text == (System_String *)0x0) {
          func_0x00bbf674();
        }
        uVar1 = System.String::get_Chars(text,index,(void *)0x0);
        if (uVar1 == 0x5b) {
          __this_00 = _DAT_00e64fd4;
          if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
            __this_00 = (void *)func_0x00ba83b8();
          }
          count = ParseSymbol(__this_00,text,index,(void *)0x0,false,in_stack_ffffffdc);
          if (count < 1) goto LAB_002f6b00;
          if (text == (System_String *)0x0) {
            func_0x00bbf674();
          }
          text = System.String::Remove(text,index,count,(void *)0x0);
          if (text == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = System.String::get_Length(text,(void *)0x0);
        }
        else {
LAB_002f6b00:
          index = index + 1;
        }
        pSVar3 = text;
      } while (index < iVar2);
    }
  }
  return pSVar3;
}
