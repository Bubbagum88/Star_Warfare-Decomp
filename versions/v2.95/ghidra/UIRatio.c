// UIRatio - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIRatio___ctor (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23d940

void UIRatio::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x19) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIRatio___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23d94c

void UIRatio::_cctor(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (cRam0141ea8c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f5b0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x435);
    *(int *)PTR_DAT_0127f5b0 = iVar1;
    cRam0141ea8c = '\x01';
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x50);
  *puVar2 = 0x3c0;
  puVar2[1] = 0x280;
  return;
}



// void UIRatio__Awake (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23d99c

void UIRatio::Awake(int param_1)

{
  undefined4 uVar1;
  
  CalculateRatio();
  uVar1 = UnityEngine.Screen::get_width(0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = UnityEngine.Screen::get_height(0,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



// void UIRatio__CalculateRatio (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23d9bc

void UIRatio::CalculateRatio(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r2;
  undefined4 *unaff_r4;
  int *piVar5;
  undefined4 unaff_r8;
  float fVar6;
  float extraout_s0;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float extraout_s4;
  ulonglong uVar10;
  undefined1 auStack_a8 [128];
  
  piVar5 = (int *)0x141ea90;
  if (cRam0141ea90 == '\0') {
    uVar1 = func_0x00e8e7f8(0x435);
    *(undefined4 *)PTR_DAT_0127f5b0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000203);
    *(undefined4 *)PTR_DAT_0127ed08 = uVar1;
    uVar1 = func_0x00e8f1d0(0x549);
    *(undefined4 *)PTR_DAT_0127f65c = uVar1;
    cRam0141ea90 = '\x01';
  }
  uVar1 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127ed08);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)PTR_DAT_0127f65c;
    if (cRam01424638 == '\0') {
      uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
      cRam01424638 = '\x01';
    }
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(auStack_a8 + 0x90,3,iVar2);
      uVar1 = (*(code *)*unaff_r4)(unaff_r8);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(0,uVar1,0);
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) goto LAB_00241b9c;
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x14) = 0;
  uVar1 = UnityEngine.Screen::get_width(0,0);
  iVar2 = UnityEngine.Screen::get_height(0,0);
  piVar5 = (int *)PTR_DAT_0127f5b0;
  iVar3 = *(int *)PTR_DAT_0127f5b0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar5;
  }
  if (3 < *(uint *)(param_1 + 0x14)) {
    return;
  }
  uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  uVar8 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  fVar6 = (float)uVar7 / (float)uVar8;
  uVar7 = FixedToFP(**(undefined8 **)(iVar3 + 0x50),0,0,0,0x20);
  fVar9 = (float)uVar7 / (float)((ulonglong)uVar7 >> 0x20);
  switch(*(uint *)(param_1 + 0x14)) {
  case 0:
    iVar2 = *(int *)(param_1 + 0x10);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(*(int *)(*piVar5 + 0x50) + 4);
      return;
    }
    break;
  case 1:
    param_1 = *(int *)(param_1 + 0x10);
    if (fVar9 < fVar6) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (param_1 == 0) {
        iVar3 = func_0x00e899f0();
        param_1 = 0;
        fVar9 = extraout_s4;
        fVar6 = extraout_s0;
        goto code_r0x00241b36;
      }
      goto code_r0x00241b7a;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (param_1 == 0) break;
    goto code_r0x00241bb2;
  case 2:
code_r0x00241b36:
    param_1 = *(int *)(param_1 + 0x10);
    uVar4 = 0xffff;
    uVar10 = (ulonglong)CONCAT24(*(ushort *)(iVar3 + 0xac),iVar3) & 0x100ffffffff;
    if (fVar6 < fVar9) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (param_1 != 0) goto code_r0x00241b7a;
      iVar3 = func_0x00e899f0();
      param_1 = 0;
      goto code_r0x00241b62;
    }
    goto code_r0x00241ba0;
  case 3:
code_r0x00241b62:
    param_1 = *(int *)(param_1 + 0x10);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (param_1 != 0) {
code_r0x00241b7a:
      uVar1 = ___divsi3(iVar2 * **(int **)(*piVar5 + 0x50),uVar1);
      goto code_r0x00241bb8;
    }
  }
LAB_00241b9c:
  uVar10 = func_0x00e899f0();
  uVar4 = extraout_r2;
code_r0x00241ba0:
  if ((((uint)(uVar10 >> 0x20) & uVar4) != 0) && (*(int *)((int)uVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (param_1 == 0) {
    iVar2 = func_0x00e899f0();
    if (*(char *)(iVar2 + 0x18) == '\0') {
      return;
    }
    CalculateRatio(iVar2);
    *(undefined1 *)(iVar2 + 0x18) = 0;
    return;
  }
code_r0x00241bb2:
  uVar1 = *(undefined4 *)(*(int *)(*piVar5 + 0x50) + 4);
code_r0x00241bb8:
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}



// void UIRatio__Update (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23dbcc

void UIRatio::Update(int param_1)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  CalculateRatio(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}



