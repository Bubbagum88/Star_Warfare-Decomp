// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag_UITagIcon__SetParentEx (UISliderTag_UITagIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x99df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetParentEx(UISliderTag_UITagIcon *__this,void *parent,void *method)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  void *pvStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_tagIcon,parent,(void *)0x0);
      __this->m_Parent = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_14 = 0x9de23;
  pvStack_1c = parent;
  iStack_18 = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_24,7);
      (*(code *)*puStack_20)(uStack_24);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}
