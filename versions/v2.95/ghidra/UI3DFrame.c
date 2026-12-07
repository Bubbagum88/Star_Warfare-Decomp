// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UI3DFrame___ctor (UI3DFrame_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x271890

void UI3DFrame::_ctor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                     undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ede0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar1;
    uVar1 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar1;
    uVar1 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar1;
    cRam0141ede0 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cbac);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  UIPanelX::_ctor(param_1,0);
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
  UIMove::_ctor(iVar2,0);
  *(int *)(param_1 + 0x40) = iVar2;
  if (iVar2 != 0) {
    UIControl::set_Rect(iVar2,param_2,param_3,param_4,param_5,0);
    *(undefined4 *)(param_1 + 0x44) = param_6;
    *(undefined4 *)(param_1 + 0x48) = param_7;
    *(undefined4 *)(param_1 + 0x4c) = param_8;
    *(undefined4 *)(param_1 + 0x5c) = param_9;
    *(undefined4 *)(param_1 + 0x60) = param_10;
    *(undefined4 *)(param_1 + 100) = param_11;
    if (*(int *)(param_1 + 0x68) != 0) {
      func_0x00e97d5c(&uStack_28,0x17);
      (*(code *)*puStack_24)(uStack_28);
      uVar1 = *(undefined4 *)(param_1 + 0x40);
      func_0x00e97d5c(&uStack_28,0xf,param_1);
      (*(code *)*puStack_24)(uStack_28,uVar1);
      UIPanelX::SetUIHandler(param_1,param_1,0);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar3 = *(undefined8 *)(iVar2 + 0x50);
  *(undefined4 *)((undefined8 *)uVar4 + 1) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined8 *)uVar4 = uVar3;
  return;
}



// UnityEngine_Vector3_o UI3DFrame__get_CenterOffset (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x2719bc

void UI3DFrame::get_CenterOffset(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x58);
  *param_1 = uVar1;
  return;
}



// void UI3DFrame__set_CenterOffset (UI3DFrame_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2719cc

void UI3DFrame::set_CenterOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  *(undefined4 *)(param_1 + 0x58) = param_4;
  return;
}



// void UI3DFrame__AddSubModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2719d8

undefined4 UI3DFrame::AddSubModel(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0x68);
  }
  func_0x00e97d5c(&uStack_14,0x16);
  uVar1 = (*(code *)*puStack_10)(uStack_14,param_2);
  return uVar1;
}



// System_Collections_Generic_List_GameObject__o* UI3DFrame__GetSubModel (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271a00

undefined4 UI3DFrame::GetSubModel(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// void UI3DFrame__SetModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x271a04

undefined4 UI3DFrame::SetModel(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int *)(param_1 + 0x3c) = param_2;
  if ((param_2 == 0) || (iVar1 = UnityEngine.GameObject::get_transform(param_2,0), iVar1 == 0)) {
    iVar1 = func_0x00e899f0();
    return *(undefined4 *)(iVar1 + 0x3c);
  }
  uVar2 = UnityEngine.Transform::set_position
                    (iVar1,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                     *(undefined4 *)(param_1 + 0x4c),0);
  return uVar2;
}



// UnityEngine_GameObject_o* UI3DFrame__GetModel (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271a34

undefined4 UI3DFrame::GetModel(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// void UI3DFrame__SetPosition (UI3DFrame_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x271a38

void UI3DFrame::SetPosition(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*(int *)(param_1 + 0x3c) == 0) ||
     (iVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x3c),0), iVar1 == 0)) {
    uVar3 = func_0x00e899f0();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = *(undefined8 *)(iVar1 + 0x44);
    *(undefined4 *)((undefined8 *)uVar3 + 1) = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined8 *)uVar3 = uVar2;
    return;
  }
  UnityEngine.Transform::set_position(iVar1,param_2,param_3,param_4,0);
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_4;
  return;
}



// UnityEngine_Vector3_o UI3DFrame__GetPosition (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271a7c

void UI3DFrame::GetPosition(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x4c);
  *param_1 = uVar1;
  return;
}



// void UI3DFrame__SetScale (UI3DFrame_o* __this, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x271a8c

