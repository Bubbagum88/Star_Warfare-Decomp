// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderStorage__Sort (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* icon, const MethodInfo* method);
// RVA 0x50bc7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::Sort(UISliderStorage *__this,UISliderStorage_UIDragPanel *icon,void *method)

{
  int iVar1;
  int index;
  void *pvVar2;
  void *__this_00;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  if (cRam00e7313f == '\0') {
    func_0x00b9583c(0x2e8c);
    cRam00e7313f = '\x01';
  }
  pvVar2 = __this->m_drawPropsPanels;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e698c8);
  if (iVar1 == 0) {
    pvVar2 = __this->m_drawPropsPanels;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar2,(UnityEngine_Renderer *)icon,_DAT_00e698b0);
  }
  else {
    if (icon == (UISliderStorage_UIDragPanel *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = __this->m_drawPropsPanels;
    fVar5 = icon->m_size;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e698c8);
    pvVar2 = __this->m_drawPropsPanels;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar2,0,_DAT_00e68fb0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = __this->m_drawPropsPanels;
    fVar6 = *(float *)((int)pvVar2 + 0x40);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (fVar5 <= fVar6) {
      iVar1 = 0;
    }
    else {
      index = iVar1 + -1;
      pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (__this_00,index,_DAT_00e68fb0);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(float *)((int)pvVar2 + 0x40) <= fVar5) {
        __this_00 = __this->m_drawPropsPanels;
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        iVar1 = 0;
        if (1 < index) {
          iVar3 = iVar1;
          iVar4 = index;
          do {
            pvVar2 = __this->m_drawPropsPanels;
            iVar1 = index / 2;
            if (pvVar2 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar2,iVar1,_DAT_00e68fb0);
            if (pvVar2 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (fVar5 == *(float *)((int)pvVar2 + 0x40)) break;
            if (*(float *)((int)pvVar2 + 0x40) <= fVar5) {
            }
            else {
              iVar4 = iVar1;
              iVar1 = iVar3;
            }
            index = iVar4 + iVar1;
            iVar3 = iVar1;
          } while (1 < iVar4 - iVar1);
        }
        __this_00 = __this->m_drawPropsPanels;
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = iVar1 + 1;
      }
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::Insert
              (__this_00,iVar1,(UISliderTag_UITagIcon *)icon,_DAT_00e698cc);
  }
  return true;
}
