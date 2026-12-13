// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMFont__Trim (BMFont_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x250d84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Trim(BMFont *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  bool bVar1;
  int iVar2;
  BMGlyph *__this_00;
  void *pvVar3;
  int index;
  void *in_stack_ffffffd4;
  
  pvVar3 = (void *)xMin;
  if (cRam00e726b2 == '\0') {
    func_0x00b9583c(0x6fa);
    pvVar3 = (void *)0x1;
    cRam00e726b2 = '\x01';
  }
  bVar1 = get_isValid(__this,pvVar3);
  if (bVar1) {
    pvVar3 = __this->mSaved;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e689fc);
    if (0 < iVar2) {
      index = 0;
      do {
        pvVar3 = __this->mSaved;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar3,index,_DAT_00e68a04);
        if (__this_00 != (BMGlyph *)0x0) {
          BMGlyph::Trim(__this_00,xMin,yMin,xMax,yMax,in_stack_ffffffd4);
        }
        index = index + 1;
      } while (iVar2 != index);
    }
  }
  return;
}
