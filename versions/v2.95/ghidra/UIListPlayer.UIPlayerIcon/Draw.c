// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon__Draw (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a578

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::Draw(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UIPanelX *__this_00;
  void *parent;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int **ppiStack_2c;
  undefined4 uStack_28;
  UIListPlayer_UIPlayerIcon *pUStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar5 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,5);
    uVar5 = (*(code *)*puStack_10)(iStack_14);
    if (__this->m_rankIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,5);
      uVar5 = (*(code *)*puStack_10)(iStack_14);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        func_0x00e97d5c(&iStack_14,5);
        (*(code *)*puStack_10)(iStack_14);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  parent = (void *)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_18 = 0x27e5c5;
  pUStack_24 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar1 + 0x58) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar1 + 0x58),parent,(void *)0x0);
        *(void **)(iVar1 + 8) = parent;
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_28 = 0x27e603;
  ppiStack_2c = &piStack_1c;
  if (cRam0141ee74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee74 = '\x01';
  }
  if (iStack_14 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x5c)) {
      func_0x00e97d5c(&uStack_4c,4,iVar1);
      iVar3 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          __this_00 = (UIPanelX *)func_0x00e899f0();
          uStack_58 = 0x27e6d5;
          uStack_60 = 0x141ee74;
          pppiStack_5c = &ppiStack_2c;
          UIPanelX::Destory(__this_00,(void *)0x0);
          if (__this_00[1].klass != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,7);
            (*(code *)*puStack_64)(uStack_68);
          }
          if (__this_00[1].monitor != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,7);
            (*(code *)*puStack_64)(uStack_68);
          }
          if (__this_00[1].m_Rect.m_Height != 0.0) {
            func_0x00e97d5c(&uStack_68,7);
            (*(code *)*puStack_64)(uStack_68);
          }
          return;
        }
        func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_54 = 0;
        puStack_50 = puStack_48;
        (*(code *)*puStack_48)(uStack_4c,iVar1,0,0);
        *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
      }
    }
  }
  else if (iStack_14 == 0) {
    func_0x00e97d5c(&uStack_4c,4,iVar1);
    iVar4 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x5c) = iVar3;
    }
  }
  return;
}
