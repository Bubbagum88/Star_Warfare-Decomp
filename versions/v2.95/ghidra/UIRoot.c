// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// int32_t UIRoot__get_activeHeight (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x44bb0

int UIRoot::get_activeHeight(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = UnityEngine.Screen::get_height(0,0);
  iVar2 = UnityEngine.Mathf::Max(0,2,uVar1,0);
  if (*(int *)(param_1 + 0x10) == 2 || *(int *)(param_1 + 0x10) == 1) {
    iVar3 = *(int *)(param_1 + 0x18);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
      if (*(int *)(param_1 + 0x20) < iVar2) {
        iVar3 = *(int *)(param_1 + 0x20);
      }
    }
  }
  return iVar3;
}



// void UIRoot___ctor (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x5441c

void UIRoot::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0x2d0;
  *(undefined4 *)(param_1 + 0x1c) = 0x140;
  *(undefined4 *)(param_1 + 0x20) = 0x600;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIRoot___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5443c

void UIRoot::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141c310 == '\0') {
    uVar1 = func_0x00e8e7f8(0xba);
    *(undefined4 *)PTR_DAT_0127cbcc = uVar1;
    uVar1 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ff);
    *(undefined4 *)PTR_DAT_0127cba0 = uVar1;
    cRam0141c310 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbcc);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cba0);
  **(undefined4 **)(*(int *)PTR_DAT_0127c834 + 0x50) = uVar1;
  return;
}



// System_Collections_Generic_List_UIRoot__o* UIRoot__get_list (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x544d0

undefined4 UIRoot::get_list(void)

{
  int iVar1;
  
  if (cRam0141c314 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar1;
    cRam0141c314 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// float UIRoot__get_pixelSizeAdjustment (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54534

float UIRoot::get_pixelSizeAdjustment(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  float fVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = UnityEngine.Screen::get_height(0,0);
  iVar2 = UnityEngine.Mathf::Max(0,2,uVar1,0,unaff_r4,unaff_r7,unaff_lr);
  if (*(int *)(param_1 + 0x10) == 2 || *(int *)(param_1 + 0x10) == 1) {
    uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18)),0,0,0,0x20);
    fVar4 = (float)uVar5 / (float)uVar6;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c);
    if ((iVar2 < iVar3) || (iVar3 = *(int *)(param_1 + 0x20), iVar3 < iVar2)) {
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      fVar4 = (float)uVar6 / (float)uVar5;
    }
    else {
      fVar4 = 1.0;
    }
  }
  return fVar4;
}



// float UIRoot__GetPixelSizeAdjustment (UIRoot_o* __this, int32_t height, const MethodInfo* method);
// RVA 0x54550

float UIRoot::GetPixelSizeAdjustment(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = UnityEngine.Mathf::Max(0,2,param_2,0);
  if (*(int *)(param_1 + 0x10) == 2 || *(int *)(param_1 + 0x10) == 1) {
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18)),0,0,0,0x20);
    fVar3 = (float)uVar4 / (float)uVar5;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar1 < iVar2) || (iVar2 = *(int *)(param_1 + 0x20), iVar2 < iVar1)) {
      uVar4 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      fVar3 = (float)uVar5 / (float)uVar4;
    }
    else {
      fVar3 = 1.0;
    }
  }
  return fVar3;
}



// float UIRoot__GetPixelSizeAdjustment (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x545b0

