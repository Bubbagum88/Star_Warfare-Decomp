// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag_UITagIcon__Draw (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x99d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::Draw(UISliderTag_UITagIcon *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *method_00;
  void *parent;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar3;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  void *pvStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int **ppiStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar3 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,5);
    uVar3 = (*(code *)*puStack_10)(iStack_14);
    if (__this->m_tagIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,5);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  iVar1 = func_0x00e899f0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  clip_rect.m_XMin = extraout_s0;
  uStack_18 = 0x9dda5;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
    iStack_3c = iStack_14;
    uStack_38 = 0;
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),clip_rect,method_00);
    if (*(UIControlVisible **)(iVar1 + 0x40) != (UIControlVisible *)0x0) {
      iStack_3c = iStack_14;
      uStack_38 = 0;
      UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x40),clip_rect,method_00);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
  uStack_40 = 0x9ddef;
  iStack_4c = iVar1;
  ppiStack_44 = &piStack_1c;
  if (*(UIControl **)(iVar2 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar2 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar2 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar2 + 0x40),parent,(void *)0x0);
      *(void **)(iVar2 + 8) = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_50 = 0x9de23;
  pvStack_58 = parent;
  pppiStack_54 = &ppiStack_44;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_60,7);
    (*(code *)*puStack_5c)(uStack_60);
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_60,7);
      (*(code *)*puStack_5c)(uStack_60);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  return;
}
