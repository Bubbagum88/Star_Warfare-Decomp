// FadeAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FadeAnimationScript___ctor (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18c9cc

void FadeAnimationScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141db48 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141db48 = '\x01';
  }
  UnityEngine.Color::get_black(&uStack_24,0,0);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 0x10) = uStack_24;
  *(undefined8 *)(param_1 + 0x18) = uStack_1c;
  uStack_34 = 0;
  UnityEngine.Color::_ctor(&uStack_34,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x20) = uStack_34;
  *(undefined4 *)(param_1 + 0x24) = uStack_30;
  *(undefined4 *)(param_1 + 0x28) = uStack_2c;
  *(undefined4 *)(param_1 + 0x2c) = uStack_28;
  puVar1 = PTR_DAT_0127c8a4;
  *(undefined4 *)(param_1 + 0x30) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)puVar1;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void FadeAnimationScript__Start (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ca5c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FadeAnimationScript::Start(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r8;
  float unaff_r11;
  undefined8 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = UnityEngine.Component::get_renderer(param_1,0);
  if (iVar1 != 0) {
    iVar1 = UnityEngine.Renderer::get_material(iVar1,0);
    if (iVar1 != 0) {
      UnityEngine.Material::SetColor
                (iVar1,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14));
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  *(undefined4 *)(iVar1 + 0x14) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x1c) = uStack_24;
  *(undefined4 *)(iVar1 + 0x20) = uStack_20;
  *(undefined4 *)(iVar1 + 0x24) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x28) = unaff_r8;
  *(undefined4 *)(iVar1 + 0x2c) = unaff_r4;
  iVar2 = UnityEngine.Component::get_renderer(iVar1,0);
  if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 != 0)) {
    UnityEngine.Material::SetColor(iVar2,*(undefined4 *)(iVar1 + 0x38),uVar3,extraout_r2);
    *(undefined1 *)(iVar1 + 0x34) = 1;
    iVar1 = UnityEngine.Component::get_renderer(iVar1,0);
    if (iVar1 != 0) {
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(iVar1,1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  StartFade(iVar1);
  if (unaff_r11 != 0.0) {
    *(float *)(iVar1 + 0x30) = 1.0 / unaff_r11;
  }
  return;
}



// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, const MethodInfo* method);
// RVA 0x18ca98

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FadeAnimationScript::StartFade
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  int iVar1;
  float unaff_r11;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  *(undefined4 *)(param_1 + 0x20) = param_6;
  *(undefined4 *)(param_1 + 0x24) = param_7;
  *(undefined4 *)(param_1 + 0x28) = param_8;
  *(undefined4 *)(param_1 + 0x2c) = param_9;
  iVar1 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar1 != 0) && (iVar1 = UnityEngine.Renderer::get_material(iVar1,0), iVar1 != 0)) {
    UnityEngine.Material::SetColor(iVar1,*(undefined4 *)(param_1 + 0x38),param_2,param_3);
    *(undefined1 *)(param_1 + 0x34) = 1;
    iVar1 = UnityEngine.Component::get_renderer(param_1,0);
    if (iVar1 != 0) {
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(iVar1,1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  StartFade(iVar1);
  if (unaff_r11 != 0.0) {
    *(float *)(iVar1 + 0x30) = 1.0 / unaff_r11;
  }
  return;
}



// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, float time, const MethodInfo* method);
// RVA 0x18cb18

void FadeAnimationScript::StartFade(int param_1)

{
  float in_stack_00000014;
  
  StartFade(param_1);
  if (in_stack_00000014 != 0.0) {
    *(float *)(param_1 + 0x30) = 1.0 / in_stack_00000014;
  }
  return;
}



// bool FadeAnimationScript__FadeOutComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cb64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FadeAnimationScript::FadeOutComplete(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  undefined1 ***pppuStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  undefined1 **ppuStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  float fStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  iVar2 = UnityEngine.Component::get_renderer(param_1,0);
  if (iVar2 != 0) {
    unaff_r4 = 0;
    iVar2 = UnityEngine.Renderer::get_material(iVar2,0);
    if (iVar2 != 0) {
      UnityEngine.Material::GetColor(auStack_20,iVar2,*(undefined4 *)(param_1 + 0x38),0);
      return (uint)(uStack_14 == 0.0);
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_24 = 0x190ba9;
  uStack_30 = unaff_r4;
  iStack_2c = param_1;
  puStack_28 = auStack_20 + 0x18;
  iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
  if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
    UnityEngine.Material::GetColor(auStack_40,iVar3,*(undefined4 *)(iVar2 + 0x38),0);
    return (uint)(fStack_34 == 1.0);
  }
  func_0x00e899f0();
  uStack_44 = 0x190bed;
  ppuStack_48 = &puStack_28;
  if (cRam0141db4c == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar7 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar7;
    uVar7 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar7;
    cRam0141db4c = '\x01';
  }
  iVar2 = UnityEngine.GameObject::Find(0,uVar7,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  iVar3 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar5;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar3 + 0x18),0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar7,uVar7);
    uVar7 = extraout_r1;
  }
  uVar7 = UnityEngine.GameObject::GetComponent(iVar2,uVar7,0);
  uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
  func_0x00e87108(uVar8);
  piVar6 = (int *)func_0x00e91ac4(uVar7,uVar8);
  uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
  func_0x00e87108(uVar7);
  pppuStack_b4 = &ppuStack_48;
  puStack_ac = auStack_e0;
  iStack_b8 = _DAT_006635dc + 0x6634da;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_006635e0 | 1) + 0x6634ee;
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar6 != (int *)0x0) {
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e91ac4(piVar6,uVar7);
    if (uVar4 != 0) goto LAB_00663544;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(*piVar6 + 0x18),uVar7);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  uVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_d4);
  return uVar4;
}



