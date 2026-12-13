// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__SetSelected (UISliderStorage_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x50d084

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelected(UISliderStorage *__this,int id,void *method)

{
  void *pvVar1;
  int iVar2;
  UIControl *__this_00;
  
  pvVar1 = (void *)id;
  if (cRam00e7313e == '\0') {
    func_0x00b9583c(0x2e8b);
    pvVar1 = (void *)0x1;
    cRam00e7313e = '\x01';
  }
  ClearSelected(__this,pvVar1);
  pvVar1 = __this->m_PropsPanels;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,id / 9,_DAT_00e68fb0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *(int *)((int)pvVar1 + 0x3c);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  __this_00 = *(UIControl **)(iVar2 + 0x54);
  if (__this_00 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  pvVar1 = __this->m_PropsPanels;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,id / 9,_DAT_00e68fb0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *(int *)((int)pvVar1 + 0x3c);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  iVar2 = *(int *)(iVar2 + 0x54);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(int *)(iVar2 + 0xc) = id % 9;
  return;
}
