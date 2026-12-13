// UISliderAvatar.Avatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar_Avatar3D__Destory (UISliderAvatar_Avatar3D_o* __this, const MethodInfo* method);
// RVA 0x42e3cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar.Avatar3D::Destory(UISliderAvatar_Avatar3D *__this,void *method)

{
  UIImage *pUVar1;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  pUVar1 = __this->m_Lock;
  if (pUVar1 == (UIImage *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0043e3f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  return;
}
