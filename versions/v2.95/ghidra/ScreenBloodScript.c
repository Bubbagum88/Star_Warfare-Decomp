// ScreenBloodScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ScreenBloodScript___ctor (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x194afc

void ScreenBloodScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dc48 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e770;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar1;
    cRam0141dc48 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ScreenBloodScript__Start (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x194b50

void ScreenBloodScript::Start(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141dc4c == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar2;
    uVar2 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar2;
    cRam0141dc4c = '\x01';
  }
  iVar3 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
    uVar2 = UnityEngine.Material::GetFloat(iVar3,*(undefined4 *)(param_1 + 0x20),0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UIConstant::Is16By9(0,0);
    if (iVar3 != 1) {
      return;
    }
    uVar2 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127d084,0);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    uVar2 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfc8,0);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x24),0);
      uStack_1c = 0;
      iStack_20 = 0;
      iStack_18 = 0;
      uStack_30 = 0;
      UnityEngine.Vector3::_ctor(&iStack_20,0x40851eb8,0x4019999a,0x3f800000);
      if (iVar3 != 0) {
        uStack_30 = 0;
        UnityEngine.Transform::set_localScale(iVar3,iStack_20,uStack_1c,iStack_18);
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0);
          uStack_28 = 0;
          iStack_2c = 0;
          uStack_24 = 0;
          uStack_30 = 0;
          UnityEngine.Vector3::_ctor(&iStack_2c,0x40851eb8,0x4019999a,0x3f800000);
          if (iVar3 != 0) {
            uStack_30 = 0;
            UnityEngine.Transform::set_localScale(iVar3,iStack_2c,uStack_28,uStack_24);
            return;
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  uStack_34 = 0x198cc1;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  iVar4 = UnityEngine.Component::get_renderer(iVar3,0);
  if (iVar4 != 0) {
    uVar5 = UnityEngine.Renderer::set_enabled(iVar4,1,0);
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    uStack_50 = 0;
    uVar2 = UnityEngine.Mathf::Clamp(uVar5,0,uVar2,0,0x3f800000);
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x198d0b;
  uVar5 = *(undefined4 *)(iVar3 + 0x1c);
  ppiStack_58 = &piStack_38;
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),CONCAT44(uVar2,uVar2),2)
  ;
  bVar1 = (float)uVar7 < fRam00198d98;
  *(float *)(iVar3 + 0x1c) = (float)uVar7;
  if (bVar1) {
    return;
  }
  uVar6 = FloatVectorMult(uVar7,0xbf000000bf000000,2,0x20);
  uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar7 >> 0x20),*(undefined4 *)(iVar3 + 0x14)),
                         uVar6,2);
  *(float *)(iVar3 + 0x14) = (float)uVar7;
  if ((float)uVar7 <= 0.0) {
    iVar4 = UnityEngine.Component::get_renderer(iVar3,0);
    if (iVar4 == 0) goto LAB_00198d92;
    UnityEngine.Renderer::set_enabled(iVar4,0,0);
  }
  iVar4 = UnityEngine.Component::get_renderer(iVar3,0);
  if ((iVar4 != 0) && (iVar4 = UnityEngine.Renderer::get_material(iVar4,0), iVar4 != 0)) {
    UnityEngine.Material::SetFloat
              (iVar4,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x14),0);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    return;
  }
LAB_00198d92:
  uVar7 = func_0x00e899f0();
  *extraout_r2 = uVar7;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int ****)(extraout_r2 + 2) = &ppiStack_58;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar7);
  return;
}



// void ScreenBloodScript__NewBlood (ScreenBloodScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x194cc0

void ScreenBloodScript::NewBlood(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar2 = UnityEngine.Component::get_renderer(param_1,0);
  if (iVar2 != 0) {
    uVar4 = UnityEngine.Renderer::set_enabled(iVar2,1,0);
    *(undefined4 *)(param_1 + 0x14) = param_2;
    iStack_20 = 0;
    uVar4 = UnityEngine.Mathf::Clamp(uVar4,0,param_2,0,0x3f800000);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_24 = 0x198d0b;
  uVar6 = *(undefined4 *)(iVar2 + 0x1c);
  piStack_28 = (int *)((int)register0x00000054 + -8);
  uVar4 = UnityEngine.Time::get_deltaTime(0,0);
  uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),CONCAT44(uVar4,uVar4),2)
  ;
  bVar1 = (float)uVar5 < fRam00198d98;
  *(float *)(iVar2 + 0x1c) = (float)uVar5;
  if (bVar1) {
    return;
  }
  uVar7 = FloatVectorMult(uVar5,0xbf000000bf000000,2,0x20);
  uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar2 + 0x14)),
                         uVar7,2);
  *(float *)(iVar2 + 0x14) = (float)uVar5;
  if ((float)uVar5 <= 0.0) {
    iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
    if (iVar3 == 0) goto LAB_00198d92;
    UnityEngine.Renderer::set_enabled(iVar3,0,0);
  }
  iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
  if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
    UnityEngine.Material::SetFloat
              (iVar3,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x14),0);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    return;
  }
LAB_00198d92:
  uVar5 = func_0x00e899f0();
  *extraout_r2 = uVar5;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int ***)(extraout_r2 + 2) = &piStack_28;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar5);
  return;
}



// void ScreenBloodScript__Update (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x194d0c

void ScreenBloodScript::Update(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined1 auStack_98 [128];
  
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),CONCAT44(uVar2,uVar2),2)
  ;
  bVar1 = (float)uVar4 < fRam00198d98;
  *(float *)(param_1 + 0x1c) = (float)uVar4;
  if (bVar1) {
    return;
  }
  uVar6 = FloatVectorMult(uVar4,0xbf000000bf000000,2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(param_1 + 0x14)),
                         uVar6,2);
  *(float *)(param_1 + 0x14) = (float)uVar4;
  if ((float)uVar4 <= 0.0) {
    iVar3 = UnityEngine.Component::get_renderer(param_1,0);
    if (iVar3 == 0) goto LAB_00198d92;
    UnityEngine.Renderer::set_enabled(iVar3,0,0);
  }
  iVar3 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
    UnityEngine.Material::SetFloat
              (iVar3,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14),0);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
LAB_00198d92:
  uVar4 = func_0x00e899f0();
  *extraout_r2 = uVar4;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined1 **)(extraout_r2 + 2) = auStack_98 + 0x90;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar4);
  return;
}



