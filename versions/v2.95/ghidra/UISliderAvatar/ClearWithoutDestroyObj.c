// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar__ClearWithoutDestroyObj (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x8b1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::ClearWithoutDestroyObj(UISliderAvatar *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  UIControl *pUVar4;
  void *__this_00;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  int extraout_r2_00;
  undefined1 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 in_stack_ffffffb8;
  undefined1 in_stack_ffffffbc;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_avatar3D != (void *)0x0) {
    func_0x00e97d5c(&uStack_10,0x17);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar8 = func_0x00e899f0();
  pUVar4 = (UIControl *)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (cRam0141c6ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6ec = '\x01';
  }
  if (pUVar4 == *(UIControl **)(iVar1 + 0x40)) {
    if (extraout_r2_00 != 3) {
      return;
    }
    if (*(int *)(iVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_40,0x14);
      uVar2 = (*(code *)*puStack_3c)(uStack_40);
      iVar3 = *(int *)(iVar1 + 0x3c);
      if (iVar3 != 0) {
        uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        iVar5 = *(int *)(iVar1 + 8);
        uVar2 = func_0x00e0bf50(extraout_r3_00,(int)uVar8);
        func_0x00e97d5c(&uStack_40,0x1f,iVar3);
        uVar8 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
        pUVar4 = (UIControl *)(*(code *)*puStack_3c)(uStack_40,(int)uVar8);
        if ((pUVar4 != (UIControl *)0x0) &&
           (iVar3 = UIControl::get_Id(pUVar4,(void *)0x0), iVar5 != 0)) {
          func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
          uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          uVar2 = 2;
          pcVar6 = (code *)*puStack_3c;
          uVar7 = (undefined4)uVar8;
          goto LAB_0008f33a;
        }
      }
    }
  }
  else if (pUVar4 != (UIControl *)0x0) {
    iVar5 = *(int *)(iVar1 + 8);
    iVar3 = UIControl::get_Id(pUVar4,(void *)0x0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar2 = 1;
      pcVar6 = (code *)*puStack_3c;
      uVar7 = (undefined4)uVar8;
LAB_0008f33a:
      (*pcVar6)(uVar7,uStack_40,iVar1,uVar2,uVar7,uStack_10,puStack_3c);
      return;
    }
  }
  __this_00 = (void *)func_0x00e899f0();
  System.Object::_ctor(__this_00,(void *)0x0);
  *(undefined1 *)((int)__this_00 + 8) = extraout_r1;
  *(undefined1 *)((int)__this_00 + 9) = extraout_r2;
  *(undefined1 *)((int)__this_00 + 10) = extraout_r3;
  *(undefined1 *)((int)__this_00 + 0xb) = in_stack_ffffffb8;
  *(undefined1 *)((int)__this_00 + 0xc) = in_stack_ffffffbc;
  *(undefined1 *)((int)__this_00 + 0xd) = (undefined1)uStack_40;
  return;
}
