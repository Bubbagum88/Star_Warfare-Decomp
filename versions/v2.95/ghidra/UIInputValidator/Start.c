// UIInputValidator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
