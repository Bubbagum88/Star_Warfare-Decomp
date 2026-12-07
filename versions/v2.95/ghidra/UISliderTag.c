// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderTag___ctor (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x99ec0

void UISliderTag::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c7f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x486);
    *(undefined4 *)PTR_DAT_0127d358 = uVar3;
    uVar3 = func_0x00e8e864(0x8000029d);
    *(undefined4 *)PTR_DAT_0127d318 = uVar3;
    cRam0141c7f0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  puVar2 = PTR_DAT_0127d358;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d358);
  puVar1 = PTR_DAT_0127d318;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d318);
  *(undefined4 *)(param_1 + 100) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UISliderTag___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x99f8c

void UISliderTag::_cctor(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c7f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x393);
    *(undefined4 *)PTR_DAT_0127d3c4 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127d390 = *(int *)(iVar2 + 0x30) + 0x398;
    cRam0141c7f4 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e86138(uVar1,1,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,uVar1,*(undefined4 *)PTR_DAT_0127d390,0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3c4 + 0x50) = uVar1;
  return;
}



// void UISliderTag__Create (UISliderTag_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x9a034

void UISliderTag::Create(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar8;
  undefined *puVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 extraout_s3_00;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *puStack_a0;
  int iStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  puVar9 = (undefined *)0x141c7f8;
  if (cRam0141c7f8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127d3c4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x393);
    *(int *)PTR_DAT_0127d3c4 = iVar2;
    cRam0141c7f8 = '\x01';
  }
  uVar12 = 0;
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = 0;
  uVar7 = (uint)*(byte *)(iVar2 + 0xad);
  uStack_4c = uVar13;
  uStack_48 = uVar14;
  uStack_44 = uVar15;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (uVar7 = *(uint *)(iVar2 + 0x60), uVar7 == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127d3c4;
    uVar7 = extraout_r1;
  }
  piVar3 = (int *)**(int **)(iVar2 + 0x50);
  if (piVar3 != (int *)0x0 && param_2 != 0) {
    iVar2 = param_3 * *(int *)(piVar3[2] + 8);
    uStack_90 = (uint)*(byte *)((int)piVar3 + (iVar2 + 4) * *(int *)(*piVar3 + 0x80) + 0x10);
    uStack_8c = 0;
    iStack_74 = param_3;
    UnitUI::GetModulePositionRect
              (&uStack_60,param_2,0,
               *(undefined1 *)((int)piVar3 + iVar2 * *(int *)(*piVar3 + 0x80) + 0x10));
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    param_3 = UnityEngine.Rect::get_x(&uStack_50,0);
    uVar4 = UnityEngine.Rect::get_y(&uStack_50,0);
    uStack_78 = param_2;
    uVar5 = UnityEngine.Rect::get_width(&uStack_50,0);
    uStack_90 = UnityEngine.Rect::get_height(&uStack_50,0);
    uStack_8c = 0;
    uStack_40 = uVar12;
    uStack_3c = uVar13;
    uStack_38 = uVar14;
    uStack_34 = uVar15;
    UnityEngine.Rect::_ctor(&uStack_40,param_3,uVar4,uVar5);
    *(undefined4 *)(param_1 + 0x40) = uStack_40;
    *(undefined4 *)(param_1 + 0x44) = uStack_3c;
    *(undefined4 *)(param_1 + 0x48) = uStack_38;
    *(undefined4 *)(param_1 + 0x4c) = uStack_34;
    uStack_90 = uStack_50;
    uStack_8c = uStack_4c;
    uStack_88 = uStack_48;
    uStack_84 = uStack_44;
    SetScroller(param_1,0,0x44070000,0x42b40000);
    iVar2 = iStack_74;
    uVar1 = uStack_78;
    puVar9 = PTR_DAT_0127d3c4;
    piVar6 = (int *)**(int **)(*(int *)PTR_DAT_0127d3c4 + 0x50);
    piVar3 = (int *)0x0;
    uVar7 = extraout_r1_00;
    if (piVar6 != (int *)0x0) {
      iVar8 = iStack_74 * *(int *)(piVar6[2] + 8);
      uStack_90 = (uint)*(byte *)((int)piVar6 + (iVar8 + 1) * *(int *)(*piVar6 + 0x80) + 0x10);
      uStack_8c = 0;
      UnitUI::GetModuleSize
                (&uStack_68,uStack_78,0,
                 *(undefined1 *)((int)piVar6 + iVar8 * *(int *)(*piVar6 + 0x80) + 0x10));
      uVar10 = FPToFixed(CONCAT44(extraout_s1,uStack_68),0,0,3,0x20);
      uVar11 = FPToFixed(CONCAT44(extraout_s3,uStack_64),0,0,3,0x20);
      *(int *)(param_1 + 0x50) = (int)uVar10;
      *(int *)(param_1 + 0x54) = (int)uVar11;
      piVar6 = (int *)**(int **)(*(int *)puVar9 + 0x50);
      piVar3 = (int *)0x0;
      uVar7 = uVar1;
      param_3 = iVar2;
      if (piVar6 != (int *)0x0) {
        iVar2 = iVar2 * *(int *)(piVar6[2] + 8);
        uStack_90 = (uint)*(byte *)((int)piVar6 + *(int *)(*piVar6 + 0x80) * (iVar2 + 2) + 0x10);
        uStack_8c = 0;
        UnitUI::GetModuleSize
                  ((int)uVar10,&uStack_70,uVar1,0,
                   *(undefined1 *)((int)piVar6 + iVar2 * *(int *)(*piVar6 + 0x80) + 0x10));
        uVar10 = FPToFixed(CONCAT44(extraout_s1_00,uStack_70),0,0,3,0x20);
        uVar11 = FPToFixed(CONCAT44(extraout_s3_00,uStack_6c),0,0,3,0x20);
        *(int *)(param_1 + 0x58) = (int)uVar10;
        *(int *)(param_1 + 0x5c) = (int)uVar11;
        *(int *)(param_1 + 0x38) = param_1;
        UIControl::set_Visible((int)uVar10,param_1,1,0);
        UIControl::set_Enable(param_1,1,0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0(piVar3,uVar7);
  uStack_94 = 0x9e247;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  puStack_a0 = puVar9;
  iStack_9c = param_3;
  puStack_98 = auStack_30 + 0x28;
  UnityEngine.Rect::_ctor(uStack_90,&uStack_b0);
  *(undefined4 *)(iVar2 + 0x40) = uStack_b0;
  *(undefined4 *)(iVar2 + 0x44) = uStack_ac;
  *(undefined4 *)(iVar2 + 0x48) = uStack_a8;
  *(undefined4 *)(iVar2 + 0x4c) = uStack_a4;
  return;
}



// void UISliderTag__SetClipRect (UISliderTag_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x9a248

void UISliderTag::SetClipRect(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(in_stack_00000000,&uStack_20);
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined4 *)(param_1 + 0x4c) = uStack_14;
  return;
}



// void UISliderTag__SetScroller (UISliderTag_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x9a280

void UISliderTag::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  int ****ppppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 != 0) {
    *(undefined1 *)(iVar5 + 0x74) = 1;
    unaff_r5 = 0;
    *(undefined4 *)(iVar5 + 0x4c) = 0;
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x50) = param_2;
    *(undefined4 *)(iVar5 + 0x54) = param_3;
    *(undefined4 *)(iVar5 + 0x70) = param_4;
    iStack_1c = 0;
    uStack_20 = 0;
    UnityEngine.Vector2::_ctor(param_4,&uStack_20,0x41200000,0x41200000,0);
    *(ulonglong *)(iVar5 + 0x8c) = CONCAT44(iStack_1c,uStack_20);
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 != 0) {
      iVar5 = 0x3c83126f;
      *(undefined4 *)(iVar1 + 0x84) = 0x3c83126f;
      uStack_28 = param_8;
      uStack_24 = 0;
      UIControl::set_Rect(iVar1,param_5,param_6,param_7);
      if (*(int *)(param_1 + 0x3c) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_2c = 0x9e311;
  iVar1 = *(int *)((int)uVar8 + 0x3c);
  uVar6 = extraout_s1;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (iVar1 == 0) {
    uVar8 = func_0x00e899f0();
    iVar1 = extraout_r2;
    uVar6 = extraout_s1_00;
  }
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,CONCAT44(uVar6,*(undefined4 *)(iVar1 + 0x70)),2,0x20);
  uVar6 = (undefined4)uVar7;
  *(undefined4 *)(iVar1 + 0x58) = uVar6;
  iStack_38 = param_1;
  uStack_34 = unaff_r5;
  if (*(int *)((int)uVar8 + 100) != 0) {
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar1 = (*(code *)*puStack_3c)(uStack_40,uVar3);
    uVar6 = extraout_s0;
    if (iVar1 != 0) {
      UIControl::set_Enable(iVar1,1,0);
      return;
    }
  }
  uVar8 = func_0x00e899f0(uVar6);
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  uStack_44 = 0x9e373;
  uStack_50 = 1;
  iVar1 = iVar2;
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x3c);
  }
  uStack_4c = uVar3;
  ppiStack_48 = &piStack_30;
  if (iVar4 != 0 && iVar1 != 0) {
    UIControl::SetParent(iVar1,iVar2,0);
    if ((*(int *)(iVar4 + 0x40) != 0) &&
       (UIControl::SetParent(*(int *)(iVar4 + 0x40),iVar2,0), *(int *)(iVar2 + 100) != 0)) {
      func_0x00e97d5c(&uStack_58,0x16);
      (*(code *)*puStack_54)(uStack_58,iVar4);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_5c = 0x9e3bb;
  iStack_6c = iVar4;
  iStack_68 = iVar2;
  iStack_64 = iVar5;
  pppiStack_60 = &ppiStack_48;
  UIPanelX::Draw();
  if (*(int *)(iVar1 + 0x68) != 0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_74,0x14);
      iVar2 = (*(code *)*puStack_70)(uStack_74);
      if (iVar2 <= iVar5) {
        return;
      }
      if (*(int *)(iVar1 + 0x68) == 0) {
LAB_0009e41e:
        iVar2 = func_0x00e899f0();
        uStack_78 = 0x9e423;
        iStack_88 = iVar1;
        iStack_84 = iVar5;
        puStack_80 = (undefined1 *)&uStack_74;
        ppppiStack_7c = &pppiStack_60;
        UIPanelX::Destory();
        if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e4b2;
        iVar5 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_74,0x1f);
      iVar2 = (*(code *)*puStack_70)(uStack_74,iVar5);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_74,5);
      (*(code *)*puStack_70)(uStack_74);
      iVar5 = iVar5 + 1;
    } while (*(int *)(iVar1 + 0x68) != 0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_90,0x14);
  iVar1 = (*(code *)*puStack_8c)(uStack_90);
  if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
  if (iVar5 < iVar1) {
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar1 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar1 != 0) {
      if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_90,0x1f);
      iVar1 = (*(code *)*puStack_8c)(uStack_90,iVar5);
      if (iVar1 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_90,7);
      (*(code *)*puStack_8c)(uStack_90);
    }
    iVar5 = iVar5 + 1;
    if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_90,0x17);
  (*(code *)*puStack_8c)(uStack_90);
