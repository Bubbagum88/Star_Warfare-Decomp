// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__AddShadow (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4af3b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::AddShadow
               (UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  UIImage *pUVar1;
  int iVar2;
  void *pvVar3;
  void *__this_00;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  if (cRam00e72f43 == '\0') {
    func_0x00b9583c(0x2c63);
    cRam00e72f43 = '\x01';
  }
  pvVar3 = __this->m_dragIcons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,gridID,_DAT_00e68fb4);
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(UIImage **)((int)pvVar3 + 0x10) = pUVar1;
  pvVar3 = __this->m_dragIcons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,gridID,_DAT_00e68fb4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = *(UIImage **)((int)pvVar3 + 0x10);
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,ui,frame,module,(void *)0x0);
  pvVar3 = __this->m_dragIcons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,gridID,_DAT_00e68fb4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = __this->m_dragIcons;
  pUVar1 = *(UIImage **)((int)pvVar3 + 0x10);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,gridID,_DAT_00e68fb4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = *(void **)((int)pvVar3 + 0x14);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect((UIImage *)apvStack_30,pvVar3);
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar1,value,apvStack_30[0]);
  pvVar3 = __this->m_dragIcons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,gridID,_DAT_00e68fb4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *(int *)((int)pvVar3 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(UIDragGrid **)(iVar2 + 8) = __this;
  return;
}