void UI3DFrame::SetScale(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r8;
  undefined8 uVar4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    unaff_r8 = 0;
    iVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x3c),0);
    if (iVar1 != 0) {
      iStack_1c = 0;
      UnityEngine.Transform::set_localScale(iVar1,param_2,param_3,param_4);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  uStack_20 = 0x275ac7;
  *(undefined4 *)(iVar1 + 0x5c) = uVar3;
  *(undefined4 *)(iVar1 + 0x60) = extraout_r2;
  *(undefined4 *)(iVar1 + 100) = extraout_r3;
  uStack_3c = unaff_r8;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    iVar1 = UnityEngine.GameObject::get_transform(*(int *)(iVar1 + 0x3c),0);
    UnityEngine.Quaternion::Euler(&uStack_4c,0,uVar3,extraout_r2,extraout_r3,0);
    param_4 = 0;
    if (iVar1 != 0) {
      UnityEngine.Transform::set_rotation(iVar1,uStack_4c,uStack_48,uStack_44,uStack_40,0);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = UnityEngine.Object::op_Inequality
                    (0,*(undefined4 *)(iVar1 + 0x3c),0,0,param_4,uVar3,&piStack_24,0x275b21);
  if (iVar2 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(iVar1 + 0x3c),0);
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    return;
  }
  return;
}



// void UI3DFrame__SetRotate (UI3DFrame_o* __this, UnityEngine_Vector3_o rotate, const MethodInfo* method);
// RVA 0x271ac8

void UI3DFrame::SetRotate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  *(undefined4 *)(param_1 + 100) = param_4;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x3c),0);
    UnityEngine.Quaternion::Euler(&uStack_30,0,param_2,param_3,param_4,0);
    unaff_r4 = 0;
    if (iVar1 != 0) {
      UnityEngine.Transform::set_rotation(iVar1,uStack_30,uStack_2c,uStack_28,uStack_24,0);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = UnityEngine.Object::op_Inequality
                    (0,*(undefined4 *)(iVar1 + 0x3c),0,0,unaff_r4,param_2,
                     (int)register0x00000054 + -8,0x275b21);
  if (iVar2 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(iVar1 + 0x3c),0);
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    return;
  }
  return;
}



// void UI3DFrame__ClearModels (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b20

void UI3DFrame::ClearModels(int param_1)

{
  int iVar1;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x3c),0,0);
  if (iVar1 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 0x3c),0);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  return;
}



// void UI3DFrame__Show (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b48

void UI3DFrame::Show(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar4;
  int iVar3;
  undefined4 uStack_10;
  
  iVar3 = (int)register0x00000054 + -8;
  puVar4 = (undefined1 *)((int)register0x00000054 + -0xc);
  UIPanelX::Show(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    UIControl::set_Enable(*(int *)(param_1 + 0x40),1,0);
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 != 0) {
      uVar2 = 1;
      param_1 = unaff_r4;
      iVar3 = unaff_r7;
      puVar4 = (undefined1 *)register0x00000054;
      goto UnityEngine_GameObject_SetActiveRecursively;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_10 = 0x275b77;
  UIPanelX::Hide(iVar1,0);
  iVar1 = *(int *)(iVar1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  uVar2 = 0;
  unaff_lr = uStack_10;
UnityEngine_GameObject_SetActiveRecursively:
  *(undefined4 *)(puVar4 + -4) = unaff_lr;
  *(int *)(puVar4 + -8) = iVar3;
  *(undefined4 *)(puVar4 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar4 + -0x10) = unaff_r5;
  *(int *)(puVar4 + -0x14) = param_1;
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar1,uVar2);
  return;
}



// void UI3DFrame__Hide (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b78

void UI3DFrame::Hide(int param_1)

{
  int iVar1;
  
  UIPanelX::Hide(param_1,0);
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar1,0);
  return;
}



// void UI3DFrame__HandleEvent (UI3DFrame_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x271b9c

void UI3DFrame::HandleEvent(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  
  if ((param_2 == *(int *)(param_1 + 0x40) && param_3 == 1) &&
     (iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x3c),0,0), iVar1 == 1))
  {
    UnityEngine.Vector3::get_zero(auStack_24,0,0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),
                           CONCAT44(param_4,param_4),2,0x20);
    SetRotate(param_1,auStack_24[0],(int)uVar2,uStack_1c);
  }
  return;
}