LAB_0009e4b2:
  if (*(int *)(iVar2 + 0x68) == 0) {
    return;
  }
  iVar5 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_90,0x14);
    iVar1 = (*(code *)*puStack_8c)(uStack_90);
    if (*(int *)(iVar2 + 0x68) == 0) goto LAB_0009e51c;
    if (iVar1 <= iVar5) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar1 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar1 != 0) break;
LAB_0009e514:
    iVar5 = iVar5 + 1;
    if (*(int *)(iVar2 + 0x68) == 0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_90,0x17);
      (*(code *)*puStack_8c)(uStack_90);
      return;
    }
  }
  if (*(int *)(iVar2 + 0x68) != 0) {
    func_0x00e97d5c(&uStack_90,0x1f);
    iVar1 = (*(code *)*puStack_8c)(uStack_90,iVar5);
    if (iVar1 != 0) {
      func_0x00e97d5c(&uStack_90,7);
      (*(code *)*puStack_8c)(uStack_90);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__SetSelection (UISliderTag_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x9a310

void UISliderTag::SetSelection(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar7 = CONCAT44(param_2,param_1);
  uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar3 = *(int *)(param_1 + 0x3c);
  if (iVar3 == 0) {
    uVar7 = func_0x00e899f0();
    iVar3 = extraout_r2;
    uVar5 = extraout_s1;
  }
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar6 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar6 = FloatVectorMult(uVar6,CONCAT44(uVar5,*(undefined4 *)(iVar3 + 0x70)),2,0x20);
  uVar5 = (undefined4)uVar6;
  *(undefined4 *)(iVar3 + 0x58) = uVar5;
  if (*(int *)((int)uVar7 + 100) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar3 = (*(code *)*puStack_14)(iStack_18,uVar2);
    uVar5 = extraout_s0;
    if (iVar3 != 0) {
      UIControl::set_Enable(iVar3,1,0);
      return;
    }
  }
  uVar7 = func_0x00e899f0(uVar5);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  uStack_1c = 0x9e373;
  uStack_28 = 1;
  iVar3 = iVar4;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x3c);
  }
  uStack_24 = uVar2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar1 != 0 && iVar3 != 0) {
    UIControl::SetParent(iVar3,iVar4,0);
    if ((*(int *)(iVar1 + 0x40) != 0) &&
       (UIControl::SetParent(*(int *)(iVar1 + 0x40),iVar4,0), *(int *)(iVar4 + 100) != 0)) {
      func_0x00e97d5c(&uStack_30,0x16);
      (*(code *)*puStack_2c)(uStack_30,iVar1);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x9e3bb;
  iStack_44 = iVar1;
  iStack_40 = iVar4;
  ppiStack_38 = &piStack_20;
  UIPanelX::Draw();
  if (*(int *)(iVar3 + 0x68) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_4c,0x14);
      iVar1 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar1 <= iVar4) {
        return;
      }
      if (*(int *)(iVar3 + 0x68) == 0) {
LAB_0009e41e:
        iVar1 = func_0x00e899f0();
        uStack_50 = 0x9e423;
        iStack_60 = iVar3;
        iStack_5c = iVar4;
        puStack_58 = (undefined1 *)&uStack_4c;
        pppiStack_54 = &ppiStack_38;
        UIPanelX::Destory();
        if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e4b2;
        iVar3 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar1 = (*(code *)*puStack_48)(uStack_4c,iVar4);
      if (iVar1 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_4c,5);
      (*(code *)*puStack_48)(uStack_4c);
      iVar4 = iVar4 + 1;
    } while (*(int *)(iVar3 + 0x68) != 0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_68,0x14);
  iVar4 = (*(code *)*puStack_64)(uStack_68);
  if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e51c;
  if (iVar3 < iVar4) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar4 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar4 != 0) {
      if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(uStack_68,iVar3);
      if (iVar4 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
    }
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_68,0x17);
  (*(code *)*puStack_64)(uStack_68);
LAB_0009e4b2:
  if (*(int *)(iVar1 + 0x68) == 0) {
    return;
  }
  iVar3 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar4 = (*(code *)*puStack_64)(uStack_68);
    if (*(int *)(iVar1 + 0x68) == 0) goto LAB_0009e51c;
    if (iVar4 <= iVar3) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar4 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar4 != 0) break;
