// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__ResetAvatarState (StoreUI_o* __this, int32_t id, uint8_t level, const MethodInfo* method);
// RVA 0x1445f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ResetAvatarState(StoreUI *__this,int id,byte level,void *method)

{
  int iVar1;
  UIControl *__this_00;
  UISliderAvatar *pUVar2;
  void *pvVar3;
  int index;
  
  if (cRam00e62fc5 == '\0') {
    func_0x00b9583c(0x27cc);
    cRam00e62fc5 = '\x01';
  }
  index = 0;
  while( true ) {
    pUVar2 = __this->swapAvatar;
    if (pUVar2 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = pUVar2->m_avatar3D;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e68ac4);
    if (iVar1 <= index) {
      return;
    }
    pUVar2 = __this->swapAvatar;
    if (pUVar2 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = pUVar2->m_avatar3D;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar3,index,_DAT_00e68ac8);
    if (__this_00 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UIControl::get_Id(__this_00,(void *)0x0);
    if (iVar1 == id) break;
    index = index + 1;
  }
  pUVar2 = __this->swapAvatar;
  if (pUVar2 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = pUVar2->m_avatar3D;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,index,_DAT_00e68ac8);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(byte *)((int)pvVar3 + 0x54) = level;
  return;
}