float UIRoot::GetPixelSizeAdjustment(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141c318 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar2;
    cRam0141c318 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = NGUITools::FindInParents<UIInput>(0,param_2,*(undefined4 *)PTR_DAT_0127c7cc);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 != 1) {
    return 1.0;
  }
  if (iVar3 != 0) {
    uVar2 = UnityEngine.Screen::get_height(0,0);
    iVar4 = UnityEngine.Mathf::Max(0,2,uVar2,0);
    if (*(int *)(iVar3 + 0x10) == 2 || *(int *)(iVar3 + 0x10) == 1) {
      uVar9 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x18)),0,0,0,0x20);
      fVar7 = (float)uVar8 / (float)uVar9;
    }
    else {
      iVar6 = *(int *)(iVar3 + 0x1c);
      if ((iVar4 < iVar6) || (iVar6 = *(int *)(iVar3 + 0x20), iVar6 < iVar4)) {
        uVar8 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar9 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        fVar7 = (float)uVar9 / (float)uVar8;
      }
      else {
        fVar7 = 1.0;
      }
    }
    return fVar7;
  }
  iVar4 = func_0x00e899f0(1);
  iStack_14 = 0x5865f;
  uStack_1c = 0x141c318;
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c31c == '\0') {
    uVar2 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar2;
    cRam0141c31c = '\x01';
  }
  uVar2 = UnityEngine.Component::get_transform(iVar4,0);
  *(undefined4 *)(iVar4 + 0x24) = uVar2;
  puVar1 = PTR_DAT_0127c834;
  iVar3 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (**(int **)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_28,0x16);
    (*(code *)*puStack_24)(uStack_28,iVar4);
    if (*(char *)(iVar4 + 0x14) != '\0') {
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined1 *)(iVar4 + 0x14) = 0;
    }
    return 0.0;
  }
  uVar2 = func_0x00e899f0();
  uStack_2c = 0x586e7;
  puStack_34 = puVar1;
  iStack_38 = iVar4;
  ppiStack_30 = &piStack_18;
  if (cRam0141c320 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar3;
    cRam0141c320 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_40,0x1a);
    fVar7 = (float)(*(code *)*puStack_3c)(uStack_40,uVar2);
    return fVar7;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c324 == '\0') {
    uVar5 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar5;
    uVar5 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar5;
    uVar5 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar5;
    cRam0141c324 = '\x01';
  }
  iVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                    (uVar2,*(undefined4 *)PTR_DAT_0127ca6c);
  fVar7 = (float)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (fVar7 != 1.4013e-45) {
    return fVar7;
  }
  UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127cd80,iVar3,0);
  if ((iVar3 != 0) && (iVar4 = UnityEngine.Component::get_gameObject(iVar3,0), iVar4 != 0)) {
    iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled(iVar3,0,0);
    fVar7 = (float)UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (fVar7 != 1.4013e-45) {
      return fVar7;
    }
    if (iVar4 != 0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar7 = (float)(*pcRam01424958)(iVar4,0x3f800000);
      return fVar7;
    }
  }
  fVar7 = (float)func_0x00e899f0();
  return fVar7;
}



// void UIRoot__Awake (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54660

