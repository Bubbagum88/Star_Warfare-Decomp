// UIEventListener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UIEventListener_o* UIEventListener__Get (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35660

int UIEventListener::Get(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *extraout_r2;
  undefined8 uVar4;
  
  if (cRam0141c0c0 == '\0') {
    uVar1 = func_0x00e8e864(0x80000080);
    *(undefined4 *)PTR_DAT_0127c728 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ac);
    *(undefined4 *)PTR_DAT_0127c708 = uVar1;
    cRam0141c0c0 = '\x01';
  }
  if (param_2 == 0) {
    uVar4 = func_0x00e899f0();
    iVar2 = (int)uVar4;
    *(undefined4 *)(iVar2 + 8) = *extraout_r2;
    *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 **)(iVar2 + 0x14) = extraout_r2;
    return iVar2;
  }
  iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (param_2,*(undefined4 *)PTR_DAT_0127c728);
  iVar3 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar3 == 1) {
    iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (param_2,*(undefined4 *)PTR_DAT_0127c708);
  }
  return iVar2;
}



// void UIEventListener___ctor (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fcc4

void UIEventListener::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIEventListener__OnSubmit (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fccc

void UIEventListener::OnSubmit(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.VoidDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnClick (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fcec

void UIEventListener::OnClick(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.VoidDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnDoubleClick (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fd0c

void UIEventListener::OnDoubleClick(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.VoidDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnHover (UIEventListener_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x3fd2c

void UIEventListener::OnHover(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.BoolDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,param_2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14),unaff_r4,unaff_r5);
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnPress (UIEventListener_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x3fd50

void UIEventListener::OnPress(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.BoolDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,param_2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14),unaff_r4,unaff_r5);
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnSelect (UIEventListener_o* __this, bool selected, const MethodInfo* method);
// RVA 0x3fd74

void UIEventListener::OnSelect(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.BoolDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,param_2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14),unaff_r4,unaff_r5);
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnScroll (UIEventListener_o* __this, float delta, const MethodInfo* method);
// RVA 0x3fd98

void UIEventListener::OnScroll(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.FloatDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,param_2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14),unaff_r4,unaff_r5);
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000437d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000437c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnDrag (UIEventListener_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x3fdbc

void UIEventListener::OnDrag(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 != 0) {
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    UIEventListener.VectorDelegate::Invoke(iVar2,uVar1,param_2,param_3,0);
  }
  return;
}



// void UIEventListener__OnDrop (UIEventListener_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3fdf0

void UIEventListener::OnDrop(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.ObjectDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,param_2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14),unaff_r4,unaff_r5);
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnInput (UIEventListener_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3fe14

void UIEventListener::OnInput(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.StringDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,param_2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14),unaff_r4,unaff_r5);
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// void UIEventListener__OnKey (UIEventListener_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x3fe38

void UIEventListener::OnKey(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIEventListener.KeyCodeDelegate::Invoke(*(int *)(iVar4 + 0x2c),uVar2,param_2,0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar3 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0) && (uVar1 == 0)) {
    (**(code **)(iVar4 + 8))(0,iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14),unaff_r4,unaff_r5);
    return;
  }
  if ((iVar3 == 0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar3,uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(uVar2,param_2,*(undefined4 *)(iVar4 + 0x14));
  return;
}



