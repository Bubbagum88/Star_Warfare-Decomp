// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__ClearGridTexture (UIProps_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x42172c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::ClearGridTexture(UIProps *__this,int gridID,void *method)

{
  UIImage *__this_00;
  void *pvVar1;
  UIControl *__this_01;
  UIControlVisible *__this_02;
  void *__this_03;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_28 [4];
  
  if (cRam00e72dfe == '\0') {
    func_0x00b9583c(0x2de4);
    cRam00e72dfe = '\x01';
  }
  pvVar1 = __this->m_propsLst;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e69754);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = *(UIControl **)((int)pvVar1 + 0x40);
  if (__this_01 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  pvVar1 = __this->m_propsLst;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e69754);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = *(UIControlVisible **)((int)pvVar1 + 0x40);
  if (__this_02 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::FreeSprite(__this_02,0,(void *)0x0);
  pvVar1 = __this->m_propsLst;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,gridID,_DAT_00e69754);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = __this->m_propsLst;
  __this_00 = *(UIImage **)((int)pvVar1 + 0x40);
  if (__this_03 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_03,gridID,_DAT_00e69754);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = *(void **)((int)pvVar1 + 0x3c);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIControl::get_Rect((UIControl *)apvStack_28,pvVar1);
  if (__this_00 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(__this_00,value,apvStack_28[0]);
  return;
}