LAB_0009e514:
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar1 + 0x68) == 0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
  }
  if (*(int *)(iVar1 + 0x68) != 0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar4 = (*(code *)*puStack_64)(uStack_68,iVar3);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__SetEnable (UISliderTag_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x9a340

void UISliderTag::SetEnable(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 100) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar1 != 0) {
      UIControl::set_Enable(iVar1,param_3,0);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  uStack_1c = 0x9e373;
  iVar1 = iVar3;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x3c);
  }
  uStack_28 = param_3;
  uStack_24 = param_2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar2 != 0 && iVar1 != 0) {
    UIControl::SetParent(iVar1,iVar3,0);
    if ((*(int *)(iVar2 + 0x40) != 0) &&
       (UIControl::SetParent(*(int *)(iVar2 + 0x40),iVar3,0), *(int *)(iVar3 + 100) != 0)) {
      func_0x00e97d5c(&uStack_30,0x16);
      (*(code *)*puStack_2c)(uStack_30,iVar2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_34 = 0x9e3bb;
  iStack_44 = iVar2;
  iStack_40 = iVar3;
  ppiStack_38 = &piStack_20;
  UIPanelX::Draw();
  if (*(int *)(iVar1 + 0x68) != 0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_4c,0x14);
      iVar2 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar2 <= iVar3) {
        return;
      }
      if (*(int *)(iVar1 + 0x68) == 0) {
LAB_0009e41e:
        iVar2 = func_0x00e899f0();
        uStack_50 = 0x9e423;
        iStack_60 = iVar1;
        iStack_5c = iVar3;
        puStack_58 = (undefined1 *)&uStack_4c;
        pppiStack_54 = &ppiStack_38;
        UIPanelX::Destory();
        if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e4b2;
        iVar1 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar2 = (*(code *)*puStack_48)(uStack_4c,iVar3);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_4c,5);
      (*(code *)*puStack_48)(uStack_4c);
      iVar3 = iVar3 + 1;
    } while (*(int *)(iVar1 + 0x68) != 0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_68,0x14);
  iVar3 = (*(code *)*puStack_64)(uStack_68);
  if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
  if (iVar1 < iVar3) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar3 = (*(code *)*puStack_64)(uStack_68,iVar1);
    if (iVar3 != 0) {
      if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar3 = (*(code *)*puStack_64)(uStack_68,iVar1);
      if (iVar3 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
    }
    iVar1 = iVar1 + 1;
    if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_68,0x17);
  (*(code *)*puStack_64)(uStack_68);
LAB_0009e4b2:
  if (*(int *)(iVar2 + 0x68) == 0) {
    return;
  }
  iVar1 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar3 = (*(code *)*puStack_64)(uStack_68);
    if (*(int *)(iVar2 + 0x68) == 0) goto LAB_0009e51c;
    if (iVar3 <= iVar1) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar3 = (*(code *)*puStack_64)(uStack_68,iVar1);
    if (iVar3 != 0) break;
LAB_0009e514:
    iVar1 = iVar1 + 1;
    if (*(int *)(iVar2 + 0x68) == 0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
  }
  if (*(int *)(iVar2 + 0x68) != 0) {
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar3 = (*(code *)*puStack_64)(uStack_68,iVar1);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__Add (UISliderTag_o* __this, UISliderTag_UITagIcon_o* control, const MethodInfo* method);
// RVA 0x9a374

void UISliderTag::Add(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  iVar1 = param_1;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x3c);
  }
  if (param_2 != 0 && iVar1 != 0) {
    UIControl::SetParent(iVar1,param_1,0);
    if ((*(int *)(param_2 + 0x40) != 0) &&
       (UIControl::SetParent(*(int *)(param_2 + 0x40),param_1,0), *(int *)(param_1 + 100) != 0)) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,param_2);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x9e3bb;
  iStack_2c = param_2;
  iStack_28 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIPanelX::Draw();
  if (*(int *)(iVar1 + 0x68) != 0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_34,0x14);
      iVar2 = (*(code *)*puStack_30)(uStack_34);
      if (iVar2 <= iVar3) {
        return;
      }
      if (*(int *)(iVar1 + 0x68) == 0) {
LAB_0009e41e:
        iVar2 = func_0x00e899f0();
        uStack_38 = 0x9e423;
        iStack_48 = iVar1;
        iStack_44 = iVar3;
        puStack_40 = (undefined1 *)&uStack_34;
        ppiStack_3c = &piStack_20;
        UIPanelX::Destory();
        if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e4b2;
        iVar1 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_34,0x1f);
      iVar2 = (*(code *)*puStack_30)(uStack_34,iVar3);
      if (iVar2 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_34,5);
      (*(code *)*puStack_30)(uStack_34);
      iVar3 = iVar3 + 1;
    } while (*(int *)(iVar1 + 0x68) != 0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_50,0x14);
  iVar3 = (*(code *)*puStack_4c)(uStack_50);
  if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
  if (iVar1 < iVar3) {
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar3 = (*(code *)*puStack_4c)(uStack_50,iVar1);
    if (iVar3 != 0) {
      if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_50,0x1f);
      iVar3 = (*(code *)*puStack_4c)(uStack_50,iVar1);
      if (iVar3 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_50,7);
      (*(code *)*puStack_4c)(uStack_50);
    }
    iVar1 = iVar1 + 1;
    if (*(int *)(iVar2 + 100) == 0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_50,0x17);
  (*(code *)*puStack_4c)(uStack_50);
LAB_0009e4b2:
  if (*(int *)(iVar2 + 0x68) == 0) {
    return;
  }
  iVar1 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_50,0x14);
    iVar3 = (*(code *)*puStack_4c)(uStack_50);
    if (*(int *)(iVar2 + 0x68) == 0) goto LAB_0009e51c;
    if (iVar3 <= iVar1) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar3 = (*(code *)*puStack_4c)(uStack_50,iVar1);
    if (iVar3 != 0) break;
LAB_0009e514:
    iVar1 = iVar1 + 1;
    if (*(int *)(iVar2 + 0x68) == 0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_50,0x17);
      (*(code *)*puStack_4c)(uStack_50);
      return;
    }
  }
  if (*(int *)(iVar2 + 0x68) != 0) {
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar3 = (*(code *)*puStack_4c)(uStack_50,iVar1);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_50,7);
      (*(code *)*puStack_4c)(uStack_50);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__Draw (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a3bc

void UISliderTag::Draw(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  UIPanelX::Draw();
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*uStack_18)(uStack_1c);
      if (iVar1 <= iVar3) {
        return;
      }
      if (*(int *)(param_1 + 0x68) == 0) {
LAB_0009e41e:
        iVar1 = func_0x00e899f0();
        uStack_20 = 0x9e423;
        iStack_30 = param_1;
        iStack_2c = iVar3;
        puStack_28 = (undefined1 *)&uStack_1c;
        iStack_24 = (int)register0x00000054 + -8;
        UIPanelX::Destory();
        if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e4b2;
        iVar3 = 0;
        goto LAB_0009e43a;
      }
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*uStack_18)(uStack_1c,iVar3);
      if (iVar1 == 0) goto LAB_0009e41e;
      func_0x00e97d5c(&uStack_1c,5);
      (*(code *)*uStack_18)(uStack_1c);
      iVar3 = iVar3 + 1;
    } while (*(int *)(param_1 + 0x68) != 0);
  }
  func_0x00e899f0();
  return;
LAB_0009e43a:
  func_0x00e97d5c(&uStack_38,0x14);
  iVar2 = (*(code *)*puStack_34)(uStack_38);
  if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e51c;
  if (iVar3 < iVar2) {
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar2 = (*(code *)*puStack_34)(uStack_38,iVar3);
    if (iVar2 != 0) {
      if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_38,0x1f);
      iVar2 = (*(code *)*puStack_34)(uStack_38,iVar3);
      if (iVar2 == 0) goto LAB_0009e51c;
      func_0x00e97d5c(&uStack_38,7);
      (*(code *)*puStack_34)(uStack_38);
    }
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar1 + 100) == 0) goto LAB_0009e51c;
    goto LAB_0009e43a;
  }
  func_0x00e97d5c(&uStack_38,0x17);
  (*(code *)*puStack_34)(uStack_38);
LAB_0009e4b2:
  if (*(int *)(iVar1 + 0x68) == 0) {
    return;
  }
  iVar3 = 0;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar2 = (*(code *)*puStack_34)(uStack_38);
    if (*(int *)(iVar1 + 0x68) == 0) goto LAB_0009e51c;
    if (iVar2 <= iVar3) goto LAB_0009e520;
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar2 = (*(code *)*puStack_34)(uStack_38,iVar3);
    if (iVar2 != 0) break;
LAB_0009e514:
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar1 + 0x68) == 0) {
LAB_0009e51c:
      func_0x00e899f0();
LAB_0009e520:
      func_0x00e97d5c(&uStack_38,0x17);
      (*(code *)*puStack_34)(uStack_38);
      return;
    }
  }
  if (*(int *)(iVar1 + 0x68) != 0) {
    func_0x00e97d5c(&uStack_38,0x1f);
    iVar2 = (*(code *)*puStack_34)(uStack_38,iVar3);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_38,7);
      (*(code *)*puStack_34)(uStack_38);
      goto LAB_0009e514;
    }
  }
  goto LAB_0009e51c;
}



// void UISliderTag__Destory (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a424

void UISliderTag::Destory(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 100) == 0) {
LAB_0009e4b2:
    if (*(int *)(param_1 + 0x68) == 0) {
      return;
    }
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (*(int *)(param_1 + 0x68) == 0) break;
      if (iVar1 <= iVar2) goto LAB_0009e520;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x68) == 0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
      }
      iVar2 = iVar2 + 1;
    } while (*(int *)(param_1 + 0x68) != 0);
  }
  else {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (*(int *)(param_1 + 100) == 0) break;
      if (iVar1 <= iVar2) {
        func_0x00e97d5c(&uStack_1c,0x17);
        (*(code *)*puStack_18)(uStack_1c);
        goto LAB_0009e4b2;
      }
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 100) == 0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,iVar2);
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
      }
      iVar2 = iVar2 + 1;
    } while (*(int *)(param_1 + 100) != 0);
  }
  func_0x00e899f0();
LAB_0009e520:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// void UISliderTag__Update (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x9a538

