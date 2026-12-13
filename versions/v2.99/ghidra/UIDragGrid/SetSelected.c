// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__SetSelected (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4af960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetSelected(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIImage *pUVar1;
  
  if (cRam00e72f45 == '\0') {
    func_0x00b9583c(0x2c6d);
    cRam00e72f45 = '\x01';
  }
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_Selected = pUVar1;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,ui,frame,module,(void *)0x0);
  pUVar1 = __this->m_Selected;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  pUVar1 = __this->m_Selected;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = false;
  pUVar1 = __this->m_Selected;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Id = -1;
  return;
}
