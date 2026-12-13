// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__SetEnable (UISliderStorage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x50aab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetEnable(UISliderStorage *__this,int index,bool enable,void *method)

{
  void *pvVar1;
  
  if (cRam00e73138 == '\0') {
    func_0x00b9583c(0x2e8a);
    cRam00e73138 = '\x01';
  }
  pvVar1 = __this->m_PropsPanels;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,index,_DAT_00e68fb0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(bool *)((int)pvVar1 + 0x21) = enable;
  return;
}
