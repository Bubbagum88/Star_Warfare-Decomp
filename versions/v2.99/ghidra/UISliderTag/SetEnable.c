// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__SetEnable (UISliderTag_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x50f974

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetEnable(UISliderTag *__this,int index,bool enable,void *method)

{
  void *pvVar1;
  
  if (cRam00e73152 == '\0') {
    func_0x00b9583c(0x2ea2);
    cRam00e73152 = '\x01';
  }
  pvVar1 = __this->m_tagLst;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,index,_DAT_00e698f8);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(bool *)((int)pvVar1 + 0x21) = enable;
  return;
}
