// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Destory (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fbc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Destory(UISliderTag *__this,void *method)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  System_Array *array;
  void *pvVar4;
  
  if (cRam00e73150 == '\0') {
    func_0x00b9583c(0x2e9e);
    cRam00e73150 = '\x01';
  }
  iVar3 = 0;
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pvVar4 = __this->m_tagLst;
  if (pvVar4 != (void *)0x0) {
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e698fc);
      pvVar4 = __this->m_tagLst;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (iVar1 <= iVar3) break;
      pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar3,_DAT_00e698f8);
      if (pvVar4 != (void *)0x0) {
        pvVar4 = __this->m_tagLst;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        piVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,iVar3,_DAT_00e698f8);
        if (piVar2 == (int *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
      pvVar4 = __this->m_tagLst;
      iVar3 = iVar3 + 1;
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar4,_DAT_00e69900);
  }
  pvVar4 = __this->m_drawTagLst;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  iVar3 = 0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e698fc);
    pvVar4 = __this->m_drawTagLst;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar1 <= iVar3) break;
    pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar4,iVar3,_DAT_00e698f8);
    if (pvVar4 != (void *)0x0) {
      pvVar4 = __this->m_drawTagLst;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      piVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar3,_DAT_00e698f8);
      if (piVar2 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
    }
    pvVar4 = __this->m_drawTagLst;
    iVar3 = iVar3 + 1;
  }
  array = *(System_Array **)((int)pvVar4 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar4,_DAT_00e69900);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar4 + 0xc) = 0;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
