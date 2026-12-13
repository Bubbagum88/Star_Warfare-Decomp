// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BMSymbol_o* UIFont__GetSymbol (UIFont_o* __this, System_String_o* sequence, bool createIfMissing, const MethodInfo* method);
// RVA 0x4c0264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMSymbol *
UIFont::GetSymbol(UIFont *__this,System_String *sequence,bool createIfMissing,void *method)

{
  bool bVar1;
  int iVar2;
  BMSymbol *pBVar3;
  void *pvVar4;
  System_String *a;
  int index;
  
  if (cRam00e72fa6 == '\0') {
    func_0x00b9583c(0x2cb0);
    cRam00e72fa6 = '\x01';
  }
  pvVar4 = __this->mSymbols;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e695c4);
  if (0 < iVar2) {
    index = 0;
    do {
      pvVar4 = __this->mSymbols;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pBVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e695c8);
      if (pBVar3 == (BMSymbol *)0x0) {
        func_0x00bbf674();
      }
      a = pBVar3->sequence;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,a,sequence,(void *)0x0);
      if (bVar1) {
        return pBVar3;
      }
      index = index + 1;
    } while (index < iVar2);
  }
  pBVar3 = (BMSymbol *)0x0;
  if (createIfMissing) {
    pBVar3 = (BMSymbol *)func_0x00bcd2dc(_DAT_00e65c5c);
    BMSymbol::_ctor(pBVar3,(void *)0x0);
    if (pBVar3 == (BMSymbol *)0x0) {
      func_0x00bbf674();
    }
    pBVar3->sequence = sequence;
    pvVar4 = __this->mSymbols;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar4,(UnityEngine_Renderer *)pBVar3,_DAT_00e695e0);
  }
  return pBVar3;
}
