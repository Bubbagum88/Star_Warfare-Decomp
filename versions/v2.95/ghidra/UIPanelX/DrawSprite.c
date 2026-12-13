// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanelX__DrawSprite (UIPanelX_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x86a4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::DrawSprite(UIPanelX *__this,UISpriteX *sprite,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  UIControl *pUVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c69c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c69c = '\x01';
  }
  if (__this->m_Parent != (void *)0x0) {
    func_0x00e97d9c(&iStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(iStack_1c,sprite);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_20 = 0x8aaab;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c6a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c6a4 = '\x01';
  }
  if (*(int *)(iVar2 + 0x38) == 0) {
    if (*(int *)(iVar2 + 8) == 0) {
      uVar5 = func_0x00e899f0();
      pUVar4 = (UIControl *)((ulonglong)uVar5 >> 0x20);
      uStack_54 = 0x8ab7b;
      uStack_5c = 0x141c6a4;
      uStack_60 = uVar1;
      ppiStack_58 = &piStack_24;
      if (*(int *)((int)(void *)uVar5 + 0x34) != 0) {
        func_0x00e97d5c(&uStack_68,0x1e);
        (*(code *)*puStack_64)(uStack_68,pUVar4);
        if (pUVar4 != (UIControl *)0x0) {
          UIControl::SetParent(pUVar4,(void *)uVar5,(void *)0x0);
          return;
        }
      }
      pUVar4 = (UIControl *)func_0x00e899f0();
      pUVar4[1].m_Rect.m_XMin = -NAN;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar4[1].klass = __this_00;
      UIControl::_ctor(pUVar4,(void *)0x0);
      UIControl::set_Visible(pUVar4,false,(void *)0x0);
      pUVar4->m_Enable = false;
      return;
    }
    uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
    puStack_4c = puStack_44;
    iStack_50 = iStack_1c;
    (*(code *)*puStack_44)(uVar1,uStack_48,iVar2,extraout_r2,extraout_r3);
  }
  else {
    uVar3 = func_0x00e97d9c(&uStack_48,0,*(undefined4 *)PTR_DAT_0127d39c);
    puStack_4c = puStack_44;
    iStack_50 = iStack_1c;
    (*(code *)*puStack_44)(uVar3,uStack_48,uVar1,extraout_r2,extraout_r3);
  }
  return;
}
