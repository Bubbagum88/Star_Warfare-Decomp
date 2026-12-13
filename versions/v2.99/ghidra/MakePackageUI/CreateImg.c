// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIImage_o* MakePackageUI__CreateImg (MakePackageUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x286b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIImage * MakePackageUI::CreateImg(MakePackageUI *__this,int index,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UIImage *__this_00;
  void *pvVar3;
  UnitUI *ui;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_28 [4];
  
  if (cRam00e72780 == '\0') {
    func_0x00b9583c(0x1a11);
    cRam00e72780 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = pRVar1->vUI;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 0xd) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar3 + 0x40);
  __this_00 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::AddObject((UIImage *)0x0,ui,0,index,(void *)0x0);
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_28,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    UIImage::AddObject(__this_00,ui,0,index,(void *)0x0);
    value = UIImage::GetObjectRect((UIImage *)apvStack_28,__this_00);
  }
  UIImage::set_Rect(__this_00,value,apvStack_28[0]);
  return __this_00;
}