int UISliderTag::Update(int *param_1)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  double dVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int iVar13;
  undefined4 extraout_r3_00;
  int *piVar14;
  int *unaff_r5;
  int *piVar15;
  code *pcVar16;
  uint uVar17;
  int unaff_r10;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  double unaff_d8;
  undefined4 uVar18;
  undefined8 unaff_d9;
  double unaff_d10;
  double unaff_d11;
  double unaff_d12;
  double dVar19;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double unaff_d15;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int in_stack_00000134;
  undefined4 in_stack_000001b8;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  int ****ppppiStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  double dStack_29c;
  double dStack_294;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  int ***pppiStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined4 *puStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  int *piStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int **ppiStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined1 auStack_1f4 [4];
  uint uStack_1f0;
  undefined *puStack_1dc;
  int iStack_1d8;
  int **ppiStack_1d4;
  int iStack_1d0;
  undefined1 *puStack_1cc;
  double dStack_1c0;
  undefined8 uStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  double dStack_188;
  int *piStack_180;
  int iStack_17c;
  int iStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  double dStack_158;
  int *piStack_150;
  int iStack_14c;
  int *piStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  int aiStack_138 [14];
  double dStack_100;
  int *piStack_f4;
  int iStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  piVar14 = (int *)((int)register0x00000054 + -0x40);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  uStack_84 = uStack_94;
  uStack_80 = uStack_90;
  uStack_7c = uStack_8c;
  uStack_74 = uStack_94;
  uStack_70 = uStack_90;
  uStack_6c = uStack_8c;
  if (param_1[0xf] != 0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    if (param_1[0x1a] != 0) {
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      iVar6 = param_1[0xf];
      if (iVar6 != 0) {
        aiStack_138[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                   *(undefined4 *)(iVar6 + 0x54));
        if (param_1[0xf] != 0) {
          piVar15 = param_1 + 0x10;
          piVar14 = (int *)UnityEngine.Rect::get_x(piVar15,0);
          unaff_r10 = UnityEngine.Rect::get_width(piVar15,0);
          UnityEngine.Rect::get_y(piVar15,0);
          UnityEngine.Rect::get_height(piVar15,0);
          unaff_d10 = (double)FloatVectorMult(CONCAT44(unaff_r10,unaff_r10),0x3f0000003f000000,2,
                                              0x20);
          unaff_r5 = piVar15;
          unaff_d8 = (double)CONCAT44(piVar14,piVar14);
          if (param_1[0x19] != 0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iStack_f0 = (*(code *)*puStack_64)(uStack_68);
            dVar4 = dRam0009e9b0;
            if (0 < iStack_f0) {
              unaff_d10 = (double)FloatVectorAdd(CONCAT44(piVar14,piVar14),unaff_d10,2);
              dVar1 = -3.0517599839186005e-05;
              dVar2 = 0.007812501848093234;
              piVar14 = (int *)0x0;
              dVar19 = (double)FixedToFP(CONCAT44(iStack_f0,iStack_f0),0,0,0,0x20);
              dStack_100 = unaff_d10;
              piStack_f4 = piVar15;
              do {
                unaff_r5 = piVar15;
                unaff_d8 = dVar2;
                unaff_d11 = dVar4;
                unaff_d12 = dVar19;
                unaff_d15 = dVar1;
                if (param_1[0x19] == 0) goto LAB_0009e9ac;
                func_0x00e97d5c(&uStack_68,0x1f);
                unaff_r10 = (*(code *)*puStack_64)(uStack_68,piVar14);
                if (unaff_r10 == 0) goto LAB_0009e9ac;
                UIControl::set_Visible(unaff_r10,1,0);
                iVar6 = param_1[0xf];
                if (iVar6 == 0) goto LAB_0009e9ac;
                uVar18 = *(undefined4 *)(iVar6 + 0x70);
                aiStack_138[2] = 0;
                uVar7 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                   *(undefined4 *)(iVar6 + 0x54));
                uVar20 = FixedToFP(CONCAT44(piVar14,piVar14),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1,param_1[0x14]),0,0,0,0x20);
                uVar20 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18),
                                         2,0x20);
                uVar20 = FloatVectorAdd(unaff_d10,uVar20,2);
                uVar20 = FloatVectorSub(uVar20,CONCAT44(uVar7,uVar7),2,0x20);
                uVar21 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d9 = FloatVectorAdd(uVar20,uVar21,2);
                fVar8 = (float)UnityEngine.Rect::get_x(piVar15,0);
                uVar20 = FloatVectorAdd(unaff_d14,unaff_d9,2);
                if (fVar8 <= (float)uVar20) {
                  unaff_r5 = (int *)param_1[0x14];
                  uVar7 = UnityEngine.Rect::get_x(piVar15,0);
                  if (param_1[0xf] == 0) goto LAB_0009e9ac;
                  uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar22 = FloatVectorMult(dVar19,CONCAT44(extraout_s1_01,
                                                           *(undefined4 *)(param_1[0xf] + 0x70)),2,
                                           0x20);
                  uVar21 = FloatVectorAdd(unaff_d9,uVar20,2);
                  uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar22,2);
                  piStack_ec = piVar14;
                  if ((float)uVar20 < (float)uVar21) {
                    unaff_r5 = (int *)param_1[0x14];
                    uVar7 = UnityEngine.Rect::get_x(piVar15,0);
                    unaff_r11 = piVar15;
                    if (param_1[0xf] == 0) goto LAB_0009e9ac;
                    uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar21 = FloatVectorMult(dVar19,CONCAT44(extraout_s1_02,
                                                             *(undefined4 *)(param_1[0xf] + 0x70)),2
                                             ,0x20);
                    uVar20 = FloatVectorAdd(unaff_d9,uVar20,2);
                    uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar21,2);
                    uVar7 = UnityEngine.Rect::get_x(piVar15,0);
                    uVar21 = FloatVectorSub(uVar20,uVar21,2,0x20);
                    uVar20 = FixedToFP(CONCAT44(extraout_s1_03,param_1[0x14]),0,0,0,0x20);
                    uVar20 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar20,2,0x20);
                    unaff_d9 = FloatVectorAdd(uVar21,uVar20,2);
                  }
                }
                else {
                  piStack_ec = piVar14;
                  uVar7 = UnityEngine.Rect::get_x(piVar15,0);
                  if (param_1[0xf] == 0) goto LAB_0009e9ac;
                  unaff_d13 = FloatVectorMult(dVar19,CONCAT44(extraout_s1_00,
                                                              *(undefined4 *)(param_1[0xf] + 0x70)),
                                              2,0x20);
                  uVar18 = UnityEngine.Rect::get_x(piVar15,0);
                  uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),unaff_d13,2);
                  uVar20 = FloatVectorSub(CONCAT44(uVar18,uVar18),unaff_d9,2,0x20);
                  unaff_d9 = FloatVectorSub(uVar21,uVar20,2,0x20);
                }
                UIControl::get_Rect(&uStack_a8,unaff_r10,0);
                uStack_78 = uStack_a8;
                uStack_74 = uStack_a4;
                uStack_70 = uStack_a0;
                uStack_6c = uStack_9c;
                UIControl::get_Rect(&uStack_b8,unaff_r10,0);
                uStack_88 = uStack_b8;
                uStack_84 = uStack_b4;
                uStack_80 = uStack_b0;
                uStack_7c = uStack_ac;
                uVar7 = UnityEngine.Rect::get_x(&uStack_88,0);
                UIControl::get_Rect(&uStack_c8,unaff_r10,0);
                uStack_98 = uStack_c8;
                uStack_94 = uStack_c4;
                uStack_90 = uStack_c0;
                uStack_8c = uStack_bc;
                uVar18 = UnityEngine.Rect::get_width(&uStack_98,0);
                uVar20 = FloatVectorMult(CONCAT44(uVar18,uVar18),0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar20,2);
                uVar20 = FloatVectorSub(unaff_d10,uVar20,2,0x20);
                fVar8 = (float)UnityEngine.Rect::get_width(piVar15,0);
                uVar20 = FloatVectorAbsolute(uVar20,4);
                unaff_d14 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,(float)uVar20 / fVar8),
                                           2,0x20);
                if ((double)(float)unaff_d14 < dVar4) {
                  unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uRam0009e9b8);
                }
                unaff_r11 = piVar15;
                if (0.0 < (float)unaff_d14) {
                  uVar20 = FixedToFP(CONCAT44(fVar8,param_1[0x15]),0,0,0,0x20);
                  uVar20 = FloatVectorMult(unaff_d14,uVar20,2,0x20);
                  uVar7 = UnityEngine.Rect::get_y(piVar15,0);
                  uVar21 = FixedToFP(CONCAT44(extraout_s1_04,param_1[0x15]),0,0,0,0x20);
                  uVar20 = FloatVectorSub(uVar21,uVar20,2,0x20);
                  uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
                  unaff_r5 = (int *)UnityEngine.Rect::get_width(&uStack_78,0);
                  unaff_d13 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar20,2);
                  aiStack_138[2] = UnityEngine.Rect::get_height(&uStack_78,0);
                  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  iStack_cc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  uStack_d8 = 0;
                  aiStack_138[3] = 0;
                  UnityEngine.Rect::_ctor(&uStack_d8,(int)unaff_d9,(int)unaff_d13,unaff_r5);
                  aiStack_138[2] = iStack_cc;
                  UISliderTag.UITagIcon::set_Rect(unaff_r10,uStack_d8,uStack_d4,uStack_d0);
                  piVar14 = (int *)0x0;
                  uVar20 = FixedToFP(CONCAT44(extraout_s1_05,param_1[0x14]),0,0,0,0x20);
                  uVar21 = FixedToFP(CONCAT44(extraout_s3,param_1[0x15]),0,0,0,0x20);
                  unaff_r11 = *(int **)(unaff_r10 + 0x3c);
                  uStack_dc = 0;
                  uStack_e0 = 0;
                  uVar20 = FloatVectorMult(unaff_d14,uVar20,2,0x20);
                  uVar21 = FloatVectorMult(unaff_d14,uVar21,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_e0,(int)uVar20,(int)uVar21,0);
                  unaff_d8 = dVar1;
                  unaff_d10 = dVar19;
                  unaff_d11 = dVar2;
                  unaff_d12 = dVar4;
                  unaff_d15 = (double)CONCAT44(uVar7,uVar7);
                  if (unaff_r11 == (int *)0x0) goto LAB_0009e9ac;
                  UIImage::SetSize(unaff_r11,uStack_e0,uStack_dc,0);
                  uVar20 = FixedToFP(CONCAT44(extraout_s1_06,param_1[0x16]),0,0,0,0x20);
                  iVar6 = *(int *)(unaff_r10 + 0x40);
                  uVar21 = FixedToFP(CONCAT44(extraout_s3_00,param_1[0x17]),0,0,0,0x20);
                  uStack_e4 = 0;
                  uStack_e8 = 0;
                  uVar20 = FloatVectorMult(unaff_d14,uVar20,2,0x20);
                  uVar21 = FloatVectorMult(unaff_d14,uVar21,2,0x20);
                  UnityEngine.Vector2::_ctor(&uStack_e8,(int)uVar20,(int)uVar21,0);
                  unaff_r5 = (int *)0x0;
                  unaff_d15 = dVar1;
                  if (iVar6 == 0) goto LAB_0009e9ac;
                  UIImage::SetSize(iVar6,uStack_e8,uStack_e4,0);
                  piVar15 = piStack_f4;
                  unaff_d10 = dStack_100;
                }
                aiStack_138[2] = param_1[0x13];
                uVar7 = UISliderTag.UITagIcon::SetClip
                                  (unaff_r10,param_1[0x10],param_1[0x11],param_1[0x12]);
                *(float *)(unaff_r10 + 0x44) = (float)unaff_d14;
                Sort(uVar7,param_1,unaff_r10);
                piVar14 = (int *)((int)piStack_ec + 1);
              } while ((int)piVar14 < iStack_f0);
            }
            return iStack_f0;
          }
        }
      }
    }
  }
