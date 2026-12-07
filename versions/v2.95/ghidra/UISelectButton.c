// UISelectButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISelectButton___ctor (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0xea648

void UISelectButton::_ctor(int param_1)

{
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0;
  UIControlVisible::CreateSprite(param_1,3);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// void UISelectButton__set_Rect (UISelectButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea668

void UISelectButton::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = 0;
  uStack_2c = param_5;
  uStack_40 = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  uStack_38 = param_2;
  uStack_34 = param_3;
  uStack_30 = param_4;
  uVar1 = UnityEngine.Rect::get_x(&uStack_38,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_38,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_38,0);
  uVar4 = UnityEngine.Rect::get_height(&uStack_38,0);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar6,2);
  uVar5 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar5,2);
  UnityEngine.Vector2::_ctor(&uStack_40,(int)uVar6,(int)uVar5,0);
  UIControlVisible::SetSpritePosition(param_1,0,uStack_40,uStack_3c);
  UIControlVisible::SetSpritePosition(param_1,1,uStack_40,uStack_3c);
  UIControlVisible::SetSpritePosition(param_1,2,uStack_40,uStack_3c);
  return;
}



// UnityEngine_Rect_o UISelectButton__get_Rect (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0xeba74

void UISelectButton::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UISelectButton__Reset (UISelectButton_o* __this, const MethodInfo* method);
// RVA 0xfa554

void UISelectButton::Reset(int param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// void UISelectButton__Set (UISelectButton_o* __this, bool select, const MethodInfo* method);
// RVA 0xfa55c

void UISelectButton::Set(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// bool UISelectButton__HandleInput (UISelectButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa568

undefined4
UISelectButton::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000010;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ce28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce28 = '\x01';
  }
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*uStack_24)(uStack_28,param_3,param_4);
    if (iVar2 != 1) {
      return 0;
    }
    *(int *)(param_1 + 0x48) = param_2;
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x48)) {
      return 0;
    }
    if (in_stack_00000010 == 3) {
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*uStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 0x38) != 0) {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x38) = 1;
        if (*(int *)(param_1 + 8) == 0) {
          iVar2 = func_0x00e899f0();
          uStack_34 = 0xfe649;
          uStack_3c = 1;
          uStack_40 = 0x141ce28;
          iStack_38 = (int)register0x00000054 + -8;
          UIControl::_ctor();
          *(undefined4 *)(iVar2 + 0x34) = 0;
          UIControlVisible::CreateSprite(iVar2,3);
          *(undefined4 *)(iVar2 + 0x38) = 0;
          *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
          uStack_44 = 0;
          uStack_48 = 0;
          UnityEngine.Vector2::_ctor(&uStack_48,0,0,0);
          *(undefined4 *)(iVar2 + 0x4c) = uStack_48;
          *(undefined4 *)(iVar2 + 0x50) = uStack_44;
          *(undefined4 *)(iVar2 + 0x54) = 0;
          return uStack_48;
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_30 = 0;
        puStack_2c = uStack_24;
        (*(code *)*uStack_24)(uStack_28,param_1,0,0);
        return 1;
      }
    }
  }
  return 1;
}



