// UINumeric - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UINumeric___ctor (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85bdc

void UINumeric::_ctor(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (cRam0141c678 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c678 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar2 = *(undefined8 *)(*(int *)(iVar1 + 0x50) + 0xfc);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(*(int *)(iVar1 + 0x50) + 0xf4);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  UIImage::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = 1;
  return;
}



// void UINumeric__set_AlignStyle (UINumeric_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x85c60

void UINumeric::set_AlignStyle(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// int32_t UINumeric__get_AlignStyle (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85c64

undefined4 UINumeric::get_AlignStyle(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// void UINumeric__set_SpacingOffsetX (UINumeric_o* __this, float value, const MethodInfo* method);
// RVA 0x85c68

void UINumeric::set_SpacingOffsetX(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return;
}



// float UINumeric__get_SpacingOffsetX (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85c6c

undefined4 UINumeric::get_SpacingOffsetX(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// void UINumeric__SetNumeric (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x85c70

void UINumeric::SetNumeric(void)

{
  Set();
  return;
}



// void UINumeric__Set (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* text, const MethodInfo* method);
// RVA 0x85c80

void UINumeric::Set(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  UIImage::Free(param_1,0);
  if (param_4 != 0) {
    uVar6 = 0;
    uVar7 = 0;
    iVar4 = 0;
    while (iVar1 = System.String::get_Length(param_4,0), iVar4 < iVar1) {
      iVar1 = System.String::get_Chars(param_4,iVar4,0);
      if (iVar1 - 0x2cU < 4) {
        iVar5 = *(int *)(&UNK_01199540 + (iVar1 - 0x2cU) * 4);
      }
      else {
        iVar5 = iVar1 + -0x30;
        if ((short)iVar1 < 0x3a) {
          if (iVar1 == 0x23) {
            iVar5 = 0xd;
          }
          else if (iVar1 == 0x24) {
            iVar5 = 0xc;
          }
        }
        else if (iVar1 == 0x3a) {
          iVar5 = 0x10;
        }
        else if (iVar1 == 0x6b) {
          iVar5 = 0xf;
        }
        else if (iVar1 == 0x78) {
          iVar5 = 0x11;
        }
      }
      UIImage::AddObject(param_1,param_2,param_3,iVar5);
      uStack_44 = 0;
      uStack_48 = 0;
      UnityEngine.Vector2::_ctor(&uStack_48,(int)uVar6,0,0);
      UIControlVisible::SetSpritePosition(param_1,0,iVar4,uStack_48);
      uVar2 = GetCharWidth(param_1,iVar1,param_2,param_3);
      uVar8 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
      uVar8 = FloatVectorAdd(uVar8,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x54)),2);
      uVar6 = FloatVectorAdd(uVar6,uVar8,2);
      iVar1 = System.String::get_Length(param_4,0);
      uVar3 = extraout_s1_00;
      if (iVar4 < iVar1 + -1) {
        uVar3 = System.String::get_Chars(param_4,iVar4 + 1,0);
        uVar3 = GetCharWidth(param_1,uVar3,param_2,param_3);
        uVar8 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
        uVar6 = FloatVectorAdd(uVar6,uVar8,2);
        uVar3 = extraout_s1_01;
      }
      uVar8 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,*(undefined4 *)(param_1 + 0x54)),2
                            );
      uVar7 = FloatVectorAdd(uVar7,uVar8,2);
      iVar4 = iVar4 + 1;
    }
    uVar3 = UIControlVisible::SetScaleWithInt(param_1,1,0);
    *(int *)(param_1 + 0x50) = (int)uVar7;
    UIImage::get_Rect(uVar3,&uStack_58,param_1,0);
    set_Rect(param_1,uStack_58,uStack_54,uStack_50);
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_94 = 0;
  iStack_84 = (int)register0x00000054 + -0x40;
  iStack_80 = param_4;
  if (extraout_r2 == 0) {
    uVar6 = func_0x00e899f0();
    UIImage::get_Rect((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
    return;
  }
  UnitUI::GetModulePositionRect(&uStack_a4,extraout_r2,0);
  uStack_94 = uStack_a4;
  uStack_90 = uStack_a0;
  uStack_8c = uStack_9c;
  uStack_88 = uStack_98;
  uVar3 = UnityEngine.Rect::get_height(&uStack_94,0);
  *(undefined4 *)(iVar4 + 0x58) = uVar3;
  UnityEngine.Rect::get_width(&uStack_94,0);
  return;
}



// float UINumeric__GetCharWidth (UINumeric_o* __this, uint16_t ch, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x85e2c

void UINumeric::GetCharWidth(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = 0;
  if (param_2 - 0x2cU < 4) {
    iVar1 = *(int *)(&UNK_01199540 + (param_2 - 0x2cU) * 4);
  }
  else {
    iVar1 = param_2 + -0x30;
    if ((short)param_2 < 0x3a) {
      if (param_2 == 0x23) {
        iVar1 = 0xd;
      }
      else if (param_2 == 0x24) {
        iVar1 = 0xc;
      }
    }
    else if (param_2 == 0x3a) {
      iVar1 = 0x10;
    }
    else if (param_2 == 0x6b) {
      iVar1 = 0xf;
    }
    else if (param_2 == 0x78) {
      iVar1 = 0x11;
    }
  }
  if (param_3 == 0) {
    uVar3 = func_0x00e899f0();
    UIImage::get_Rect((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,extraout_r3,
                      (int)register0x00000054 + -8,0x89ebd);
    return;
  }
  UnitUI::GetModulePositionRect(&uStack_34,param_3,0,param_4,iVar1,0);
  uStack_24 = uStack_34;
  uStack_20 = uStack_30;
  uStack_1c = uStack_2c;
  uStack_18 = uStack_28;
  uVar2 = UnityEngine.Rect::get_height(&uStack_24,0);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  UnityEngine.Rect::get_width(&uStack_24,0);
  return;
}



// UnityEngine_Rect_o UINumeric__get_Rect (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85ebc

void UINumeric::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIImage::get_Rect(param_1,param_2,0);
  return;
}



// void UINumeric__set_Rect (UINumeric_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x85ec8

void UINumeric::set_Rect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 unaff_d9;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_54 = 0;
  uStack_44 = param_5;
  uStack_58 = 0;
  uStack_50 = param_2;
  uStack_4c = param_3;
  uStack_48 = param_4;
  UIImage::set_Rect(param_1);
  uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_50,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_50,0);
  uVar4 = UnityEngine.Rect::get_height(&uStack_50,0);
  uVar7 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar7,2);
  uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar6,2);
  UnityEngine.Vector2::_ctor(&uStack_58,(int)uVar7,(int)uVar6,0);
  if (*(int *)(param_1 + 0x3c) == 2) {
    uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
    uVar2 = UnityEngine.Rect::get_width(&uStack_50,0);
    uVar5 = *(undefined4 *)(param_1 + 0x50);
    uVar3 = UnityEngine.Rect::get_y(&uStack_50,0);
    uVar4 = UnityEngine.Rect::get_height(&uStack_50,0);
    uVar7 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),0x3f0000003f000000,2,
                            0x20);
    uVar8 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2);
    uVar6 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
    uVar7 = FloatVectorSub(uVar8,uVar7,2,0x20);
    uVar1 = (undefined4)uVar7;
    uVar7 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar6,2);
    uVar2 = (undefined4)uVar7;
  }
  else {
    if (*(int *)(param_1 + 0x3c) != 0) goto LAB_0008a012;
    uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    uVar2 = UnityEngine.Rect::get_y(&uStack_50,0);
    uVar3 = UnityEngine.Rect::get_height(&uStack_50,0);
    uVar7 = FloatVectorMult(CONCAT44(0x3f000000,uVar4),0x3f0000003f000000,2,0x20);
    uVar6 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
    uVar7 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar7,2);
    uVar1 = (undefined4)uVar7;
    uVar7 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar6,2);
    uVar2 = (undefined4)uVar7;
  }
  UnityEngine.Vector2::_ctor(&uStack_58,uVar1,uVar2,0);
