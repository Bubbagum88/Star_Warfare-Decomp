// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetSelectForPack (MakePackageUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x28970c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetSelectForPack(MakePackageUI *__this,int id,void *method)

{
  void *pvVar1;
  UISliderStorage *__this_00;
  UIDragGrid *pUVar2;
  UIImage *pUVar3;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_28 [4];
  
  if (cRam00e72786 == '\0') {
    func_0x00b9583c(0x1a15);
    cRam00e72786 = '\x01';
  }
  __this_00 = __this->swapStorage;
  if (__this_00 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  UISliderStorage::ClearSelected(__this_00,(void *)0x0);
  pUVar2 = __this->gridPackage;
  if (pUVar2 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_Selected;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar2 = __this->gridPackage;
  if (pUVar2 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_Selected;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Id((UIControl *)pUVar3,id,(void *)0x0);
  pUVar2 = __this->gridPackage;
  if (pUVar2 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
    pUVar3 = pURam00000054;
    pUVar2 = __this->gridPackage;
    if (pUVar2 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
      pUVar2 = (UIDragGrid *)0x0;
    }
  }
  else {
    pUVar3 = pUVar2->m_Selected;
  }
  pvVar1 = UIDragGrid::GetElements(pUVar2,(void *)0x0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar1,id,_DAT_00e68fb4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = *(void **)((int)pvVar1 + 0x14);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect((UIImage *)apvStack_28,pvVar1);
  if (pUVar3 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar3,value,apvStack_28[0]);
  return;
}
