// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag_UITagIcon__Destory (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::Destory(UISliderTag_UITagIcon *__this,void *method)

{
  undefined8 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    uVar1 = (*(code *)*puStack_10)(uStack_14);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_14,7);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  uVar1 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}
