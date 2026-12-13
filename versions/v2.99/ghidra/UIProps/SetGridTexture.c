// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__SetGridTexture (UIProps_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x421540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetGridTexture
               (UIProps *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  UIImage *__this_00;
  void *pvVar1;
  UIControl *__this_01;
  UIControlVisible *__this_02;
  void *__this_03;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  if (cRam00e72dfd == '\0') {
    func_0x00b9583c(0x2deb);
    cRam00e72dfd = '\x01';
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
  UIControl::set_Visible(__this_01,true,(void *)0x0);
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
  UIControlVisible::SetSpriteTexture(__this_02,0,ui,frame,module,(void *)0x0);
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
  value = UIControl::get_Rect((UIControl *)apvStack_30,pvVar1);
  if (__this_00 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(__this_00,value,apvStack_30[0]);
  return;
}