LAB_0009e9ac:
  func_0x00e899f0();
  iVar6 = *piVar14;
  aiStack_138[0] = piVar14[4];
  piVar10 = piVar14 + 5;
  piVar15 = (int *)(piVar14[3] + -0x4c);
  aiStack_138[1] = 0x9e9b1;
  dStack_158 = unaff_d8;
  piStack_150 = param_1;
  iStack_14c = unaff_r10;
  piStack_148 = unaff_r11;
  piStack_144 = piVar10;
  piStack_140 = unaff_r5;
  piStack_13c = piVar15;
  if (*(int *)(iVar6 + 0x68) != 0) {
    func_0x00e97d5c(&uStack_160,0x14,*(int *)(iVar6 + 0x68),piVar14[2]);
    iVar9 = (*(code *)*puStack_15c)(uStack_160);
    if (iVar9 == 0) {
      if (*(int *)(iVar6 + 0x68) != 0) {
        func_0x00e97d5c(&uStack_160,0x16);
        (*(code *)*puStack_15c)(uStack_160,in_stack_00000134);
        return 1;
      }
    }
    else {
      iVar9 = extraout_r2;
      if (in_stack_00000134 != 0) {
        iVar9 = *(int *)(iVar6 + 0x68);
      }
      if (in_stack_00000134 != 0 && iVar9 != 0) {
        fVar8 = *(float *)(in_stack_00000134 + 0x44);
        unaff_d8 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8);
        func_0x00e97d5c(&uStack_160,0x14);
        piVar10 = (int *)(*(code *)*puStack_15c)(uStack_160);
        if (*(int *)(iVar6 + 0x68) != 0) {
          func_0x00e97d5c(&uStack_160,0x1f);
          iVar11 = (*(code *)*puStack_15c)(uStack_160,0);
          iVar9 = extraout_r2_00;
          if (iVar11 != 0) {
            iVar9 = *(int *)(iVar6 + 0x68);
          }
          if (iVar11 != 0 && iVar9 != 0) {
            if (fVar8 <= *(float *)(iVar11 + 0x44)) {
              func_0x00e97d5c(&uStack_160,0x1d);
              piVar10 = (int *)0x0;
              pcVar16 = (code *)*puStack_15c;
              goto LAB_0009eb1e;
            }
            param_1 = (int *)((int)piVar10 + -1);
            func_0x00e97d5c(&uStack_160,0x1f);
            iVar9 = (*(code *)*puStack_15c)(uStack_160,param_1);
            if (iVar9 != 0) {
              if (*(float *)(iVar9 + 0x44) <= fVar8) {
                if (*(int *)(iVar6 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_160,0x1d);
                  pcVar16 = (code *)*puStack_15c;
                  goto LAB_0009eb1e;
                }
              }
              else {
                if ((int)param_1 < 2) {
                  piVar10 = (int *)0x0;
                }
                else {
                  unaff_r5 = (int *)0x0;
                  piVar15 = param_1;
                  do {
                    if (*(int *)(iVar6 + 0x68) == 0) goto LAB_0009eb30;
                    piVar10 = (int *)((int)param_1 / 2);
                    func_0x00e97d5c(&uStack_160,0x1f);
                    iVar9 = (*(code *)*puStack_15c)(uStack_160,piVar10);
                    if (iVar9 == 0) goto LAB_0009eb30;
                    if (fVar8 == *(float *)(iVar9 + 0x44)) break;
                    if (NAN(fVar8) || NAN(*(float *)(iVar9 + 0x44))) {
                      piVar15 = piVar10;
                    }
                    else {
                      unaff_r5 = piVar10;
                    }
                    piVar10 = unaff_r5;
                    param_1 = (int *)((int)piVar10 + (int)piVar15);
                    unaff_r5 = piVar10;
                  } while (1 < (int)piVar15 - (int)piVar10);
                }
                if (*(int *)(iVar6 + 0x68) != 0) {
                  func_0x00e97d5c(&uStack_160,0x1d);
                  piVar10 = (int *)((int)piVar10 + 1);
                  pcVar16 = (code *)*puStack_15c;
LAB_0009eb1e:
                  (*pcVar16)(uStack_160,piVar10,in_stack_00000134);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009eb30:
  uVar20 = func_0x00e899f0();
  uStack_228 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar9 = (int)uVar20;
  uStack_164 = 0x9eb35;
  iStack_17c = in_stack_00000134;
  puStack_1cc = (undefined1 *)&uStack_230;
  uVar7 = 0x141c7fc;
  iStack_1d8 = iRam0009ed70 + 0x9eb6e;
  uVar17 = (uint)bRam0141c7fc;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (uRam0009ed74 | 1) + 0x9eb86;
  ppiStack_1d4 = &piStack_168;
  dStack_1c0 = unaff_d8;
  uStack_1b8 = unaff_d9;
  dStack_1b0 = unaff_d10;
  dStack_1a8 = unaff_d11;
  dStack_1a0 = unaff_d12;
  uStack_198 = unaff_d13;
  uStack_190 = unaff_d14;
  dStack_188 = unaff_d15;
  piStack_180 = param_1;
  iStack_178 = iVar6;
  piStack_174 = piVar10;
  piStack_170 = unaff_r5;
  piStack_16c = piVar15;
  piStack_168 = aiStack_138;
  func_0x00e0bfbc(auStack_1f4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar18;
    uStack_1f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_1f0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar18;
    uStack_1f0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar18;
    uStack_1f0 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar18;
    bRam0141c7fc = 1;
  }
  uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20c = 0;
  if (*(int *)(iVar9 + 100) == 0) {
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_20c,*(int *)(iVar9 + 100),*(undefined4 *)PTR_DAT_0127d2dc);
    puStack_220 = (undefined4 *)PTR_DAT_0127d170;
    puStack_224 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_1f0 = 3;
      iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_20c,*puStack_220);
      if (iVar11 != 1) break;
      uStack_1f0 = 4;
      iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_20c,*puStack_224);
      if (iVar11 == 0) {
        uStack_1f0 = 1;
        iVar11 = func_0x00e899f0();
      }
      uStack_1f0 = 2;
      UIControl::set_Enable(iVar11,uStack_228,0);
    }
    param_1 = (int *)0x0;
    uVar7 = 1;
    uVar17 = 0xffffffff;
    uStack_21c = uStack_20c;
    uStack_218 = uStack_208;
    uStack_214 = uStack_204;
    uStack_210 = uStack_200;
    uStack_1f0 = 0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar11 != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1fc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1f0 = 0xffffffff;
      (*(code *)*puStack_1f8)(uStack_1fc);
      iVar6 = func_0x00e0bfa4(auStack_1f4);
      return iVar6;
    }
  }
  uStack_1f0 = uVar17;
  func_0x00e899f0();
  uStack_1f0 = 0xffffffff;
  func_0x00085808(param_1);
  uStack_1f0 = 0xffffffff;
  iVar11 = func_0x00e0bfa0();
  iVar13 = extraout_r3 << 4;
  iStack_23c = extraout_r2_01 << 4;
  uStack_234 = 0x9ed6f;
  iStack_24c = in_stack_00000134;
  piStack_250 = param_1;
  iStack_248 = iVar6;
  iStack_244 = iVar9;
  uStack_240 = uVar7;
  ppiStack_238 = &piStack_168;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_258,8);
    uStack_270 = uStack_230;
    uStack_26c = uStack_22c;
    uStack_268 = uStack_228;
    puStack_264 = puStack_224;
    puStack_260 = puStack_220;
    puStack_25c = puStack_254;
    (*(code *)*puStack_254)(uStack_258,in_stack_000001b8,extraout_r2_01,iVar13);
    uStack_270 = uStack_230;
    uStack_26c = uStack_22c;
    uStack_268 = uStack_228;
    puStack_264 = puStack_224;
    puStack_260 = puStack_220;
    iVar6 = UIPanelX::HandleInput(iVar11,in_stack_000001b8,extraout_r2_01,iVar13);
    return iVar6;
  }
  uVar20 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  uStack_274 = 0x9edeb;
  uStack_27c = in_stack_000001b8;
  iStack_288 = in_stack_00000134;
  dStack_29c = unaff_d8;
  dStack_294 = unaff_d10;
  iStack_28c = iVar13;
  iStack_284 = iVar11;
  uStack_280 = uVar7;
  pppiStack_278 = &ppiStack_238;
  if (cRam0141c800 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c800 = '\x01';
  }
  iVar11 = extraout_r2_02;
  if (iVar9 == *(int *)(iVar6 + 0x3c)) {
    if (extraout_r2_02 != 3) {
      return *(int *)(iVar6 + 0x3c);
    }
    if (*(int *)(iVar6 + 100) != 0) {
      func_0x00e97d5c(&uStack_2a4,0x14);
      uVar7 = (*(code *)*puStack_2a0)(uStack_2a4);
      uVar20 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      iVar11 = func_0x00e0bf50(extraout_r3_00,(int)uVar20);
      if (*(int *)(iVar6 + 8) != 0) {
        uVar7 = func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_2a8 = puStack_2a0;
        uStack_2ac = uStack_270;
        (*(code *)*puStack_2a0)(uVar7,uStack_2a4,iVar6,1,iVar11);
        SetAllEnable(iVar6,0);
        uVar20 = FPToFixed(CONCAT44(iVar11,iVar11),0,0,3,0x20);
        iVar6 = SetEnable(iVar6,(int)uVar20,1);
        return iVar6;
      }
    }
  }
  else if (iVar9 != 0) {
    iVar13 = *(int *)(iVar6 + 8);
    iVar9 = UIControl::get_Id(iVar9,0);
    iVar11 = 0;
    if (iVar13 != 0) {
      func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
      uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      puStack_2a8 = puStack_2a0;
      uStack_2ac = uStack_270;
      iVar6 = (*(code *)*puStack_2a0)((int)uVar20,uStack_2a4,iVar6,0,(int)uVar20);
      return iVar6;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_2b0 = 0x9ef21;
  uStack_2c0 = 0x141c800;
  iStack_2bc = iVar11;
  iStack_2b8 = iVar9;
  ppppiStack_2b4 = &pppiStack_278;
  if (cRam0141c804 == '\0') {
    uVar7 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar7;
    cRam0141c804 = '\x01';
  }
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar7,0);
  *(undefined4 *)(iVar6 + 0x4c) = uVar7;
  puVar5 = PTR_DAT_0127d3c8;
  iVar9 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar5;
  }
  puVar12 = *(undefined4 **)(iVar9 + 0x50);
  uVar7 = puVar12[1];
  uVar18 = puVar12[2];
  uVar3 = puVar12[3];
  *(undefined4 *)(iVar6 + 0x50) = *puVar12;
  *(undefined4 *)(iVar6 + 0x54) = uVar7;
  *(undefined4 *)(iVar6 + 0x58) = uVar18;
  *(undefined4 *)(iVar6 + 0x5c) = uVar3;
  iVar9 = *(int *)(*(int *)puVar5 + 0x50);
  uVar7 = *(undefined4 *)(iVar9 + 0x14);
  uVar18 = *(undefined4 *)(iVar9 + 0x18);
  uVar3 = *(undefined4 *)(iVar9 + 0x1c);
  *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(iVar9 + 0x10);
  *(undefined4 *)(iVar6 + 100) = uVar7;
  *(undefined4 *)(iVar6 + 0x68) = uVar18;
  *(undefined4 *)(iVar6 + 0x6c) = uVar3;
  UnityEngine.Vector2::get_zero(&uStack_2c8,0,0);
  *(undefined4 *)(iVar6 + 0x70) = uStack_2c8;
  *(undefined4 *)(iVar6 + 0x74) = uStack_2c4;
  iVar6 = UIClickButton::_ctor(iVar6,0);
  return iVar6;
}



