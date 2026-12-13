// UISliderAvatar.Avatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar_Avatar3D__Destory (UISliderAvatar_Avatar3D_o* __this, const MethodInfo* method);
// RVA 0x892b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar.Avatar3D::Destory(UISliderAvatar_Avatar3D *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_Lock != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
