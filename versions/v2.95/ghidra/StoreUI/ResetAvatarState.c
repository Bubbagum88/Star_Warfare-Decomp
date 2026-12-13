// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__ResetAvatarState (StoreUI_o* __this, int32_t id, uint8_t level, const MethodInfo* method);
// RVA 0x211cc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ResetAvatarState(StoreUI *__this,int id,byte level,void *method)

{
  undefined *puVar1;
  UISliderAvatar *pUVar2;
  int iVar3;
  UIControl *__this_00;
  undefined4 uVar4;
  System_String *__this_01;
  int iVar5;
  void *extraout_r2;
  void *pvVar6;
  void *extraout_r2_00;
  int *unaff_r4;
  int unaff_r5;
  System_String *pSVar7;
  MessageBoxUI *__this_02;
  void *in_stack_ffffff94;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int *piStack_5c;
  System_String *pSStack_58;
  StoreUI *pSStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  int *piStack_38;
  int iStack_34;
  StoreUI *pSStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  pUVar2 = __this->swapAvatar;
  if (pUVar2 != (UISliderAvatar *)0x0) {
    unaff_r5 = 0;
    while (unaff_r4 = &iStack_24, pUVar2->m_avatar3D != (void *)0x0) {
      func_0x00e97d5c(&iStack_24,0x14);
      iVar3 = (*(code *)*puStack_20)(iStack_24);
      if (iVar3 <= unaff_r5) {
        return;
      }
      pUVar2 = __this->swapAvatar;
      pvVar6 = extraout_r2;
      if (pUVar2 != (UISliderAvatar *)0x0) {
        pvVar6 = pUVar2->m_avatar3D;
      }
      unaff_r4 = &iStack_24;
      if (pUVar2 == (UISliderAvatar *)0x0 || pvVar6 == (void *)0x0) break;
      func_0x00e97d5c(&iStack_24,0x1f);
      __this_00 = (UIControl *)(*(code *)*puStack_20)(iStack_24,unaff_r5);
      unaff_r4 = &iStack_24;
      if (__this_00 == (UIControl *)0x0) break;
      iVar3 = UIControl::get_Id(__this_00,(void *)0x0);
      if (iVar3 == id) {
        pUVar2 = __this->swapAvatar;
        pvVar6 = extraout_r2_00;
        if (pUVar2 != (UISliderAvatar *)0x0) {
          pvVar6 = pUVar2->m_avatar3D;
        }
        unaff_r4 = &iStack_24;
        if (pUVar2 != (UISliderAvatar *)0x0 && pvVar6 != (void *)0x0) {
          func_0x00e97d5c(&iStack_24,0x1f);
          iVar3 = (*(code *)*puStack_20)(iStack_24,unaff_r5);
          unaff_r4 = &iStack_24;
          if (iVar3 != 0) {
            *(byte *)(iVar3 + 0x54) = level;
            return;
          }
        }
        break;
      }
      pUVar2 = __this->swapAvatar;
      unaff_r5 = unaff_r5 + 1;
      unaff_r4 = &iStack_24;
      if (pUVar2 == (UISliderAvatar *)0x0) break;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_28 = 0x215d61;
  pSVar7 = (System_String *)0x141e630;
  uStack_3c = (uint)level;
  piStack_38 = unaff_r4;
  iStack_34 = unaff_r5;
  pSStack_30 = __this;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e630 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e630 = '\x01';
  }
  if (*(int *)(iVar3 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (__this_01 != (System_String *)0x0) {
    pSVar7 = System.String::Replace
                       (__this_01,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    unaff_r4 = (int *)PTR_DAT_0127e7f0;
    __this = *(StoreUI **)(iVar3 + 0xb0);
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *unaff_r4;
    }
    if ((__this != (StoreUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  ((MessageBoxUI *)__this,pSVar7,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x17),in_stack_ffffffb8),
       *(int *)(iVar3 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_44,0xe);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_4c = 0x215e8b;
  iStack_60 = iVar3;
  piStack_5c = unaff_r4;
  pSStack_58 = pSVar7;
  pSStack_54 = __this;
  ppiStack_50 = &piStack_2c;
  if (cRam0141e634 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e634 = '\x01';
  }
  if (*(int *)(iVar5 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar7 != (System_String *)0x0) {
    pSVar7 = System.String::Replace
                       (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    __this_02 = *(MessageBoxUI **)(iVar5 + 0xb0);
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if ((__this_02 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (__this_02,pSVar7,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar3 + 0x50) + 0x1a),in_stack_ffffff94),
       *(int *)(iVar5 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_68,0xe);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
