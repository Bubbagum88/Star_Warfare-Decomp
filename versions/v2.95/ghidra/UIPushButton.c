// UIPushButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIPushButton___ctor (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xea56c

void UIPushButton::_ctor(int param_1)

{
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0;
  UIControlVisible::CreateSprite(param_1,3);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// void UIPushButton__set_Rect (UIPushButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea58c

void UIPushButton::set_Rect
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



// UnityEngine_Rect_o UIPushButton__get_Rect (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xeba68

void UIPushButton::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UIPushButton__Reset (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xfa418

void UIPushButton::Reset(int param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// void UIPushButton__Set (UIPushButton_o* __this, bool down, const MethodInfo* method);
// RVA 0xfa420

void UIPushButton::Set(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}



// bool UIPushButton__Get (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0xfa42c

bool UIPushButton::Get(int param_1)

{
  return *(int *)(param_1 + 0x38) == 1;
}



// bool UIPushButton__HandleInput (UIPushButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa438

int UIPushButton::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int in_stack_00000010;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce24 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce24 = '\x01';
  }
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      *(int *)(param_1 + 0x48) = param_2;
      return 1;
    }
  }
  else if (param_2 == *(int *)(param_1 + 0x48)) {
    if (in_stack_00000010 == 3) {
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 0x38) == 1) {
          *(undefined4 *)(param_1 + 0x38) = 0;
          if (*(int *)(param_1 + 8) == 0) {
LAB_000fe550:
            iVar2 = func_0x00e899f0();
            *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
            return iVar2;
          }
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar1 = 1;
          pcVar3 = (code *)*puStack_24;
        }
        else {
          if (*(int *)(param_1 + 0x38) != 0) {
            return 1;
          }
          *(undefined4 *)(param_1 + 0x38) = 1;
          if (*(int *)(param_1 + 8) == 0) goto LAB_000fe550;
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar3 = (code *)*puStack_24;
          uVar1 = 0;
        }
        (*pcVar3)(uStack_28,param_1,uVar1,0,0,puStack_24);
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