void UIRoot::Awake(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c31c == '\0') {
    uVar2 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar2;
    cRam0141c31c = '\x01';
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  puVar1 = PTR_DAT_0127c834;
  iVar3 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (**(int **)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_18,0x16);
    (*(code *)*uStack_14)(uStack_18,param_1);
    if (*(char *)(param_1 + 0x14) != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    return;
  }
  uVar2 = func_0x00e899f0();
  uStack_1c = 0x586e7;
  puStack_24 = puVar1;
  iStack_28 = param_1;
  iStack_20 = (int)register0x00000054 + -8;
  if (cRam0141c320 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar3;
    cRam0141c320 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_30,0x1a);
    (*(code *)*puStack_2c)(uStack_30,uVar2);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c324 == '\0') {
    uVar4 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar4;
    uVar4 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar4;
    uVar4 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar4;
    cRam0141c324 = '\x01';
  }
  iVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                    (uVar2,*(undefined4 *)PTR_DAT_0127ca6c);
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar5 != 1) {
    return;
  }
  UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127cd80,iVar3,0);
  if ((iVar3 != 0) && (iVar5 = UnityEngine.Component::get_gameObject(iVar3,0), iVar5 != 0)) {
    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar5,*(undefined4 *)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled(iVar3,0,0);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar3 != 1) {
      return;
    }
    if (iVar5 != 0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424958)(iVar5,0x3f800000);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIRoot__OnDestroy (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x546e8

void UIRoot::OnDestroy(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c320 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar1;
    cRam0141c320 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_18,0x1a);
    (*(code *)*puStack_14)(uStack_18,param_1);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c324 == '\0') {
    uVar3 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar3;
    uVar3 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar3;
    cRam0141c324 = '\x01';
  }
  iVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                    (uVar2,*(undefined4 *)PTR_DAT_0127ca6c);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (iVar4 != 1) {
    return;
  }
  UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127cd80,iVar1,0);
  if ((iVar1 != 0) && (iVar4 = UnityEngine.Component::get_gameObject(iVar1,0), iVar4 != 0)) {
    iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar4,*(undefined4 *)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
    iVar1 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar1 != 1) {
      return;
    }
    if (iVar4 != 0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424958)(iVar4,0x3f800000);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIRoot__Start (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54768

void UIRoot::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141c324 == '\0') {
    uVar1 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar1;
    uVar1 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar1;
    uVar1 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar1;
    cRam0141c324 = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                    (param_1,*(undefined4 *)PTR_DAT_0127ca6c);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar3 != 1) {
    return;
  }
  UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127cd80,iVar2,0);
  if ((iVar2 != 0) && (iVar3 = UnityEngine.Component::get_gameObject(iVar2,0), iVar3 != 0)) {
    iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar3,*(undefined4 *)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled(iVar2,0,0);
    iVar2 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (iVar2 != 1) {
      return;
    }
    if (iVar3 != 0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424958)(iVar3,0x3f800000);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIRoot__Update (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54860

void UIRoot::Update(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  undefined4 *puVar7;
  undefined *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined8 uVar8;
  undefined4 extraout_s1;
  float fVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  int iStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined *puStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar2 == 1) {
    uVar3 = get_activeHeight(param_1);
    uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    if (0.0 < (float)uVar8) {
      if (*(int *)(param_1 + 0x24) != 0) {
        unaff_r5 = (undefined *)0x0;
        fVar9 = 0.0 / (float)uVar8;
        uVar10 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar9);
        UnityEngine.Transform::get_localScale(&iStack_24,*(int *)(param_1 + 0x24),0);
        uVar8 = FloatVectorSub(CONCAT44(extraout_s1,iStack_24),uVar10,2,0x20);
        uVar8 = FloatVectorAbsolute(uVar8,4);
        if ((float)uVar8 <= 1.4013e-45) {
          uVar8 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_20),uVar10,2,0x20);
          uVar8 = FloatVectorAbsolute(uVar8,4);
          if ((float)uVar8 <= 1.4013e-45) {
            uVar8 = FloatVectorSub(CONCAT44(1,iStack_1c),uVar10,2,0x20);
            uVar8 = FloatVectorAbsolute(uVar8,4);
            if ((float)uVar8 <= 1.4013e-45) {
              return;
            }
          }
        }
        iVar2 = *(int *)(param_1 + 0x24);
        uStack_2c = 0;
        iStack_30 = 0;
        uStack_28 = 0;
        uStack_34 = 0;
        UnityEngine.Vector3::_ctor(&iStack_30,fVar9,fVar9,fVar9);
        if (iVar2 != 0) {
          uStack_34 = 0;
          UnityEngine.Transform::set_localScale(iVar2,iStack_30,uStack_2c,uStack_28);
          return;
        }
      }
      func_0x00e899f0();
      uStack_38 = 0x5892f;
      puVar7 = (undefined4 *)0x141c328;
      piStack_3c = (int *)((int)register0x00000054 + -8);
      if (cRam0141c328 == '\x01') {
        iVar2 = *(int *)PTR_DAT_0127c834;
      }
      else {
        iVar2 = func_0x00e8e7f8(0x4a);
        *(int *)PTR_DAT_0127c834 = iVar2;
        cRam0141c328 = '\x01';
      }
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)PTR_DAT_0127c834;
      }
      if (**(int **)(iVar2 + 0x50) != 0) {
        func_0x00e97d5c(&uStack_5c,0x14);
        unaff_r11 = (*(code *)*puStack_58)(uStack_5c);
        unaff_r5 = PTR_DAT_0127c834;
        if (0 < unaff_r11) {
          unaff_r6 = 0;
          do {
            iVar2 = *(int *)unaff_r5;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)unaff_r5;
            }
            unaff_r10 = &uStack_5c;
            if (**(int **)(iVar2 + 0x50) == 0) goto LAB_00058a20;
            func_0x00e97d5c(&uStack_5c,0x1f);
            puVar7 = (undefined4 *)(*(code *)*puStack_58)(uStack_5c,unaff_r6);
            iVar2 = UnityEngine.Object::op_Inequality(0,puVar7,0,0);
            if (iVar2 == 1) {
              unaff_r10 = &uStack_5c;
              if (puVar7 == (undefined4 *)0x0) goto LAB_00058a20;
              UnityEngine.Component::BroadcastMessage(puVar7,extraout_r1,1,0);
            }
            unaff_r6 = unaff_r6 + 1;
          } while (unaff_r6 < unaff_r11);
        }
        return;
      }
