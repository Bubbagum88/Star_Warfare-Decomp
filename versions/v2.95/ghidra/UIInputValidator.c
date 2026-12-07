// UIInputValidator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIInputValidator___ctor (UIInputValidator_o* __this, const MethodInfo* method);
// RVA 0x33350

void UIInputValidator::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIInputValidator__Start (UIInputValidator_o* __this, const MethodInfo* method);
// RVA 0x33358

uint UIInputValidator::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (cRam0141bef8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x52);
    *(undefined4 *)PTR_DAT_0127c890 = uVar1;
    uVar1 = func_0x00e8e864(0x8000007a);
    *(undefined4 *)PTR_DAT_0127c690 = uVar1;
    uVar1 = func_0x00e8e864(0x7b);
    *(undefined4 *)PTR_DAT_0127c820 = uVar1;
    cRam0141bef8 = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c690);
  uVar7 = *(undefined4 *)PTR_DAT_0127c820;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c890);
  uVar3 = UIInput.Validator::_ctor(uVar1,param_1,uVar7,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    return uVar3;
  }
  uVar10 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (cRam0141befc == '\0') {
    uVar1 = func_0x00e8f1d0(0x7a);
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x7b);
    *(undefined4 *)PTR_DAT_0127c8ec = uVar1;
    cRam0141befc = '\x01';
  }
  uVar3 = extraout_r2;
  if ((*(int *)(iVar2 + 0x10) == 0) ||
     (iVar4 = UnityEngine.Behaviour::get_enabled(iVar2,0), iVar4 != 1)) goto LAB_00037594;
  switch(*(undefined4 *)(iVar2 + 0x10)) {
  case 1:
    if ((extraout_r2 - 0x30 & 0xffff) < 10) goto LAB_00037594;
    goto code_r0x00037510;
  case 2:
    if ((extraout_r2 - 0x30 & 0xffff) < 10) goto LAB_00037594;
    if (extraout_r2 == 0x2e) {
      if (iVar6 == 0) goto code_r0x000375a0;
      iVar2 = System.String::Contains(iVar6,*(undefined4 *)PTR_DAT_0127c8e8,0);
      if (iVar2 != 0) {
        uVar3 = 0;
      }
      goto LAB_00037594;
    }
code_r0x00037510:
    if (extraout_r2 == 0x2d) {
      if (iVar6 == 0) {
code_r0x000375a0:
        uVar10 = func_0x00e899f0();
        uVar3 = (uint)uVar10;
        *(undefined4 *)(uVar3 + 8) = *extraout_r2_00;
        *(int *)(uVar3 + 0x10) = (int)((ulonglong)uVar10 >> 0x20);
        *(undefined4 **)(uVar3 + 0x14) = extraout_r2_00;
        return uVar3;
      }
      iVar2 = System.String::get_Length(iVar6,0);
      if (iVar2 == 0) {
        uVar3 = 0x2d;
        goto LAB_00037594;
      }
    }
    break;
  case 3:
    if ((extraout_r2 - 0x41 & 0xffff) < 0x1a) goto LAB_00037594;
    goto code_r0x000374d4;
  case 4:
    if ((extraout_r2 - 0x41 & 0xffff) < 0x1a) {
      uVar3 = extraout_r2 + 0x20;
      goto LAB_00037594;
    }
code_r0x000374d4:
    uVar5 = extraout_r2 - 0x61 & 0xffff;
    bVar9 = 0x19 < uVar5;
    bVar8 = uVar5 == 0x1a;
    if (bVar9) {
      uVar5 = extraout_r2 - 0x30 & 0xffff;
      bVar8 = uVar5 == 9;
    }
    if ((!bVar9 || uVar5 < 9) || bVar8) goto LAB_00037594;
    break;
  case 5:
    if (iVar6 == 0) goto code_r0x000375a0;
    iVar2 = System.String::get_Length(iVar6,0);
    if (iVar2 < 1) {
      iVar2 = 0x20;
    }
    else {
      iVar2 = System.String::get_Length(iVar6,0);
      iVar2 = System.String::get_Chars(iVar6,iVar2 + -1,0);
    }
    if ((extraout_r2 - 0x61 & 0xffff) < 0x1a) {
      if (iVar2 == 0x20) {
        uVar3 = extraout_r2 + 0xffe0;
      }
      goto LAB_00037594;
    }
    if ((extraout_r2 - 0x41 & 0xffff) < 0x1a) {
      if ((iVar2 != 0x20) && (iVar2 != 0x27)) {
        uVar3 = extraout_r2 + 0x20;
      }
      goto LAB_00037594;
    }
    if (extraout_r2 == 0x20) {
      if (iVar2 != 0x20 && iVar2 != 0x27) {
        uVar3 = 0x20;
        goto LAB_00037594;
      }
    }
    else if (((extraout_r2 == 0x27) && (iVar2 != 0x20 && iVar2 != 0x27)) &&
            (iVar2 = System.String::Contains(iVar6,*(undefined4 *)PTR_DAT_0127c8ec,0), iVar2 == 0))
    {
      uVar3 = 0x27;
      goto LAB_00037594;
    }
  }
  uVar3 = 0;
