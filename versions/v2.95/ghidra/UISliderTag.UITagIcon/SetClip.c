// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag_UITagIcon__SetClip (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x99da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetClip
               (UISliderTag_UITagIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  int iVar1;
  void *parent;
  undefined8 uVar2;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  void *pvStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  UISliderTag_UITagIcon *pUStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      iStack_24 = 0;
      UIControlVisible::SetClip((UIControlVisible *)__this->m_tagIcon,clip_rect,method);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar2 >> 0x20);
  iVar1 = (int)uVar2;
  uStack_2c = 0x9ddef;
  pUStack_38 = __this;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
      *(void **)(iVar1 + 8) = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_3c = 0x9de23;
  pvStack_44 = parent;
  ppiStack_40 = &piStack_30;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_4c,7);
    (*(code *)*puStack_48)(uStack_4c);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_4c,7);
      (*(code *)*puStack_48)(uStack_4c);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}