// bool UISliderTag__Sort (UISliderTag_o* __this, UISliderTag_UITagIcon_o* icon, const MethodInfo* method);
// RVA 0x9a9bc

int UISliderTag::Sort(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int extraout_r2;
  int extraout_r2_00;
  int iVar8;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar9;
  code *pcVar10;
  uint uVar11;
  int unaff_r8;
  float fVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined4 in_stack_000002e8;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  int iStack_188;
  int ****ppppiStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined8 uStack_16c;
  int ***pppiStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar3 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x68) != 0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,param_2);
        return 1;
      }
    }
    else {
      iVar3 = extraout_r2;
      if (param_2 != 0) {
        iVar3 = *(int *)(param_1 + 0x68);
      }
      if (param_2 != 0 && iVar3 != 0) {
        fVar12 = *(float *)(param_2 + 0x44);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
        func_0x00e97d5c(&iStack_30,0x14);
        iVar3 = (*(code *)*puStack_2c)(iStack_30);
        if (*(int *)(param_1 + 0x68) != 0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar4 = (*(code *)*puStack_2c)(iStack_30,0);
          iVar8 = extraout_r2_00;
          if (iVar4 != 0) {
            iVar8 = *(int *)(param_1 + 0x68);
          }
          if (iVar4 != 0 && iVar8 != 0) {
            if (fVar12 <= *(float *)(iVar4 + 0x44)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              iVar3 = 0;
              pcVar10 = (code *)*puStack_2c;
              goto LAB_0009eb1e;
            }
            iVar8 = iVar3 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar4 = (*(code *)*puStack_2c)(iStack_30,iVar8);
            unaff_r8 = iVar8;
            if (iVar4 != 0) {
              if (*(float *)(iVar4 + 0x44) <= fVar12) {
                if (*(int *)(param_1 + 0x68) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar10 = (code *)*puStack_2c;
                  goto LAB_0009eb1e;
                }
              }
              else {
                if (iVar8 < 2) {
                  iVar3 = 0;
                }
                else {
                  iVar4 = 0;
                  do {
                    if (*(int *)(param_1 + 0x68) == 0) goto LAB_0009eb30;
                    iVar3 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar5 = (*(code *)*puStack_2c)(iStack_30,iVar3);
                    if (iVar5 == 0) goto LAB_0009eb30;
                    if (fVar12 == *(float *)(iVar5 + 0x44)) break;
                    if (NAN(fVar12) || NAN(*(float *)(iVar5 + 0x44))) {
                      iVar8 = iVar3;
                    }
                    else {
                      iVar4 = iVar3;
                    }
                    iVar3 = iVar4;
                    unaff_r8 = iVar3 + iVar8;
                    iVar4 = iVar3;
                  } while (1 < iVar8 - iVar3);
                }
                if (*(int *)(param_1 + 0x68) != 0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  iVar3 = iVar3 + 1;
                  pcVar10 = (code *)*puStack_2c;
LAB_0009eb1e:
                  (*pcVar10)(iStack_30,iVar3,param_2);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009eb30:
  uVar13 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  uStack_34 = 0x9eb35;
  puStack_9c = (undefined1 *)&uStack_100;
  uVar9 = 0x141c7fc;
  iStack_a8 = iRam0009ed70 + 0x9eb6e;
  uVar11 = (uint)bRam0141c7fc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0009ed74 | 1) + 0x9eb86;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar6;
    bRam0141c7fc = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iVar3 + 100) == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iVar3 + 100),*(undefined4 *)PTR_DAT_0127d2dc);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d170;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_c0 = 3;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_f0);
      if (iVar8 != 1) break;
      uStack_c0 = 4;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_f4);
      if (iVar8 == 0) {
        uStack_c0 = 1;
        iVar8 = func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable(iVar8,uStack_f8,0);
    }
    unaff_r8 = 0;
    uVar9 = 1;
    uVar11 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar8 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      iVar3 = func_0x00e0bfa4(auStack_c4);
      return iVar3;
    }
  }
  uStack_c0 = uVar11;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  iVar8 = func_0x00e0bfa0();
  iStack_10c = extraout_r2_01 << 4;
  uStack_104 = 0x9ed6f;
  iStack_120 = unaff_r8;
  iStack_11c = param_2;
  iStack_118 = param_1;
  iStack_114 = iVar3;
  uStack_110 = uVar9;
  ppiStack_108 = &piStack_38;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_128,8);
    uStack_140 = uStack_100;
    uStack_13c = uStack_fc;
    uStack_138 = uStack_f8;
    puStack_134 = puStack_f4;
    puStack_130 = puStack_f0;
    puStack_12c = puStack_124;
    (*(code *)*puStack_124)(uStack_128,in_stack_000002e8,extraout_r2_01,extraout_r3 << 4);
    uStack_140 = uStack_100;
    uStack_13c = uStack_fc;
    uStack_138 = uStack_f8;
    puStack_134 = puStack_f4;
    puStack_130 = puStack_f0;
    iVar3 = UIPanelX::HandleInput(iVar8,in_stack_000002e8,extraout_r2_01,extraout_r3 << 4);
    return iVar3;
  }
  uVar13 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  uStack_144 = 0x9edeb;
  uStack_16c = unaff_d8;
  pppiStack_148 = &ppiStack_108;
  if (cRam0141c800 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c800 = '\x01';
  }
  iVar4 = extraout_r2_02;
  if (iVar8 == *(int *)(iVar3 + 0x3c)) {
    if (extraout_r2_02 != 3) {
      return *(int *)(iVar3 + 0x3c);
    }
    if (*(int *)(iVar3 + 100) != 0) {
      func_0x00e97d5c(&uStack_174,0x14);
      uVar9 = (*(code *)*puStack_170)(uStack_174);
      uVar13 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      iVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar13);
      if (*(int *)(iVar3 + 8) != 0) {
        uVar9 = func_0x00e97d9c(&uStack_174,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_178 = puStack_170;
        uStack_17c = uStack_140;
        (*(code *)*puStack_170)(uVar9,uStack_174,iVar3,1,iVar4);
        SetAllEnable(iVar3,0);
        uVar13 = FPToFixed(CONCAT44(iVar4,iVar4),0,0,3,0x20);
        iVar3 = SetEnable(iVar3,(int)uVar13,1);
        return iVar3;
      }
    }
  }
  else if (iVar8 != 0) {
    iVar5 = *(int *)(iVar3 + 8);
    iVar8 = UIControl::get_Id(iVar8,0);
    iVar4 = 0;
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_174,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar13 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      puStack_178 = puStack_170;
      uStack_17c = uStack_140;
      iVar3 = (*(code *)*puStack_170)((int)uVar13,uStack_174,iVar3,0,(int)uVar13);
      return iVar3;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_180 = 0x9ef21;
  uStack_190 = 0x141c800;
  iStack_18c = iVar4;
  iStack_188 = iVar8;
  ppppiStack_184 = &pppiStack_148;
  if (cRam0141c804 == '\0') {
    uVar9 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar9;
    cRam0141c804 = '\x01';
  }
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar9,0);
  *(undefined4 *)(iVar3 + 0x4c) = uVar9;
  puVar2 = PTR_DAT_0127d3c8;
  iVar8 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  puVar7 = *(undefined4 **)(iVar8 + 0x50);
  uVar9 = puVar7[1];
  uVar6 = puVar7[2];
  uVar1 = puVar7[3];
  *(undefined4 *)(iVar3 + 0x50) = *puVar7;
  *(undefined4 *)(iVar3 + 0x54) = uVar9;
  *(undefined4 *)(iVar3 + 0x58) = uVar6;
  *(undefined4 *)(iVar3 + 0x5c) = uVar1;
  iVar8 = *(int *)(*(int *)puVar2 + 0x50);
  uVar9 = *(undefined4 *)(iVar8 + 0x14);
  uVar6 = *(undefined4 *)(iVar8 + 0x18);
  uVar1 = *(undefined4 *)(iVar8 + 0x1c);
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar8 + 0x10);
  *(undefined4 *)(iVar3 + 100) = uVar9;
  *(undefined4 *)(iVar3 + 0x68) = uVar6;
  *(undefined4 *)(iVar3 + 0x6c) = uVar1;
  UnityEngine.Vector2::get_zero(&uStack_198,0,0);
  *(undefined4 *)(iVar3 + 0x70) = uStack_198;
  *(undefined4 *)(iVar3 + 0x74) = uStack_194;
  iVar3 = UIClickButton::_ctor(iVar3,0);
  return iVar3;
}