LAB_00037594:
  return uVar3 & 0xffff;
}



// uint16_t UIInputValidator__Validate (UIInputValidator_o* __this, System_String_o* text, uint16_t ch, const MethodInfo* method);
// RVA 0x33408

uint UIInputValidator::Validate(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *extraout_r2;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  
  if (cRam0141befc == '\0') {
    uVar1 = func_0x00e8f1d0(0x7a);
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x7b);
    *(undefined4 *)PTR_DAT_0127c8ec = uVar1;
    cRam0141befc = '\x01';
  }
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0), iVar2 != 1)) goto LAB_00037594;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    if ((param_3 - 0x30 & 0xffff) < 10) goto LAB_00037594;
    goto code_r0x00037510;
  case 2:
    if ((param_3 - 0x30 & 0xffff) < 10) goto LAB_00037594;
    if (param_3 == 0x2e) {
      if (param_2 == 0) goto code_r0x000375a0;
      iVar2 = System.String::Contains(param_2,*(undefined4 *)PTR_DAT_0127c8e8,0);
      if (iVar2 != 0) {
        param_3 = 0;
      }
      goto LAB_00037594;
    }
code_r0x00037510:
    if (param_3 == 0x2d) {
      if (param_2 == 0) {
code_r0x000375a0:
        uVar6 = func_0x00e899f0();
        uVar3 = (uint)uVar6;
        *(undefined4 *)(uVar3 + 8) = *extraout_r2;
        *(int *)(uVar3 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
        *(undefined4 **)(uVar3 + 0x14) = extraout_r2;
        return uVar3;
      }
      iVar2 = System.String::get_Length(param_2,0);
      if (iVar2 == 0) {
        param_3 = 0x2d;
        goto LAB_00037594;
      }
    }
    break;
  case 3:
    if ((param_3 - 0x41 & 0xffff) < 0x1a) goto LAB_00037594;
    goto code_r0x000374d4;
  case 4:
    if ((param_3 - 0x41 & 0xffff) < 0x1a) {
      param_3 = param_3 + 0x20;
      goto LAB_00037594;
    }
code_r0x000374d4:
    uVar3 = param_3 - 0x61 & 0xffff;
    bVar5 = 0x19 < uVar3;
    bVar4 = uVar3 == 0x1a;
    if (bVar5) {
      uVar3 = param_3 - 0x30 & 0xffff;
      bVar4 = uVar3 == 9;
    }
    if ((!bVar5 || uVar3 < 9) || bVar4) goto LAB_00037594;
    break;
  case 5:
    if (param_2 == 0) goto code_r0x000375a0;
    iVar2 = System.String::get_Length(param_2,0);
    if (iVar2 < 1) {
      iVar2 = 0x20;
    }
    else {
      iVar2 = System.String::get_Length(param_2,0);
      iVar2 = System.String::get_Chars(param_2,iVar2 + -1,0);
    }
    if ((param_3 - 0x61 & 0xffff) < 0x1a) {
      if (iVar2 == 0x20) {
        param_3 = param_3 + 0xffe0;
      }
      goto LAB_00037594;
    }
    if ((param_3 - 0x41 & 0xffff) < 0x1a) {
      if ((iVar2 != 0x20) && (iVar2 != 0x27)) {
        param_3 = param_3 + 0x20;
      }
      goto LAB_00037594;
    }
    if (param_3 == 0x20) {
      if (iVar2 != 0x20 && iVar2 != 0x27) {
        param_3 = 0x20;
        goto LAB_00037594;
      }
    }
    else if (((param_3 == 0x27) && (iVar2 != 0x20 && iVar2 != 0x27)) &&
            (iVar2 = System.String::Contains(param_2,*(undefined4 *)PTR_DAT_0127c8ec,0), iVar2 == 0)
            ) {
      param_3 = 0x27;
      goto LAB_00037594;
    }
  }
  param_3 = 0;
LAB_00037594:
  return param_3 & 0xffff;
}



