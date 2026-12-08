// UIRatio - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIRatio___ctor (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23d940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::_ctor(UIRatio *__this,void *method)

{
  __this->autoRefresh = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIRatio___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23d94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::_cctor(void *__this,void *method)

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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::Awake(UIRatio *__this,void *method)

{
  int iVar1;
  
  CalculateRatio(__this,method);
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this->screenWidth = iVar1;
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  __this->screenHeight = iVar1;
  return;
}



// void UIRatio__CalculateRatio (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23d9bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::CalculateRatio(UIRatio *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIRoot *pUVar3;
  int iVar4;
  int iVar5;
  UIRatio *__this_00;
  int iVar6;
  uint uVar7;
  uint extraout_r2;
  undefined4 *unaff_r4;
  int *piVar8;
  undefined4 unaff_r8;
  float fVar9;
  float extraout_s0;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float extraout_s4;
  ulonglong uVar13;
  undefined1 auStack_a8 [128];
  
  piVar8 = (int *)0x141ea90;
  if (cRam0141ea90 == '\0') {
    uVar2 = func_0x00e8e7f8(0x435);
    *(undefined4 *)PTR_DAT_0127f5b0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000203);
    *(undefined4 *)PTR_DAT_0127ed08 = uVar2;
    uVar2 = func_0x00e8f1d0(0x549);
    *(undefined4 *)PTR_DAT_0127f65c = uVar2;
    cRam0141ea90 = '\x01';
  }
  pUVar3 = (UIRoot *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ed08);
  __this->root = pUVar3;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    iVar6 = *(int *)PTR_DAT_0127f65c;
    if (cRam01424638 == '\0') {
      uVar2 = func_0x00e8f1d0(0x7c5,iVar6,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
      cRam01424638 = '\x01';
    }
    if (iVar6 == 0) {
      uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(auStack_a8 + 0x90,3,iVar6);
      uVar2 = (*(code *)*unaff_r4)(unaff_r8);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(0,uVar2,0);
    return;
  }
  if (__this->root == (UIRoot *)0x0) goto LAB_00241b9c;
  __this->root->automatic = false;
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  piVar8 = (int *)PTR_DAT_0127f5b0;
  iVar5 = *(int *)PTR_DAT_0127f5b0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *piVar8;
  }
  if (3 < (uint)__this->fixedType) {
    return;
  }
  uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  fVar9 = (float)uVar10 / (float)uVar11;
  uVar10 = FixedToFP(**(undefined8 **)(iVar5 + 0x50),0,0,0,0x20);
  fVar12 = (float)uVar10 / (float)((ulonglong)uVar10 >> 0x20);
  switch(__this->fixedType) {
  case 0:
    pUVar3 = __this->root;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar3 != (UIRoot *)0x0) {
      pUVar3->manualHeight = *(int *)(*(int *)(*piVar8 + 0x50) + 4);
      return;
    }
    break;
  case 1:
    __this = (UIRatio *)__this->root;
    if (fVar12 < fVar9) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((UIRoot *)__this == (UIRoot *)0x0) {
        iVar5 = func_0x00e899f0();
        __this = (UIRatio *)0x0;
        fVar12 = extraout_s4;
        fVar9 = extraout_s0;
        goto code_r0x00241b36;
      }
      goto code_r0x00241b7a;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((UIRoot *)__this == (UIRoot *)0x0) break;
    goto code_r0x00241bb2;
  case 2:
code_r0x00241b36:
    __this = (UIRatio *)__this->root;
    uVar7 = 0xffff;
    uVar13 = (ulonglong)CONCAT24(*(ushort *)(iVar5 + 0xac),iVar5) & 0x100ffffffff;
    if (fVar9 < fVar12) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((UIRoot *)__this != (UIRoot *)0x0) goto code_r0x00241b7a;
      iVar5 = func_0x00e899f0();
      __this = (UIRatio *)0x0;
      goto code_r0x00241b62;
    }
    goto code_r0x00241ba0;
  case 3:
code_r0x00241b62:
    __this = (UIRatio *)__this->root;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((UIRoot *)__this != (UIRoot *)0x0) {
code_r0x00241b7a:
      uVar2 = ___divsi3(iVar4 * **(int **)(*piVar8 + 0x50),iVar6);
      goto code_r0x00241bb8;
    }
  }
LAB_00241b9c:
  uVar13 = func_0x00e899f0();
  uVar7 = extraout_r2;
code_r0x00241ba0:
  if ((((uint)(uVar13 >> 0x20) & uVar7) != 0) && (*(int *)((int)uVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((UIRoot *)__this == (UIRoot *)0x0) {
    uVar10 = func_0x00e899f0();
    __this_00 = (UIRatio *)uVar10;
    if (__this_00->refresh == false) {
      return;
    }
    CalculateRatio(__this_00,(void *)((ulonglong)uVar10 >> 0x20));
    __this_00->refresh = false;
    return;
  }
code_r0x00241bb2:
  uVar2 = *(undefined4 *)(*(int *)(*piVar8 + 0x50) + 4);
code_r0x00241bb8:
  ((UIRoot *)__this)->manualHeight = uVar2;
  return;
}



// void UIRatio__Update (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23dbcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::Update(UIRatio *__this,void *method)

{
  if (__this->refresh == false) {
    return;
  }
  CalculateRatio(__this,method);
  __this->refresh = false;
  return;
}



