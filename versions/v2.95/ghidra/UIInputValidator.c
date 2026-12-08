// UIInputValidator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIInputValidator___ctor (UIInputValidator_o* __this, const MethodInfo* method);
// RVA 0x33350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputValidator::_ctor(UIInputValidator *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIInputValidator__Start (UIInputValidator_o* __this, const MethodInfo* method);
// RVA 0x33358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputValidator::Start(UIInputValidator *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  UnityEngine_GUILayer *pUVar4;
  UIInput_Validator *__this_00;
  UnityEngine_Behaviour *__this_01;
  int iVar5;
  System_String *__this_02;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  void *method_00;
  undefined8 uVar6;
  
  if (cRam0141bef8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x52);
    *(undefined4 *)PTR_DAT_0127c890 = uVar3;
    uVar3 = func_0x00e8e864(0x8000007a);
    *(undefined4 *)PTR_DAT_0127c690 = uVar3;
    uVar3 = func_0x00e8e864(0x7b);
    *(undefined4 *)PTR_DAT_0127c820 = uVar3;
    cRam0141bef8 = '\x01';
  }
  pUVar4 = UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c690);
  method_00 = *(void **)PTR_DAT_0127c820;
  __this_00 = (UIInput_Validator *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c890);
  UIInput.Validator::_ctor(__this_00,__this,method_00,(void *)0x0);
  if (pUVar4 != (UnityEngine_GUILayer *)0x0) {
    pUVar4[1].m_UnityRuntimeReferenceData.cachedPtr = __this_00;
    return;
  }
  uVar6 = func_0x00e899f0();
  __this_02 = (System_String *)((ulonglong)uVar6 >> 0x20);
  __this_01 = (UnityEngine_Behaviour *)uVar6;
  if (cRam0141befc == '\0') {
    uVar3 = func_0x00e8f1d0(0x7a);
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7b);
    *(undefined4 *)PTR_DAT_0127c8ec = uVar3;
    cRam0141befc = '\x01';
  }
  if (__this_01[1].klass == (void *)0x0) {
    return;
  }
  bVar1 = UnityEngine.Behaviour::get_enabled(__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  switch(__this_01[1].klass) {
  case (void *)0x1:
    if ((extraout_r2 - 0x30U & 0xffff) < 10) {
      return;
    }
    goto code_r0x00037510;
  case (void *)0x2:
    if ((extraout_r2 - 0x30U & 0xffff) < 10) {
      return;
    }
    if (extraout_r2 == 0x2e) {
      if (__this_02 != (System_String *)0x0) {
        System.String::Contains(__this_02,*(System_String **)PTR_DAT_0127c8e8,(void *)0x0);
        return;
      }
      goto code_r0x000375a0;
    }
code_r0x00037510:
    if (extraout_r2 == 0x2d) {
      if (__this_02 == (System_String *)0x0) {
code_r0x000375a0:
        uVar6 = func_0x00e899f0();
        iVar5 = (int)uVar6;
        *(undefined4 *)(iVar5 + 8) = *extraout_r2_00;
        *(int *)(iVar5 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
        *(undefined4 **)(iVar5 + 0x14) = extraout_r2_00;
        return;
      }
      System.String::get_Length(__this_02,(void *)0x0);
    }
    break;
  case (void *)0x3:
    break;
  case (void *)0x4:
    break;
  case (void *)0x5:
    if (__this_02 != (System_String *)0x0) {
      iVar5 = System.String::get_Length(__this_02,(void *)0x0);
      if (iVar5 < 1) {
        uVar2 = 0x20;
      }
      else {
        iVar5 = System.String::get_Length(__this_02,(void *)0x0);
        uVar2 = System.String::get_Chars(__this_02,iVar5 + -1,(void *)0x0);
      }
      if ((extraout_r2 - 0x61U & 0xffff) < 0x1a) {
        return;
      }
      if ((extraout_r2 - 0x41U & 0xffff) < 0x1a) {
        return;
      }
      if (extraout_r2 == 0x20) {
        return;
      }
      if (extraout_r2 != 0x27) {
        return;
      }
      if (uVar2 == 0x20 || uVar2 == 0x27) {
        return;
      }
      System.String::Contains(__this_02,*(System_String **)PTR_DAT_0127c8ec,(void *)0x0);
      return;
    }
    goto code_r0x000375a0;
  }
  return;
}



// uint16_t UIInputValidator__Validate (UIInputValidator_o* __this, System_String_o* text, uint16_t ch, const MethodInfo* method);
// RVA 0x33408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInputValidator::Validate
                 (UIInputValidator *__this,System_String *text,ushort ch,void *method)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_r2;
  bool bVar5;
  undefined8 uVar6;
  
  if (cRam0141befc == '\0') {
    uVar3 = func_0x00e8f1d0(0x7a);
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7b);
    *(undefined4 *)PTR_DAT_0127c8ec = uVar3;
    cRam0141befc = '\x01';
  }
  if (__this->logic == 0) {
    return ch;
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return ch;
  }
  switch(__this->logic) {
  case 1:
    if ((ushort)(ch - 0x30) < 10) {
      return ch;
    }
    break;
  case 2:
    if ((ushort)(ch - 0x30) < 10) {
      return ch;
    }
    if (ch == 0x2e) {
      if (text != (System_String *)0x0) {
        bVar1 = System.String::Contains(text,*(System_String **)PTR_DAT_0127c8e8,(void *)0x0);
        uVar2 = 0x2e;
        if (bVar1) {
          uVar2 = 0;
        }
        return uVar2;
      }
      goto code_r0x000375a0;
    }
    break;
  case 3:
    if ((ushort)(ch - 0x41) < 0x1a) {
      return ch;
    }
    goto code_r0x000374d4;
  case 4:
    if ((ushort)(ch - 0x41) < 0x1a) {
      return ch + 0x20;
    }
code_r0x000374d4:
    uVar2 = ch - 0x61;
    bVar5 = 0x19 < uVar2;
    bVar1 = uVar2 == 0x1a;
    if (bVar5) {
      uVar2 = ch - 0x30;
      bVar1 = uVar2 == 9;
    }
    if ((bVar5 && 8 < uVar2) && !bVar1) {
      return 0;
    }
    return ch;
  case 5:
    if (text == (System_String *)0x0) goto code_r0x000375a0;
    iVar4 = System.String::get_Length(text,(void *)0x0);
    if (iVar4 < 1) {
      uVar2 = 0x20;
    }
    else {
      iVar4 = System.String::get_Length(text,(void *)0x0);
      uVar2 = System.String::get_Chars(text,iVar4 + -1,(void *)0x0);
    }
    if ((ushort)(ch - 0x61) < 0x1a) {
      if (uVar2 == 0x20) {
        ch = ch - 0x20;
      }
      return ch;
    }
    if ((ushort)(ch - 0x41) < 0x1a) {
      if (uVar2 == 0x20) {
        return ch;
      }
      if (uVar2 != 0x27) {
        ch = ch + 0x20;
      }
      return ch;
    }
    if (ch == 0x20) {
      if (uVar2 != 0x20 && uVar2 != 0x27) {
        return 0x20;
      }
    }
    else if (((ch == 0x27) && (uVar2 != 0x20 && uVar2 != 0x27)) &&
            (bVar1 = System.String::Contains(text,*(System_String **)PTR_DAT_0127c8ec,(void *)0x0),
            !bVar1)) {
      return 0x27;
    }
  default:
    goto LAB_00037592;
  }
  if (ch == 0x2d) {
    if (text == (System_String *)0x0) {
code_r0x000375a0:
      uVar6 = func_0x00e899f0();
      iVar4 = (int)uVar6;
      *(undefined4 *)(iVar4 + 8) = *extraout_r2;
      *(int *)(iVar4 + 0x10) = (int)((ulonglong)uVar6 >> 0x20);
      *(undefined4 **)(iVar4 + 0x14) = extraout_r2;
      return (ushort)uVar6;
    }
    iVar4 = System.String::get_Length(text,(void *)0x0);
    if (iVar4 == 0) {
      return 0x2d;
    }
  }
LAB_00037592:
  return 0;
}