// bool FadeAnimationScript__FadeInComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FadeAnimationScript::FadeInComplete(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  undefined1 **ppuStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  iVar2 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar2 != 0) && (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 != 0)) {
    UnityEngine.Material::GetColor(auStack_20,iVar2,*(undefined4 *)(param_1 + 0x38),0);
    return (uint)(uStack_14 == 1.0);
  }
  func_0x00e899f0();
  uStack_24 = 0x190bed;
  puStack_28 = auStack_20 + 0x18;
  if (cRam0141db4c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar6 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar6;
    cRam0141db4c = '\x01';
  }
  iVar2 = UnityEngine.GameObject::Find(0,uVar6,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  iVar7 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar4;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar6 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar7 + 0x18),0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar6,uVar6);
    uVar6 = extraout_r1;
  }
  uVar6 = UnityEngine.GameObject::GetComponent(iVar2,uVar6,0);
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar8);
  piVar5 = (int *)func_0x00e91ac4(uVar6,uVar8);
  uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar6);
  ppuStack_94 = &puStack_28;
  puStack_8c = auStack_c0;
  iStack_98 = _DAT_006635dc + 0x6634da;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_006635e0 | 1) + 0x6634ee;
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar5 != (int *)0x0) {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e91ac4(piVar5,uVar6);
    if (uVar3 != 0) goto LAB_00663544;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar5 + 0x18),uVar6);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  uVar3 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_b4);
  return uVar3;
}



// FadeAnimationScript_o* FadeAnimationScript__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18cbec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FadeAnimationScript::GetInstance(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141db4c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e6fc;
  }
  else {
    uVar5 = func_0x00e8e864(0x8000018a);
    *(undefined4 *)PTR_DAT_0127e218 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bc);
    *(undefined4 *)PTR_DAT_0127e6fc = uVar5;
    cRam0141db4c = '\x01';
  }
  iVar2 = UnityEngine.GameObject::Find(0,uVar5,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  iVar6 = *(int *)PTR_DAT_0127e218;
  if (cRam01427b7c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar3;
    cRam01427b7c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar6 + 0x18),0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar5,uVar5);
    uVar5 = extraout_r1;
  }
  uVar5 = UnityEngine.GameObject::GetComponent(iVar2,uVar5,0);
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar7);
  piVar4 = (int *)func_0x00e91ac4(uVar5,uVar7);
  uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar5);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  iStack_78 = _DAT_006635dc + 0x6634da;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_006635e0 | 1) + 0x6634ee;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar4 != (int *)0x0) {
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91ac4(piVar4,uVar5);
    if (iVar2 != 0) goto LAB_00663544;
    uStack_90 = 0xffffffff;
    func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar4 + 0x18),uVar5);
    uStack_90 = 1;
    func_0x00e89b0c(iStack_9c);
    uStack_90 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(iStack_9c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
      }
    }
  }
  iVar2 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar2;
}



// void FadeAnimationScript__FadeInBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cc6c

void FadeAnimationScript::FadeInBlack(undefined4 param_1)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_28 = 0;
  UnityEngine.Color::_ctor(&uStack_28,0,0,0,0,0);
  UnityEngine.Color::get_black(&uStack_38,0,0);
  StartFade(param_1,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_38,uStack_34,uStack_30,uStack_2c)
  ;
  return;
}