LAB_00058a20:
      func_0x00e899f0();
      uStack_60 = 0x58a25;
      iVar2 = 0x141c32c;
      uStack_88 = extraout_r1_00;
      uStack_7c = extraout_r1;
      puStack_78 = (undefined1 *)unaff_r10;
      iStack_74 = unaff_r11;
      puStack_70 = puVar7;
      puStack_6c = (undefined4 *)unaff_r5;
      puStack_68 = (undefined *)unaff_r6;
      ppiStack_64 = &piStack_3c;
      if (cRam0141c32c == '\0') {
        uVar3 = func_0x00e8e7f8(0x4a);
        *(undefined4 *)PTR_DAT_0127c834 = uVar3;
        uVar3 = func_0x00e8f1d0(0xb1);
        *(undefined4 *)PTR_DAT_0127cd84 = uVar3;
        cRam0141c32c = '\x01';
      }
      puVar1 = PTR_DAT_0127c834;
      if (extraout_r2 == 0) {
        iVar2 = *(int *)PTR_DAT_0127cd84;
        puStack_68 = (undefined *)puStack_6c;
        puStack_6c = puStack_70;
        if (cRam0142463c == '\0') {
          uVar3 = func_0x00e8f1d0(0x7c5,iVar2,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
          cRam0142463c = '\x01';
        }
        if (iVar2 == 0) {
          uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(&iStack_74,3,iVar2);
          uVar3 = (*(code *)*puStack_70)(iStack_74);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(2,uVar3,0);
        return;
      }
      iVar4 = *(int *)PTR_DAT_0127c834;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (**(int **)(iVar4 + 0x50) == 0) {
LAB_00058b42:
        iVar4 = func_0x00e899f0();
        uStack_90 = 0x58b47;
        *(undefined1 *)(iVar4 + 0x78) = 1;
        *(undefined4 *)(iVar4 + 0x80) = 4;
        *(undefined4 *)(iVar4 + 0x84) = 0x3f800000;
        iStack_98 = iVar2;
        pppiStack_94 = &ppiStack_64;
        UnityEngine.Vector3::get_one(&uStack_a4,0,0);
        *(undefined4 *)(iVar4 + 0xd8) = uStack_9c;
        *(undefined8 *)(iVar4 + 0xd0) = uStack_a4;
        UIWidget::_ctor(iVar4,0);
        return;
      }
      func_0x00e97d5c(&uStack_84,0x14);
      iVar4 = (*(code *)*puStack_80)(uStack_84);
      if (0 < iVar4) {
        iVar2 = 0;
        do {
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (**(int **)(iVar5 + 0x50) == 0) goto LAB_00058b42;
          func_0x00e97d5c(&uStack_84,0x1f);
          iVar5 = (*(code *)*puStack_80)(uStack_84,iVar2);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
          if (iVar6 == 1) {
            if (iVar5 == 0) goto LAB_00058b42;
            uStack_8c = 0;
            UnityEngine.Component::BroadcastMessage(iVar5,uStack_88,extraout_r2,1);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar4);
      }
      return;
    }
  }
  return;
}



// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x54930

void UIRoot::Broadcast(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined4 *puVar7;
  undefined *unaff_r5;
  int unaff_r6;
  int *unaff_r10;
  int unaff_r11;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  puVar7 = (undefined4 *)0x141c328;
  if (cRam0141c328 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar2;
    cRam0141c328 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar2 + 0x50) != 0) {
    func_0x00e97d5c(&iStack_28,0x14);
    unaff_r11 = (*(code *)*puStack_24)(iStack_28);
    unaff_r5 = PTR_DAT_0127c834;
    if (0 < unaff_r11) {
      unaff_r6 = 0;
      do {
        iVar2 = *(int *)unaff_r5;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)unaff_r5;
        }
        unaff_r10 = &iStack_28;
        if (**(int **)(iVar2 + 0x50) == 0) goto LAB_00058a20;
        func_0x00e97d5c(&iStack_28,0x1f);
        puVar7 = (undefined4 *)(*(code *)*puStack_24)(iStack_28,unaff_r6);
        iVar2 = UnityEngine.Object::op_Inequality(0,puVar7,0,0);
        if (iVar2 == 1) {
          unaff_r10 = &iStack_28;
          if (puVar7 == (undefined4 *)0x0) goto LAB_00058a20;
          UnityEngine.Component::BroadcastMessage(puVar7,param_2,1,0);
        }
        unaff_r6 = unaff_r6 + 1;
      } while (unaff_r6 < unaff_r11);
    }
    return;
  }
