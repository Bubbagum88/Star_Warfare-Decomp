// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__SetEnable (UISliderNetStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x502d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetEnable(UISliderNetStage *__this,int index,bool enable,void *method)

{
  void *pvVar1;
  
  if (cRam00e73107 == '\0') {
    func_0x00b9583c(0x2e5c);
    cRam00e73107 = '\x01';
  }
  pvVar1 = __this->m_StageIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,index,_DAT_00e68a7c);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(bool *)((int)pvVar1 + 0x21) = enable;
  return;
}
