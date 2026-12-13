// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, bool createIfMissing, const MethodInfo* method);
// RVA 0x250aa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMGlyph * BMFont::GetGlyph(BMFont *__this,int index,bool createIfMissing,void *method)

{
  bool bVar1;
  BMGlyph *item;
  bool bVar2;
  int iVar3;
  BMGlyph *pBVar4;
  void *pvVar5;
  void *__this_00;
  int index_00;
  int key;
  BMGlyph *pBStack_28;
  
  if (cRam00e726b0 == '\0') {
    func_0x00b9583c(0x6f9);
    cRam00e726b0 = '\x01';
  }
  pBStack_28 = (BMGlyph *)0x0;
  pvVar5 = __this->mDict;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.Dictionary<int,_object>::get_Count(pvVar5,_DAT_00e68a00);
  if (iVar3 == 0) {
    pvVar5 = __this->mSaved;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e689fc);
    if (0 < iVar3) {
      index_00 = 0;
      do {
        pvVar5 = __this->mSaved;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar5,index_00,_DAT_00e68a04);
        __this_00 = __this->mDict;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        key = *(int *)((int)pvVar5 + 8);
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.Dictionary<int,_object>::Add(__this_00,key,pvVar5,_DAT_00e68a08);
        index_00 = index_00 + 1;
      } while (iVar3 != index_00);
    }
  }
  pvVar5 = __this->mDict;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = System.Collections.Generic.Dictionary<int,_UICamera.MouseOrTouch>::TryGetValue
                    (pvVar5,index,&pBStack_28,_DAT_00e68a0c);
  bVar1 = bVar2;
  if (!bVar2) {
    bVar1 = createIfMissing;
  }
  if (!bVar2 && bVar1 == true) {
    pBVar4 = (BMGlyph *)func_0x00bcd2dc(_DAT_00e650f4);
    System.Object::_ctor(pBVar4,(void *)0x0);
    pBStack_28 = pBVar4;
    if (pBVar4 == (BMGlyph *)0x0) {
      func_0x00bbf674();
    }
    item = pBStack_28;
    pBVar4->index = index;
    pvVar5 = __this->mSaved;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar5,(UnityEngine_Renderer *)item,_DAT_00e68a10);
    pBVar4 = pBStack_28;
    pvVar5 = __this->mDict;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<int,_object>::Add(pvVar5,index,pBVar4,_DAT_00e68a08);
  }
  return pBStack_28;
}