LAB_00058a20:
  func_0x00e899f0();
  uStack_2c = 0x58a25;
  iVar2 = 0x141c32c;
  uStack_54 = extraout_r1;
  uStack_48 = param_2;
  piStack_44 = unaff_r10;
  iStack_40 = unaff_r11;
  puStack_3c = puVar7;
  puStack_38 = (undefined4 *)unaff_r5;
  puStack_34 = (undefined *)unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c32c == '\0') {
    uVar3 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar3;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (extraout_r2 == 0) {
    iVar2 = *(int *)PTR_DAT_0127cd84;
    puStack_34 = (undefined *)puStack_38;
    puStack_38 = puStack_3c;
    if (cRam0142463c == '\0') {
      uVar3 = func_0x00e8f1d0(0x7c5,iVar2,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
      cRam0142463c = '\x01';
    }
    if (iVar2 == 0) {
      uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&iStack_40,3,iVar2);
      uVar3 = (*(code *)*puStack_3c)(iStack_40);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar3,0);
    return;
  }
  iVar4 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (**(int **)(iVar4 + 0x50) == 0) {
LAB_00058b42:
    iVar4 = func_0x00e899f0();
    uStack_5c = 0x58b47;
    *(undefined1 *)(iVar4 + 0x78) = 1;
    *(undefined4 *)(iVar4 + 0x80) = 4;
    *(undefined4 *)(iVar4 + 0x84) = 0x3f800000;
    iStack_64 = iVar2;
    ppiStack_60 = &piStack_30;
    UnityEngine.Vector3::get_one(&uStack_70,0,0);
    *(undefined4 *)(iVar4 + 0xd8) = uStack_68;
    *(undefined8 *)(iVar4 + 0xd0) = uStack_70;
    UIWidget::_ctor(iVar4,0);
    return;
  }
  func_0x00e97d5c(&uStack_50,0x14);
  iVar4 = (*(code *)*puStack_4c)(uStack_50);
  if (0 < iVar4) {
    iVar2 = 0;
    do {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (**(int **)(iVar5 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c(&uStack_50,0x1f);
      iVar5 = (*(code *)*puStack_4c)(uStack_50,iVar2);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      if (iVar6 == 1) {
        if (iVar5 == 0) goto LAB_00058b42;
        uStack_58 = 0;
        UnityEngine.Component::BroadcastMessage(iVar5,uStack_54,extraout_r2,1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return;
}



// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x54a24

void UIRoot::Broadcast(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r4;
  int iVar6;
  undefined4 unaff_r11;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = 0x141c32c;
  uStack_2c = param_2;
  if (cRam0141c32c == '\0') {
    uVar2 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar2;
    uVar2 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar2;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (param_3 == 0) {
    iVar6 = *(int *)PTR_DAT_0127cd84;
    if (cRam0142463c == '\0') {
      uVar2 = func_0x00e8f1d0(0x7c5,iVar6,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
      cRam0142463c = '\x01';
    }
    if (iVar6 == 0) {
      uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar6);
      uVar2 = (*(code *)*unaff_r4)(unaff_r11);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar2,0);
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (**(int **)(iVar3 + 0x50) == 0) {
LAB_00058b42:
    iVar3 = func_0x00e899f0();
    uStack_34 = 0x58b47;
    *(undefined1 *)(iVar3 + 0x78) = 1;
    *(undefined4 *)(iVar3 + 0x80) = 4;
    *(undefined4 *)(iVar3 + 0x84) = 0x3f800000;
    iStack_3c = iVar6;
    iStack_38 = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_one(&uStack_48,0,0);
    *(undefined4 *)(iVar3 + 0xd8) = uStack_40;
    *(undefined8 *)(iVar3 + 0xd0) = uStack_48;
    UIWidget::_ctor(iVar3,0);
    return;
  }
  func_0x00e97d5c(&uStack_28,0x14);
  iVar3 = (*(code *)*uStack_24)(uStack_28);
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*uStack_24)(uStack_28,iVar6);
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
      if (iVar5 == 1) {
        if (iVar4 == 0) goto LAB_00058b42;
        uStack_30 = 0;
        UnityEngine.Component::BroadcastMessage(iVar4,uStack_2c,param_3,1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}