LAB_0008a012:
  UIControlVisible::SetSpritePosition(param_1,0,uStack_58,uStack_54,0);
  return;
}



// UnityEngine_Vector2_o UINumeric__GetOriginalSize (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x8603c

void UINumeric::GetOriginalSize(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_2 + 0x50);
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  *param_1 = 0;
  param_1[1] = 0;
  UnityEngine.Vector2::_ctor(param_1,uVar2,uVar1,0);
  return;
}



// void UINumeric__SetSize (UINumeric_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x8605c

void UINumeric::SetSize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  UIControlVisible::SetSpriteSize(param_1,0,param_2,param_3,0);
  return;
}



// void UINumeric__SetColor (UINumeric_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x86074

void UINumeric::SetColor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5)

{
  UIControlVisible::SetSpriteColor(param_1,0,param_2,param_3,param_4,param_5,0);
  return;
}



// void UINumeric__Destory (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x86098

uint UINumeric::Destory(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  
  uVar4 = 0;
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48(0,0);
      func_0x00e89944();
      uVar4 = extraout_r1;
    }
    if (*(int *)(iVar5 + 0x10) == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x34);
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48(0,uVar4);
        func_0x00e89944();
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      if (iVar5 != 0) {
        uVar2 = (uint)bRam0141cec8;
        if (uVar2 == 0) {
          uVar4 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
          uVar2 = 1;
          bRam0141cec8 = 1;
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar5 + 8) != 0) {
          iVar6 = 0;
          do {
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x17);
            uVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8);
            if ((int)uVar2 <= iVar6) {
              return uVar2;
            }
            if (*(int *)(iVar5 + 8) == 0) break;
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
            iVar3 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
            if (iVar3 != 0) {
              if (*(int *)(iVar5 + 8) == 0) break;
              func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
              uVar4 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
              iVar3 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar3 == 0) break;
              iVar3 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar3 + 0x30) = 0;
              *(undefined1 *)(iVar3 + 0x6c) = 1;
            }
            iVar6 = iVar6 + 1;
          } while (*(int *)(iVar5 + 8) != 0);
          uVar2 = func_0x00e899f0();
        }
        return uVar2;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  if (cRam0141ce40 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141ce40 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar6 == *(int *)(iVar5 + 0x38)) {
      func_0x00e97d5c(&uStack_38,4,iVar5);
      iVar6 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar6 == 1) {
        if (*(int *)(iVar5 + 8) == 0) {
          uVar7 = func_0x00e899f0();
          uVar2 = UIControlVisible::AddSprites
                            ((int)uVar7,0,(int)((ulonglong)uVar7 >> 0x20),extraout_r2_00);
          return uVar2;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_34)(uStack_38,iVar5,0,0);
        *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
        return 1;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar5);
    iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar3 == 1) {
      *(int *)(iVar5 + 0x38) = iVar6;
      return 1;
    }
  }
  return 0;
}



