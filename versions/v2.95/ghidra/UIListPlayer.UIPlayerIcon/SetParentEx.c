// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon__SetParentEx (UIListPlayer_UIPlayerIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x27a5c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::SetParentEx
               (UIListPlayer_UIPlayerIcon *__this,void *parent,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UIPanelX *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_rankIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_rankIcon,parent,(void *)0x0);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_flagIcon,parent,(void *)0x0);
        __this->m_Parent = parent;
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  iStack_14 = 0x27e603;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee74 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x5c)) {
      func_0x00e97d5c(&uStack_38,4,iVar1);
      iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          __this_00 = (UIPanelX *)func_0x00e899f0();
          uStack_44 = 0x27e6d5;
          uStack_4c = 0x141ee74;
          ppiStack_48 = &piStack_18;
          UIPanelX::Destory(__this_00,(void *)0x0);
          if (__this_00[1].klass != (void *)0x0) {
            func_0x00e97d5c(&uStack_54,7);
            (*(code *)*puStack_50)(uStack_54);
          }
          if (__this_00[1].monitor != (void *)0x0) {
            func_0x00e97d5c(&uStack_54,7);
            (*(code *)*puStack_50)(uStack_54);
          }
          if (__this_00[1].m_Rect.m_Height != 0.0) {
            func_0x00e97d5c(&uStack_54,7);
            (*(code *)*puStack_50)(uStack_54);
          }
          return;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_40 = 0;
        puStack_3c = puStack_34;
        (*(code *)*puStack_34)(uStack_38,iVar1,0,0);
        *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar1);
    iVar4 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x5c) = iVar3;
    }
  }
  return;
}
