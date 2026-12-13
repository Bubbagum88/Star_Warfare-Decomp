// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4af034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDragGrid_UIDragIcon *
UIDragGrid::AddGrid(UIDragGrid *__this,UnitUI *ui,int frame,void *module,void *method)

{
  UIDragGrid_UIDragIcon *item;
  UIImage *pUVar1;
  UIMove *pUVar2;
  UIImage **ppUVar3;
  void *__this_00;
  UIImage **ppUVar4;
  UIMove **ppUVar5;
  UIImage *pUVar6;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 auStack_64 [48];
  void *apvStack_34 [4];
  
  if (cRam00e72f42 == '\0') {
    func_0x00b9583c(0x2c61);
    cRam00e72f42 = '\x01';
  }
  item = (UIDragGrid_UIDragIcon *)func_0x00bcd2dc(_DAT_00e65c28);
  System.Object::_ctor(item,(void *)0x0);
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
  }
  item->m_draging = false;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
    ppUVar3 = (UIImage **)0x14;
    pURam00000014 = pUVar1;
    func_0x00bbf674();
  }
  else {
    ppUVar3 = &item->m_Background;
    *ppUVar3 = pUVar1;
  }
  pUVar1 = *ppUVar3;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,ui,frame,module,(void *)0x0);
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
    pUVar6 = *ppUVar3;
    func_0x00bbf674();
    pUVar1 = *ppUVar3;
  }
  else {
    pUVar6 = *ppUVar3;
    pUVar1 = pUVar6;
  }
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar1);
  if (pUVar6 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar6,value,apvStack_34[0]);
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = *ppUVar3;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
    ppUVar4 = (UIImage **)0xc;
    pURam0000000c = pUVar1;
    func_0x00bbf674();
    pUVar1 = pURam0000000c;
    func_0x00bbf674();
  }
  else {
    ppUVar4 = &item->m_Image;
    *ppUVar4 = pUVar1;
  }
  pUVar6 = *ppUVar3;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIImage::get_Rect((UIImage *)(auStack_64 + 0x20),pUVar6);
  if (pUVar1 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar1,value_00,(void *)auStack_64._32_4_);
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = *ppUVar4;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  pUVar2 = (UIMove *)func_0x00bcd2dc(_DAT_00e65bc8);
  UIMove::_ctor(pUVar2,(void *)0x0);
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
    ppUVar5 = (UIMove **)0x8;
    pURam00000008 = pUVar2;
    func_0x00bbf674();
    pUVar2 = pURam00000008;
    func_0x00bbf674();
  }
  else {
    ppUVar5 = &item->m_UIMove;
    *ppUVar5 = pUVar2;
  }
  pUVar1 = *ppUVar3;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_64 + 0x10),pUVar1);
  if (pUVar2 == (UIMove *)0x0) {
    func_0x00bbf674();
  }
  (pUVar2->m_Rect).m_XMin = (float)auStack_64._16_4_;
  (pUVar2->m_Rect).m_YMin = (float)auStack_64._20_4_;
  (pUVar2->m_Rect).m_Width = (float)auStack_64._24_4_;
  (pUVar2->m_Rect).m_Height = (float)auStack_64._28_4_;
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = *ppUVar5;
  if (pUVar2 == (UIMove *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Enable = true;
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this->klass + 300))
            (__this,*ppUVar5,*(undefined4 *)((int)__this->klass + 0x130));
  if (item == (UIDragGrid_UIDragIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = *ppUVar3;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_64,pUVar1);
  (__this->m_IconRect).m_XMin = (float)auStack_64._0_4_;
  (__this->m_IconRect).m_YMin = (float)auStack_64._4_4_;
  (__this->m_IconRect).m_Width = (float)auStack_64._8_4_;
  (__this->m_IconRect).m_Height = (float)auStack_64._12_4_;
  __this_00 = __this->m_dragIcons;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (__this_00,(UnityEngine_Renderer *)item,_DAT_00e69548);
  return item;
}