// void UISliderTag__SetAllEnable (UISliderTag_o* __this, bool enable, const MethodInfo* method);
// RVA 0x9ab34

void UISliderTag::SetAllEnable(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r8;
  undefined8 uVar12;
  undefined4 in_stack_00000318;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  int iStack_158;
  undefined1 ***pppuStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined1 **ppuStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_d0;
  iStack_78 = iRam0009ed70 + 0x9eb6e;
  uVar11 = (uint)bRam0141c7fc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009ed74 | 1) + 0x9eb86;
  uStack_c8 = param_2;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar5;
    bRam0141c7fc = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 100) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 100),*(undefined4 *)PTR_DAT_0127d2dc);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d170;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_90 = 3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar6 != 1) break;
      uStack_90 = 4;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar6 == 0) {
        uStack_90 = 1;
        iVar6 = func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable(iVar6,uStack_c8,0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar11;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  uStack_d4 = 0x9ed6f;
  uStack_f0 = unaff_r8;
  puStack_d8 = puVar1;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_f8,8);
    iStack_110 = iStack_d0;
    uStack_10c = uStack_cc;
    uStack_108 = uStack_c8;
    puStack_104 = puStack_c4;
    puStack_100 = puStack_c0;
    puStack_fc = puStack_f4;
    (*(code *)*puStack_f4)(uStack_f8,in_stack_00000318,extraout_r2,extraout_r3 << 4);
    iStack_110 = iStack_d0;
    uStack_10c = uStack_cc;
    uStack_108 = uStack_c8;
    puStack_104 = puStack_c4;
    puStack_100 = puStack_c0;
    UIPanelX::HandleInput(iVar6,in_stack_00000318,extraout_r2,extraout_r3 << 4);
    return;
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  iVar6 = (int)uVar12;
  uStack_114 = 0x9edeb;
  ppuStack_118 = &puStack_d8;
  if (cRam0141c800 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c800 = '\x01';
  }
  iVar8 = extraout_r2_00;
  if (iVar7 == *(int *)(iVar6 + 0x3c)) {
    if (extraout_r2_00 != 3) {
      return;
    }
    if (*(int *)(iVar6 + 100) != 0) {
      func_0x00e97d5c(&uStack_144,0x14);
      uVar5 = (*(code *)*puStack_140)(uStack_144);
      uVar12 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      iVar8 = func_0x00e0bf50(extraout_r3_00,(int)uVar12);
      if (*(int *)(iVar6 + 8) != 0) {
        uVar5 = func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_148 = puStack_140;
        uStack_14c = iStack_110;
        (*(code *)*puStack_140)(uVar5,uStack_144,iVar6,1,iVar8);
        SetAllEnable(iVar6,0);
        uVar12 = FPToFixed(CONCAT44(iVar8,iVar8),0,0,3,0x20);
        SetEnable(iVar6,(int)uVar12,1);
        return;
      }
    }
  }
  else if (iVar7 != 0) {
    iVar10 = *(int *)(iVar6 + 8);
    iVar7 = UIControl::get_Id(iVar7,0);
    iVar8 = 0;
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
      uVar12 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      puStack_148 = puStack_140;
      uStack_14c = iStack_110;
      (*(code *)*puStack_140)((int)uVar12,uStack_144,iVar6,0,(int)uVar12);
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_150 = 0x9ef21;
  uStack_160 = 0x141c800;
  iStack_15c = iVar8;
  iStack_158 = iVar7;
  pppuStack_154 = &ppuStack_118;
  if (cRam0141c804 == '\0') {
    uVar5 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar5;
    cRam0141c804 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar5,0);
  *(undefined4 *)(iVar6 + 0x4c) = uVar5;
  puVar4 = PTR_DAT_0127d3c8;
  iVar7 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar4;
  }
  puVar9 = *(undefined4 **)(iVar7 + 0x50);
  uVar5 = puVar9[1];
  uVar2 = puVar9[2];
  uVar3 = puVar9[3];
  *(undefined4 *)(iVar6 + 0x50) = *puVar9;
  *(undefined4 *)(iVar6 + 0x54) = uVar5;
  *(undefined4 *)(iVar6 + 0x58) = uVar2;
  *(undefined4 *)(iVar6 + 0x5c) = uVar3;
  iVar7 = *(int *)(*(int *)puVar4 + 0x50);
  uVar5 = *(undefined4 *)(iVar7 + 0x14);
  uVar2 = *(undefined4 *)(iVar7 + 0x18);
  uVar3 = *(undefined4 *)(iVar7 + 0x1c);
  *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(iVar7 + 0x10);
  *(undefined4 *)(iVar6 + 100) = uVar5;
  *(undefined4 *)(iVar6 + 0x68) = uVar2;
  *(undefined4 *)(iVar6 + 0x6c) = uVar3;
  UnityEngine.Vector2::get_zero(&uStack_168,0,0);
  *(undefined4 *)(iVar6 + 0x70) = uStack_168;
  *(undefined4 *)(iVar6 + 0x74) = uStack_164;
  UIClickButton::_ctor(iVar6,0);
  return;
}