// void FadeAnimationScript__FadeOutBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18ccbc

void FadeAnimationScript::FadeOutBlack(undefined4 param_1)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  UnityEngine.Color::get_black(&uStack_28,0,0);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UnityEngine.Color::_ctor(&uStack_38,0,0,0,0,0);
  StartFade(param_1,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_38,uStack_34,uStack_30,uStack_2c)
  ;
  return;
}



// void FadeAnimationScript__Update (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18cd18

void FadeAnimationScript::Update(uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 **ppuVar9;
  char cVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 extraout_s3;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 uVar14;
  undefined1 auStack_80 [16];
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  ppuVar9 = &puStack_60;
  uVar15 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar13 = *(undefined4 *)(param_1 + 0x3c);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  uVar12 = FloatVectorAdd(CONCAT44(uVar15,uVar13),CONCAT44(uVar2,uVar2),2);
  bVar1 = fRam00190e48 <= (float)uVar12;
  *(float *)(param_1 + 0x3c) = (float)uVar12;
  if (bVar1) {
    if (*(char *)(param_1 + 0x34) != '\0') {
      uVar14 = CONCAT44(uVar15,*(undefined4 *)(param_1 + 0x2c));
      uVar12 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x1c)),2,0x20);
      puVar3 = (undefined1 *)UnityEngine.Mathf::Sign(0,(int)uVar12,0);
      iVar4 = UnityEngine.Component::get_renderer(param_1,0);
      cVar10 = '\0';
      if (iVar4 == 0) {
LAB_00190e44:
        uVar6 = func_0x00e899f0();
        uVar7 = uVar6;
        puVar8 = puVar3;
        if (cVar10 != '\0') {
          iStack_70 = param_1 - 0xa3;
          uStack_64 = 0x190e49;
          ppuVar9 = (undefined1 **)auStack_80;
          puVar8 = (undefined1 *)0x141db50;
          uVar7 = (uint)bRam0141db50;
          param_1 = uVar6;
          puStack_6c = puVar3;
          puStack_68 = auStack_80 + 0x78;
        }
        if (uVar7 == 1) {
          uVar2 = *(undefined4 *)PTR_DAT_0127c8a4;
        }
        else {
          uVar2 = func_0x00e8f1d0(0x69);
          *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
          *puVar8 = 1;
        }
        *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x28) = uVar2;
        *(undefined4 *)(param_1 + 0x18) = 0x40b00000;
        *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x34) = 1;
        UnityEngine.Color::get_yellow(ppuVar9,0,0);
        uVar12 = *(undefined8 *)((int)ppuVar9 + 8);
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)ppuVar9;
        *(undefined8 *)(param_1 + 0x40) = uVar12;
        UnityEngine.MonoBehaviour::_ctor(param_1,0);
        return;
      }
      iVar4 = UnityEngine.Renderer::get_material(iVar4,0);
      cVar10 = '\0';
      if (iVar4 == 0) goto LAB_00190e44;
      UnityEngine.Material::GetColor(&uStack_50,iVar4,*(undefined4 *)(param_1 + 0x38),0);
      uVar12 = FloatVectorMult(CONCAT44(puVar3,puVar3),
                               CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x30)),2,0x20);
      uVar12 = FloatVectorMult(uVar12,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x3c)),2,0x20);
      uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_44),uVar12,2);
      uVar11 = FloatVectorSub(uVar14,uVar12,2,0x20);
      fVar5 = (float)UnityEngine.Mathf::Sign(0,(int)uVar11,0);
      cVar10 = NAN(fVar5) || NAN((float)puVar3);
      if (fVar5 != (float)puVar3) {
        *(undefined1 *)(param_1 + 0x34) = 0;
        iVar4 = UnityEngine.Component::get_renderer(param_1,0);
        puVar3 = puStack_48;
        if (iVar4 == 0) goto LAB_00190e44;
        UnityEngine.Renderer::set_enabled(iVar4,0,0);
        uVar12 = uVar14;
      }
      iVar4 = UnityEngine.Component::get_renderer(param_1,0);
      puVar3 = puStack_48;
      if ((iVar4 == 0) || (iVar4 = UnityEngine.Renderer::get_material(iVar4,0), iVar4 == 0))
      goto LAB_00190e44;
      uStack_5c = (undefined4)uVar12;
      puStack_60 = puStack_48;
      uStack_58 = 0;
      UnityEngine.Material::SetColor(iVar4,*(undefined4 *)(param_1 + 0x38),uStack_50,uStack_4c);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