// bool UISliderTag__HandleInput (UISliderTag_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x9ad78

void UISliderTag::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int **ppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    uStack_40 = param_5;
    uStack_3c = param_6;
    uStack_38 = param_7;
    uStack_34 = param_8;
    uStack_30 = param_9;
    puStack_2c = puStack_24;
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    uStack_40 = param_5;
    uStack_3c = param_6;
    uStack_38 = param_7;
    uStack_34 = param_8;
    uStack_30 = param_9;
    UIPanelX::HandleInput(param_1,param_2,param_3,param_4);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  uStack_44 = 0x9edeb;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c800 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c800 = '\x01';
  }
  iVar4 = extraout_r2;
  if (iVar3 == *(int *)(iVar5 + 0x3c)) {
    if (extraout_r2 != 3) {
      return;
    }
    if (*(int *)(iVar5 + 100) != 0) {
      func_0x00e97d5c(&uStack_74,0x14);
      uVar2 = (*(code *)*puStack_70)(uStack_74);
      uVar7 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      iVar4 = func_0x00e0bf50(extraout_r3,(int)uVar7);
      if (*(int *)(iVar5 + 8) != 0) {
        uVar2 = func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_78 = puStack_70;
        uStack_7c = uStack_40;
        (*(code *)*puStack_70)(uVar2,uStack_74,iVar5,1,iVar4);
        SetAllEnable(iVar5,0);
        uVar7 = FPToFixed(CONCAT44(iVar4,iVar4),0,0,3,0x20);
        SetEnable(iVar5,(int)uVar7,1);
        return;
      }
    }
  }
  else if (iVar3 != 0) {
    iVar6 = *(int *)(iVar5 + 8);
    iVar3 = UIControl::get_Id(iVar3,0);
    iVar4 = 0;
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
      uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      puStack_78 = puStack_70;
      uStack_7c = uStack_40;
      (*(code *)*puStack_70)((int)uVar7,uStack_74,iVar5,0,(int)uVar7);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_80 = 0x9ef21;
  uStack_90 = 0x141c800;
  iStack_8c = iVar4;
  iStack_88 = iVar3;
  ppiStack_84 = &piStack_48;
  if (cRam0141c804 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c804 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar2,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar2;
  puVar1 = PTR_DAT_0127d3c8;
  iVar3 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar7 = (*(undefined8 **)(iVar3 + 0x50))[1];
  *(undefined8 *)(iVar5 + 0x50) = **(undefined8 **)(iVar3 + 0x50);
  *(undefined8 *)(iVar5 + 0x58) = uVar7;
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar7 = *(undefined8 *)(iVar3 + 0x18);
  *(undefined8 *)(iVar5 + 0x60) = *(undefined8 *)(iVar3 + 0x10);
  *(undefined8 *)(iVar5 + 0x68) = uVar7;
  UnityEngine.Vector2::get_zero(&uStack_98,0,0);
  *(undefined4 *)(iVar5 + 0x70) = uStack_98;
  *(undefined4 *)(iVar5 + 0x74) = uStack_94;
  UIClickButton::_ctor(iVar5,0);
  return;
}



// void UISliderTag__HandleEvent (UISliderTag_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x9adec

void UISliderTag::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141c800 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c800 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x3c)) {
    if (param_3 != 3) {
      return;
    }
    if (*(int *)(param_1 + 100) != 0) {
      func_0x00e97d5c(&uStack_34,0x14);
      uVar2 = (*(code *)*uStack_30)(uStack_34);
      uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      param_3 = func_0x00e0bf50(param_4,(int)uVar5);
      if (*(int *)(param_1 + 8) != 0) {
        uVar2 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_38 = uStack_30;
        uStack_3c = param_5;
        (*(code *)*uStack_30)(uVar2,uStack_34,param_1,1,param_3);
        SetAllEnable(param_1,0);
        uVar5 = FPToFixed(CONCAT44(param_3,param_3),0,0,3,0x20);
        SetEnable(param_1,(int)uVar5,1);
        return;
      }
    }
  }
  else if (param_2 != 0) {
    iVar4 = *(int *)(param_1 + 8);
    param_2 = UIControl::get_Id(param_2,0);
    param_3 = 0;
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar5 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
      puStack_38 = uStack_30;
      uStack_3c = param_5;
      (*(code *)*uStack_30)((int)uVar5,uStack_34,param_1,0,(int)uVar5);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_40 = 0x9ef21;
  uStack_50 = 0x141c800;
  iStack_4c = param_3;
  iStack_48 = param_2;
  iStack_44 = (int)register0x00000054 + -8;
  if (cRam0141c804 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c804 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar2,0);
  *(undefined4 *)(iVar4 + 0x4c) = uVar2;
  puVar1 = PTR_DAT_0127d3c8;
  iVar3 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar5 = (*(undefined8 **)(iVar3 + 0x50))[1];
  *(undefined8 *)(iVar4 + 0x50) = **(undefined8 **)(iVar3 + 0x50);
  *(undefined8 *)(iVar4 + 0x58) = uVar5;
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar5 = *(undefined8 *)(iVar3 + 0x18);
  *(undefined8 *)(iVar4 + 0x60) = *(undefined8 *)(iVar3 + 0x10);
  *(undefined8 *)(iVar4 + 0x68) = uVar5;
  UnityEngine.Vector2::get_zero(&uStack_58,0,0);
  *(undefined4 *)(iVar4 + 0x70) = uStack_58;
  *(undefined4 *)(iVar4 + 0x74) = uStack_54;
  UIClickButton::_ctor(iVar4,0);
  return;
}



