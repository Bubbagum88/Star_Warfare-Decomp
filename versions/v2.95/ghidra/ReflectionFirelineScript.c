// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ReflectionFirelineScript___ctor (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7058

void ReflectionFirelineScript::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 0x34) = 0x3f000000;
  *(undefined1 *)(param_1 + 0x5c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ReflectionFirelineScript__Start (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7070

void ReflectionFirelineScript::Start(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar8;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined4 auStack_d8 [3];
  undefined1 auStack_cc [8];
  float fStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 auStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_position
              (iVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Vector3::op_Subtraction
              (&uStack_34,0,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
    UnityEngine.Quaternion::LookRotation(&uStack_44,0,uStack_34,uStack_30);
    if (iVar2 != 0) {
      UnityEngine.Transform::set_rotation(iVar2,uStack_44,uStack_40,uStack_3c);
      iVar2 = UnityEngine.Component::get_transform(param_1,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_localScale(auStack_50,iVar3,0);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_50[0]);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localScale(auStack_5c,iVar3,0);
          uStack_64 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(&uStack_68,auStack_50[0],uStack_58,0x3c23d70a);
          if (iVar2 != 0) {
            UnityEngine.Transform::set_localScale(iVar2,uStack_68,uStack_64,uStack_60);
            uVar4 = UnityEngine.Vector3::Distance
                              (0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                               *(undefined4 *)(param_1 + 0x18));
            *(undefined4 *)(param_1 + 0x28) = uVar4;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_c0 = unaff_d8;
  if (cRam0141cae4 == '\0') {
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    cRam0141cae4 = '\x01';
  }
  if (*(char *)(iVar2 + 0x2c) != '\0') {
    fVar7 = *(float *)(iVar2 + 0x28);
    iVar3 = UnityEngine.Component::get_transform(iVar2,0);
    if (iVar3 == 0) goto LAB_000cb396;
    UnityEngine.Transform::get_localScale(auStack_cc,iVar3,0);
    if (fVar7 / fRam000cb39c < fStack_c4) {
      *(undefined1 *)(iVar2 + 0x2c) = 0;
      uVar4 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
    }
    if (*(char *)(iVar2 + 0x2c) != '\0') {
      iVar3 = UnityEngine.Component::get_transform(iVar2,0);
      iVar5 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::get_localScale(auStack_d8,iVar5,0);
        iVar5 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar5 != 0) {
          UnityEngine.Transform::get_localScale(auStack_e4,iVar5,0);
          iVar2 = UnityEngine.Component::get_transform(iVar2,0);
          if (iVar2 != 0) {
            UnityEngine.Transform::get_localScale(auStack_f0,iVar2,0);
            uVar4 = UnityEngine.Time::get_deltaTime(0,0);
            uStack_f8 = 0;
            uStack_fc = 0;
            uVar8 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x4100000041000000,2,0x20);
            uStack_f4 = 0;
            uVar8 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_e8),uVar8,2);
            UnityEngine.Vector3::_ctor(&uStack_fc,auStack_d8[0],uStack_e0,(int)uVar8,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::set_localScale(iVar3,uStack_fc,uStack_f8,uStack_f4,0);
              return;
            }
          }
        }
      }
      goto LAB_000cb396;
    }
  }
  iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
  if ((iVar3 != 0) &&
     (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), puVar1 = PTR_DAT_0127c8a4, iVar3 != 0)) {
    UnityEngine.Material::GetColor(&uStack_10c,iVar3,*(undefined4 *)PTR_DAT_0127c8a4,0);
    uVar4 = UnityEngine.Time::get_time(0,0);
    uVar8 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x30))
                           ,2,0x20);
    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),(float)uVar8 / *(float *)(iVar2 + 0x34));
    uVar8 = FloatVectorMult(uVar8,uVar8,2,0x20);
    iVar3 = UnityEngine.Component::get_renderer(iVar2,0);
    if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
      uVar8 = FloatVectorSub(0x3f8000003f800000,uVar8,2,0x20);
      UnityEngine.Material::SetColor
                (iVar3,*(undefined4 *)puVar1,uStack_10c,uStack_108,uStack_104,(int)uVar8,0);
      uVar4 = UnityEngine.Time::get_time(0,0);
      uVar8 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                             CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x30)),2,0x20);
      if (*(float *)(iVar2 + 0x34) < (float)uVar8) {
        uVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
        UnityEngine.Object::Destroy(0,uVar4,0);
      }
      return;
    }
  }
LAB_000cb396:
  uVar4 = func_0x00e899f0();
  if (cRam0141cae8 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127d510;
  }
  else {
    uVar6 = func_0x00e8f1d0(0x62f);
    *(undefined4 *)PTR_DAT_0127d510 = uVar6;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar6,0);
  uVar4 = UnityEngine.Component::get_gameObject(uVar4,0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(uVar4,0);
  return;
}



// void ReflectionFirelineScript__Update (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7184

void ReflectionFirelineScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar6;
  undefined8 unaff_d9;
  undefined8 uVar7;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 auStack_58 [3];
  undefined1 auStack_4c [8];
  float fStack_44;
  
  if (cRam0141cae4 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141cae4 = '\x01';
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    fVar6 = *(float *)(param_1 + 0x28);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 == 0) goto LAB_000cb396;
    UnityEngine.Transform::get_localScale(auStack_4c,iVar3,0);
    if (fVar6 / fRam000cb39c < fStack_44) {
      *(undefined1 *)(param_1 + 0x2c) = 0;
      uVar2 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x30) = uVar2;
    }
    if (*(char *)(param_1 + 0x2c) != '\0') {
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      iVar4 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_localScale(auStack_58,iVar4,0);
        iVar4 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_localScale(auStack_64,iVar4,0);
          iVar4 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::get_localScale(auStack_70,iVar4,0);
            uVar2 = UnityEngine.Time::get_deltaTime(0,0);
            uStack_78 = 0;
            uStack_7c = 0;
            uVar7 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x4100000041000000,2,0x20);
            uStack_74 = 0;
            uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_68),uVar7,2);
            UnityEngine.Vector3::_ctor(&uStack_7c,auStack_58[0],uStack_60,(int)uVar7,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::set_localScale(iVar3,uStack_7c,uStack_78,uStack_74,0);
              return;
            }
          }
        }
      }
      goto LAB_000cb396;
    }
  }
  iVar3 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar3 != 0) &&
     (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), puVar1 = PTR_DAT_0127c8a4, iVar3 != 0)) {
    UnityEngine.Material::GetColor(&uStack_8c,iVar3,*(undefined4 *)PTR_DAT_0127c8a4,0);
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                           CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x30)),2,0x20);
    uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(float)uVar7 / *(float *)(param_1 + 0x34));
    uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
    iVar3 = UnityEngine.Component::get_renderer(param_1,0);
    if ((iVar3 != 0) && (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 != 0)) {
      uVar7 = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
      UnityEngine.Material::SetColor
                (iVar3,*(undefined4 *)puVar1,uStack_8c,uStack_88,uStack_84,(int)uVar7,0);
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                             CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x30)),2,0x20);
      if (*(float *)(param_1 + 0x34) < (float)uVar7) {
        uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        UnityEngine.Object::Destroy(0,uVar2,0);
      }
      return;
    }
  }
LAB_000cb396:
  uVar2 = func_0x00e899f0();
  if (cRam0141cae8 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127d510;
  }
  else {
    uVar5 = func_0x00e8f1d0(0x62f);
    *(undefined4 *)PTR_DAT_0127d510 = uVar5;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar5,0);
  uVar2 = UnityEngine.Component::get_gameObject(uVar2,0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(uVar2,0);
  return;
}



// void ReflectionFirelineScript__Launch (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc73a0

void ReflectionFirelineScript::Launch(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (cRam0141cae8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d510;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x62f);
    *(undefined4 *)PTR_DAT_0127d510 = uVar1;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar1,0);
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(uVar1,0);
  return;
}



// void ReflectionFirelineScript__OnTriggerEnter (ReflectionFirelineScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc7400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint ReflectionFirelineScript::OnTriggerEnter(int param_1,int param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  code *pcVar14;
  int *piVar15;
  undefined4 *puVar16;
  code *pcVar17;
  float fVar18;
  float fVar19;
  code *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 *extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 uVar20;
  int extraout_r3;
  int extraout_r3_00;
  int unaff_r4;
  undefined8 *puVar21;
  code *pcVar22;
  int unaff_r5;
  int iVar23;
  undefined4 uVar24;
  uint uVar25;
  char *unaff_r6;
  code *pcVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int unaff_r7;
  uint unaff_r8;
  code *pcVar29;
  uint uVar30;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 uVar31;
  undefined4 uVar32;
  uint *puVar33;
  undefined4 unaff_lr;
  undefined4 uVar34;
  bool bVar35;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar36;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar37;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar38;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int **ppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  iVar11 = (int)register0x00000054 + -8;
  puVar33 = &uStack_44;
  if (cRam0141caec == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    uVar6 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar6;
    cRam0141caec = '\x01';
  }
  if (*(byte *)(param_1 + 0x70) != 0) {
    return (uint)*(byte *)(param_1 + 0x70);
  }
  piStack_38 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  pcVar10 = &cRam0141caec;
  uVar8 = unaff_r8;
  piVar15 = unaff_r11;
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_000cb9da;
  iVar7 = GameMode::IsVSMode(iVar7,0);
  if ((iVar7 == 1) && (*(char *)(param_1 + 0x5c) != '\0')) {
    if ((param_2 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(param_2,0), iVar7 == 0))
    goto LAB_000cb9da;
    uVar8 = UnityEngine.GameObject::get_layer(iVar7,0);
    puVar13 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar13;
    }
    uVar9 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x14);
    if (uVar8 == uVar9) {
      return uVar9;
    }
  }
  if (*(char *)(param_1 + 0x5c) == '\0') goto LAB_000cb9b0;
  pcVar10 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  DamageProperty::_ctor(pcVar10,0);
  uStack_34 = *(undefined8 *)(param_1 + 0x38);
  uStack_2c = *(undefined4 *)(param_1 + 0x40);
  if (pcVar10 == (char *)0x0) {
LAB_000cb9da:
    unaff_r11 = piVar15;
    unaff_r8 = uVar8;
    unaff_r6 = pcVar10;
    unaff_r5 = param_2;
    unaff_lr = 0xcb9df;
    uVar36 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar36 >> 0x20);
    iVar12 = (int)uVar36;
  }
  else {
    *(undefined4 *)(pcVar10 + 0x10) = uStack_2c;
    *(ulonglong *)(pcVar10 + 8) = uStack_34;
    piVar15 = (int *)PTR_DAT_0127cac4;
    uVar36 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x44)),0,0,3,0x20);
    uVar6 = (undefined4)uVar36;
    *(undefined4 *)(pcVar10 + 0x14) = uVar6;
    pcVar10[0x28] = *(char *)(param_1 + 0x48);
    pcVar10[0x29] = *(char *)(param_1 + 0x5c);
    *(undefined4 *)(pcVar10 + 0x18) = *(undefined4 *)(param_1 + 0x4c);
    if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
      uVar6 = func_0x00e97f1c();
    }
    uVar8 = Enemy::GetEnemyByCollider(uVar6,0,param_2,0);
    if ((uVar8 == 0) || (iVar7 = UnityEngine.Object::get_name(uVar8,0), iVar7 == 0))
    goto LAB_000cb9da;
    iVar7 = System.String::StartsWith(iVar7,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar7 != 1) {
LAB_000cb6d2:
      iVar11 = UnityEngine.GameObject::get_layer(uVar8,0);
      puVar13 = PTR_DAT_0127cc1c;
      iVar7 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar13;
      }
      puVar16 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      if ((iVar11 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) && (*(char *)(param_1 + 0x5c) != '\0')
         ) {
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
          iVar11 = GameMode::IsVSMode(iVar11,0);
          if (iVar11 != 1) goto LAB_000cb8bc;
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
            iVar11 = GameMode::IsTeamMode(iVar11,0);
            if (iVar11 == 1) {
              uVar6 = UnityEngine.Object::get_name(uVar8,0);
              uVar6 = System.Int32::Parse(0,uVar6,0);
              if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              iVar11 = GameApp::GetInstance(0,0);
              if ((iVar11 == 0) || (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 == 0))
              goto LAB_000cb9ac;
              iVar11 = GameWorld::GetRemotePlayerByUserID(iVar11,uVar6,0);
              if ((iVar11 != 0) &&
                 (uVar9 = Player::IsSameTeam(iVar11,*(undefined4 *)(param_1 + 0x6c),0), uVar9 != 0))
              {
                return uVar9;
              }
            }
            *(undefined1 *)(param_1 + 0x70) = 1;
            if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = GameApp::GetInstance(0,0);
            if (iVar11 != 0) {
              iVar11 = GameApp::GetGameWorld(iVar11,0);
              uVar6 = UnityEngine.Object::get_name(uVar8,0);
              uVar6 = System.Int32::Parse(0,uVar6,0);
              if (iVar11 != 0) {
                uStack_3c = GameWorld::GetPlayerByUserID(iVar11,uVar6,0);
                uVar31 = *(undefined4 *)(param_1 + 0x44);
                uVar6 = UnityEngine.Object::get_name(uVar8,0);
                uVar6 = System.Int32::Parse(0,uVar6,0);
                bVar2 = *(byte *)(param_1 + 0x4c);
                uVar36 = FPToFixed(CONCAT44(puVar16,uVar31),0,0,3,0x20);
                uVar31 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                uStack_40 = 0;
                uStack_44 = (uint)bVar2;
                PlayerHitPlayerRequest::_ctor(uVar31,(int)uVar36,uVar6,1);
                iVar11 = GameApp::GetInstance(0,0);
                if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
                  NetworkManager::SendRequest(iVar11,uVar31,0);
                  ReflectionAttack(param_1,uStack_3c);
                  goto LAB_000cb8bc;
                }
              }
            }
          }
        }
      }
      else {
LAB_000cb8bc:
        uVar9 = UnityEngine.GameObject::get_layer(uVar8,0);
        iVar11 = *(int *)puVar13;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar13;
        }
        uVar25 = *(uint *)(*(int *)(iVar11 + 0x50) + 0x40);
        if (uVar9 != uVar25) {
          return uVar25;
        }
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
          uVar9 = GameMode::get_ModePlay(iVar11,0);
          if (uVar9 != 9) {
            return uVar9;
          }
          uVar6 = UnityEngine.Object::get_name(uVar8,0);
          uVar6 = CMIGift::GetIdByName(0,uVar6,0);
          bVar2 = *(byte *)(param_1 + 0x4c);
          uVar36 = FPToFixed(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x44)),0,0,3,0x20);
          param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
          uStack_40 = 0;
          uStack_44 = (uint)bVar2;
          PlayerHitItemRequest::_ctor(param_1,(int)uVar36,uVar6,0);
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
            iVar7 = *(int *)(iVar11 + 0x38);
            if (iVar7 == 0) {
              iVar7 = func_0x00e899f0(0,param_1,0);
            }
            SendPacketCache::AddPacket(iVar7,param_1);
            if (cRam0141dd30 == '\0') {
              uVar6 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar6;
              uVar6 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
              uVar6 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
              uVar6 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar6;
              uVar6 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar6;
              uVar6 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
            }
            puVar13 = PTR_DAT_0127e81c;
            uStack_2c = 0;
            uStack_34 = 0;
            *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
            iVar12 = *(int *)(iVar11 + 0x30);
            iVar7 = func_0x001a2a3c(param_1,*(undefined4 *)puVar13);
            if (iVar7 != 0) {
              uVar6 = func_0x001a2a3c(param_1,*(undefined4 *)puVar13);
              func_0x00e97d5c((int)register0x00000054 + -0x28,4,uVar6);
              iVar7 = (*(code *)*puVar16)((int)unaff_d8);
              if (iVar7 != 0) {
                if (*(uint *)(iVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar13 = PTR_DAT_0127c1ec;
                *(uint *)(iVar11 + 0x30) = iVar12 + (uint)*(byte *)(iVar7 + 0x11) + 2;
                iVar7 = *(int *)puVar13;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_3c,0,0);
                uStack_64 = *(undefined4 *)(iVar11 + 0x20);
                uStack_60 = *(undefined4 *)(iVar11 + 0x24);
                uStack_5c = *(undefined4 *)(iVar11 + 0x28);
                uStack_68 = (undefined4)uStack_34;
                uStack_58 = 0;
                System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,piStack_38);
                uStack_2c = uStack_40;
                uStack_34 = (ulonglong)uStack_44;
                dVar38 = (double)System.TimeSpan::get_TotalSeconds((int)&uStack_34 + 4,0);
                puVar3 = PTR_DAT_0127cb14;
                if ((float)dVar38 <= 1.0) {
                  return SUB84(dVar38,0);
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = GameApp::GetInstance(0,0);
                uVar6 = *(undefined4 *)(iVar11 + 0x2c);
                dVar38 = (double)System.TimeSpan::get_TotalSeconds((int)&uStack_34 + 4,0);
                if (iVar7 != 0) {
                  uVar36 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                  *(float *)(iVar7 + 0x24) = (float)uVar36 / (float)dVar38;
                  iVar7 = GameApp::GetInstance(0,0);
                  uVar6 = *(undefined4 *)(iVar11 + 0x30);
                  dVar38 = (double)System.TimeSpan::get_TotalSeconds((int)&uStack_34 + 4,0);
                  if (iVar7 != 0) {
                    uVar36 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                    *(float *)(iVar7 + 0x28) = (float)uVar36 / (float)dVar38;
                    iVar7 = GameApp::GetInstance(0,0);
                    if (iVar7 != 0) {
                      if (fRam001a2944 < *(float *)(iVar7 + 0x24)) {
                        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar7 = GameApp::GetInstance(0,0);
                        if (iVar7 == 0) goto LAB_001a293e;
                        uStack_48 = *(undefined4 *)(iVar7 + 0x24);
                        uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                        UnityEngine.Debug::Log(0,uVar6,0);
                      }
                      *(undefined8 *)(iVar11 + 0x2c) = 0;
                      iVar7 = *(int *)puVar13;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_54,0,0);
                      *(uint *)(iVar11 + 0x28) = uStack_4c;
                      *(undefined8 *)(iVar11 + 0x20) = uStack_54;
                      return uStack_4c;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar11 = -extraout_r1_05;
            uStack_6c = 0x1a2943;
            piStack_70 = (int *)((int)register0x00000054 + -8);
            if (cRam0141dd28 == '\0') {
              uVar6 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar6;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar11 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar11 + 0x18) + 0x2c) == '\0') {
                return 0;
              }
              if (*(int *)(iVar11 + 0x38) != 0) {
                uVar8 = SendPacketCache::isEmpty();
                bVar35 = uVar8 != 0;
                if (!bVar35) {
                  uVar8 = (uint)*(byte *)(iVar11 + 0x40);
                }
                if (bVar35 || uVar8 != 0) {
                  return uVar8;
                }
                if (*(int *)(iVar11 + 0x38) != 0) {
                  uVar6 = SendPacketCache::SendPacket();
                  iVar7 = func_0x001a2a3c(uVar6,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar4 = cRam0141dd74;
                  iStack_118 = *(int *)(iVar11 + 0x18);
                  if (iStack_118 != 0) {
                    ppiStack_e4 = &piStack_70;
                    puStack_dc = (undefined1 *)&uStack_140;
                    iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar4 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                      uStack_100 = 0xffffffff;
                      uVar6 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
                    }
                    if (iVar7 == 0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    iStack_11c = iVar7;
                    func_0x00e97d5c(&uStack_114,4,iVar7);
                    uStack_100 = 3;
                    iStack_120 = (*(code *)*puStack_110)(uStack_114);
                    iVar11 = *(int *)(iStack_118 + 0x30);
                    if (iVar11 == 0) {
                      uStack_100 = 4;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2_00;
                    }
                    if (iStack_120 == 0) {
                      uStack_100 = 5;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2_01;
                    }
                    iStack_128 = *(int *)(iVar11 + 0xc);
                    uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    uVar31 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uVar6 = uStack_124;
                    uStack_100 = 7;
                    uStack_124 = uVar31;
                    System.AsyncCallback::_ctor(uVar31,iStack_118,uVar6,0);
                    uVar6 = uStack_124;
                    iVar7 = *(int *)(iStack_118 + 0x30);
                    iVar11 = iStack_120;
                    if (iVar7 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar11 = extraout_r1_06;
                      iVar7 = extraout_r2_02;
                    }
                    uVar36 = CONCAT44(iVar11,iStack_128);
                    if (iStack_128 == 0) {
                      uStack_100 = 9;
                      uVar36 = func_0x00e899f0();
                      iVar7 = extraout_r2_03;
                    }
                    iVar11 = (int)((ulonglong)uVar36 >> 0x20);
                    uStack_138 = *(undefined4 *)(iVar7 + 0xc);
                    uStack_100 = 10;
                    uStack_140 = 0;
                    uStack_13c = uVar6;
                    uStack_134 = 0;
                    System.Net.Sockets.Socket::BeginSend
                              ((int)uVar36,iVar11,0,*(undefined4 *)(iVar11 + 0xc));
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log(0,iStack_11c,0);
                    uVar8 = __Unwind_SjLj_Unregister(auStack_104);
                    return uVar8;
                  }
                }
              }
            }
            uVar8 = func_0x00e899f0();
            return uVar8;
          }
        }
      }
LAB_000cb9ac:
      func_0x00e899f0();
LAB_000cb9b0:
      uStack_44 = 0;
      uVar8 = UnityEngine.MonoBehaviour::InvokeRepeating
                        (param_1,*(undefined4 *)PTR_DAT_0127d404,0x3f800000,0);
      return uVar8;
    }
    if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_000cb9da;
    iVar7 = GameApp::GetGameWorld(iVar7,0);
    uVar6 = UnityEngine.Object::get_name(uVar8,0);
    param_2 = 0;
    if (iVar7 == 0) goto LAB_000cb9da;
    iVar7 = GameWorld::GetEnemyByID(iVar7,uVar6,0);
    param_2 = 0;
    if (iVar7 == 0) goto LAB_000cb9da;
    iVar11 = Enemy::GetState(iVar7,0);
    iVar12 = *piVar15;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *piVar15;
    }
    if (iVar11 == *(int *)(*(int *)(iVar12 + 0x50) + 0x14)) goto LAB_000cb6d2;
    *(undefined1 *)(param_1 + 0x70) = 1;
    Enemy::HitEnemy(iVar7,pcVar10,0);
    iVar12 = param_1;
    param_1 = unaff_r4;
    iVar11 = unaff_r7;
    puVar33 = (uint *)register0x00000054;
  }
  *(undefined4 *)((int)puVar33 + -4) = unaff_lr;
  *(int *)((int)puVar33 + -8) = iVar11;
  *(char **)((int)puVar33 + -0xc) = unaff_r6;
  *(int *)((int)puVar33 + -0x10) = unaff_r5;
  *(int *)((int)puVar33 + -0x14) = param_1;
  *(int **)((int)puVar33 + -0x18) = unaff_r11;
  *(int **)((int)puVar33 + -0x1c) = unaff_r10;
  *(uint *)((int)puVar33 + -0x20) = unaff_r8;
  if (cRam0141cafc == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar6;
    uVar6 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar6;
    uVar6 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar6;
    cRam0141cafc = '\x01';
  }
  *(undefined4 *)((int)puVar33 + -0x38) = 0;
  *(undefined4 *)((int)puVar33 + -0x34) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)puVar33 + -0x30) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar33 + -0x2c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar33 + -0x24) = 0;
  *(undefined4 *)((int)puVar33 + -0x40) = 0;
  *(undefined4 *)((int)puVar33 + -0x44) = 0;
  *(undefined4 *)((int)puVar33 + -0x28) = 0;
  *(undefined4 *)((int)puVar33 + -0x3c) = 0;
  if (*(char *)(iVar12 + 0x5c) == '\0') {
    return 0;
  }
  puVar13 = (undefined *)GetNearestAimEnemy(*(char *)(iVar12 + 0x5c),iVar7);
  if (puVar13 == (undefined *)0x0) {
    return 0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    *(undefined4 *)((int)puVar33 + -0x38) = 0;
  }
  else {
    _memset((undefined1 *)((int)puVar33 + -0x38),0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  *(int *)((int)puVar33 + -0x160) = iVar12;
  pcVar29 = (code *)0x0;
  *(undefined **)((int)puVar33 + -0x158) = puVar13;
  Enemy::GetPosition((undefined1 *)((int)puVar33 + -0x50),puVar13,0);
  uVar6 = 0;
  if (iVar7 != 0) {
    Enemy::GetPosition((undefined1 *)((int)puVar33 + -0x5c),iVar7,0);
    *(int *)((int)puVar33 + -0x15c) = iVar7;
    *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0x48);
    *(undefined4 *)((int)puVar33 + -0x174) = *(undefined4 *)((int)puVar33 + -0x5c);
    *(undefined4 *)((int)puVar33 + -0x170) = *(undefined4 *)((int)puVar33 + -0x58);
    *(undefined4 *)((int)puVar33 + -0x16c) = *(undefined4 *)((int)puVar33 + -0x54);
    *(undefined4 *)((int)puVar33 + -0x168) = 0;
    UnityEngine.Vector3::op_Subtraction
              ((undefined1 *)((int)puVar33 + -0x68),0,*(undefined4 *)((int)puVar33 + -0x50),
               *(undefined4 *)((int)puVar33 + -0x4c));
    *(undefined4 *)((int)puVar33 + -0x3c) = *(undefined4 *)((int)puVar33 + -0x60);
    *(undefined8 *)((int)puVar33 + -0x44) = *(undefined8 *)((int)puVar33 + -0x68);
    UnityEngine.Vector3::get_normalized
              ((undefined1 *)((int)puVar33 + -0x74),(undefined1 *)((int)puVar33 + -0x44),0);
    uVar31 = *(undefined4 *)((int)puVar33 + -0x74);
    uVar6 = *(undefined4 *)((int)puVar33 + -0x70);
    unaff_r10 = *(int **)((int)puVar33 + -0x6c);
    Enemy::GetPosition((undefined1 *)((int)puVar33 + -0x80),iVar7,0);
    *(int **)((int)puVar33 + -0x178) = unaff_r10;
    *(undefined4 *)((int)puVar33 + -0x174) = 0x3fe66666;
    *(undefined4 *)((int)puVar33 + -0x170) = 0;
    UnityEngine.Vector3::op_Multiply((undefined1 *)((int)puVar33 + -0x8c),0,uVar31,uVar6);
    *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0x78);
    *(undefined4 *)((int)puVar33 + -0x174) = *(undefined4 *)((int)puVar33 + -0x8c);
    *(undefined4 *)((int)puVar33 + -0x170) = *(undefined4 *)((int)puVar33 + -0x88);
    *(undefined4 *)((int)puVar33 + -0x16c) = *(undefined4 *)((int)puVar33 + -0x84);
    *(undefined4 *)((int)puVar33 + -0x168) = 0;
    UnityEngine.Vector3::op_Addition
              ((undefined1 *)((int)puVar33 + -0x98),0,*(undefined4 *)((int)puVar33 + -0x80),
               *(undefined4 *)((int)puVar33 + -0x7c));
    *(undefined4 *)((int)puVar33 + -0x178) = uVar31;
    *(undefined4 *)((int)puVar33 + -0x174) = uVar6;
    *(int **)((int)puVar33 + -0x170) = unaff_r10;
    *(undefined4 *)((int)puVar33 + -0x16c) = 0;
    UnityEngine.Ray::_ctor
              ((undefined1 *)((int)puVar33 + -0x38),*(undefined4 *)((int)puVar33 + -0x98),
               *(undefined4 *)((int)puVar33 + -0x94),*(undefined4 *)((int)puVar33 + -0x90));
    pcVar14 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    if (pcVar14 != (code *)0x0) {
      if (*(int *)pcVar14 != *(int *)PTR_DAT_0127c750) {
        pcVar14 = (code *)0x0;
      }
      pcVar29 = pcVar14;
    }
    uVar6 = *(undefined4 *)((int)puVar33 + -0x158);
    unaff_r11 = (int *)0x0;
    Enemy::GetPosition((undefined1 *)((int)puVar33 + -0xa4),uVar6,0);
    Enemy::GetPosition((undefined1 *)((int)puVar33 + -0xb0),uVar6,0);
    *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0xa8);
    *(undefined4 *)((int)puVar33 + -0x174) = 0;
    UnityEngine.Quaternion::LookRotation
              ((undefined1 *)((int)puVar33 + -0xc0),0,*(undefined4 *)((int)puVar33 + -0xb0),
               *(undefined4 *)((int)puVar33 + -0xac));
    iVar12 = *(int *)((int)puVar33 + -0xb8);
    puVar13 = *(undefined **)((int)puVar33 + -0xb4);
    uVar6 = *(undefined4 *)((int)puVar33 + -0x9c);
    *(undefined4 *)((int)puVar33 + -0x178) = uVar6;
    *(undefined4 *)((int)puVar33 + -0x174) = *(undefined4 *)((int)puVar33 + -0xc0);
    *(undefined4 *)((int)puVar33 + -0x170) = *(undefined4 *)((int)puVar33 + -0xbc);
    *(int *)((int)puVar33 + -0x16c) = iVar12;
    *(undefined **)((int)puVar33 + -0x168) = puVar13;
    *(undefined4 *)((int)puVar33 + -0x164) = 0;
    piVar15 = (int *)UnityEngine.Object::Instantiate
                               (0,pcVar29,*(undefined4 *)((int)puVar33 + -0xa4),
                                *(undefined4 *)((int)puVar33 + -0xa0));
    puVar3 = PTR_DAT_0127c750;
    if (((piVar15 != (int *)0x0) &&
        (unaff_r10 = (int *)puVar3, *piVar15 == *(int *)PTR_DAT_0127c750)) &&
       (piVar15 != (int *)0x0)) {
      iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar15,*(undefined4 *)PTR_DAT_0127d260);
      unaff_r11 = (int *)0x0;
      Enemy::GetPosition((undefined1 *)((int)puVar33 + -0xcc),*(undefined4 *)((int)puVar33 + -0x15c)
                         ,0);
      UnityEngine.Vector3::get_up((undefined1 *)((int)puVar33 + -0xd8),0,0);
      pcVar29 = (code *)0x3f800000;
      *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0xd0);
      *(undefined4 *)((int)puVar33 + -0x174) = 0x3f800000;
      *(undefined4 *)((int)puVar33 + -0x170) = 0;
      UnityEngine.Vector3::op_Multiply
                ((undefined1 *)((int)puVar33 + -0xe4),0,*(undefined4 *)((int)puVar33 + -0xd8),
                 *(undefined4 *)((int)puVar33 + -0xd4));
      iVar12 = *(int *)((int)puVar33 + -0xe0);
      uVar6 = *(undefined4 *)((int)puVar33 + -0xdc);
      *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0xc4);
      *(undefined4 *)((int)puVar33 + -0x174) = *(undefined4 *)((int)puVar33 + -0xe4);
      *(int *)((int)puVar33 + -0x170) = iVar12;
      *(undefined4 *)((int)puVar33 + -0x16c) = uVar6;
      *(undefined4 *)((int)puVar33 + -0x168) = 0;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)puVar33 + -0xf0),0,*(undefined4 *)((int)puVar33 + -0xcc),
                 *(undefined4 *)((int)puVar33 + -200));
      puVar13 = (undefined *)0x0;
      if (iVar11 != 0) {
        uVar6 = *(undefined4 *)((int)puVar33 + -0x158);
        uVar36 = *(undefined8 *)((int)puVar33 + -0xf0);
        *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)((int)puVar33 + -0xe8);
        *(undefined8 *)(iVar11 + 0x10) = uVar36;
        Enemy::GetPosition((undefined1 *)((int)puVar33 + -0xfc),uVar6,0);
        UnityEngine.Vector3::get_up((undefined1 *)((int)puVar33 + -0x108),0,0);
        *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0x100);
        *(undefined4 *)((int)puVar33 + -0x174) = 0x3f800000;
        *(undefined4 *)((int)puVar33 + -0x170) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)puVar33 + -0x114),0,*(undefined4 *)((int)puVar33 + -0x108),
                   *(undefined4 *)((int)puVar33 + -0x104));
        *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0xf4);
        *(undefined4 *)((int)puVar33 + -0x174) = *(undefined4 *)((int)puVar33 + -0x114);
        *(undefined4 *)((int)puVar33 + -0x170) = *(undefined4 *)((int)puVar33 + -0x110);
        *(undefined4 *)((int)puVar33 + -0x16c) = *(undefined4 *)((int)puVar33 + -0x10c);
        *(undefined4 *)((int)puVar33 + -0x168) = 0;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)puVar33 + -0x120),0,*(undefined4 *)((int)puVar33 + -0xfc),
                   *(undefined4 *)((int)puVar33 + -0xf8));
        uVar36 = *(undefined8 *)((int)puVar33 + -0x120);
        *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)((int)puVar33 + -0x118);
        puVar13 = PTR_DAT_0127d530;
        *(undefined8 *)(iVar11 + 0x1c) = uVar36;
        piVar15 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar13,0);
        if (piVar15 != (int *)0x0) {
          if (*piVar15 != *(int *)puVar3) {
            piVar15 = (int *)0x0;
          }
          unaff_r11 = piVar15;
        }
        unaff_r10 = *(int **)((int)puVar33 + -0x158);
        pcVar29 = (code *)0x0;
        Enemy::GetPosition((undefined1 *)((int)puVar33 + -300),unaff_r10,0);
        UnityEngine.Quaternion::get_identity((undefined1 *)((int)puVar33 + -0x13c),0,0);
        uVar6 = *(undefined4 *)((int)puVar33 + -0x134);
        iVar12 = *(int *)((int)puVar33 + -0x124);
        *(int *)((int)puVar33 + -0x178) = iVar12;
        *(undefined4 *)((int)puVar33 + -0x174) = *(undefined4 *)((int)puVar33 + -0x13c);
        *(undefined4 *)((int)puVar33 + -0x170) = *(undefined4 *)((int)puVar33 + -0x138);
        *(undefined4 *)((int)puVar33 + -0x16c) = uVar6;
        *(undefined4 *)((int)puVar33 + -0x168) = *(undefined4 *)((int)puVar33 + -0x130);
        *(undefined4 *)((int)puVar33 + -0x164) = 0;
        UnityEngine.Object::Instantiate
                  (0,unaff_r11,*(undefined4 *)((int)puVar33 + -300),
                   *(undefined4 *)((int)puVar33 + -0x128));
        iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar11,0);
        UnityEngine.Ray::get_direction
                  ((undefined1 *)((int)puVar33 + -0x148),(undefined1 *)((int)puVar33 + -0x38),0);
        *(undefined4 *)((int)puVar33 + -0x178) = *(undefined4 *)((int)puVar33 + -0x140);
        *(undefined4 *)((int)puVar33 + -0x174) = 0x40000000;
        *(undefined4 *)((int)puVar33 + -0x170) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)puVar33 + -0x154),0,*(undefined4 *)((int)puVar33 + -0x148),
                   *(undefined4 *)((int)puVar33 + -0x144));
        puVar13 = (undefined *)0x0;
        if (iVar11 != 0) {
          uVar36 = *(undefined8 *)((int)puVar33 + -0x154);
          iVar23 = *(int *)((int)puVar33 + -0x160);
          *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)((int)puVar33 + -0x14c);
          *(undefined8 *)(iVar11 + 8) = uVar36;
          uVar36 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar23 + 0x44)),0,0,3,0x20);
          *(int *)(iVar11 + 0x14) = (int)uVar36 / 2;
          iVar7 = UnityEngine.Random::Range(0,0,100,0);
          *(undefined4 *)(iVar11 + 0x18) = 0x29;
          *(bool *)(iVar11 + 0x28) = iVar7 < 0x28;
          *(undefined1 *)(iVar11 + 0x29) = *(undefined1 *)(iVar23 + 0x5c);
          Enemy::HitEnemy(unaff_r10,iVar11,0);
          puVar13 = PTR_DAT_0127cb14;
          uVar6 = *(undefined4 *)((int)puVar33 + -0x15c);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
            uVar8 = GameMode::IsMultiPlayer(iVar11,0);
            if (uVar8 != 1) {
              return uVar8;
            }
            uVar6 = Enemy::get_EnemyID(uVar6,0);
            iVar12 = Enemy::get_EnemyID(unaff_r10,0);
            pcVar29 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(pcVar29,uVar6,iVar12,0);
            if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = GameApp::GetInstance(0,0);
            if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
              uVar8 = NetworkManager::SendRequest(iVar11,pcVar29,0);
              return uVar8;
            }
          }
        }
      }
    }
  }
  uVar36 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar36 >> 0x20);
  *(undefined4 *)((int)puVar33 + -0x17c) = 0xcbed7;
  *(undefined1 **)((int)puVar33 + -0x180) = (undefined1 *)((int)puVar33 + -8);
  *(int *)((int)puVar33 + -0x184) = iVar12;
  *(undefined4 *)((int)puVar33 + -0x188) = uVar6;
  *(undefined **)((int)puVar33 + -0x18c) = puVar13;
  *(int **)((int)puVar33 + -400) = unaff_r11;
  *(int **)((int)puVar33 + -0x194) = unaff_r10;
  *(code **)((int)puVar33 + -0x198) = pcVar29;
  *(undefined8 *)((int)puVar33 + -0x1a0) = unaff_d8;
  if (cRam0141caf8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar6;
    uVar6 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar6;
    cRam0141caf8 = '\x01';
  }
  *(undefined4 *)((int)puVar33 + -0x1b8) = 0;
  *(undefined4 *)((int)puVar33 + -0x1b4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)puVar33 + -0x1b0) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar33 + -0x1ac) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar33 + -0x1a4) = 0;
  *(undefined4 *)((int)puVar33 + -0x1c0) = 0;
  *(undefined4 *)((int)puVar33 + -0x1c4) = 0;
  *(undefined4 *)((int)puVar33 + -0x1cc) = 0;
  *(undefined4 *)((int)puVar33 + -0x1d0) = 0;
  *(undefined4 *)((int)puVar33 + -0x1a8) = 0;
  *(undefined4 *)((int)puVar33 + -0x1bc) = 0;
  *(undefined4 *)((int)puVar33 + -0x1c8) = 0;
  puVar16 = (undefined4 *)GetNearestAimPlayer((int)uVar36,iVar11);
  if (puVar16 == (undefined4 *)0x0) {
    return 0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    *(undefined4 *)((int)puVar33 + -0x1b8) = 0;
  }
  else {
    _memset((undefined1 *)((int)puVar33 + -0x1b8),0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar7 = Player::GetTransform(puVar16,0);
  if ((iVar7 != 0) &&
     (UnityEngine.Transform::get_position((undefined1 *)((int)puVar33 + -0x1dc),iVar7,0),
     iVar11 != 0)) {
    *(int *)((int)puVar33 + -0x31c) = (int)uVar36;
    iVar7 = Player::GetTransform(iVar11,0);
    pcVar29 = (code *)0x0;
    if (iVar7 != 0) {
      *(undefined4 **)((int)puVar33 + -0x314) = puVar16;
      UnityEngine.Transform::get_position((undefined1 *)((int)puVar33 + -0x1e8),iVar7,0);
      uVar6 = *(undefined4 *)((int)puVar33 + -0x1e0);
      *(undefined4 *)((int)puVar33 + -0x344) = *(undefined4 *)((int)puVar33 + -0x1d4);
      *(undefined4 *)((int)puVar33 + -0x340) = *(undefined4 *)((int)puVar33 + -0x1e8);
      *(undefined4 *)((int)puVar33 + -0x33c) = *(undefined4 *)((int)puVar33 + -0x1e4);
      *(undefined4 *)((int)puVar33 + -0x338) = uVar6;
      *(undefined4 *)((int)puVar33 + -0x334) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)puVar33 + -500),0,*(undefined4 *)((int)puVar33 + -0x1dc),
                 *(undefined4 *)((int)puVar33 + -0x1d8));
      *(undefined4 *)((int)puVar33 + -0x1bc) = *(undefined4 *)((int)puVar33 + -0x1ec);
      *(undefined8 *)((int)puVar33 + -0x1c4) = *(undefined8 *)((int)puVar33 + -500);
      UnityEngine.Vector3::get_normalized
                ((undefined1 *)((int)puVar33 + -0x200),(undefined1 *)((int)puVar33 + -0x1c4),0);
      unaff_r11 = *(int **)((int)puVar33 + -0x200);
      puVar16 = *(undefined4 **)((int)puVar33 + -0x1fc);
      pcVar29 = *(code **)((int)puVar33 + -0x1f8);
      *(int *)((int)puVar33 + -0x318) = iVar11;
      iVar7 = Player::GetTransform(iVar11,0);
      uVar36 = CONCAT44(iVar11,uVar6);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_position((undefined1 *)((int)puVar33 + -0x20c),iVar7,0);
        *(code **)((int)puVar33 + -0x344) = pcVar29;
        *(undefined4 *)((int)puVar33 + -0x340) = 0x3fe66666;
        *(undefined4 *)((int)puVar33 + -0x33c) = 0;
        UnityEngine.Vector3::op_Multiply((undefined1 *)((int)puVar33 + -0x218),0,unaff_r11,puVar16);
        *(undefined4 *)((int)puVar33 + -0x344) = *(undefined4 *)((int)puVar33 + -0x204);
        *(undefined4 *)((int)puVar33 + -0x340) = *(undefined4 *)((int)puVar33 + -0x218);
        *(undefined4 *)((int)puVar33 + -0x33c) = *(undefined4 *)((int)puVar33 + -0x214);
        *(undefined4 *)((int)puVar33 + -0x338) = *(undefined4 *)((int)puVar33 + -0x210);
        *(undefined4 *)((int)puVar33 + -0x334) = 0;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)puVar33 + -0x224),0,*(undefined4 *)((int)puVar33 + -0x20c),
                   *(undefined4 *)((int)puVar33 + -0x208));
        *(int **)((int)puVar33 + -0x344) = unaff_r11;
        *(undefined4 **)((int)puVar33 + -0x340) = puVar16;
        *(code **)((int)puVar33 + -0x33c) = pcVar29;
        *(undefined4 *)((int)puVar33 + -0x338) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)puVar33 + -0x1b8),*(undefined4 *)((int)puVar33 + -0x224),
                   *(undefined4 *)((int)puVar33 + -0x220),*(undefined4 *)((int)puVar33 + -0x21c));
        piVar15 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        unaff_r10 = (int *)0x0;
        if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar15;
        }
        uVar6 = *(undefined4 *)((int)puVar33 + -0x314);
        iVar11 = Player::GetTransform(uVar6,0);
        iVar7 = *(int *)((int)puVar33 + -0x31c);
        uVar36 = CONCAT44(iVar7,uVar6);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position((undefined1 *)((int)puVar33 + -0x230),iVar11,0);
          unaff_r11 = *(int **)(iVar7 + 0x1c);
          puVar16 = *(undefined4 **)(iVar7 + 0x20);
          uVar31 = *(undefined4 *)(iVar7 + 0x24);
          iVar11 = Player::GetTransform(uVar6,0);
          pcVar29 = (code *)0x0;
          uVar36 = CONCAT44(uVar31,uVar6);
          if (iVar11 != 0) {
            UnityEngine.Transform::get_position((undefined1 *)((int)puVar33 + -0x23c),iVar11,0);
            *(undefined4 *)((int)puVar33 + -0x344) = uVar31;
            *(undefined4 *)((int)puVar33 + -0x340) = *(undefined4 *)((int)puVar33 + -0x23c);
            *(undefined4 *)((int)puVar33 + -0x33c) = *(undefined4 *)((int)puVar33 + -0x238);
            *(undefined4 *)((int)puVar33 + -0x338) = *(undefined4 *)((int)puVar33 + -0x234);
            *(undefined4 *)((int)puVar33 + -0x334) = 0;
            UnityEngine.Vector3::op_Subtraction
                      ((undefined1 *)((int)puVar33 + -0x248),0,unaff_r11,puVar16);
            *(undefined4 *)((int)puVar33 + -0x344) = *(undefined4 *)((int)puVar33 + -0x240);
            *(undefined4 *)((int)puVar33 + -0x340) = 0;
            UnityEngine.Quaternion::LookRotation
                      ((undefined1 *)((int)puVar33 + -600),0,*(undefined4 *)((int)puVar33 + -0x248),
                       *(undefined4 *)((int)puVar33 + -0x244));
            puVar16 = *(undefined4 **)((int)puVar33 + -0x250);
            uVar31 = *(undefined4 *)((int)puVar33 + -0x24c);
            uVar6 = *(undefined4 *)((int)puVar33 + -0x228);
            *(undefined4 *)((int)puVar33 + -0x344) = uVar6;
            *(undefined4 *)((int)puVar33 + -0x340) = *(undefined4 *)((int)puVar33 + -600);
            *(undefined4 *)((int)puVar33 + -0x33c) = *(undefined4 *)((int)puVar33 + -0x254);
            *(undefined4 **)((int)puVar33 + -0x338) = puVar16;
            *(undefined4 *)((int)puVar33 + -0x334) = uVar31;
            *(undefined4 *)((int)puVar33 + -0x330) = 0;
            piVar15 = (int *)UnityEngine.Object::Instantiate
                                       (0,unaff_r10,*(undefined4 *)((int)puVar33 + -0x230),
                                        *(undefined4 *)((int)puVar33 + -0x22c));
            puVar13 = PTR_DAT_0127c750;
            uVar36 = CONCAT44(uVar6,uVar31);
            if (((piVar15 != (int *)0x0) &&
                (pcVar29 = (code *)puVar13, uVar36 = CONCAT44(uVar6,uVar31),
                *piVar15 == *(int *)PTR_DAT_0127c750)) &&
               (uVar36 = CONCAT44(uVar6,uVar31), piVar15 != (int *)0x0)) {
              iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 (piVar15,*(undefined4 *)PTR_DAT_0127d260);
              iVar7 = Player::GetTransform(*(undefined4 *)((int)puVar33 + -0x318),0);
              unaff_r10 = (int *)0x0;
              uVar36 = CONCAT44(iVar11,uVar31);
              if (iVar7 != 0) {
                UnityEngine.Transform::get_position((undefined1 *)((int)puVar33 + -0x264),iVar7,0);
                UnityEngine.Vector3::get_up((undefined1 *)((int)puVar33 + -0x270),0,0);
                *(undefined4 *)((int)puVar33 + -0x344) = *(undefined4 *)((int)puVar33 + -0x268);
                *(undefined4 *)((int)puVar33 + -0x340) = 0x3f800000;
                *(undefined4 *)((int)puVar33 + -0x33c) = 0;
                UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)puVar33 + -0x27c),0,
                           *(undefined4 *)((int)puVar33 + -0x270),
                           *(undefined4 *)((int)puVar33 + -0x26c));
                puVar16 = *(undefined4 **)((int)puVar33 + -0x278);
                uVar6 = *(undefined4 *)((int)puVar33 + -0x274);
                *(undefined4 *)((int)puVar33 + -0x344) = *(undefined4 *)((int)puVar33 + -0x25c);
                *(undefined4 *)((int)puVar33 + -0x340) = *(undefined4 *)((int)puVar33 + -0x27c);
                *(undefined4 **)((int)puVar33 + -0x33c) = puVar16;
                *(undefined4 *)((int)puVar33 + -0x338) = uVar6;
                *(undefined4 *)((int)puVar33 + -0x334) = 0;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)puVar33 + -0x288),0,
                           *(undefined4 *)((int)puVar33 + -0x264),
                           *(undefined4 *)((int)puVar33 + -0x260));
                uVar36 = CONCAT44(iVar11,uVar6);
                if (iVar11 != 0) {
                  uVar36 = *(undefined8 *)((int)puVar33 + -0x288);
                  *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)((int)puVar33 + -0x280);
                  uVar31 = *(undefined4 *)((int)puVar33 + -0x314);
                  *(undefined8 *)(iVar11 + 0x10) = uVar36;
                  iVar7 = Player::GetTransform(uVar31,0);
                  unaff_r10 = (int *)0x0;
                  uVar36 = CONCAT44(iVar11,uVar6);
                  if (iVar7 != 0) {
                    UnityEngine.Transform::get_position
                              ((undefined1 *)((int)puVar33 + -0x294),iVar7,0);
                    UnityEngine.Vector3::get_up((undefined1 *)((int)puVar33 + -0x2a0),0,0);
                    *(undefined4 *)((int)puVar33 + -0x344) = *(undefined4 *)((int)puVar33 + -0x298);
                    *(undefined4 *)((int)puVar33 + -0x340) = 0x3f800000;
                    *(undefined4 *)((int)puVar33 + -0x33c) = 0;
                    UnityEngine.Vector3::op_Multiply
                              ((undefined1 *)((int)puVar33 + -0x2ac),0,
                               *(undefined4 *)((int)puVar33 + -0x2a0),
                               *(undefined4 *)((int)puVar33 + -0x29c));
                    puVar16 = *(undefined4 **)((int)puVar33 + -0x2a8);
                    uVar6 = *(undefined4 *)((int)puVar33 + -0x2a4);
                    *(undefined4 *)((int)puVar33 + -0x344) = *(undefined4 *)((int)puVar33 + -0x28c);
                    *(undefined4 *)((int)puVar33 + -0x340) = *(undefined4 *)((int)puVar33 + -0x2ac);
                    *(undefined4 **)((int)puVar33 + -0x33c) = puVar16;
                    *(undefined4 *)((int)puVar33 + -0x338) = uVar6;
                    *(undefined4 *)((int)puVar33 + -0x334) = 0;
                    UnityEngine.Vector3::op_Addition
                              ((undefined1 *)((int)puVar33 + -0x2b8),0,
                               *(undefined4 *)((int)puVar33 + -0x294),
                               *(undefined4 *)((int)puVar33 + -0x290));
                    uVar36 = *(undefined8 *)((int)puVar33 + -0x2b8);
                    *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)((int)puVar33 + -0x2b0);
                    puVar3 = PTR_DAT_0127d530;
                    *(undefined8 *)(iVar11 + 0x1c) = uVar36;
                    piVar15 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar3,0);
                    if (piVar15 != (int *)0x0) {
                      if (*piVar15 != *(int *)puVar13) {
                        piVar15 = (int *)0x0;
                      }
                      unaff_r10 = piVar15;
                    }
                    unaff_r11 = *(int **)((int)puVar33 + -0x314);
                    pcVar29 = (code *)0x0;
                    iVar7 = Player::GetTransform(unaff_r11,0);
                    uVar36 = CONCAT44(iVar11,uVar6);
                    if (iVar7 != 0) {
                      UnityEngine.Transform::get_position
                                ((undefined1 *)((int)puVar33 + -0x2c4),iVar7,0);
                      UnityEngine.Quaternion::get_identity
                                ((undefined1 *)((int)puVar33 + -0x2d4),0,0);
                      puVar16 = *(undefined4 **)((int)puVar33 + -0x2cc);
                      uVar31 = *(undefined4 *)((int)puVar33 + -0x2c8);
                      uVar6 = *(undefined4 *)((int)puVar33 + -700);
                      *(undefined4 *)((int)puVar33 + -0x344) = uVar6;
                      *(undefined4 *)((int)puVar33 + -0x340) =
                           *(undefined4 *)((int)puVar33 + -0x2d4);
                      *(undefined4 *)((int)puVar33 + -0x33c) =
                           *(undefined4 *)((int)puVar33 + -0x2d0);
                      *(undefined4 **)((int)puVar33 + -0x338) = puVar16;
                      *(undefined4 *)((int)puVar33 + -0x334) = uVar31;
                      *(undefined4 *)((int)puVar33 + -0x330) = 0;
                      UnityEngine.Object::Instantiate
                                (0,unaff_r10,*(undefined4 *)((int)puVar33 + -0x2c4),
                                 *(undefined4 *)((int)puVar33 + -0x2c0));
                      iVar11 = Player::GetTransform(unaff_r11,0);
                      uVar36 = CONCAT44(uVar6,uVar31);
                      if (iVar11 != 0) {
                        pcVar29 = (code *)0x0;
                        UnityEngine.Transform::get_position
                                  ((undefined1 *)((int)puVar33 + -0x2e0),iVar11,0);
                        iVar11 = Player::GetTransform(*(undefined4 *)((int)puVar33 + -0x318),0);
                        piVar15 = *(int **)((int)puVar33 + -0x31c);
                        uVar36 = CONCAT44(piVar15,uVar31);
                        if (iVar11 != 0) {
                          UnityEngine.Transform::get_position
                                    ((undefined1 *)((int)puVar33 + -0x2ec),iVar11,0);
                          *(undefined4 *)((int)puVar33 + -0x344) =
                               *(undefined4 *)((int)puVar33 + -0x2d8);
                          *(undefined4 *)((int)puVar33 + -0x340) =
                               *(undefined4 *)((int)puVar33 + -0x2ec);
                          *(undefined4 *)((int)puVar33 + -0x33c) =
                               *(undefined4 *)((int)puVar33 + -0x2e8);
                          *(undefined4 *)((int)puVar33 + -0x338) =
                               *(undefined4 *)((int)puVar33 + -0x2e4);
                          *(undefined4 *)((int)puVar33 + -0x334) = 0;
                          UnityEngine.Vector3::op_Subtraction
                                    ((undefined1 *)((int)puVar33 + -0x2f8),0,
                                     *(undefined4 *)((int)puVar33 + -0x2e0),
                                     *(undefined4 *)((int)puVar33 + -0x2dc));
                          *(undefined4 *)((int)puVar33 + -0x1c8) =
                               *(undefined4 *)((int)puVar33 + -0x2f0);
                          *(undefined8 *)((int)puVar33 + -0x1d0) =
                               *(undefined8 *)((int)puVar33 + -0x2f8);
                          UnityEngine.Vector3::get_normalized
                                    ((undefined1 *)((int)puVar33 + -0x304),
                                     (undefined1 *)((int)puVar33 + -0x1d0),0);
                          iVar11 = piVar15[0x11];
                          *(undefined4 *)((int)puVar33 + -800) =
                               *(undefined4 *)((int)puVar33 + -0x304);
                          uVar36 = FloatVectorMult(CONCAT44(extraout_s1_02,iVar11),
                                                   0x3f0000003f000000,2,0x20);
                          *(undefined4 *)((int)puVar33 + -0x324) =
                               *(undefined4 *)((int)puVar33 + -0x300);
                          *(undefined4 *)((int)puVar33 + -0x328) =
                               *(undefined4 *)((int)puVar33 + -0x2fc);
                          unaff_d8 = FPToFixed(uVar36,0,0,3,0x20);
                          uVar6 = Player::GetUserID(unaff_r11,0);
                          puVar16 = (undefined4 *)unaff_d8;
                          uVar31 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                          *(undefined4 *)((int)puVar33 + -0x344) = 0;
                          PlayerHitPlayerRequest::_ctor(uVar31,puVar16,uVar6,0x11);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar11 = GameApp::GetInstance(0,0);
                          unaff_r10 = piVar15;
                          uVar36 = CONCAT44(uVar31,uVar6);
                          if ((iVar11 != 0) &&
                             (iVar11 = GameApp::GetNetworkManager(iVar11,0),
                             uVar36 = CONCAT44(uVar31,uVar6), iVar11 != 0)) {
                            pcVar29 = (code *)0x0;
                            NetworkManager::SendRequest(iVar11,uVar31,0);
                            iVar11 = Player::GetTransform(*(undefined4 *)((int)puVar33 + -0x318),0);
                            uVar36 = CONCAT44(uVar31,uVar6);
                            if (iVar11 != 0) {
                              UnityEngine.Transform::get_position
                                        ((undefined1 *)((int)puVar33 + -0x310),iVar11,0);
                              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar15[0x11]);
                              uVar6 = Player::GetUserID(unaff_r11,0);
                              uVar36 = FPToFixed(unaff_d8,0,0,3,0x20);
                              uVar31 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              *(undefined4 *)((int)puVar33 + -0x344) =
                                   *(undefined4 *)((int)puVar33 + -0x308);
                              puVar16 = (undefined4 *)((int)puVar33 + -0x338);
                              *(undefined4 *)((int)puVar33 + -0x340) =
                                   *(undefined4 *)((int)puVar33 + -800);
                              *(undefined4 *)((int)puVar33 + -0x33c) =
                                   *(undefined4 *)((int)puVar33 + -0x324);
                              *puVar16 = *(undefined4 *)((int)puVar33 + -0x328);
                              *(int *)((int)puVar33 + -0x334) = (int)uVar36 / 2;
                              *(undefined4 *)((int)puVar33 + -0x330) = uVar6;
                              *(undefined4 *)((int)puVar33 + -0x32c) = 0;
                              PlayerFireRocketRequest::_ctor
                                        (uVar31,0x29,*(undefined4 *)((int)puVar33 + -0x310),
                                         *(undefined4 *)((int)puVar33 + -0x30c));
                              iVar11 = GameApp::GetInstance(0,0);
                              uVar36 = CONCAT44(uVar31,uVar6);
                              if ((iVar11 != 0) &&
                                 (iVar11 = GameApp::GetNetworkManager(iVar11,0),
                                 uVar36 = CONCAT44(uVar31,uVar6), iVar11 != 0)) {
                                uVar8 = NetworkManager::SendRequest(iVar11,uVar31,0);
                                return uVar8;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pcVar14 = (code *)uVar36;
  func_0x00e899f0();
  *(undefined4 *)((int)puVar33 + -0x348) = 0xcc4a9;
  *(undefined1 **)((int)puVar33 + -0x34c) = (undefined1 *)((int)puVar33 + -0x180);
  *(undefined4 **)((int)puVar33 + -0x350) = puVar16;
  *(code **)((int)puVar33 + -0x354) = pcVar14;
  *(int *)((int)puVar33 + -0x358) = (int)((ulonglong)uVar36 >> 0x20);
  *(int **)((int)puVar33 + -0x35c) = unaff_r11;
  *(int **)((int)puVar33 + -0x360) = unaff_r10;
  *(code **)((int)puVar33 + -0x364) = pcVar29;
  puVar21 = (undefined8 *)((uint)((int)puVar33 + -0x37c) & 0xfffffff0);
  *puVar21 = unaff_d8;
  puVar21[1] = unaff_d9;
  puVar21[2] = unaff_d10;
  *(code **)(puVar21 + -0x1b) = extraout_r1;
  if (cRam0141caf0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141caf0 = '\x01';
  }
  *(undefined4 *)(puVar21 + -4) = 0;
  *(undefined4 *)((int)puVar21 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar21 + -3) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar21 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar22 = (code *)PTR_DAT_0127cb14;
  *(undefined4 *)((int)puVar21 - 0xc) = 0;
  *(undefined4 *)(puVar21 + -5) = 0;
  *(undefined4 *)((int)puVar21 - 0x2c) = 0;
  *(undefined4 *)(puVar21 + -2) = 0;
  *(undefined4 *)((int)puVar21 - 0x24) = 0;
  if (((*(byte *)(*(int *)pcVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  pcVar26 = extraout_r1;
  if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), pcVar26 = extraout_r1, iVar11 != 0)
     ) {
    iVar11 = GameMode::IsSingle(iVar11,0);
    if (iVar11 == 0) {
      if (((*(byte *)(*(int *)pcVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar22 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      pcVar26 = extraout_r1;
      if ((iVar11 == 0) ||
         (iVar11 = GameApp::GetGameMode(iVar11,0), pcVar26 = extraout_r1, iVar11 == 0))
      goto LAB_000cca82;
      pcVar14 = (code *)0x0;
      iVar11 = GameMode::IsCoopMode(iVar11,0);
      if (iVar11 != 1) {
        return 0;
      }
    }
    if (((*(byte *)(*(int *)pcVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    pcVar26 = extraout_r1;
    if (iVar11 != 0) {
      *(code **)(puVar21 + -0x1b) = extraout_r1;
      iVar11 = GameApp::GetGameWorld(iVar11,0);
      pcVar26 = extraout_r1;
      if ((iVar11 != 0) &&
         (pcVar17 = (code *)GameWorld::GetEnemies(iVar11,0), pcVar26 = pcVar17,
         pcVar17 != (code *)0x0)) {
        func_0x00e97d5c(puVar21 + -1,0x17,pcVar17);
        uVar6 = (*(code *)**(undefined4 **)((int)puVar21 - 4))(*(undefined4 *)(puVar21 + -1));
        uVar31 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar31);
        pcVar14 = (code *)func_0x00e860a0(uVar31,uVar6);
        func_0x00e97d5c(puVar21 + -1,0x1c,pcVar17);
        iVar11 = (*(code *)**(undefined4 **)((int)puVar21 - 4))(*(undefined4 *)(puVar21 + -1));
        pcVar22 = pcVar17;
        if (iVar11 != 0) {
          func_0x00e97d9c(puVar21 + -1,3,*(undefined4 *)PTR_DAT_0127d288);
          pcVar26 = (code *)**(undefined4 **)((int)puVar21 - 4);
          (*pcVar26)(*(undefined4 *)(puVar21 + -1),pcVar14,0);
          *(code **)(puVar21 + -0x1e) = pcVar14;
          pcVar29 = pcVar14;
          if (pcVar14 != (code *)0x0) {
            *(code **)((int)puVar21 - 0xdc) = pcVar14 + 0x10;
            unaff_d10 = 0x4120000041200000;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cca64);
            pcVar26 = (code *)0x0;
            *(undefined **)(puVar21 + -0x1a) = PTR_DAT_0127cac4;
            *(undefined **)(puVar21 + -0x1d) = PTR_DAT_0127cc70;
            *(code **)((int)puVar21 - 0xec) = pcVar17;
            unaff_r10 = (int *)PTR_DAT_0127cc1c;
            *(undefined **)(puVar21 + -0x1c) = PTR_DAT_0127cc1c;
            *(undefined4 *)((int)puVar21 - 0xcc) = 0;
            do {
              pcVar14 = pcVar17;
              if ((int)*(code **)(pcVar29 + 0xc) <= (int)pcVar26) {
                return *(uint *)((int)puVar21 - 0xcc);
              }
              if (*(code **)(pcVar29 + 0xc) <= pcVar26) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar11 = *(int *)((int)puVar21 - 0xdc);
              *(code **)((int)puVar21 - 0xd4) = pcVar26;
              pcVar22 = *(code **)(iVar11 + (int)pcVar26 * 4);
              func_0x00e97d5c(puVar21 + -1,0x1e,pcVar14);
              unaff_r11 = (int *)(*(code *)**(undefined4 **)((int)puVar21 - 4))
                                           (*(undefined4 *)(puVar21 + -1),pcVar22);
              if (unaff_r11 == (int *)0x0) break;
              uVar8 = (uint)*(byte *)(**(int **)(puVar21 + -0x1a) + 0xa8);
              if (((*(byte *)(*unaff_r11 + 0xa8) < uVar8) ||
                  (*(int *)(*(int *)(*unaff_r11 + 0x58) + uVar8 * 4 + -4) !=
                   **(int **)(puVar21 + -0x1a))) || (unaff_r11 == (int *)0x0)) break;
              pcVar22 = (code *)Enemy::GetState(unaff_r11,0);
              pcVar26 = *(code **)(puVar21 + -0x1b);
              iVar11 = **(int **)(puVar21 + -0x1a);
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = **(int **)(puVar21 + -0x1a);
              }
              if (pcVar22 != *(code **)(*(int *)(iVar11 + 0x50) + 0x14)) {
                if (pcVar26 == (code *)0x0) break;
                uVar5 = Enemy::get_EnemyID(pcVar26,0);
                pcVar22 = (code *)(uint)uVar5;
                uVar5 = Enemy::get_EnemyID(unaff_r11,0);
                if (pcVar22 != (code *)(uint)uVar5) {
                  iVar11 = Enemy::GetTransform(pcVar26,0);
                  if (iVar11 == 0) break;
                  UnityEngine.Transform::get_position(puVar21 + -7,iVar11,0);
                  iVar11 = Enemy::GetTransform(unaff_r11,0);
                  if (iVar11 == 0) break;
                  UnityEngine.Transform::get_position((int)puVar21 - 0x44,iVar11,0);
                  uVar6 = *(undefined4 *)(puVar21 + -7);
                  uVar31 = *(undefined4 *)((int)puVar21 - 0x34);
                  uVar20 = *(undefined4 *)(puVar21 + -6);
                  uVar24 = *(undefined4 *)((int)puVar21 - 0x3c);
                  *(undefined4 *)(puVar21 + -0x22) = *(undefined4 *)((int)puVar21 - 0x44);
                  *(undefined4 *)((int)puVar21 - 0x10c) = *(undefined4 *)(puVar21 + -8);
                  *(undefined4 *)(puVar21 + -0x21) = uVar24;
                  *(undefined4 *)((int)puVar21 - 0x104) = 0;
                  fVar18 = (float)UnityEngine.Vector3::Distance(0,uVar6,uVar31,uVar20);
                  unaff_d9 = CONCAT44(fVar18,fVar18);
                  if ((*(byte *)(**(int **)(puVar21 + -0x1d) + 0xac) & 1) == 0) {
                    *(undefined4 *)(puVar21 + -4) = 0;
                  }
                  else {
                    _memset(puVar21 + -4,0,*(int *)(**(int **)(puVar21 + -0x1d) + 0x78) + -8);
                  }
                  Enemy::GetPosition(puVar21 + -10,unaff_r11,0);
                  UnityEngine.Vector3::get_up((int)puVar21 - 0x5c,0,0);
                  *(undefined4 *)(puVar21 + -0x22) = *(undefined4 *)((int)puVar21 - 0x54);
                  uVar6 = *(undefined4 *)((int)puVar21 - 0x5c);
                  uVar31 = *(undefined4 *)(puVar21 + -0xb);
                  *(undefined4 *)((int)puVar21 - 0x10c) = 0x3f800000;
                  *(undefined4 *)(puVar21 + -0x21) = 0;
                  UnityEngine.Vector3::op_Multiply(puVar21 + -0xd,0,uVar6,uVar31);
                  uVar6 = *(undefined4 *)(puVar21 + -10);
                  uVar31 = *(undefined4 *)((int)puVar21 - 0x4c);
                  uVar24 = *(undefined4 *)((int)puVar21 - 100);
                  uVar20 = *(undefined4 *)(puVar21 + -0xc);
                  *(undefined4 *)(puVar21 + -0x22) = *(undefined4 *)(puVar21 + -9);
                  *(undefined4 *)((int)puVar21 - 0x10c) = *(undefined4 *)(puVar21 + -0xd);
                  *(undefined4 *)(puVar21 + -0x21) = uVar24;
                  *(undefined4 *)((int)puVar21 - 0x104) = uVar20;
                  *(undefined4 *)(puVar21 + -0x20) = 0;
                  UnityEngine.Vector3::op_Addition((int)puVar21 - 0x74,0,uVar6,uVar31);
                  Enemy::GetPosition(puVar21 + -0x10,pcVar26,0);
                  uVar6 = *(undefined4 *)((int)puVar21 - 0x74);
                  uVar31 = *(undefined4 *)(puVar21 + -0xe);
                  uVar24 = *(undefined4 *)((int)puVar21 - 0x7c);
                  uVar20 = *(undefined4 *)(puVar21 + -0xf);
                  *(undefined4 *)(puVar21 + -0x22) = *(undefined4 *)((int)puVar21 - 0x6c);
                  *(undefined4 *)((int)puVar21 - 0x10c) = *(undefined4 *)(puVar21 + -0x10);
                  *(undefined4 *)(puVar21 + -0x21) = uVar24;
                  *(undefined4 *)((int)puVar21 - 0x104) = uVar20;
                  *(undefined4 *)(puVar21 + -0x20) = 0;
                  UnityEngine.Vector3::op_Subtraction((int)puVar21 - 0x8c,0,uVar6,uVar31);
                  UnityEngine.Vector3::get_up(puVar21 + -0x13,0,0);
                  *(undefined4 *)(puVar21 + -0x22) = *(undefined4 *)(puVar21 + -0x12);
                  uVar6 = *(undefined4 *)(puVar21 + -0x13);
                  uVar31 = *(undefined4 *)((int)puVar21 - 0x94);
                  *(undefined4 *)((int)puVar21 - 0x10c) = 0x3f800000;
                  *(undefined4 *)(puVar21 + -0x21) = 0;
                  UnityEngine.Vector3::op_Multiply((int)puVar21 - 0xa4,0,uVar6,uVar31);
                  uVar31 = *(undefined4 *)((int)puVar21 - 0x8c);
                  uVar20 = *(undefined4 *)(puVar21 + -0x11);
                  uVar6 = *(undefined4 *)((int)puVar21 - 0xa4);
                  uVar27 = *(undefined4 *)(puVar21 + -0x14);
                  uVar24 = *(undefined4 *)((int)puVar21 - 0x9c);
                  *(undefined4 *)(puVar21 + -0x22) = *(undefined4 *)((int)puVar21 - 0x84);
                  *(undefined4 *)((int)puVar21 - 0x10c) = uVar6;
                  *(undefined4 *)(puVar21 + -0x21) = uVar27;
                  *(undefined4 *)((int)puVar21 - 0x104) = uVar24;
                  *(undefined4 *)(puVar21 + -0x20) = 0;
                  UnityEngine.Vector3::op_Addition(puVar21 + -0x16,0,uVar31,uVar20);
                  *(undefined4 *)((int)puVar21 - 0x24) = *(undefined4 *)(puVar21 + -0x15);
                  uVar6 = *(undefined4 *)((int)puVar21 - 0xac);
                  *(undefined4 *)((int)puVar21 - 0x2c) = *(undefined4 *)(puVar21 + -0x16);
                  *(undefined4 *)(puVar21 + -5) = uVar6;
                  UnityEngine.Vector3::get_normalized((int)puVar21 - 0xbc,(int)puVar21 - 0x2c,0);
                  uVar24 = *(undefined4 *)((int)puVar21 - 0xbc);
                  uVar27 = *(undefined4 *)(puVar21 + -0x17);
                  uVar28 = *(undefined4 *)((int)puVar21 - 0xb4);
                  Enemy::GetPosition(puVar21 + -0x19,pcVar26,0);
                  uVar6 = *(undefined4 *)(puVar21 + -0x19);
                  uVar31 = *(undefined4 *)((int)puVar21 - 0xc4);
                  uVar20 = *(undefined4 *)(puVar21 + -0x18);
                  *(undefined4 *)(puVar21 + -0x22) = uVar24;
                  *(undefined4 *)((int)puVar21 - 0x10c) = uVar27;
                  *(undefined4 *)(puVar21 + -0x21) = uVar28;
                  *(undefined4 *)((int)puVar21 - 0x104) = 0;
                  UnityEngine.Ray::_ctor(puVar21 + -4,uVar6,uVar31,uVar20);
                  iVar11 = *unaff_r10;
                  uVar6 = *(undefined4 *)(puVar21 + -4);
                  uVar27 = *(undefined4 *)((int)puVar21 - 0x1c);
                  uVar24 = *(undefined4 *)((int)puVar21 - 0xc);
                  uVar31 = *(undefined4 *)(puVar21 + -3);
                  uVar20 = *(undefined4 *)((int)puVar21 - 0x14);
                  unaff_r10 = *(int **)(puVar21 + -2);
                  if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
                    iVar7 = *(int *)(iVar11 + 0x60);
                    *(undefined4 *)((int)puVar21 - 0xe4) = uVar20;
                    if (iVar7 == 0) {
                      func_0x00e97f1c();
                      iVar11 = **(int **)(puVar21 + -0x1c);
                    }
                    uVar20 = *(undefined4 *)((int)puVar21 - 0xe4);
                  }
                  iVar11 = *(int *)(iVar11 + 0x50);
                  uVar36 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                  pcVar22 = *(code **)(iVar11 + 4);
                  uVar9 = *(uint *)(iVar11 + 0xc);
                  uVar8 = *(uint *)(iVar11 + 0x10);
                  *(undefined4 *)((int)puVar21 - 0xfc) = 0;
                  *(int *)((int)puVar21 - 0x104) = (int)uVar36;
                  *(undefined4 *)(puVar21 + -0x21) = uVar24;
                  pcVar26 = (code *)0x1;
                  *(undefined4 *)(puVar21 + -0x22) = uVar20;
                  *(int **)((int)puVar21 - 0x10c) = unaff_r10;
                  pcVar14 = (code *)(1 << ((uint)pcVar22 & 0x1f));
                  *(uint *)(puVar21 + -0x20) =
                       1 << (uVar9 & 0x1f) | 1 << (uVar8 & 0x1f) | (uint)pcVar14;
                  pcVar29 = (code *)UnityEngine.Physics::RaycastAll
                                              ((int)uVar36,0,uVar6,uVar27,uVar31);
                  if (pcVar29 == (code *)0x0) break;
                  pcVar17 = *(code **)(pcVar29 + 0xc);
                  unaff_r10 = *(int **)(puVar21 + -0x1c);
                  if (0 < (int)pcVar17) {
                    pcVar14 = pcVar29 + 0x10;
                    pcVar26 = (code *)0x0;
                    while ((int)pcVar26 < (int)pcVar17) {
                      if (pcVar17 <= pcVar26) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      iVar11 = UnityEngine.RaycastHit::get_collider(pcVar14,0);
                      if ((iVar11 == 0) ||
                         (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), iVar11 == 0))
                      goto LAB_000cca82;
                      pcVar22 = (code *)UnityEngine.GameObject::get_layer(iVar11,0);
                      iVar11 = *unaff_r10;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar11 = *unaff_r10;
                      }
                      if (pcVar22 == *(code **)(*(int *)(iVar11 + 0x50) + 4)) break;
                      if (*(code **)(pcVar29 + 0xc) <= pcVar26) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      iVar11 = UnityEngine.RaycastHit::get_collider(pcVar14,0);
                      if ((iVar11 == 0) ||
                         (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), iVar11 == 0))
                      goto LAB_000cca82;
                      pcVar22 = (code *)UnityEngine.GameObject::get_layer(iVar11,0);
                      iVar11 = *unaff_r10;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar11 = *unaff_r10;
                      }
                      if (pcVar22 == *(code **)(*(int *)(iVar11 + 0x50) + 0x10)) break;
                      fVar19 = (float)unaff_d8;
                      pcVar14 = pcVar14 + 0x2c;
                      pcVar26 = pcVar26 + 1;
                      if (fVar18 < fVar19) {
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar18);
                      }
                      piVar15 = *(int **)((int)puVar21 - 0xcc);
                      if (fVar18 < fVar19) {
                        piVar15 = unaff_r11;
                      }
                      *(int **)((int)puVar21 - 0xcc) = piVar15;
                      pcVar17 = *(code **)(pcVar29 + 0xc);
                    }
                  }
                  pcVar14 = *(code **)((int)puVar21 - 0xec);
                  pcVar29 = *(code **)(puVar21 + -0x1e);
                }
              }
              pcVar26 = (code *)(*(int *)((int)puVar21 - 0xd4) + 1);
              pcVar17 = pcVar14;
            } while( true );
          }
        }
      }
    }
  }
LAB_000cca82:
  uVar36 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar36 >> 0x20);
  *(undefined4 *)((int)puVar21 - 0x114) = 0xcca87;
  *(undefined1 **)(puVar21 + -0x23) = (undefined1 *)((int)puVar33 + -0x34c);
  *(code **)((int)puVar21 - 0x11c) = pcVar26;
  *(code **)(puVar21 + -0x24) = pcVar14;
  *(code **)((int)puVar21 - 0x124) = pcVar22;
  puVar1 = puVar21 + -0x23;
  *(int **)(puVar21 + -0x25) = unaff_r11;
  *(int **)((int)puVar21 - 300) = unaff_r10;
  *(code **)(puVar21 + -0x26) = pcVar29;
  puVar21[-0x2e] = unaff_d8;
  puVar21[-0x2d] = unaff_d9;
  puVar21[-0x2c] = unaff_d10;
  puVar21[-0x2b] = unaff_d11;
  puVar21[-0x2a] = unaff_d12;
  puVar21[-0x29] = unaff_d13;
  puVar21[-0x28] = unaff_d14;
  puVar21[-0x27] = unaff_d15;
  *(int *)(puVar21 + -0x51) = (int)uVar36;
  iVar11 = iRam000cd264 + 0xccac4;
  uVar9 = (uint)bRam0141caf4;
  *(undefined **)((int)puVar21 - 0x18c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar21 + -0x31) = iVar11;
  uVar8 = uRam000cd268;
  *(undefined8 **)((int)puVar21 - 0x184) = puVar1;
  *(undefined8 **)((int)puVar21 - 0x17c) = puVar21 + -0x58;
  *(uint *)(puVar21 + -0x30) = (uVar8 | 1) + 0xccade;
  __Unwind_SjLj_Register((int)puVar21 - 0x1a4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar31;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar31;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar31;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar31;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar31;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar31;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar31;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    uVar31 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar31;
    bRam0141caf4 = 1;
  }
  *(undefined4 *)(puVar21 + -0x39) = 0;
  *(undefined4 *)((int)puVar21 - 0x1c4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar21 + -0x38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar21 - 0x1bc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = PTR_DAT_0127cb14;
  *(undefined **)(puVar21 + -0x50) = PTR_DAT_0127cb14;
  *(undefined4 *)(puVar21 + -0x3c) = 0;
  *(undefined4 *)((int)puVar21 - 0x1dc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar21 + -0x3b) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar21 - 0x1d4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar21 - 0x1cc) = 0;
  *(undefined4 *)(puVar21 + -0x3d) = 0;
  *(undefined4 *)((int)puVar21 - 0x1ec) = 0;
  *(undefined4 *)(puVar21 + -0x3a) = 0;
  *(undefined4 *)((int)puVar21 - 0x1e4) = 0;
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 != 0) {
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    iVar11 = GameApp::GetGameWorld(iVar11,0);
    if (iVar11 == 0) goto LAB_000cd23e;
    *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
    iVar11 = GameWorld::GetRemotePlayers(iVar11,0);
    if (iVar11 != 0) {
      *(undefined4 *)(puVar21 + -0x4f) = uVar6;
      uVar31 = *(undefined4 *)PTR_DAT_0127cb74;
      *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar21 - 0x1fcU),iVar11,uVar31);
      uVar31 = *(undefined4 *)((int)puVar21 - 500);
      uVar20 = *(undefined4 *)(puVar21 + -0x3e);
      uVar24 = 0;
      *(undefined4 *)(puVar21 + -0x39) = *(undefined4 *)((int)puVar21 - 0x1fcU);
      *(undefined4 *)((int)puVar21 - 0x1c4) = *(undefined4 *)(puVar21 + -0x3f);
      *(undefined4 *)(puVar21 + -0x38) = uVar31;
      *(undefined4 *)((int)puVar21 - 0x1bc) = uVar20;
      fVar18 = _UNK_000ccff4;
      *(undefined **)(puVar21 + -0x4e) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar21 - 0x274) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar21 - 0x28c) = PTR_DAT_0127cc70;
      *(undefined **)(puVar21 + -0x52) = PTR_DAT_0127cc1c;
      do {
        *(undefined4 *)((int)puVar21 - 0x1ac) = uVar24;
LAB_000ccc8e:
        do {
          do {
            do {
              uVar31 = **(undefined4 **)(puVar21 + -0x4e);
              *(undefined4 *)(puVar21 + -0x34) = 0x30;
              iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (puVar21 + -0x39,uVar31);
              puVar13 = PTR_DAT_0127caf4;
              uVar8 = *(uint *)((int)puVar21 - 0x1ac);
              if (iVar11 != 1) {
                pcVar29 = (code *)0x0;
                uVar31 = *(undefined4 *)((int)puVar21 - 0x1c4);
                uVar20 = *(undefined4 *)(puVar21 + -0x38);
                uVar24 = *(undefined4 *)((int)puVar21 - 0x1bc);
                uVar9 = 0xffffffff;
                *(undefined4 *)((int)puVar21 - 0x26c) = *(undefined4 *)(puVar21 + -0x39);
                *(undefined4 *)(puVar21 + -0x4d) = uVar31;
                *(undefined4 *)((int)puVar21 - 0x264) = uVar20;
                *(undefined4 *)(puVar21 + -0x4c) = uVar24;
                uVar31 = *(undefined4 *)puVar13;
                *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
                iVar11 = func_0x00e91990(uVar31);
                if (iVar11 != 0) {
                  uVar6 = *(undefined4 *)PTR_DAT_0127c314;
                  *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
                  func_0x00e97d9c(puVar21 + -0x37,0,uVar6);
                  pcVar29 = (code *)**(undefined4 **)((int)puVar21 - 0x1b4);
                  *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
                  (*pcVar29)(*(undefined4 *)(puVar21 + -0x37));
                  __Unwind_SjLj_Unregister((int)puVar21 - 0x1a4);
                  return uVar8;
                }
                goto LAB_000cd248;
              }
              uVar31 = **(undefined4 **)((int)puVar21 - 0x274);
              *(undefined4 *)(puVar21 + -0x34) = 0x31;
              iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (puVar21 + -0x39,uVar31);
            } while (iVar11 == 0);
            *(undefined4 *)(puVar21 + -0x34) = 1;
            *(int *)((int)puVar21 - 0x284) = iVar11;
            uVar31 = Player::GetUserID(iVar11,0);
            *(undefined4 *)((int)puVar21 - 0x27c) = uVar31;
            iVar11 = *(int *)(puVar21 + -0x4f);
            if (iVar11 == 0) {
              *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
              *(undefined4 *)(puVar21 + -0x34) = 2;
              iVar11 = func_0x00e899f0();
            }
            *(undefined4 *)(puVar21 + -0x34) = 3;
            iVar11 = Player::GetUserID(iVar11,0);
          } while (*(int *)((int)puVar21 - 0x27c) == iVar11);
          if (((*(byte *)(**(int **)(puVar21 + -0x50) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)(puVar21 + -0x50) + 0x60) == 0)) {
            *(undefined4 *)(puVar21 + -0x34) = 4;
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar21 + -0x34) = 5;
          iVar11 = GameApp::GetInstance(0,0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
            *(undefined4 *)(puVar21 + -0x34) = 6;
            iVar11 = func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -0x34) = 7;
          iVar11 = GameApp::GetGameMode(iVar11,0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
            *(undefined4 *)(puVar21 + -0x34) = 8;
            iVar11 = func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -0x34) = 9;
          iVar11 = GameMode::IsTeamMode(iVar11,0);
          uVar31 = *(undefined4 *)((int)puVar21 - 0x284);
          if (iVar11 == 1) {
            uVar20 = *(undefined4 *)(*(int *)(puVar21 + -0x51) + 0x6c);
            *(undefined4 *)(puVar21 + -0x34) = 10;
            iVar11 = Player::IsSameTeam(uVar31,uVar20,0);
            uVar31 = *(undefined4 *)((int)puVar21 - 0x284);
            if (iVar11 != 0) goto LAB_000ccc8e;
          }
          *(undefined4 *)((int)puVar21 - 0x284) = uVar31;
          *(undefined4 *)(puVar21 + -0x34) = 0xb;
          iVar11 = Player::GetTransform(uVar31,0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
            *(undefined4 *)(puVar21 + -0x34) = 0xc;
            func_0x00e899f0();
            iVar11 = extraout_r1_00;
          }
          *(undefined4 *)(puVar21 + -0x34) = 0xd;
          UnityEngine.Transform::get_position(puVar21 + -0x41,iVar11,0);
          *(undefined4 *)(puVar21 + -0x42) = 0;
          *(undefined4 *)((int)puVar21 - 0x214) = 0;
          *(undefined4 *)((int)puVar21 - 0x20c) = 0;
          *(undefined4 *)(puVar21 + -0x34) = 0xe;
          *(undefined4 *)(puVar21 + -0x58) = 0;
          UnityEngine.Vector3::_ctor((int)puVar21 - 0x214,0,0x3f800000,0);
          uVar31 = *(undefined4 *)(puVar21 + -0x41);
          uVar20 = *(undefined4 *)((int)puVar21 - 0x204);
          uVar6 = *(undefined4 *)((int)puVar21 - 0x214);
          uVar27 = *(undefined4 *)(puVar21 + -0x42);
          uVar24 = *(undefined4 *)((int)puVar21 - 0x20c);
          *(undefined4 *)(puVar21 + -0x34) = 0xf;
          *(undefined4 *)(puVar21 + -0x58) = *(undefined4 *)(puVar21 + -0x40);
          *(undefined4 *)((int)puVar21 - 700) = uVar6;
          *(undefined4 *)(puVar21 + -0x57) = uVar27;
          *(undefined4 *)((int)puVar21 - 0x2b4) = uVar24;
          *(undefined4 *)(puVar21 + -0x56) = 0;
          UnityEngine.Vector3::op_Addition(puVar21 + -0x44,0,uVar31,uVar20);
          piVar15 = *(int **)((int)puVar21 - 0x28c);
          *(undefined4 *)((int)puVar21 - 0x27c) = *(undefined4 *)(puVar21 + -0x44);
          iVar11 = *piVar15;
          *(undefined4 *)((int)puVar21 - 0x294) = *(undefined4 *)((int)puVar21 - 0x21c);
          *(undefined4 *)(puVar21 + -0x53) = *(undefined4 *)(puVar21 + -0x43);
          if ((*(byte *)(iVar11 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar21 + -0x3c) = 0;
          }
          else {
            _memset(puVar21 + -0x3c,0,*(int *)(iVar11 + 0x78) + -8);
          }
          uVar6 = *(undefined4 *)(puVar21 + -0x4f);
          *(undefined4 *)(puVar21 + -0x4f) = uVar6;
          *(undefined4 *)(puVar21 + -0x34) = 0x10;
          iVar11 = Player::GetTransform(uVar6,0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
            *(undefined4 *)(puVar21 + -0x34) = 0x11;
            func_0x00e899f0();
            iVar11 = extraout_r1_01;
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x12;
          UnityEngine.Transform::get_position((int)puVar21 - 0x22c,iVar11,0);
          uVar6 = *(undefined4 *)((int)puVar21 - 0x22c);
          uVar31 = *(undefined4 *)(puVar21 + -0x45);
          uVar20 = *(undefined4 *)((int)puVar21 - 0x224);
          *(undefined4 *)(puVar21 + -0x34) = 0x13;
          *(undefined4 *)(puVar21 + -0x58) = *(undefined4 *)(puVar21 + -0x53);
          *(undefined4 *)((int)puVar21 - 700) = uVar6;
          *(undefined4 *)(puVar21 + -0x57) = uVar31;
          *(undefined4 *)((int)puVar21 - 0x2b4) = uVar20;
          uVar6 = *(undefined4 *)((int)puVar21 - 0x27c);
          uVar31 = *(undefined4 *)((int)puVar21 - 0x294);
          *(undefined4 *)(puVar21 + -0x56) = 0;
          UnityEngine.Vector3::op_Subtraction(puVar21 + -0x47,0,uVar6,uVar31);
          uVar6 = *(undefined4 *)(puVar21 + -0x47);
          uVar31 = *(undefined4 *)((int)puVar21 - 0x234);
          *(undefined4 *)((int)puVar21 - 0x1e4) = *(undefined4 *)(puVar21 + -0x46);
          *(undefined4 *)((int)puVar21 - 0x1ec) = uVar6;
          *(undefined4 *)(puVar21 + -0x3d) = uVar31;
          *(undefined4 *)(puVar21 + -0x34) = 0x14;
          UnityEngine.Vector3::get_normalized((int)puVar21 - 0x244,(int)puVar21 - 0x1ec,0);
          *(undefined4 *)((int)puVar21 - 0x29c) = *(undefined4 *)((int)puVar21 - 0x244);
          *(undefined4 *)(puVar21 + -0x54) = *(undefined4 *)(puVar21 + -0x48);
          *(undefined4 *)((int)puVar21 - 0x2a4) = *(undefined4 *)((int)puVar21 - 0x23c);
          *(undefined4 *)(puVar21 + -0x34) = 0x15;
          iVar11 = Player::GetTransform(*(undefined4 *)(puVar21 + -0x4f),0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
            *(undefined4 *)(puVar21 + -0x34) = 0x16;
            func_0x00e899f0();
            iVar11 = extraout_r1_02;
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x17;
          UnityEngine.Transform::get_position(puVar21 + -0x4a,iVar11,0);
          uVar6 = *(undefined4 *)(puVar21 + -0x4a);
          uVar31 = *(undefined4 *)((int)puVar21 - 0x24c);
          uVar20 = *(undefined4 *)(puVar21 + -0x49);
          *(undefined4 *)(puVar21 + -0x34) = 0x18;
          *(undefined4 *)(puVar21 + -0x58) = *(undefined4 *)((int)puVar21 - 0x29c);
          *(undefined4 *)((int)puVar21 - 700) = *(undefined4 *)(puVar21 + -0x54);
          *(undefined4 *)(puVar21 + -0x57) = *(undefined4 *)((int)puVar21 - 0x2a4);
          *(undefined4 *)((int)puVar21 - 0x2b4) = 0;
          UnityEngine.Ray::_ctor(puVar21 + -0x3c,uVar6,uVar31,uVar20);
          *(undefined4 *)(puVar21 + -0x34) = 0x19;
          iVar11 = Player::GetTransform(*(undefined4 *)(puVar21 + -0x4f),0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
            *(undefined4 *)(puVar21 + -0x34) = 0x1a;
            func_0x00e899f0();
            iVar11 = extraout_r1_03;
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x1b;
          UnityEngine.Transform::get_position((int)puVar21 - 0x25c,iVar11,0);
          uVar6 = *(undefined4 *)((int)puVar21 - 0x25c);
          uVar31 = *(undefined4 *)(puVar21 + -0x4b);
          uVar20 = *(undefined4 *)((int)puVar21 - 0x254);
          *(undefined4 *)(puVar21 + -0x34) = 0x1c;
          *(undefined4 *)(puVar21 + -0x58) = *(undefined4 *)((int)puVar21 - 0x27c);
          *(undefined4 *)((int)puVar21 - 700) = *(undefined4 *)((int)puVar21 - 0x294);
          *(undefined4 *)(puVar21 + -0x57) = *(undefined4 *)(puVar21 + -0x53);
          *(undefined4 *)((int)puVar21 - 0x2b4) = 0;
          fVar19 = (float)UnityEngine.Vector3::Distance(0,uVar6,uVar31,uVar20);
          uVar28 = *(undefined4 *)((int)puVar21 - 0x1cc);
          iVar11 = **(int **)(puVar21 + -0x52);
          uVar20 = *(undefined4 *)(puVar21 + -0x3c);
          uVar24 = *(undefined4 *)((int)puVar21 - 0x1dc);
          uVar27 = *(undefined4 *)(puVar21 + -0x3b);
          uVar32 = *(undefined4 *)((int)puVar21 - 0x1d4);
          uVar34 = *(undefined4 *)(puVar21 + -0x3a);
          uVar31 = extraout_s0;
          if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
            iVar7 = *(int *)(iVar11 + 0x60);
            *(float *)((int)puVar21 - 0x27c) = fVar19;
            if (iVar7 == 0) {
              *(undefined4 *)((int)puVar21 - 0x294) = uVar20;
              *(undefined4 *)(puVar21 + -0x55) = uVar28;
              *(undefined4 *)((int)puVar21 - 0x2a4) = uVar34;
              *(undefined4 *)(puVar21 + -0x54) = uVar32;
              *(undefined4 *)((int)puVar21 - 0x29c) = uVar27;
              *(undefined4 *)(puVar21 + -0x53) = uVar24;
              *(undefined4 *)(puVar21 + -0x34) = 0x1d;
              uVar31 = func_0x00e97f1c();
              fVar19 = *(float *)((int)puVar21 - 0x27c);
              uVar20 = *(undefined4 *)((int)puVar21 - 0x294);
              uVar24 = *(undefined4 *)(puVar21 + -0x53);
              iVar11 = **(int **)(puVar21 + -0x52);
              uVar27 = *(undefined4 *)((int)puVar21 - 0x29c);
              uVar32 = *(undefined4 *)(puVar21 + -0x54);
              uVar34 = *(undefined4 *)((int)puVar21 - 0x2a4);
              uVar28 = *(undefined4 *)(puVar21 + -0x55);
            }
            else {
              fVar19 = *(float *)((int)puVar21 - 0x27c);
            }
          }
          iVar11 = *(int *)(iVar11 + 0x50);
          uVar9 = *(uint *)(iVar11 + 4);
          uVar30 = *(uint *)(iVar11 + 8);
          uVar25 = *(uint *)(iVar11 + 0x10);
          uVar8 = *(uint *)(iVar11 + 0x24);
          *(undefined4 *)(puVar21 + -0x34) = 0x1e;
          *(undefined4 *)((int)puVar21 - 0x2ac) = 0;
          uVar6 = 1;
          *(float *)((int)puVar21 - 0x2b4) = fVar19;
          *(undefined4 *)(puVar21 + -0x57) = uVar28;
          *(undefined4 *)(puVar21 + -0x58) = uVar32;
          *(undefined4 *)((int)puVar21 - 700) = uVar34;
          *(int *)(puVar21 + -0x56) =
               1 << (uVar8 & 0x1f) |
               1 << (uVar25 & 0x1f) | 1 << (uVar9 & 0x1f) | 1 << (uVar30 & 0x1f);
          iVar11 = UnityEngine.Physics::RaycastAll(uVar31,0,uVar20,uVar24,uVar27);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)((int)puVar21 - 0x1ac);
            *(undefined4 *)(puVar21 + -0x34) = 0x1f;
            func_0x00e899f0();
            iVar11 = extraout_r3;
          }
          uVar8 = *(uint *)(iVar11 + 0xc);
        } while ((int)uVar8 < 1);
        uVar31 = *(undefined4 *)((int)puVar21 - 0x1ac);
        *(int *)((int)puVar21 - 0x294) = iVar11 + 0x10;
        uVar9 = 0;
        while( true ) {
          *(uint *)(puVar21 + -0x53) = uVar9;
          *(undefined4 *)(puVar21 + -0x36) = uVar31;
          uVar24 = *(undefined4 *)(puVar21 + -0x36);
          if ((int)uVar8 <= (int)uVar9) break;
          if (uVar8 <= uVar9) {
            *(undefined4 *)(puVar21 + -0x34) = 0x20;
            *(int *)((int)puVar21 - 0x27c) = iVar11;
            func_0x00e89b48();
            *(undefined4 *)(puVar21 + -0x34) = 0x21;
            func_0x00e89944();
            iVar11 = *(int *)((int)puVar21 - 0x27c);
          }
          *(int *)((int)puVar21 - 0x27c) = iVar11;
          *(undefined4 *)(puVar21 + -0x34) = 0x22;
          iVar11 = UnityEngine.RaycastHit::get_collider(*(undefined4 *)((int)puVar21 - 0x294),0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)(puVar21 + -0x36);
            *(undefined4 *)(puVar21 + -0x34) = 0x23;
            iVar11 = func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x24;
          iVar11 = UnityEngine.Component::get_gameObject(iVar11,0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)(puVar21 + -0x36);
            *(undefined4 *)(puVar21 + -0x34) = 0x25;
            iVar11 = func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x26;
          iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
          iVar12 = *(int *)((int)puVar21 - 0x27c);
          iVar7 = **(int **)(puVar21 + -0x52);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            *(undefined4 *)(puVar21 + -0x34) = 0x27;
            *(int *)((int)puVar21 - 0x29c) = iVar11;
            func_0x00e97f1c();
            iVar11 = *(int *)((int)puVar21 - 0x29c);
            iVar12 = *(int *)((int)puVar21 - 0x27c);
            iVar7 = **(int **)(puVar21 + -0x52);
          }
          uVar24 = *(undefined4 *)(puVar21 + -0x36);
          if (iVar11 == *(int *)(*(int *)(iVar7 + 0x50) + 4)) break;
          if (*(uint *)(iVar12 + 0xc) <= *(uint *)(puVar21 + -0x53)) {
            *(undefined4 *)(puVar21 + -0x34) = 0x28;
            func_0x00e89b48();
            *(undefined4 *)(puVar21 + -0x34) = 0x29;
            func_0x00e89944();
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x2a;
          iVar11 = UnityEngine.RaycastHit::get_collider(*(undefined4 *)((int)puVar21 - 0x294),0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)(puVar21 + -0x36);
            *(undefined4 *)(puVar21 + -0x34) = 0x2b;
            iVar11 = func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x2c;
          iVar11 = UnityEngine.Component::get_gameObject(iVar11,0);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -0x35) = *(undefined4 *)(puVar21 + -0x36);
            *(undefined4 *)(puVar21 + -0x34) = 0x2d;
            iVar11 = func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -0x34) = 0x2e;
          iVar7 = UnityEngine.GameObject::get_layer(iVar11,0);
          iVar11 = *(int *)((int)puVar21 - 0x27c);
          iVar12 = **(int **)(puVar21 + -0x52);
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            *(undefined4 *)(puVar21 + -0x34) = 0x2f;
            *(int *)((int)puVar21 - 0x29c) = iVar7;
            func_0x00e97f1c();
            iVar7 = *(int *)((int)puVar21 - 0x29c);
            iVar11 = *(int *)((int)puVar21 - 0x27c);
            iVar12 = **(int **)(puVar21 + -0x52);
          }
          uVar24 = *(undefined4 *)(puVar21 + -0x36);
          if (iVar7 == *(int *)(*(int *)(iVar12 + 0x50) + 0x10)) break;
          fVar37 = fVar18;
          if (fVar19 < fVar18) {
            fVar37 = fVar19;
          }
          uVar8 = *(uint *)(iVar11 + 0xc);
          uVar31 = *(undefined4 *)(puVar21 + -0x36);
          if (fVar19 < fVar18) {
            uVar31 = *(undefined4 *)((int)puVar21 - 0x284);
          }
          *(int *)((int)puVar21 - 0x294) = *(int *)((int)puVar21 - 0x294) + 0x2c;
          uVar9 = *(int *)(puVar21 + -0x53) + 1;
          fVar18 = fVar37;
        }
      } while( true );
    }
  }
  *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uVar8 = 0xffffffff;
  *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  *(uint *)(puVar21 + -0x34) = uVar9;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
  func_0x00085808(pcVar29);
  *(undefined4 *)(puVar21 + -0x34) = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_04 = extraout_r2;
  extraout_r1_04[1] = uVar6;
  extraout_r1_04[2] = puVar1;
  uVar25 = extraout_r3_00 * 0x10;
  *(undefined4 *)((int)puVar21 - 0x2c4) = 0xcd265;
  *(undefined8 **)(puVar21 + -0x59) = puVar1;
  *(undefined4 *)((int)puVar21 - 0x2cc) = uVar6;
  *(uint *)(puVar21 + -0x5a) = uVar9;
  *(uint *)((int)puVar21 - 0x2d4) = uVar8;
  if (cRam0141cc3c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda,0,uVar9 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(uVar25 + 0x50) = 1;
  *(undefined4 *)(uVar25 + 0xa4) = 5;
  uVar6 = func_0x00e919f4(uVar6);
  Timer::_ctor(uVar6,0);
  *(undefined4 *)(uVar25 + 0xd0) = uVar6;
  *(undefined1 *)(uVar25 + 0xd4) = 1;
  return uVar25;
}



// void ReflectionFirelineScript__ReflectionAttackEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xc79e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionFirelineScript::ReflectionAttackEnemy(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 extraout_r2;
  float extraout_r3;
  int extraout_r3_00;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  float fStack_634;
  uint uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  float fStack_620;
  float fStack_61c;
  float fStack_618;
  int iStack_614;
  int *piStack_610;
  int *piStack_60c;
  int iStack_608;
  int *piStack_604;
  int *piStack_600;
  float fStack_5fc;
  int iStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  float fStack_5e8;
  float fStack_5e4;
  float fStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  float fStack_5c4;
  float fStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  float fStack_5a0;
  int iStack_59c;
  float fStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  float fStack_580;
  undefined4 uStack_57c;
  float fStack_578;
  float fStack_574;
  float fStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  int iStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  int *piStack_530;
  int *piStack_52c;
  int *piStack_528;
  undefined1 auStack_524 [4];
  uint uStack_520;
  undefined *puStack_50c;
  int iStack_508;
  int ***pppiStack_504;
  int iStack_500;
  undefined1 *puStack_4fc;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  int **ppiStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  uint uStack_480;
  undefined4 uStack_47c;
  int *piStack_470;
  int iStack_46c;
  int *piStack_468;
  undefined4 uStack_464;
  int *piStack_460;
  int *piStack_45c;
  int iStack_458;
  uint uStack_454;
  int *piStack_450;
  int *piStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined8 uStack_380;
  int *piStack_34c;
  undefined4 uStack_348;
  int *piStack_344;
  undefined4 uStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  int iStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  int iStack_318;
  int iStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  int *piStack_300;
  undefined4 uStack_2fc;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  int *piStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  int *piStack_2d0;
  undefined4 uStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  int *piStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  undefined4 uStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int *piStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int aiStack_180 [3];
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cafc == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141cafc = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_44 = 0;
  uStack_28 = 0;
  uStack_3c = 0;
  if (*(char *)(param_1 + 0x5c) == '\0') {
    return (int *)0x0;
  }
  iStack_158 = GetNearestAimEnemy(*(char *)(param_1 + 0x5c),param_2);
  if (iStack_158 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_38 = 0;
  }
  else {
    _memset(&uStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  piVar23 = (int *)0x0;
  iStack_160 = param_1;
  Enemy::GetPosition(&uStack_50,iStack_158,0);
  if (param_2 != 0) {
    Enemy::GetPosition(&uStack_5c,param_2,0);
    aiStack_180[2] = uStack_48;
    uStack_174 = uStack_5c;
    uStack_170 = uStack_58;
    uStack_16c = uStack_54;
    uStack_168 = 0;
    iStack_15c = param_2;
    UnityEngine.Vector3::op_Subtraction(&uStack_68,0,uStack_50,uStack_4c);
    uStack_3c = uStack_60;
    uStack_44 = uStack_68;
    UnityEngine.Vector3::get_normalized(&uStack_74,&uStack_44,0);
    Enemy::GetPosition(&uStack_80,param_2,0);
    aiStack_180[2] = uStack_6c;
    uStack_174 = 0x3fe66666;
    uStack_170 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_8c,0,uStack_74,uStack_70);
    aiStack_180[2] = uStack_78;
    uStack_174 = uStack_8c;
    uStack_170 = uStack_88;
    uStack_16c = uStack_84;
    uStack_168 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_98,0,uStack_80,uStack_7c);
    aiStack_180[2] = uStack_74;
    uStack_174 = uStack_70;
    uStack_170 = uStack_6c;
    uStack_16c = 0;
    UnityEngine.Ray::_ctor(&uStack_38,uStack_98,uStack_94,uStack_90);
    piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
    iVar9 = iStack_158;
    if (piVar8 != (int *)0x0) {
      if (*piVar8 != *(int *)PTR_DAT_0127c750) {
        piVar8 = (int *)0x0;
      }
      piVar23 = piVar8;
    }
    Enemy::GetPosition(&uStack_a4,iStack_158,0);
    Enemy::GetPosition(&uStack_b0,iVar9,0);
    aiStack_180[2] = uStack_a8;
    uStack_174 = 0;
    UnityEngine.Quaternion::LookRotation(&uStack_c0,0,uStack_b0,uStack_ac);
    aiStack_180[2] = uStack_9c;
    uStack_174 = uStack_c0;
    uStack_170 = uStack_bc;
    uStack_16c = uStack_b8;
    uStack_168 = uStack_b4;
    uStack_164 = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar23,uStack_a4,uStack_a0);
    puVar1 = PTR_DAT_0127c750;
    if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0))
    {
      iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar8,*(undefined4 *)PTR_DAT_0127d260);
      Enemy::GetPosition(&uStack_cc,iStack_15c,0);
      UnityEngine.Vector3::get_up(&uStack_d8,0,0);
      piVar23 = (int *)0x3f800000;
      aiStack_180[2] = uStack_d0;
      uStack_174 = 0x3f800000;
      uStack_170 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_e4,0,uStack_d8,uStack_d4);
      aiStack_180[2] = uStack_c4;
      uStack_174 = uStack_e4;
      uStack_170 = uStack_e0;
      uStack_16c = uStack_dc;
      uStack_168 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_f0,0,uStack_cc,uStack_c8);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x18) = uStack_e8;
        *(undefined8 *)(iVar9 + 0x10) = uStack_f0;
        Enemy::GetPosition(&uStack_fc,iStack_158,0);
        UnityEngine.Vector3::get_up(&uStack_108,0,0);
        aiStack_180[2] = uStack_100;
        uStack_174 = 0x3f800000;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_114,0,uStack_108,uStack_104);
        aiStack_180[2] = uStack_f4;
        uStack_174 = uStack_114;
        uStack_170 = uStack_110;
        uStack_16c = uStack_10c;
        uStack_168 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_120,0,uStack_fc,uStack_f8);
        *(undefined4 *)(iVar9 + 0x24) = uStack_118;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)(iVar9 + 0x1c) = uStack_120;
        piVar23 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
        iVar9 = iStack_158;
        piVar8 = (int *)0x0;
        if (piVar23 != (int *)0x0) {
          if (*piVar23 != *(int *)puVar1) {
            piVar23 = (int *)0x0;
          }
          piVar8 = piVar23;
        }
        piVar23 = (int *)0x0;
        Enemy::GetPosition(&uStack_12c,iStack_158,0);
        UnityEngine.Quaternion::get_identity(&uStack_13c,0,0);
        aiStack_180[2] = uStack_124;
        uStack_174 = uStack_13c;
        uStack_170 = uStack_138;
        uStack_16c = uStack_134;
        uStack_168 = uStack_130;
        uStack_164 = 0;
        UnityEngine.Object::Instantiate(0,piVar8,uStack_12c,uStack_128);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(iVar10,0);
        UnityEngine.Ray::get_direction(&uStack_148,&uStack_38,0);
        aiStack_180[2] = uStack_140;
        uStack_174 = 0x40000000;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_154,0,uStack_148,uStack_144);
        iVar13 = iStack_160;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0x10) = uStack_14c;
          *(undefined8 *)(iVar10 + 8) = uStack_154;
          uVar26 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(iStack_160 + 0x44)),0,0,3,0x20);
          *(int *)(iVar10 + 0x14) = (int)uVar26 / 2;
          iVar11 = UnityEngine.Random::Range(0,0,100,0);
          *(undefined4 *)(iVar10 + 0x18) = 0x29;
          *(bool *)(iVar10 + 0x28) = iVar11 < 0x28;
          *(undefined1 *)(iVar10 + 0x29) = *(undefined1 *)(iVar13 + 0x5c);
          Enemy::HitEnemy(iVar9,iVar10,0);
          iVar13 = iStack_15c;
          puVar1 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
            piVar23 = (int *)GameMode::IsMultiPlayer(iVar10,0);
            if (piVar23 != (int *)0x1) {
              return piVar23;
            }
            uVar7 = Enemy::get_EnemyID(iVar13,0);
            uVar12 = Enemy::get_EnemyID(iVar9,0);
            piVar23 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(piVar23,uVar7,uVar12,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
              piVar23 = (int *)NetworkManager::SendRequest(iVar9,piVar23,0);
              return piVar23;
            }
          }
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar26 >> 0x20);
  aiStack_180[1] = 0xcbed7;
  aiStack_180[0] = (int)register0x00000054 + -8;
  if (cRam0141caf8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    cRam0141caf8 = '\x01';
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1a4 = 0;
  uStack_1c4 = 0;
  uStack_1d0 = 0;
  uStack_1a8 = 0;
  uStack_1bc = 0;
  uStack_1c8 = 0;
  iVar13 = GetNearestAimPlayer((int)uVar26,iVar9);
  if (iVar13 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_1b8 = 0;
  }
  else {
    _memset(&uStack_1b8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar10 = Player::GetTransform(iVar13,0);
  if ((iVar10 != 0) && (UnityEngine.Transform::get_position(&uStack_1dc,iVar10,0), iVar9 != 0)) {
    iStack_31c = (int)uVar26;
    iVar10 = Player::GetTransform(iVar9,0);
    piVar23 = (int *)0x0;
    if (iVar10 != 0) {
      iStack_314 = iVar13;
      UnityEngine.Transform::get_position(&uStack_1e8,iVar10,0);
      piStack_344 = (int *)uStack_1d4;
      uStack_340 = uStack_1e8;
      piStack_33c = piStack_1e4;
      uStack_338 = uStack_1e0;
      iStack_334 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_1f4,0,uStack_1dc,uStack_1d8);
      uStack_1bc = uStack_1ec;
      uStack_1c4 = uStack_1f4;
      UnityEngine.Vector3::get_normalized(&uStack_200,&uStack_1c4,0);
      iStack_318 = iVar9;
      iVar9 = Player::GetTransform(iVar9,0);
      piVar23 = piStack_1f8;
      if (iVar9 != 0) {
        UnityEngine.Transform::get_position(&uStack_20c,iVar9,0);
        piStack_344 = piStack_1f8;
        uStack_340 = 0x3fe66666;
        piStack_33c = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_218,0,uStack_200,uStack_1fc);
        piStack_344 = (int *)uStack_204;
        uStack_340 = uStack_218;
        piStack_33c = (int *)uStack_214;
        uStack_338 = uStack_210;
        iStack_334 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_224,0,uStack_20c,uStack_208);
        piStack_344 = (int *)uStack_200;
        uStack_340 = uStack_1fc;
        piStack_33c = piStack_1f8;
        uStack_338 = 0;
        UnityEngine.Ray::_ctor(&uStack_1b8,uStack_224,uStack_220,uStack_21c);
        piVar14 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        iVar9 = iStack_314;
        piVar8 = (int *)0x0;
        if ((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) {
          piVar8 = piVar14;
        }
        iVar10 = Player::GetTransform(iStack_314,0);
        iVar13 = iStack_31c;
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_230,iVar10,0);
          uVar24 = *(undefined4 *)(iVar13 + 0x1c);
          uVar12 = *(undefined4 *)(iVar13 + 0x20);
          uVar7 = *(undefined4 *)(iVar13 + 0x24);
          iVar9 = Player::GetTransform(iVar9,0);
          piVar23 = (int *)0x0;
          if (iVar9 != 0) {
            UnityEngine.Transform::get_position(&uStack_23c,iVar9,0);
            uStack_340 = uStack_23c;
            piStack_33c = (int *)uStack_238;
            uStack_338 = uStack_234;
            iStack_334 = 0;
            piStack_344 = (int *)uVar7;
            UnityEngine.Vector3::op_Subtraction(&uStack_248,0,uVar24,uVar12);
            piStack_344 = (int *)uStack_240;
            uStack_340 = 0;
            UnityEngine.Quaternion::LookRotation(&uStack_258,0,uStack_248,uStack_244);
            piStack_344 = (int *)uStack_228;
            uStack_340 = uStack_258;
            piStack_33c = piStack_254;
            uStack_338 = uStack_250;
            iStack_334 = iStack_24c;
            uStack_330 = 0;
            piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_230,uStack_22c);
            puVar1 = PTR_DAT_0127c750;
            if (((piVar8 != (int *)0x0) &&
                (piVar23 = (int *)puVar1, *piVar8 == *(int *)PTR_DAT_0127c750)) &&
               (piVar8 != (int *)0x0)) {
              iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar8,*(undefined4 *)PTR_DAT_0127d260);
              iVar13 = Player::GetTransform(iStack_318,0);
              if (iVar13 != 0) {
                UnityEngine.Transform::get_position(&uStack_264,iVar13,0);
                UnityEngine.Vector3::get_up(&uStack_270,0,0);
                piStack_344 = (int *)uStack_268;
                uStack_340 = 0x3f800000;
                piStack_33c = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_27c,0,uStack_270,uStack_26c);
                piStack_344 = (int *)uStack_25c;
                uStack_340 = uStack_27c;
                piStack_33c = piStack_278;
                uStack_338 = uStack_274;
                iStack_334 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_288,0,uStack_264,uStack_260);
                if (iVar9 != 0) {
                  *(undefined4 *)(iVar9 + 0x18) = uStack_280;
                  *(undefined8 *)(iVar9 + 0x10) = uStack_288;
                  iVar13 = Player::GetTransform(iStack_314,0);
                  if (iVar13 != 0) {
                    UnityEngine.Transform::get_position(&uStack_294,iVar13,0);
                    UnityEngine.Vector3::get_up(&uStack_2a0,0,0);
                    piStack_344 = (int *)uStack_298;
                    uStack_340 = 0x3f800000;
                    piStack_33c = (int *)0x0;
                    UnityEngine.Vector3::op_Multiply(&uStack_2ac,0,uStack_2a0,uStack_29c);
                    piStack_344 = (int *)uStack_28c;
                    uStack_340 = uStack_2ac;
                    piStack_33c = piStack_2a8;
                    uStack_338 = uStack_2a4;
                    iStack_334 = 0;
                    UnityEngine.Vector3::op_Addition(&uStack_2b8,0,uStack_294,uStack_290);
                    *(undefined4 *)(iVar9 + 0x24) = uStack_2b0;
                    puVar2 = PTR_DAT_0127d530;
                    *(undefined8 *)(iVar9 + 0x1c) = uStack_2b8;
                    piVar23 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar2,0);
                    iVar9 = iStack_314;
                    piVar8 = (int *)0x0;
                    if (piVar23 != (int *)0x0) {
                      if (*piVar23 != *(int *)puVar1) {
                        piVar23 = (int *)0x0;
                      }
                      piVar8 = piVar23;
                    }
                    piVar23 = (int *)0x0;
                    iVar13 = Player::GetTransform(iStack_314,0);
                    if (iVar13 != 0) {
                      UnityEngine.Transform::get_position(&uStack_2c4,iVar13,0);
                      UnityEngine.Quaternion::get_identity(&uStack_2d4,0,0);
                      piStack_344 = (int *)uStack_2bc;
                      uStack_340 = uStack_2d4;
                      piStack_33c = piStack_2d0;
                      uStack_338 = uStack_2cc;
                      iStack_334 = iStack_2c8;
                      uStack_330 = 0;
                      UnityEngine.Object::Instantiate(0,piVar8,uStack_2c4,uStack_2c0);
                      iVar13 = Player::GetTransform(iVar9,0);
                      if (iVar13 != 0) {
                        piVar23 = (int *)0x0;
                        UnityEngine.Transform::get_position(&uStack_2e0,iVar13,0);
                        iVar10 = Player::GetTransform(iStack_318,0);
                        iVar13 = iStack_31c;
                        if (iVar10 != 0) {
                          UnityEngine.Transform::get_position(&uStack_2ec,iVar10,0);
                          piStack_344 = (int *)uStack_2d8;
                          uStack_340 = uStack_2ec;
                          piStack_33c = piStack_2e8;
                          uStack_338 = uStack_2e4;
                          iStack_334 = 0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_2f8,0,uStack_2e0,uStack_2dc);
                          uStack_1c8 = uStack_2f0;
                          uStack_1d0 = uStack_2f8;
                          UnityEngine.Vector3::get_normalized(&uStack_304,&uStack_1d0,0);
                          uStack_320 = uStack_304;
                          uVar26 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                                            *(undefined4 *)(iVar13 + 0x44)),
                                                   0x3f0000003f000000,2,0x20);
                          piStack_324 = piStack_300;
                          uStack_328 = uStack_2fc;
                          unaff_d8 = FPToFixed(uVar26,0,0,3,0x20);
                          uVar7 = Player::GetUserID(iVar9,0);
                          uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                          piStack_344 = (int *)0x0;
                          PlayerHitPlayerRequest::_ctor(uVar12,(int)unaff_d8,uVar7,0x11);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar10 = GameApp::GetInstance(0,0);
                          if ((iVar10 != 0) &&
                             (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                            piVar23 = (int *)0x0;
                            NetworkManager::SendRequest(iVar10,uVar12,0);
                            iVar10 = Player::GetTransform(iStack_318,0);
                            if (iVar10 != 0) {
                              UnityEngine.Transform::get_position(&uStack_310,iVar10,0);
                              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  *(undefined4 *)(iVar13 + 0x44));
                              uVar7 = Player::GetUserID(iVar9,0);
                              uVar26 = FPToFixed(unaff_d8,0,0,3,0x20);
                              uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              piStack_344 = (int *)uStack_308;
                              uStack_340 = uStack_320;
                              iStack_334 = (int)uVar26 / 2;
                              piStack_33c = piStack_324;
                              uStack_338 = uStack_328;
                              uStack_32c = 0;
                              uStack_330 = uVar7;
                              PlayerFireRocketRequest::_ctor(uVar12,0x29,uStack_310,uStack_30c);
                              iVar9 = GameApp::GetInstance(0,0);
                              if ((iVar9 != 0) &&
                                 (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                                piVar23 = (int *)NetworkManager::SendRequest(iVar9,uVar12,0);
                                return piVar23;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_348 = 0xcc4a9;
  iStack_458 = extraout_r1;
  uStack_380 = unaff_d8;
  piStack_34c = aiStack_180;
  if (cRam0141caf0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141caf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_39c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_398 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_394 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3a0 = 0;
  uStack_38c = 0;
  uStack_3a8 = 0;
  uStack_3ac = 0;
  uStack_390 = 0;
  uStack_3a4 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    iVar9 = GameMode::IsSingle(iVar9,0);
    if (iVar9 == 0) {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_000cca82;
      iVar9 = GameMode::IsCoopMode(iVar9,0);
      if (iVar9 != 1) {
        return (int *)0x0;
      }
    }
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (((iVar9 != 0) &&
        (iStack_458 = extraout_r1, iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) &&
       (iVar9 = GameWorld::GetEnemies(iVar9,0), iVar9 != 0)) {
      func_0x00e97d5c(&uStack_388,0x17,iVar9);
      uVar7 = (*(code *)*puStack_384)(uStack_388);
      uVar12 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar12);
      piVar8 = (int *)func_0x00e860a0(uVar12,uVar7);
      func_0x00e97d5c(&uStack_388,0x1c,iVar9);
      iVar13 = (*(code *)*puStack_384)(uStack_388);
      if (iVar13 != 0) {
        func_0x00e97d9c(&uStack_388,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_384)(uStack_388,piVar8,0);
        piVar23 = piVar8;
        piStack_470 = piVar8;
        if (piVar8 != (int *)0x0) {
          piStack_45c = piVar8 + 4;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cca64);
          uVar21 = 0;
          piStack_450 = (int *)PTR_DAT_0127cac4;
          piStack_468 = (int *)PTR_DAT_0127cc70;
          piStack_460 = (int *)PTR_DAT_0127cc1c;
          piStack_44c = (int *)0x0;
          piVar8 = (int *)PTR_DAT_0127cc1c;
          iStack_46c = iVar9;
          do {
            if (piVar23[3] <= (int)uVar21) {
              return piStack_44c;
            }
            if ((uint)piVar23[3] <= uVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar13 = piStack_45c[uVar21];
            uStack_454 = uVar21;
            func_0x00e97d5c(&uStack_388,0x1e,iVar9);
            piVar14 = (int *)(*(code *)*puStack_384)(uStack_388,iVar13);
            if (piVar14 == (int *)0x0) break;
            uVar21 = (uint)*(byte *)(*piStack_450 + 0xa8);
            if (((*(byte *)(*piVar14 + 0xa8) < uVar21) ||
                (*(int *)(*(int *)(*piVar14 + 0x58) + uVar21 * 4 + -4) != *piStack_450)) ||
               (piVar14 == (int *)0x0)) break;
            iVar10 = Enemy::GetState(piVar14,0);
            iVar13 = iStack_458;
            iVar11 = *piStack_450;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *piStack_450;
            }
            if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
              if (iVar13 == 0) break;
              sVar5 = Enemy::get_EnemyID(iVar13,0);
              sVar6 = Enemy::get_EnemyID(piVar14,0);
              if (sVar5 != sVar6) {
                iVar9 = Enemy::GetTransform(iVar13,0);
                if (iVar9 == 0) break;
                UnityEngine.Transform::get_position(&uStack_3b8,iVar9,0);
                iVar9 = Enemy::GetTransform(piVar14,0);
                if (iVar9 == 0) break;
                UnityEngine.Transform::get_position(&uStack_3c4,iVar9,0);
                uStack_490 = uStack_3c4;
                uStack_48c = uStack_3c0;
                uStack_488 = uStack_3bc;
                uStack_484 = 0;
                fVar15 = (float)UnityEngine.Vector3::Distance(0,uStack_3b8,uStack_3b4,uStack_3b0);
                unaff_d9 = CONCAT44(fVar15,fVar15);
                if ((*(byte *)(*piStack_468 + 0xac) & 1) == 0) {
                  uStack_3a0 = 0;
                }
                else {
                  _memset(&uStack_3a0,0,*(int *)(*piStack_468 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_3d0,piVar14,0);
                UnityEngine.Vector3::get_up(&uStack_3dc,0,0);
                uStack_490 = uStack_3d4;
                uStack_48c = 0x3f800000;
                uStack_488 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_3e8,0,uStack_3dc,uStack_3d8);
                uStack_490 = uStack_3c8;
                uStack_48c = uStack_3e8;
                uStack_488 = uStack_3e4;
                uStack_484 = uStack_3e0;
                uStack_480 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_3f4,0,uStack_3d0,uStack_3cc);
                Enemy::GetPosition(&uStack_400,iVar13,0);
                uStack_490 = uStack_3ec;
                uStack_48c = uStack_400;
                uStack_488 = uStack_3fc;
                uStack_484 = uStack_3f8;
                uStack_480 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_40c,0,uStack_3f4,uStack_3f0);
                UnityEngine.Vector3::get_up(&uStack_418,0,0);
                uStack_490 = uStack_410;
                uStack_48c = 0x3f800000;
                uStack_488 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_424,0,uStack_418,uStack_414);
                uStack_490 = uStack_404;
                uStack_48c = uStack_424;
                uStack_488 = uStack_420;
                uStack_484 = uStack_41c;
                uStack_480 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_430,0,uStack_40c,uStack_408);
                uStack_3a4 = uStack_428;
                uStack_3ac = uStack_430;
                uStack_3a8 = uStack_42c;
                UnityEngine.Vector3::get_normalized(&uStack_43c,&uStack_3ac,0);
                uVar24 = uStack_434;
                uVar12 = uStack_438;
                uVar7 = uStack_43c;
                Enemy::GetPosition(&uStack_448,iVar13,0);
                uStack_490 = uVar7;
                uStack_48c = uVar12;
                uStack_488 = uVar24;
                uStack_484 = 0;
                UnityEngine.Ray::_ctor(&uStack_3a0,uStack_448,uStack_444,uStack_440);
                uVar4 = uStack_38c;
                uVar3 = uStack_390;
                uVar24 = uStack_398;
                uVar12 = uStack_39c;
                uVar7 = uStack_3a0;
                iVar9 = *piVar8;
                uVar19 = uStack_394;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  uStack_464 = uStack_394;
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar9 = *piStack_460;
                  }
                  uVar19 = uStack_464;
                }
                iVar9 = *(int *)(iVar9 + 0x50);
                uVar26 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_47c = 0;
                uStack_484 = (undefined4)uVar26;
                uStack_488 = uVar4;
                uStack_48c = uVar3;
                uStack_480 = 1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 4) & 0x1f);
                uStack_490 = uVar19;
                piVar23 = (int *)UnityEngine.Physics::RaycastAll(uStack_484,0,uVar7,uVar12,uVar24);
                piVar8 = piStack_460;
                if (piVar23 == (int *)0x0) break;
                uVar21 = piVar23[3];
                if (0 < (int)uVar21) {
                  piVar20 = piVar23 + 4;
                  uVar22 = 0;
                  while ((int)uVar22 < (int)uVar21) {
                    if (uVar21 <= uVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar9 = UnityEngine.RaycastHit::get_collider(piVar20,0);
                    if ((iVar9 == 0) ||
                       (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                    goto LAB_000cca82;
                    iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
                    iVar13 = *piVar8;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *piVar8;
                    }
                    if (iVar9 == *(int *)(*(int *)(iVar13 + 0x50) + 4)) break;
                    if ((uint)piVar23[3] <= uVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar9 = UnityEngine.RaycastHit::get_collider(piVar20,0);
                    if ((iVar9 == 0) ||
                       (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                    goto LAB_000cca82;
                    iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
                    iVar13 = *piVar8;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *piVar8;
                    }
                    if (iVar9 == *(int *)(*(int *)(iVar13 + 0x50) + 0x10)) break;
                    piVar20 = piVar20 + 0xb;
                    uVar22 = uVar22 + 1;
                    if (fVar15 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar15);
                      piStack_44c = piVar14;
                    }
                    uVar21 = piVar23[3];
                  }
                }
                iVar9 = iStack_46c;
                piVar23 = piStack_470;
              }
            }
            uVar21 = uStack_454 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar26 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar26 >> 0x20);
  iStack_608 = (int)uVar26;
  uStack_494 = 0xcca87;
  puStack_4fc = (undefined1 *)&fStack_640;
  iStack_508 = iRam000cd264 + 0xccac4;
  uVar21 = (uint)bRam0141caf4;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  iStack_500 = (uRam000cd268 | 1) + 0xccade;
  pppiStack_504 = &ppiStack_498;
  uStack_4f0 = unaff_d8;
  uStack_4e8 = unaff_d9;
  uStack_4e0 = unaff_d10;
  ppiStack_498 = &piStack_34c;
  __Unwind_SjLj_Register(auStack_524);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStack_520 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141caf4 = 1;
  }
  fStack_55c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_558 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_554 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_548 = 0;
  piStack_600 = (int *)PTR_DAT_0127cb14;
  iStack_560 = 0;
  uStack_54c = 0;
  uStack_568 = 0;
  uStack_56c = 0;
  uStack_550 = 0;
  uStack_564 = 0;
  fStack_544 = fStack_55c;
  fStack_540 = fStack_558;
  fStack_53c = fStack_554;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_520 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_520 = 0xffffffff;
  iVar13 = GameApp::GetInstance(0,0);
  if (iVar13 != 0) {
    uStack_520 = 0xffffffff;
    iVar13 = GameApp::GetGameWorld(iVar13,0);
    if (iVar13 == 0) goto LAB_000cd23e;
    uStack_520 = 0xffffffff;
    iVar13 = GameWorld::GetRemotePlayers(iVar13,0);
    if (iVar13 != 0) {
      uStack_520 = 0xffffffff;
      iStack_5f8 = iVar9;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_57c,iVar13,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_548 = uStack_57c;
      fStack_544 = fStack_578;
      fStack_540 = fStack_574;
      fStack_53c = fStack_570;
      puStack_5f0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_60c = (int *)PTR_DAT_0127cc70;
      piStack_610 = (int *)PTR_DAT_0127cc1c;
      piVar23 = (int *)0x0;
      fVar15 = _UNK_000ccff4;
      do {
        piStack_52c = piVar23;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_520 = 0x30;
              iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&uStack_548,*puStack_5f0);
              piVar8 = piStack_52c;
              if (iVar13 != 1) {
                piVar23 = (int *)0x0;
                uVar21 = 0xffffffff;
                uStack_5ec = uStack_548;
                fStack_5e8 = fStack_544;
                fStack_5e4 = fStack_540;
                fStack_5e0 = fStack_53c;
                uStack_520 = 0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar13 != 0) {
                  uStack_520 = 0xffffffff;
                  func_0x00e97d9c(&uStack_538,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_520 = 0xffffffff;
                  (*(code *)*puStack_534)(uStack_538);
                  __Unwind_SjLj_Unregister(auStack_524);
                  return piVar8;
                }
                goto LAB_000cd248;
              }
              uStack_520 = 0x31;
              piVar23 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_548,*puStack_5f4);
            } while (piVar23 == (int *)0x0);
            uStack_520 = 1;
            piStack_604 = piVar23;
            fStack_5fc = (float)Player::GetUserID(piVar23,0);
            iVar13 = iStack_5f8;
            if (iStack_5f8 == 0) {
              piStack_528 = piStack_52c;
              uStack_520 = 2;
              iVar13 = func_0x00e899f0();
            }
            uStack_520 = 3;
            fVar16 = (float)Player::GetUserID(iVar13,0);
          } while (fStack_5fc == fVar16);
          if (((*(byte *)(*piStack_600 + 0xad) & 1) != 0) && (*(int *)(*piStack_600 + 0x60) == 0)) {
            uStack_520 = 4;
            func_0x00e97f1c();
          }
          uStack_520 = 5;
          iVar13 = GameApp::GetInstance(0,0);
          if (iVar13 == 0) {
            piStack_528 = piStack_52c;
            uStack_520 = 6;
            iVar13 = func_0x00e899f0();
          }
          uStack_520 = 7;
          iVar13 = GameApp::GetGameMode(iVar13,0);
          if (iVar13 == 0) {
            piStack_528 = piStack_52c;
            uStack_520 = 8;
            iVar13 = func_0x00e899f0();
          }
          uStack_520 = 9;
          iVar13 = GameMode::IsTeamMode(iVar13,0);
          if (iVar13 == 1) {
            uStack_520 = 10;
            iVar13 = Player::IsSameTeam(piStack_604,*(undefined4 *)(iStack_608 + 0x6c),0);
            if (iVar13 != 0) goto LAB_000ccc8e;
          }
          uStack_520 = 0xb;
          iVar9 = Player::GetTransform(piStack_604,0);
          if (iVar9 == 0) {
            piStack_528 = piStack_52c;
            uStack_520 = 0xc;
            func_0x00e899f0();
            iVar9 = extraout_r1_00;
          }
          uStack_520 = 0xd;
          UnityEngine.Transform::get_position(&uStack_588,iVar9,0);
          uStack_590 = 0;
          uStack_594 = 0;
          uStack_58c = 0;
          uStack_520 = 0xe;
          fStack_640 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_594,0,0x3f800000,0);
          uStack_520 = 0xf;
          fStack_640 = fStack_580;
          fStack_63c = (float)uStack_594;
          fStack_638 = (float)uStack_590;
          fStack_634 = (float)uStack_58c;
          uStack_630 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_5a0,0,uStack_588,uStack_584);
          fStack_5fc = fStack_5a0;
          iStack_614 = iStack_59c;
          fStack_618 = fStack_598;
          if ((*(byte *)(*piStack_60c + 0xac) & 1) == 0) {
            iStack_560 = 0;
          }
          else {
            _memset(&iStack_560,0,*(int *)(*piStack_60c + 0x78) + -8);
          }
          uStack_520 = 0x10;
          iVar9 = Player::GetTransform(iStack_5f8,0);
          if (iVar9 == 0) {
            piStack_528 = piStack_52c;
            uStack_520 = 0x11;
            func_0x00e899f0();
            iVar9 = extraout_r1_01;
          }
          uStack_520 = 0x12;
          UnityEngine.Transform::get_position(&uStack_5ac,iVar9,0);
          uStack_520 = 0x13;
          fStack_640 = fStack_618;
          fStack_63c = (float)uStack_5ac;
          fStack_638 = (float)uStack_5a8;
          fStack_634 = (float)uStack_5a4;
          uStack_630 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_5b8,0,fStack_5fc,iStack_614);
          uStack_564 = uStack_5b0;
          uStack_56c = uStack_5b8;
          uStack_568 = uStack_5b4;
          uStack_520 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_5c4,&uStack_56c,0);
          fStack_61c = fStack_5c4;
          fStack_620 = fStack_5c0;
          uStack_624 = uStack_5bc;
          uStack_520 = 0x15;
          iVar9 = Player::GetTransform(iStack_5f8,0);
          if (iVar9 == 0) {
            piStack_528 = piStack_52c;
            uStack_520 = 0x16;
            func_0x00e899f0();
            iVar9 = extraout_r1_02;
          }
          uStack_520 = 0x17;
          UnityEngine.Transform::get_position(&uStack_5d0,iVar9,0);
          uStack_520 = 0x18;
          fStack_640 = fStack_61c;
          fStack_63c = fStack_620;
          fStack_638 = (float)uStack_624;
          fStack_634 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_560,uStack_5d0,uStack_5cc,uStack_5c8);
          uStack_520 = 0x19;
          iVar9 = Player::GetTransform(iStack_5f8,0);
          if (iVar9 == 0) {
            piStack_528 = piStack_52c;
            uStack_520 = 0x1a;
            func_0x00e899f0();
            iVar9 = extraout_r1_03;
          }
          uStack_520 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_5dc,iVar9,0);
          uStack_520 = 0x1c;
          fStack_640 = fStack_5fc;
          fStack_63c = (float)iStack_614;
          fStack_638 = fStack_618;
          fStack_634 = 0.0;
          fVar17 = (float)UnityEngine.Vector3::Distance(0,uStack_5dc,uStack_5d8,uStack_5d4);
          iVar9 = *piStack_610;
          iVar13 = iStack_560;
          fVar16 = fStack_55c;
          fVar18 = fStack_558;
          uVar7 = uStack_54c;
          fVar25 = fStack_554;
          uVar12 = uStack_550;
          uVar24 = extraout_s0;
          if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
            fStack_5fc = fVar17;
            if (*(int *)(iVar9 + 0x60) == 0) {
              iStack_614 = iStack_560;
              uStack_628 = uStack_54c;
              uStack_624 = uStack_550;
              fStack_620 = fStack_554;
              fStack_61c = fStack_558;
              fStack_618 = fStack_55c;
              uStack_520 = 0x1d;
              uVar24 = func_0x00e97f1c();
              iVar9 = *piStack_610;
              iVar13 = iStack_614;
              fVar16 = fStack_618;
              fVar18 = fStack_61c;
              fVar17 = fStack_5fc;
              uVar7 = uStack_628;
              fVar25 = fStack_620;
              uVar12 = uStack_624;
            }
            else {
            }
          }
          iVar10 = *(int *)(iVar9 + 0x50);
          uStack_520 = 0x1e;
          uStack_62c = 0;
          iVar9 = 1;
          uStack_630 = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f)
                       | 1 << (*(uint *)(iVar10 + 8) & 0x1f);
          fStack_640 = fVar25;
          fStack_63c = (float)uVar12;
          fStack_638 = (float)uVar7;
          fStack_634 = fVar17;
          fVar16 = (float)UnityEngine.Physics::RaycastAll(uVar24,0,iVar13,fVar16,fVar18);
          if (fVar16 == 0.0) {
            piStack_528 = piStack_52c;
            uStack_520 = 0x1f;
            func_0x00e899f0();
            fVar16 = extraout_r3;
          }
          fVar18 = *(float *)((int)fVar16 + 0xc);
        } while ((int)fVar18 < 1);
        iStack_614 = (int)fVar16 + 0x10;
        piStack_530 = piStack_52c;
        for (fStack_618 = 0.0; piVar23 = piStack_530, (int)fStack_618 < (int)fVar18;
            fStack_618 = (float)((int)fStack_618 + 1)) {
          fStack_5fc = fVar16;
          if ((uint)fVar18 <= (uint)fStack_618) {
            uStack_520 = 0x20;
            func_0x00e89b48();
            uStack_520 = 0x21;
            func_0x00e89944();
          }
          uStack_520 = 0x22;
          iVar13 = UnityEngine.RaycastHit::get_collider(iStack_614,0);
          if (iVar13 == 0) {
            piStack_528 = piStack_530;
            uStack_520 = 0x23;
            iVar13 = func_0x00e899f0();
          }
          uStack_520 = 0x24;
          iVar13 = UnityEngine.Component::get_gameObject(iVar13,0);
          if (iVar13 == 0) {
            piStack_528 = piStack_530;
            uStack_520 = 0x25;
            iVar13 = func_0x00e899f0();
          }
          uStack_520 = 0x26;
          fVar16 = (float)UnityEngine.GameObject::get_layer(iVar13,0);
          iVar13 = *piStack_610;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            uStack_520 = 0x27;
            fStack_61c = fVar16;
            func_0x00e97f1c();
            iVar13 = *piStack_610;
            fVar16 = fStack_61c;
          }
          piVar23 = piStack_530;
          if (fVar16 == *(float *)(*(int *)(iVar13 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_5fc + 0xc) <= (uint)fStack_618) {
            uStack_520 = 0x28;
            func_0x00e89b48();
            uStack_520 = 0x29;
            func_0x00e89944();
          }
          uStack_520 = 0x2a;
          iVar13 = UnityEngine.RaycastHit::get_collider(iStack_614,0);
          if (iVar13 == 0) {
            piStack_528 = piStack_530;
            uStack_520 = 0x2b;
            iVar13 = func_0x00e899f0();
          }
          uStack_520 = 0x2c;
          iVar13 = UnityEngine.Component::get_gameObject(iVar13,0);
          if (iVar13 == 0) {
            piStack_528 = piStack_530;
            uStack_520 = 0x2d;
            iVar13 = func_0x00e899f0();
          }
          uStack_520 = 0x2e;
          fVar16 = (float)UnityEngine.GameObject::get_layer(iVar13,0);
          iVar13 = *piStack_610;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            uStack_520 = 0x2f;
            fStack_61c = fVar16;
            func_0x00e97f1c();
            iVar13 = *piStack_610;
            fVar16 = fStack_61c;
          }
          piVar23 = piStack_530;
          if (fVar16 == *(float *)(*(int *)(iVar13 + 0x50) + 0x10)) break;
          fVar25 = fVar15;
          if (fVar17 < fVar15) {
            fVar25 = fVar17;
          }
          fVar18 = *(float *)((int)fStack_5fc + 0xc);
          if (fVar17 < fVar15) {
            piStack_530 = piStack_604;
          }
          iStack_614 = iStack_614 + 0x2c;
          fVar16 = fStack_5fc;
          fVar15 = fVar25;
        }
      } while( true );
    }
  }
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_520 = uVar21;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00085808(piVar23);
  uStack_520 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_04 = extraout_r2;
  extraout_r1_04[1] = iVar9;
  extraout_r1_04[2] = &ppiStack_498;
  piVar23 = (int *)(extraout_r3_00 * 0x10);
  if (cRam0141cc3c == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xda,0,uVar21 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    cRam0141cc3c = '\x01';
  }
  piVar23[0x14] = 1;
  piVar23[0x29] = 5;
  iVar9 = func_0x00e919f4(uVar7);
  Timer::_ctor(iVar9,0);
  piVar23[0x34] = iVar9;
  *(undefined1 *)(piVar23 + 0x35) = 1;
  return piVar23;
}



// void ReflectionFirelineScript__ReflectionAttack (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xc7ed8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionFirelineScript::ReflectionAttack(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined *puVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 extraout_r2;
  float extraout_r3;
  int extraout_r3_00;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined *unaff_r8;
  undefined4 uVar22;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar24;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  uint uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  int iStack_4a4;
  int *piStack_4a0;
  int *piStack_49c;
  int iStack_498;
  int *piStack_494;
  int *piStack_490;
  float fStack_48c;
  int iStack_488;
  undefined4 *puStack_484;
  undefined4 *puStack_480;
  undefined4 uStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  float fStack_454;
  float fStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  float fStack_430;
  int iStack_42c;
  float fStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  float fStack_410;
  undefined4 uStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  int *piStack_3c0;
  int *piStack_3bc;
  int *piStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  int **ppiStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  int *piStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  uint uStack_310;
  undefined4 uStack_30c;
  undefined *puStack_300;
  int iStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  int *piStack_2f0;
  undefined *puStack_2ec;
  int iStack_2e8;
  uint uStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined8 uStack_210;
  int aiStack_1d4 [2];
  undefined *puStack_1cc;
  undefined4 uStack_1c8;
  undefined *puStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined *puStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined *puStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141caf8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar6;
    uVar6 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar6;
    cRam0141caf8 = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_30 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  iVar7 = GetNearestAimPlayer(param_1,param_2);
  if (iVar7 == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_40 = 0;
  }
  else {
    _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  iVar8 = Player::GetTransform(iVar7,0);
  if ((iVar8 != 0) && (UnityEngine.Transform::get_position(&uStack_64,iVar8,0), param_2 != 0)) {
    iStack_1a4 = param_1;
    iVar8 = Player::GetTransform(param_2,0);
    unaff_r8 = (undefined *)0x0;
    if (iVar8 != 0) {
      iStack_19c = iVar7;
      UnityEngine.Transform::get_position(&uStack_70,iVar8,0);
      puStack_1cc = (undefined *)uStack_5c;
      uStack_1c8 = uStack_70;
      puStack_1c4 = puStack_6c;
      uStack_1c0 = uStack_68;
      iStack_1bc = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_7c,0,uStack_64,uStack_60);
      uStack_44 = uStack_74;
      uStack_4c = uStack_7c;
      UnityEngine.Vector3::get_normalized(&uStack_88,&uStack_4c,0);
      iStack_1a0 = param_2;
      iVar7 = Player::GetTransform(param_2,0);
      unaff_r8 = puStack_80;
      if (iVar7 != 0) {
        UnityEngine.Transform::get_position(&uStack_94,iVar7,0);
        puStack_1cc = puStack_80;
        uStack_1c8 = 0x3fe66666;
        puStack_1c4 = (undefined *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_a0,0,uStack_88,uStack_84);
        puStack_1cc = (undefined *)uStack_8c;
        uStack_1c8 = uStack_a0;
        puStack_1c4 = (undefined *)uStack_9c;
        uStack_1c0 = uStack_98;
        iStack_1bc = 0;
        UnityEngine.Vector3::op_Addition(&uStack_ac,0,uStack_94,uStack_90);
        puStack_1cc = (undefined *)uStack_88;
        uStack_1c8 = uStack_84;
        puStack_1c4 = puStack_80;
        uStack_1c0 = 0;
        UnityEngine.Ray::_ctor(&uStack_40,uStack_ac,uStack_a8,uStack_a4);
        piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d400,0);
        iVar7 = iStack_19c;
        piVar11 = (int *)0x0;
        if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
          piVar11 = piVar9;
        }
        iVar10 = Player::GetTransform(iStack_19c,0);
        iVar8 = iStack_1a4;
        unaff_r8 = puStack_80;
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_b8,iVar10,0);
          uVar22 = *(undefined4 *)(iVar8 + 0x1c);
          uVar19 = *(undefined4 *)(iVar8 + 0x20);
          uVar6 = *(undefined4 *)(iVar8 + 0x24);
          iVar7 = Player::GetTransform(iVar7,0);
          unaff_r8 = (undefined *)0x0;
          if (iVar7 != 0) {
            UnityEngine.Transform::get_position(&uStack_c4,iVar7,0);
            uStack_1c8 = uStack_c4;
            puStack_1c4 = (undefined *)uStack_c0;
            uStack_1c0 = uStack_bc;
            iStack_1bc = 0;
            puStack_1cc = (undefined *)uVar6;
            UnityEngine.Vector3::op_Subtraction(&uStack_d0,0,uVar22,uVar19);
            puStack_1cc = (undefined *)uStack_c8;
            uStack_1c8 = 0;
            UnityEngine.Quaternion::LookRotation(&uStack_e0,0,uStack_d0,uStack_cc);
            puStack_1cc = (undefined *)uStack_b0;
            uStack_1c8 = uStack_e0;
            puStack_1c4 = puStack_dc;
            uStack_1c0 = uStack_d8;
            iStack_1bc = iStack_d4;
            uStack_1b8 = 0;
            piVar11 = (int *)UnityEngine.Object::Instantiate(0,piVar11,uStack_b8,uStack_b4);
            puVar12 = PTR_DAT_0127c750;
            if (((piVar11 != (int *)0x0) &&
                (unaff_r8 = puVar12, *piVar11 == *(int *)PTR_DAT_0127c750)) &&
               (piVar11 != (int *)0x0)) {
              iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar11,*(undefined4 *)PTR_DAT_0127d260);
              iVar8 = Player::GetTransform(iStack_1a0,0);
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&uStack_ec,iVar8,0);
                UnityEngine.Vector3::get_up(&uStack_f8,0,0);
                puStack_1cc = (undefined *)uStack_f0;
                uStack_1c8 = 0x3f800000;
                puStack_1c4 = (undefined *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_104,0,uStack_f8,uStack_f4);
                puStack_1cc = (undefined *)uStack_e4;
                uStack_1c8 = uStack_104;
                puStack_1c4 = puStack_100;
                uStack_1c0 = uStack_fc;
                iStack_1bc = 0;
                UnityEngine.Vector3::op_Addition(&uStack_110,0,uStack_ec,uStack_e8);
                if (iVar7 != 0) {
                  *(undefined4 *)(iVar7 + 0x18) = uStack_108;
                  *(undefined8 *)(iVar7 + 0x10) = uStack_110;
                  iVar8 = Player::GetTransform(iStack_19c,0);
                  if (iVar8 != 0) {
                    UnityEngine.Transform::get_position(&uStack_11c,iVar8,0);
                    UnityEngine.Vector3::get_up(&uStack_128,0,0);
                    puStack_1cc = (undefined *)uStack_120;
                    uStack_1c8 = 0x3f800000;
                    puStack_1c4 = (undefined *)0x0;
                    UnityEngine.Vector3::op_Multiply(&uStack_134,0,uStack_128,uStack_124);
                    puStack_1cc = (undefined *)uStack_114;
                    uStack_1c8 = uStack_134;
                    puStack_1c4 = puStack_130;
                    uStack_1c0 = uStack_12c;
                    iStack_1bc = 0;
                    UnityEngine.Vector3::op_Addition(&uStack_140,0,uStack_11c,uStack_118);
                    *(undefined4 *)(iVar7 + 0x24) = uStack_138;
                    puVar1 = PTR_DAT_0127d530;
                    *(undefined8 *)(iVar7 + 0x1c) = uStack_140;
                    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar1,0);
                    iVar7 = iStack_19c;
                    piVar11 = (int *)0x0;
                    if (piVar9 != (int *)0x0) {
                      if (*piVar9 != *(int *)puVar12) {
                        piVar9 = (int *)0x0;
                      }
                      piVar11 = piVar9;
                    }
                    unaff_r8 = (undefined *)0x0;
                    iVar8 = Player::GetTransform(iStack_19c,0);
                    if (iVar8 != 0) {
                      UnityEngine.Transform::get_position(&uStack_14c,iVar8,0);
                      UnityEngine.Quaternion::get_identity(&uStack_15c,0,0);
                      puStack_1cc = (undefined *)uStack_144;
                      uStack_1c8 = uStack_15c;
                      puStack_1c4 = puStack_158;
                      uStack_1c0 = uStack_154;
                      iStack_1bc = iStack_150;
                      uStack_1b8 = 0;
                      UnityEngine.Object::Instantiate(0,piVar11,uStack_14c,uStack_148);
                      iVar8 = Player::GetTransform(iVar7,0);
                      if (iVar8 != 0) {
                        unaff_r8 = (undefined *)0x0;
                        UnityEngine.Transform::get_position(&uStack_168,iVar8,0);
                        iVar10 = Player::GetTransform(iStack_1a0,0);
                        iVar8 = iStack_1a4;
                        if (iVar10 != 0) {
                          UnityEngine.Transform::get_position(&uStack_174,iVar10,0);
                          puStack_1cc = (undefined *)uStack_160;
                          uStack_1c8 = uStack_174;
                          puStack_1c4 = puStack_170;
                          uStack_1c0 = uStack_16c;
                          iStack_1bc = 0;
                          UnityEngine.Vector3::op_Subtraction(&uStack_180,0,uStack_168,uStack_164);
                          uStack_50 = uStack_178;
                          uStack_58 = uStack_180;
                          UnityEngine.Vector3::get_normalized(&uStack_18c,&uStack_58,0);
                          uStack_1a8 = uStack_18c;
                          uVar24 = FloatVectorMult(CONCAT44(extraout_s1,
                                                            *(undefined4 *)(iVar8 + 0x44)),
                                                   0x3f0000003f000000,2,0x20);
                          puStack_1ac = puStack_188;
                          uStack_1b0 = uStack_184;
                          unaff_d8 = FPToFixed(uVar24,0,0,3,0x20);
                          uVar6 = Player::GetUserID(iVar7,0);
                          uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                          puStack_1cc = (undefined *)0x0;
                          PlayerHitPlayerRequest::_ctor(uVar19,(int)unaff_d8,uVar6,0x11);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar10 = GameApp::GetInstance(0,0);
                          if ((iVar10 != 0) &&
                             (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                            unaff_r8 = (undefined *)0x0;
                            NetworkManager::SendRequest(iVar10,uVar19,0);
                            iVar10 = Player::GetTransform(iStack_1a0,0);
                            if (iVar10 != 0) {
                              UnityEngine.Transform::get_position(&uStack_198,iVar10,0);
                              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  *(undefined4 *)(iVar8 + 0x44));
                              uVar6 = Player::GetUserID(iVar7,0);
                              uVar24 = FPToFixed(unaff_d8,0,0,3,0x20);
                              uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              puStack_1cc = (undefined *)uStack_190;
                              uStack_1c8 = uStack_1a8;
                              iStack_1bc = (int)uVar24 / 2;
                              puStack_1c4 = puStack_1ac;
                              uStack_1c0 = uStack_1b0;
                              uStack_1b4 = 0;
                              uStack_1b8 = uVar6;
                              PlayerFireRocketRequest::_ctor(uVar19,0x29,uStack_198,uStack_194);
                              iVar7 = GameApp::GetInstance(0,0);
                              if ((iVar7 != 0) &&
                                 (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                                piVar11 = (int *)NetworkManager::SendRequest(iVar7,uVar19,0);
                                return piVar11;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  aiStack_1d4[1] = 0xcc4a9;
  iStack_2e8 = extraout_r1;
  uStack_210 = unaff_d8;
  aiStack_1d4[0] = (int)register0x00000054 + -8;
  if (cRam0141caf0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141caf0 = '\x01';
  }
  puVar12 = PTR_DAT_0127cb14;
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_230 = 0;
  uStack_21c = 0;
  uStack_238 = 0;
  uStack_23c = 0;
  uStack_220 = 0;
  uStack_234 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::IsSingle(iVar7,0);
    if (iVar7 == 0) {
      iVar7 = *(int *)puVar12;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_000cca82;
      iVar7 = GameMode::IsCoopMode(iVar7,0);
      if (iVar7 != 1) {
        return (int *)0x0;
      }
    }
    iVar7 = *(int *)puVar12;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (((iVar7 != 0) &&
        (iStack_2e8 = extraout_r1, iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) &&
       (iVar7 = GameWorld::GetEnemies(iVar7,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_218,0x17,iVar7);
      uVar6 = (*(code *)*puStack_214)(uStack_218);
      uVar19 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar19);
      puVar12 = (undefined *)func_0x00e860a0(uVar19,uVar6);
      func_0x00e97d5c(&uStack_218,0x1c,iVar7);
      iVar8 = (*(code *)*puStack_214)(uStack_218);
      if (iVar8 != 0) {
        func_0x00e97d9c(&uStack_218,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_214)(uStack_218,puVar12,0);
        unaff_r8 = puVar12;
        puStack_300 = puVar12;
        if (puVar12 != (undefined *)0x0) {
          puStack_2ec = puVar12 + 0x10;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cca64);
          uVar20 = 0;
          piStack_2e0 = (int *)PTR_DAT_0127cac4;
          piStack_2f8 = (int *)PTR_DAT_0127cc70;
          piStack_2f0 = (int *)PTR_DAT_0127cc1c;
          piStack_2dc = (int *)0x0;
          piVar11 = (int *)PTR_DAT_0127cc1c;
          iStack_2fc = iVar7;
          do {
            if ((int)*(uint *)(unaff_r8 + 0xc) <= (int)uVar20) {
              return piStack_2dc;
            }
            if (*(uint *)(unaff_r8 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar6 = *(undefined4 *)(puStack_2ec + uVar20 * 4);
            uStack_2e4 = uVar20;
            func_0x00e97d5c(&uStack_218,0x1e,iVar7);
            piVar9 = (int *)(*(code *)*puStack_214)(uStack_218,uVar6);
            if (piVar9 == (int *)0x0) break;
            uVar20 = (uint)*(byte *)(*piStack_2e0 + 0xa8);
            if (((*(byte *)(*piVar9 + 0xa8) < uVar20) ||
                (*(int *)(*(int *)(*piVar9 + 0x58) + uVar20 * 4 + -4) != *piStack_2e0)) ||
               (piVar9 == (int *)0x0)) break;
            iVar10 = Enemy::GetState(piVar9,0);
            iVar8 = iStack_2e8;
            iVar13 = *piStack_2e0;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *piStack_2e0;
            }
            if (iVar10 != *(int *)(*(int *)(iVar13 + 0x50) + 0x14)) {
              if (iVar8 == 0) break;
              sVar4 = Enemy::get_EnemyID(iVar8,0);
              sVar5 = Enemy::get_EnemyID(piVar9,0);
              if (sVar4 != sVar5) {
                iVar7 = Enemy::GetTransform(iVar8,0);
                if (iVar7 == 0) break;
                UnityEngine.Transform::get_position(&uStack_248,iVar7,0);
                iVar7 = Enemy::GetTransform(piVar9,0);
                if (iVar7 == 0) break;
                UnityEngine.Transform::get_position(&uStack_254,iVar7,0);
                uStack_320 = uStack_254;
                uStack_31c = uStack_250;
                uStack_318 = uStack_24c;
                uStack_314 = 0;
                fVar14 = (float)UnityEngine.Vector3::Distance(0,uStack_248,uStack_244,uStack_240);
                unaff_d9 = CONCAT44(fVar14,fVar14);
                if ((*(byte *)(*piStack_2f8 + 0xac) & 1) == 0) {
                  uStack_230 = 0;
                }
                else {
                  _memset(&uStack_230,0,*(int *)(*piStack_2f8 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_260,piVar9,0);
                UnityEngine.Vector3::get_up(&uStack_26c,0,0);
                uStack_320 = uStack_264;
                uStack_31c = 0x3f800000;
                uStack_318 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_278,0,uStack_26c,uStack_268);
                uStack_320 = uStack_258;
                uStack_31c = uStack_278;
                uStack_318 = uStack_274;
                uStack_314 = uStack_270;
                uStack_310 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_284,0,uStack_260,uStack_25c);
                Enemy::GetPosition(&uStack_290,iVar8,0);
                uStack_320 = uStack_27c;
                uStack_31c = uStack_290;
                uStack_318 = uStack_28c;
                uStack_314 = uStack_288;
                uStack_310 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_29c,0,uStack_284,uStack_280);
                UnityEngine.Vector3::get_up(&uStack_2a8,0,0);
                uStack_320 = uStack_2a0;
                uStack_31c = 0x3f800000;
                uStack_318 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_2b4,0,uStack_2a8,uStack_2a4);
                uStack_320 = uStack_294;
                uStack_31c = uStack_2b4;
                uStack_318 = uStack_2b0;
                uStack_314 = uStack_2ac;
                uStack_310 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_2c0,0,uStack_29c,uStack_298);
                uStack_234 = uStack_2b8;
                uStack_23c = uStack_2c0;
                uStack_238 = uStack_2bc;
                UnityEngine.Vector3::get_normalized(&uStack_2cc,&uStack_23c,0);
                uVar22 = uStack_2c4;
                uVar19 = uStack_2c8;
                uVar6 = uStack_2cc;
                Enemy::GetPosition(&uStack_2d8,iVar8,0);
                uStack_320 = uVar6;
                uStack_31c = uVar19;
                uStack_318 = uVar22;
                uStack_314 = 0;
                UnityEngine.Ray::_ctor(&uStack_230,uStack_2d8,uStack_2d4,uStack_2d0);
                uVar3 = uStack_21c;
                uVar2 = uStack_220;
                uVar22 = uStack_228;
                uVar19 = uStack_22c;
                uVar6 = uStack_230;
                iVar7 = *piVar11;
                uVar18 = uStack_224;
                if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
                  uStack_2f4 = uStack_224;
                  if (*(int *)(iVar7 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar7 = *piStack_2f0;
                  }
                  uVar18 = uStack_2f4;
                }
                iVar7 = *(int *)(iVar7 + 0x50);
                uVar24 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_30c = 0;
                uStack_314 = (undefined4)uVar24;
                uStack_318 = uVar3;
                uStack_31c = uVar2;
                uStack_310 = 1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 4) & 0x1f);
                uStack_320 = uVar18;
                unaff_r8 = (undefined *)
                           UnityEngine.Physics::RaycastAll(uStack_314,0,uVar6,uVar19,uVar22);
                piVar11 = piStack_2f0;
                if (unaff_r8 == (undefined *)0x0) break;
                uVar20 = *(uint *)(unaff_r8 + 0xc);
                if (0 < (int)uVar20) {
                  puVar12 = unaff_r8 + 0x10;
                  uVar21 = 0;
                  while ((int)uVar21 < (int)uVar20) {
                    if (uVar20 <= uVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar7 = UnityEngine.RaycastHit::get_collider(puVar12,0);
                    if ((iVar7 == 0) ||
                       (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
                    goto LAB_000cca82;
                    iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
                    iVar8 = *piVar11;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *piVar11;
                    }
                    if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 4)) break;
                    if (*(uint *)(unaff_r8 + 0xc) <= uVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar7 = UnityEngine.RaycastHit::get_collider(puVar12,0);
                    if ((iVar7 == 0) ||
                       (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
                    goto LAB_000cca82;
                    iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
                    iVar8 = *piVar11;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *piVar11;
                    }
                    if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x10)) break;
                    puVar12 = puVar12 + 0x2c;
                    uVar21 = uVar21 + 1;
                    if (fVar14 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar14);
                      piStack_2dc = piVar9;
                    }
                    uVar20 = *(uint *)(unaff_r8 + 0xc);
                  }
                }
                iVar7 = iStack_2fc;
                unaff_r8 = puStack_300;
              }
            }
            uVar20 = uStack_2e4 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar24 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar24 >> 0x20);
  iStack_498 = (int)uVar24;
  uStack_324 = 0xcca87;
  puStack_38c = (undefined1 *)&fStack_4d0;
  iStack_398 = iRam000cd264 + 0xccac4;
  uVar20 = (uint)bRam0141caf4;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_390 = (uRam000cd268 | 1) + 0xccade;
  ppiStack_394 = &piStack_328;
  uStack_380 = unaff_d8;
  uStack_378 = unaff_d9;
  uStack_370 = unaff_d10;
  piStack_328 = aiStack_1d4;
  __Unwind_SjLj_Register(auStack_3b4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_3b0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141caf4 = 1;
  }
  fStack_3ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_3e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3d8 = 0;
  piStack_490 = (int *)PTR_DAT_0127cb14;
  iStack_3f0 = 0;
  uStack_3dc = 0;
  uStack_3f8 = 0;
  uStack_3fc = 0;
  uStack_3e0 = 0;
  uStack_3f4 = 0;
  fStack_3d4 = fStack_3ec;
  fStack_3d0 = fStack_3e8;
  fStack_3cc = fStack_3e4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_3b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_3b0 = 0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    uStack_3b0 = 0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_000cd23e;
    uStack_3b0 = 0xffffffff;
    iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
    if (iVar8 != 0) {
      uStack_3b0 = 0xffffffff;
      iStack_488 = iVar7;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_40c,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_3d8 = uStack_40c;
      fStack_3d4 = fStack_408;
      fStack_3d0 = fStack_404;
      fStack_3cc = fStack_400;
      puStack_480 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_484 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_49c = (int *)PTR_DAT_0127cc70;
      piStack_4a0 = (int *)PTR_DAT_0127cc1c;
      piVar11 = (int *)0x0;
      fVar14 = _UNK_000ccff4;
      do {
        piStack_3bc = piVar11;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_3b0 = 0x30;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_3d8,*puStack_480);
              piVar11 = piStack_3bc;
              if (iVar8 != 1) {
                unaff_r8 = (undefined *)0x0;
                uVar20 = 0xffffffff;
                uStack_47c = uStack_3d8;
                fStack_478 = fStack_3d4;
                fStack_474 = fStack_3d0;
                fStack_470 = fStack_3cc;
                uStack_3b0 = 0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar8 != 0) {
                  uStack_3b0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_3c8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_3b0 = 0xffffffff;
                  (*(code *)*puStack_3c4)(uStack_3c8);
                  __Unwind_SjLj_Unregister(auStack_3b4);
                  return piVar11;
                }
                goto LAB_000cd248;
              }
              uStack_3b0 = 0x31;
              piVar11 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_3d8,*puStack_484);
            } while (piVar11 == (int *)0x0);
            uStack_3b0 = 1;
            piStack_494 = piVar11;
            fStack_48c = (float)Player::GetUserID(piVar11,0);
            iVar8 = iStack_488;
            if (iStack_488 == 0) {
              piStack_3b8 = piStack_3bc;
              uStack_3b0 = 2;
              iVar8 = func_0x00e899f0();
            }
            uStack_3b0 = 3;
            fVar15 = (float)Player::GetUserID(iVar8,0);
          } while (fStack_48c == fVar15);
          if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) && (*(int *)(*piStack_490 + 0x60) == 0)) {
            uStack_3b0 = 4;
            func_0x00e97f1c();
          }
          uStack_3b0 = 5;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 6;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 7;
          iVar8 = GameApp::GetGameMode(iVar8,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 8;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 9;
          iVar8 = GameMode::IsTeamMode(iVar8,0);
          if (iVar8 == 1) {
            uStack_3b0 = 10;
            iVar8 = Player::IsSameTeam(piStack_494,*(undefined4 *)(iStack_498 + 0x6c),0);
            if (iVar8 != 0) goto LAB_000ccc8e;
          }
          uStack_3b0 = 0xb;
          iVar7 = Player::GetTransform(piStack_494,0);
          if (iVar7 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0xc;
            func_0x00e899f0();
            iVar7 = extraout_r1_00;
          }
          uStack_3b0 = 0xd;
          UnityEngine.Transform::get_position(&uStack_418,iVar7,0);
          uStack_420 = 0;
          uStack_424 = 0;
          uStack_41c = 0;
          uStack_3b0 = 0xe;
          fStack_4d0 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_424,0,0x3f800000,0);
          uStack_3b0 = 0xf;
          fStack_4d0 = fStack_410;
          fStack_4cc = (float)uStack_424;
          fStack_4c8 = (float)uStack_420;
          fStack_4c4 = (float)uStack_41c;
          uStack_4c0 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_430,0,uStack_418,uStack_414);
          fStack_48c = fStack_430;
          iStack_4a4 = iStack_42c;
          fStack_4a8 = fStack_428;
          if ((*(byte *)(*piStack_49c + 0xac) & 1) == 0) {
            iStack_3f0 = 0;
          }
          else {
            _memset(&iStack_3f0,0,*(int *)(*piStack_49c + 0x78) + -8);
          }
          uStack_3b0 = 0x10;
          iVar7 = Player::GetTransform(iStack_488,0);
          if (iVar7 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x11;
            func_0x00e899f0();
            iVar7 = extraout_r1_01;
          }
          uStack_3b0 = 0x12;
          UnityEngine.Transform::get_position(&uStack_43c,iVar7,0);
          uStack_3b0 = 0x13;
          fStack_4d0 = fStack_4a8;
          fStack_4cc = (float)uStack_43c;
          fStack_4c8 = (float)uStack_438;
          fStack_4c4 = (float)uStack_434;
          uStack_4c0 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_448,0,fStack_48c,iStack_4a4);
          uStack_3f4 = uStack_440;
          uStack_3fc = uStack_448;
          uStack_3f8 = uStack_444;
          uStack_3b0 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_454,&uStack_3fc,0);
          fStack_4ac = fStack_454;
          fStack_4b0 = fStack_450;
          uStack_4b4 = uStack_44c;
          uStack_3b0 = 0x15;
          iVar7 = Player::GetTransform(iStack_488,0);
          if (iVar7 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x16;
            func_0x00e899f0();
            iVar7 = extraout_r1_02;
          }
          uStack_3b0 = 0x17;
          UnityEngine.Transform::get_position(&uStack_460,iVar7,0);
          uStack_3b0 = 0x18;
          fStack_4d0 = fStack_4ac;
          fStack_4cc = fStack_4b0;
          fStack_4c8 = (float)uStack_4b4;
          fStack_4c4 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_3f0,uStack_460,uStack_45c,uStack_458);
          uStack_3b0 = 0x19;
          iVar7 = Player::GetTransform(iStack_488,0);
          if (iVar7 == 0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x1a;
            func_0x00e899f0();
            iVar7 = extraout_r1_03;
          }
          uStack_3b0 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_46c,iVar7,0);
          uStack_3b0 = 0x1c;
          fStack_4d0 = fStack_48c;
          fStack_4cc = (float)iStack_4a4;
          fStack_4c8 = fStack_4a8;
          fStack_4c4 = 0.0;
          fVar16 = (float)UnityEngine.Vector3::Distance(0,uStack_46c,uStack_468,uStack_464);
          iVar7 = *piStack_4a0;
          iVar8 = iStack_3f0;
          fVar15 = fStack_3ec;
          fVar17 = fStack_3e8;
          uVar6 = uStack_3dc;
          fVar23 = fStack_3e4;
          uVar19 = uStack_3e0;
          uVar22 = extraout_s0;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
            fStack_48c = fVar16;
            if (*(int *)(iVar7 + 0x60) == 0) {
              iStack_4a4 = iStack_3f0;
              uStack_4b8 = uStack_3dc;
              uStack_4b4 = uStack_3e0;
              fStack_4b0 = fStack_3e4;
              fStack_4ac = fStack_3e8;
              fStack_4a8 = fStack_3ec;
              uStack_3b0 = 0x1d;
              uVar22 = func_0x00e97f1c();
              iVar7 = *piStack_4a0;
              iVar8 = iStack_4a4;
              fVar15 = fStack_4a8;
              fVar17 = fStack_4ac;
              fVar16 = fStack_48c;
              uVar6 = uStack_4b8;
              fVar23 = fStack_4b0;
              uVar19 = uStack_4b4;
            }
            else {
            }
          }
          iVar10 = *(int *)(iVar7 + 0x50);
          uStack_3b0 = 0x1e;
          uStack_4bc = 0;
          iVar7 = 1;
          uStack_4c0 = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f)
                       | 1 << (*(uint *)(iVar10 + 8) & 0x1f);
          fStack_4d0 = fVar23;
          fStack_4cc = (float)uVar19;
          fStack_4c8 = (float)uVar6;
          fStack_4c4 = fVar16;
          fVar15 = (float)UnityEngine.Physics::RaycastAll(uVar22,0,iVar8,fVar15,fVar17);
          if (fVar15 == 0.0) {
            piStack_3b8 = piStack_3bc;
            uStack_3b0 = 0x1f;
            func_0x00e899f0();
            fVar15 = extraout_r3;
          }
          fVar17 = *(float *)((int)fVar15 + 0xc);
        } while ((int)fVar17 < 1);
        iStack_4a4 = (int)fVar15 + 0x10;
        piStack_3c0 = piStack_3bc;
        for (fStack_4a8 = 0.0; piVar11 = piStack_3c0, (int)fStack_4a8 < (int)fVar17;
            fStack_4a8 = (float)((int)fStack_4a8 + 1)) {
          fStack_48c = fVar15;
          if ((uint)fVar17 <= (uint)fStack_4a8) {
            uStack_3b0 = 0x20;
            func_0x00e89b48();
            uStack_3b0 = 0x21;
            func_0x00e89944();
          }
          uStack_3b0 = 0x22;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_4a4,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x23;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x24;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x25;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x26;
          fVar15 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_4a0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_3b0 = 0x27;
            fStack_4ac = fVar15;
            func_0x00e97f1c();
            iVar8 = *piStack_4a0;
            fVar15 = fStack_4ac;
          }
          piVar11 = piStack_3c0;
          if (fVar15 == *(float *)(*(int *)(iVar8 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_48c + 0xc) <= (uint)fStack_4a8) {
            uStack_3b0 = 0x28;
            func_0x00e89b48();
            uStack_3b0 = 0x29;
            func_0x00e89944();
          }
          uStack_3b0 = 0x2a;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_4a4,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x2b;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x2c;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_3b8 = piStack_3c0;
            uStack_3b0 = 0x2d;
            iVar8 = func_0x00e899f0();
          }
          uStack_3b0 = 0x2e;
          fVar15 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_4a0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_3b0 = 0x2f;
            fStack_4ac = fVar15;
            func_0x00e97f1c();
            iVar8 = *piStack_4a0;
            fVar15 = fStack_4ac;
          }
          piVar11 = piStack_3c0;
          if (fVar15 == *(float *)(*(int *)(iVar8 + 0x50) + 0x10)) break;
          fVar23 = fVar14;
          if (fVar16 < fVar14) {
            fVar23 = fVar16;
          }
          fVar17 = *(float *)((int)fStack_48c + 0xc);
          if (fVar16 < fVar14) {
            piStack_3c0 = piStack_494;
          }
          iStack_4a4 = iStack_4a4 + 0x2c;
          fVar15 = fStack_48c;
          fVar14 = fVar23;
        }
      } while( true );
    }
  }
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_3b0 = uVar20;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_3b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_04 = extraout_r2;
  extraout_r1_04[1] = iVar7;
  extraout_r1_04[2] = &piStack_328;
  piVar11 = (int *)(extraout_r3_00 * 0x10);
  if (cRam0141cc3c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda,0,uVar20 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141cc3c = '\x01';
  }
  piVar11[0x14] = 1;
  piVar11[0x29] = 5;
  iVar7 = func_0x00e919f4(uVar6);
  Timer::_ctor(iVar7,0);
  piVar11[0x34] = iVar7;
  *(undefined1 *)(piVar11 + 0x35) = 1;
  return piVar11;
}



// Enemy_o* ReflectionFirelineScript__GetNearestAimEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xc84a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ReflectionFirelineScript::GetNearestAimEnemy(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 extraout_r2;
  float extraout_r3;
  int extraout_r3_00;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  int unaff_r8;
  float fVar21;
  undefined4 extraout_s0;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  uint uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  int iStack_2d4;
  int *piStack_2d0;
  int *piStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  float fStack_2bc;
  int iStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  float fStack_260;
  int iStack_25c;
  float fStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int iStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int *piStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int aiStack_158 [3];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  int iStack_130;
  int iStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  int *piStack_120;
  int iStack_11c;
  int iStack_118;
  uint uStack_114;
  int *piStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  iStack_118 = param_2;
  if (cRam0141caf0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141caf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_50 = 0;
  uStack_64 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::IsSingle(iVar7,0);
    if (iVar7 == 0) {
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_000cca82;
      iVar7 = GameMode::IsCoopMode(iVar7,0);
      if (iVar7 != 1) {
        return (int *)0x0;
      }
    }
    iVar7 = *(int *)puVar1;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (((iVar7 != 0) && (iStack_118 = param_2, iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0))
       && (iVar7 = GameWorld::GetEnemies(iVar7,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_48,0x17,iVar7);
      uVar6 = (*(code *)*puStack_44)(uStack_48);
      uVar17 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar17);
      iVar8 = func_0x00e860a0(uVar17,uVar6);
      func_0x00e97d5c(&uStack_48,0x1c,iVar7);
      iVar9 = (*(code *)*puStack_44)(uStack_48);
      if (iVar9 != 0) {
        func_0x00e97d9c(&uStack_48,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_44)(uStack_48,iVar8,0);
        unaff_r8 = iVar8;
        iStack_130 = iVar8;
        if (iVar8 != 0) {
          iStack_11c = iVar8 + 0x10;
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000cca64);
          uVar19 = 0;
          piStack_110 = (int *)PTR_DAT_0127cac4;
          piStack_128 = (int *)PTR_DAT_0127cc70;
          piStack_120 = (int *)PTR_DAT_0127cc1c;
          piStack_10c = (int *)0x0;
          piVar13 = (int *)PTR_DAT_0127cc1c;
          iStack_12c = iVar7;
          do {
            if ((int)*(uint *)(unaff_r8 + 0xc) <= (int)uVar19) {
              return piStack_10c;
            }
            if (*(uint *)(unaff_r8 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar6 = *(undefined4 *)(iStack_11c + uVar19 * 4);
            uStack_114 = uVar19;
            func_0x00e97d5c(&uStack_48,0x1e,iVar7);
            piVar10 = (int *)(*(code *)*puStack_44)(uStack_48,uVar6);
            if (piVar10 == (int *)0x0) break;
            uVar19 = (uint)*(byte *)(*piStack_110 + 0xa8);
            if (((*(byte *)(*piVar10 + 0xa8) < uVar19) ||
                (*(int *)(*(int *)(*piVar10 + 0x58) + uVar19 * 4 + -4) != *piStack_110)) ||
               (piVar10 == (int *)0x0)) break;
            iVar9 = Enemy::GetState(piVar10,0);
            iVar8 = iStack_118;
            iVar11 = *piStack_110;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *piStack_110;
            }
            if (iVar9 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
              if (iVar8 == 0) break;
              sVar4 = Enemy::get_EnemyID(iVar8,0);
              sVar5 = Enemy::get_EnemyID(piVar10,0);
              if (sVar4 != sVar5) {
                iVar7 = Enemy::GetTransform(iVar8,0);
                if (iVar7 == 0) break;
                UnityEngine.Transform::get_position(&uStack_78,iVar7,0);
                iVar7 = Enemy::GetTransform(piVar10,0);
                if (iVar7 == 0) break;
                UnityEngine.Transform::get_position(&uStack_84,iVar7,0);
                aiStack_158[2] = uStack_84;
                uStack_14c = uStack_80;
                uStack_148 = uStack_7c;
                uStack_144 = 0;
                fVar12 = (float)UnityEngine.Vector3::Distance(0,uStack_78,uStack_74,uStack_70);
                unaff_d9 = CONCAT44(fVar12,fVar12);
                if ((*(byte *)(*piStack_128 + 0xac) & 1) == 0) {
                  uStack_60 = 0;
                }
                else {
                  _memset(&uStack_60,0,*(int *)(*piStack_128 + 0x78) + -8);
                }
                Enemy::GetPosition(&uStack_90,piVar10,0);
                UnityEngine.Vector3::get_up(&uStack_9c,0,0);
                aiStack_158[2] = uStack_94;
                uStack_14c = 0x3f800000;
                uStack_148 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_a8,0,uStack_9c,uStack_98);
                aiStack_158[2] = uStack_88;
                uStack_14c = uStack_a8;
                uStack_148 = uStack_a4;
                uStack_144 = uStack_a0;
                uStack_140 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_b4,0,uStack_90,uStack_8c);
                Enemy::GetPosition(&uStack_c0,iVar8,0);
                aiStack_158[2] = uStack_ac;
                uStack_14c = uStack_c0;
                uStack_148 = uStack_bc;
                uStack_144 = uStack_b8;
                uStack_140 = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_cc,0,uStack_b4,uStack_b0);
                UnityEngine.Vector3::get_up(&uStack_d8,0,0);
                aiStack_158[2] = uStack_d0;
                uStack_14c = 0x3f800000;
                uStack_148 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_e4,0,uStack_d8,uStack_d4);
                aiStack_158[2] = uStack_c4;
                uStack_14c = uStack_e4;
                uStack_148 = uStack_e0;
                uStack_144 = uStack_dc;
                uStack_140 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_f0,0,uStack_cc,uStack_c8);
                uStack_64 = uStack_e8;
                uStack_6c = uStack_f0;
                uStack_68 = uStack_ec;
                UnityEngine.Vector3::get_normalized(&uStack_fc,&uStack_6c,0);
                uVar22 = uStack_f4;
                uVar17 = uStack_f8;
                uVar6 = uStack_fc;
                Enemy::GetPosition(&uStack_108,iVar8,0);
                aiStack_158[2] = uVar6;
                uStack_14c = uVar17;
                uStack_148 = uVar22;
                uStack_144 = 0;
                UnityEngine.Ray::_ctor(&uStack_60,uStack_108,uStack_104,uStack_100);
                uVar3 = uStack_4c;
                uVar2 = uStack_50;
                uVar22 = uStack_58;
                uVar17 = uStack_5c;
                uVar6 = uStack_60;
                iVar7 = *piVar13;
                uVar18 = uStack_54;
                if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
                  uStack_124 = uStack_54;
                  if (*(int *)(iVar7 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar7 = *piStack_120;
                  }
                  uVar18 = uStack_124;
                }
                iVar7 = *(int *)(iVar7 + 0x50);
                uVar23 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                uStack_13c = 0;
                uStack_144 = (undefined4)uVar23;
                uStack_148 = uVar3;
                uStack_14c = uVar2;
                uStack_140 = 1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 4) & 0x1f);
                aiStack_158[2] = uVar18;
                unaff_r8 = UnityEngine.Physics::RaycastAll(uStack_144,0,uVar6,uVar17,uVar22);
                piVar13 = piStack_120;
                if (unaff_r8 == 0) break;
                uVar19 = *(uint *)(unaff_r8 + 0xc);
                if (0 < (int)uVar19) {
                  iVar7 = unaff_r8 + 0x10;
                  uVar20 = 0;
                  while ((int)uVar20 < (int)uVar19) {
                    if (uVar19 <= uVar20) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(iVar7,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cca82;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar9 = *piVar13;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *piVar13;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 4)) break;
                    if (*(uint *)(unaff_r8 + 0xc) <= uVar20) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = UnityEngine.RaycastHit::get_collider(iVar7,0);
                    if ((iVar8 == 0) ||
                       (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                    goto LAB_000cca82;
                    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
                    iVar9 = *piVar13;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *piVar13;
                    }
                    if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x10)) break;
                    iVar7 = iVar7 + 0x2c;
                    uVar20 = uVar20 + 1;
                    if (fVar12 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12);
                      piStack_10c = piVar10;
                    }
                    uVar19 = *(uint *)(unaff_r8 + 0xc);
                  }
                }
                iVar7 = iStack_12c;
                unaff_r8 = iStack_130;
              }
            }
            uVar19 = uStack_114 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar23 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar23 >> 0x20);
  iStack_2c8 = (int)uVar23;
  aiStack_158[1] = 0xcca87;
  puStack_1bc = (undefined1 *)&fStack_300;
  iStack_1c8 = iRam000cd264 + 0xccac4;
  uVar19 = (uint)bRam0141caf4;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (uRam000cd268 | 1) + 0xccade;
  piStack_1c4 = aiStack_158;
  uStack_1b0 = unaff_d8;
  uStack_1a8 = unaff_d9;
  uStack_1a0 = unaff_d10;
  aiStack_158[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_1e4);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141caf4 = 1;
  }
  fStack_21c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_214 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  piStack_2c0 = (int *)PTR_DAT_0127cb14;
  iStack_220 = 0;
  uStack_20c = 0;
  uStack_228 = 0;
  uStack_22c = 0;
  uStack_210 = 0;
  uStack_224 = 0;
  fStack_204 = fStack_21c;
  fStack_200 = fStack_218;
  fStack_1fc = fStack_214;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_1e0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_1e0 = 0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    uStack_1e0 = 0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_000cd23e;
    uStack_1e0 = 0xffffffff;
    iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
    if (iVar8 != 0) {
      uStack_1e0 = 0xffffffff;
      iStack_2b8 = iVar7;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_23c,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_208 = uStack_23c;
      fStack_204 = fStack_238;
      fStack_200 = fStack_234;
      fStack_1fc = fStack_230;
      puStack_2b0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_2cc = (int *)PTR_DAT_0127cc70;
      piStack_2d0 = (int *)PTR_DAT_0127cc1c;
      piVar13 = (int *)0x0;
      fVar12 = _UNK_000ccff4;
      do {
        piStack_1ec = piVar13;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_1e0 = 0x30;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_208,*puStack_2b0);
              piVar13 = piStack_1ec;
              if (iVar8 != 1) {
                unaff_r8 = 0;
                uVar19 = 0xffffffff;
                uStack_2ac = uStack_208;
                fStack_2a8 = fStack_204;
                fStack_2a4 = fStack_200;
                fStack_2a0 = fStack_1fc;
                uStack_1e0 = 0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar8 != 0) {
                  uStack_1e0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_1f8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_1e0 = 0xffffffff;
                  (*(code *)*puStack_1f4)(uStack_1f8);
                  __Unwind_SjLj_Unregister(auStack_1e4);
                  return piVar13;
                }
                goto LAB_000cd248;
              }
              uStack_1e0 = 0x31;
              piVar13 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_208,*puStack_2b4);
            } while (piVar13 == (int *)0x0);
            uStack_1e0 = 1;
            piStack_2c4 = piVar13;
            fStack_2bc = (float)Player::GetUserID(piVar13,0);
            iVar8 = iStack_2b8;
            if (iStack_2b8 == 0) {
              piStack_1e8 = piStack_1ec;
              uStack_1e0 = 2;
              iVar8 = func_0x00e899f0();
            }
            uStack_1e0 = 3;
            fVar14 = (float)Player::GetUserID(iVar8,0);
          } while (fStack_2bc == fVar14);
          if (((*(byte *)(*piStack_2c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_2c0 + 0x60) == 0)) {
            uStack_1e0 = 4;
            func_0x00e97f1c();
          }
          uStack_1e0 = 5;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 6;
            iVar8 = func_0x00e899f0();
          }
          uStack_1e0 = 7;
          iVar8 = GameApp::GetGameMode(iVar8,0);
          if (iVar8 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 8;
            iVar8 = func_0x00e899f0();
          }
          uStack_1e0 = 9;
          iVar8 = GameMode::IsTeamMode(iVar8,0);
          if (iVar8 == 1) {
            uStack_1e0 = 10;
            iVar8 = Player::IsSameTeam(piStack_2c4,*(undefined4 *)(iStack_2c8 + 0x6c),0);
            if (iVar8 != 0) goto LAB_000ccc8e;
          }
          uStack_1e0 = 0xb;
          iVar7 = Player::GetTransform(piStack_2c4,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0xc;
            func_0x00e899f0();
            iVar7 = extraout_r1;
          }
          uStack_1e0 = 0xd;
          UnityEngine.Transform::get_position(&uStack_248,iVar7,0);
          uStack_250 = 0;
          uStack_254 = 0;
          uStack_24c = 0;
          uStack_1e0 = 0xe;
          fStack_300 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_254,0,0x3f800000,0);
          uStack_1e0 = 0xf;
          fStack_300 = fStack_240;
          fStack_2fc = (float)uStack_254;
          fStack_2f8 = (float)uStack_250;
          fStack_2f4 = (float)uStack_24c;
          uStack_2f0 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_260,0,uStack_248,uStack_244);
          fStack_2bc = fStack_260;
          iStack_2d4 = iStack_25c;
          fStack_2d8 = fStack_258;
          if ((*(byte *)(*piStack_2cc + 0xac) & 1) == 0) {
            iStack_220 = 0;
          }
          else {
            _memset(&iStack_220,0,*(int *)(*piStack_2cc + 0x78) + -8);
          }
          uStack_1e0 = 0x10;
          iVar7 = Player::GetTransform(iStack_2b8,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x11;
            func_0x00e899f0();
            iVar7 = extraout_r1_00;
          }
          uStack_1e0 = 0x12;
          UnityEngine.Transform::get_position(&uStack_26c,iVar7,0);
          uStack_1e0 = 0x13;
          fStack_300 = fStack_2d8;
          fStack_2fc = (float)uStack_26c;
          fStack_2f8 = (float)uStack_268;
          fStack_2f4 = (float)uStack_264;
          uStack_2f0 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_278,0,fStack_2bc,iStack_2d4);
          uStack_224 = uStack_270;
          uStack_22c = uStack_278;
          uStack_228 = uStack_274;
          uStack_1e0 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_284,&uStack_22c,0);
          fStack_2dc = fStack_284;
          fStack_2e0 = fStack_280;
          uStack_2e4 = uStack_27c;
          uStack_1e0 = 0x15;
          iVar7 = Player::GetTransform(iStack_2b8,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x16;
            func_0x00e899f0();
            iVar7 = extraout_r1_01;
          }
          uStack_1e0 = 0x17;
          UnityEngine.Transform::get_position(&uStack_290,iVar7,0);
          uStack_1e0 = 0x18;
          fStack_300 = fStack_2dc;
          fStack_2fc = fStack_2e0;
          fStack_2f8 = (float)uStack_2e4;
          fStack_2f4 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_220,uStack_290,uStack_28c,uStack_288);
          uStack_1e0 = 0x19;
          iVar7 = Player::GetTransform(iStack_2b8,0);
          if (iVar7 == 0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x1a;
            func_0x00e899f0();
            iVar7 = extraout_r1_02;
          }
          uStack_1e0 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_29c,iVar7,0);
          uStack_1e0 = 0x1c;
          fStack_300 = fStack_2bc;
          fStack_2fc = (float)iStack_2d4;
          fStack_2f8 = fStack_2d8;
          fStack_2f4 = 0.0;
          fVar15 = (float)UnityEngine.Vector3::Distance(0,uStack_29c,uStack_298,uStack_294);
          iVar7 = *piStack_2d0;
          iVar8 = iStack_220;
          fVar14 = fStack_21c;
          fVar16 = fStack_218;
          uVar6 = uStack_20c;
          fVar21 = fStack_214;
          uVar17 = uStack_210;
          uVar22 = extraout_s0;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
            fStack_2bc = fVar15;
            if (*(int *)(iVar7 + 0x60) == 0) {
              iStack_2d4 = iStack_220;
              uStack_2e8 = uStack_20c;
              uStack_2e4 = uStack_210;
              fStack_2e0 = fStack_214;
              fStack_2dc = fStack_218;
              fStack_2d8 = fStack_21c;
              uStack_1e0 = 0x1d;
              uVar22 = func_0x00e97f1c();
              iVar7 = *piStack_2d0;
              iVar8 = iStack_2d4;
              fVar14 = fStack_2d8;
              fVar16 = fStack_2dc;
              fVar15 = fStack_2bc;
              uVar6 = uStack_2e8;
              fVar21 = fStack_2e0;
              uVar17 = uStack_2e4;
            }
            else {
            }
          }
          iVar9 = *(int *)(iVar7 + 0x50);
          uStack_1e0 = 0x1e;
          uStack_2ec = 0;
          iVar7 = 1;
          uStack_2f0 = 1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar9 + 8) & 0x1f);
          fStack_300 = fVar21;
          fStack_2fc = (float)uVar17;
          fStack_2f8 = (float)uVar6;
          fStack_2f4 = fVar15;
          fVar14 = (float)UnityEngine.Physics::RaycastAll(uVar22,0,iVar8,fVar14,fVar16);
          if (fVar14 == 0.0) {
            piStack_1e8 = piStack_1ec;
            uStack_1e0 = 0x1f;
            func_0x00e899f0();
            fVar14 = extraout_r3;
          }
          fVar16 = *(float *)((int)fVar14 + 0xc);
        } while ((int)fVar16 < 1);
        iStack_2d4 = (int)fVar14 + 0x10;
        piStack_1f0 = piStack_1ec;
        for (fStack_2d8 = 0.0; piVar13 = piStack_1f0, (int)fStack_2d8 < (int)fVar16;
            fStack_2d8 = (float)((int)fStack_2d8 + 1)) {
          fStack_2bc = fVar14;
          if ((uint)fVar16 <= (uint)fStack_2d8) {
            uStack_1e0 = 0x20;
            func_0x00e89b48();
            uStack_1e0 = 0x21;
            func_0x00e89944();
          }
          uStack_1e0 = 0x22;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_2d4,0);
          if (iVar8 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x23;
            iVar8 = func_0x00e899f0();
          }
          uStack_1e0 = 0x24;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x25;
            iVar8 = func_0x00e899f0();
          }
          uStack_1e0 = 0x26;
          fVar14 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_2d0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_1e0 = 0x27;
            fStack_2dc = fVar14;
            func_0x00e97f1c();
            iVar8 = *piStack_2d0;
            fVar14 = fStack_2dc;
          }
          piVar13 = piStack_1f0;
          if (fVar14 == *(float *)(*(int *)(iVar8 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_2bc + 0xc) <= (uint)fStack_2d8) {
            uStack_1e0 = 0x28;
            func_0x00e89b48();
            uStack_1e0 = 0x29;
            func_0x00e89944();
          }
          uStack_1e0 = 0x2a;
          iVar8 = UnityEngine.RaycastHit::get_collider(iStack_2d4,0);
          if (iVar8 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x2b;
            iVar8 = func_0x00e899f0();
          }
          uStack_1e0 = 0x2c;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_1e8 = piStack_1f0;
            uStack_1e0 = 0x2d;
            iVar8 = func_0x00e899f0();
          }
          uStack_1e0 = 0x2e;
          fVar14 = (float)UnityEngine.GameObject::get_layer(iVar8,0);
          iVar8 = *piStack_2d0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            uStack_1e0 = 0x2f;
            fStack_2dc = fVar14;
            func_0x00e97f1c();
            iVar8 = *piStack_2d0;
            fVar14 = fStack_2dc;
          }
          piVar13 = piStack_1f0;
          if (fVar14 == *(float *)(*(int *)(iVar8 + 0x50) + 0x10)) break;
          fVar21 = fVar12;
          if (fVar15 < fVar12) {
            fVar21 = fVar15;
          }
          fVar16 = *(float *)((int)fStack_2bc + 0xc);
          if (fVar15 < fVar12) {
            piStack_1f0 = piStack_2c4;
          }
          iStack_2d4 = iStack_2d4 + 0x2c;
          fVar14 = fStack_2bc;
          fVar12 = fVar21;
        }
      } while( true );
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_1e0 = uVar19;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_1e0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2;
  extraout_r1_03[1] = iVar7;
  extraout_r1_03[2] = aiStack_158;
  piVar13 = (int *)(extraout_r3_00 * 0x10);
  if (cRam0141cc3c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda,0,uVar19 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141cc3c = '\x01';
  }
  piVar13[0x14] = 1;
  piVar13[0x29] = 5;
  iVar7 = func_0x00e919f4(uVar6);
  Timer::_ctor(iVar7,0);
  piVar13[0x34] = iVar7;
  *(undefined1 *)(piVar13 + 0x35) = 1;
  return piVar13;
}



// Player_o* ReflectionFirelineScript__GetNearestAimPlayer (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xc8a88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ReflectionFirelineScript::GetNearestAimPlayer(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 extraout_r2;
  float extraout_r3;
  int extraout_r3_00;
  uint uVar7;
  undefined4 unaff_r8;
  float fVar8;
  undefined4 uVar9;
  undefined4 extraout_s0;
  undefined4 uVar10;
  float fVar11;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  int iStack_184;
  int *piStack_180;
  int *piStack_17c;
  int iStack_178;
  int iStack_174;
  int *piStack_170;
  float fStack_16c;
  int iStack_168;
  undefined4 *puStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  float fStack_110;
  int iStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = (undefined1 *)&fStack_1b0;
  iStack_78 = iRam000cd264 + 0xccac4;
  uVar7 = (uint)bRam0141caf4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000cd268 | 1) + 0xccade;
  iStack_178 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141caf4 = 1;
  }
  fStack_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  piStack_170 = (int *)PTR_DAT_0127cb14;
  iStack_d0 = 0;
  uStack_bc = 0;
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_c0 = 0;
  uStack_d4 = 0;
  fStack_b4 = fStack_cc;
  fStack_b0 = fStack_c8;
  fStack_ac = fStack_c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uStack_90 = 0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) goto LAB_000cd23e;
    uStack_90 = 0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      iStack_168 = param_2;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_ec,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
      uStack_b8 = uStack_ec;
      fStack_b4 = fStack_e8;
      fStack_b0 = fStack_e4;
      fStack_ac = fStack_e0;
      puStack_160 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_164 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_17c = (int *)PTR_DAT_0127cc70;
      piStack_180 = (int *)PTR_DAT_0127cc1c;
      iVar2 = 0;
      fVar11 = _UNK_000ccff4;
      do {
        iStack_9c = iVar2;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_90 = 0x30;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b8,*puStack_160);
              iVar2 = iStack_9c;
              if (iVar3 != 1) {
                unaff_r8 = 0;
                uVar7 = 0xffffffff;
                uStack_15c = uStack_b8;
                fStack_158 = fStack_b4;
                fStack_154 = fStack_b0;
                fStack_150 = fStack_ac;
                uStack_90 = 0xffffffff;
                iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar3 != 0) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_90 = 0xffffffff;
                  (*(code *)*puStack_a4)(uStack_a8);
                  __Unwind_SjLj_Unregister(auStack_94);
                  return iVar2;
                }
                goto LAB_000cd248;
              }
              uStack_90 = 0x31;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b8,*puStack_164);
            } while (iVar2 == 0);
            uStack_90 = 1;
            iStack_174 = iVar2;
            fStack_16c = (float)Player::GetUserID(iVar2,0);
            iVar2 = iStack_168;
            if (iStack_168 == 0) {
              iStack_98 = iStack_9c;
              uStack_90 = 2;
              iVar2 = func_0x00e899f0();
            }
            uStack_90 = 3;
            fVar4 = (float)Player::GetUserID(iVar2,0);
          } while (fStack_16c == fVar4);
          if (((*(byte *)(*piStack_170 + 0xad) & 1) != 0) && (*(int *)(*piStack_170 + 0x60) == 0)) {
            uStack_90 = 4;
            func_0x00e97f1c();
          }
          uStack_90 = 5;
          iVar2 = GameApp::GetInstance(0,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 6;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 7;
          iVar2 = GameApp::GetGameMode(iVar2,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 8;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 9;
          iVar2 = GameMode::IsTeamMode(iVar2,0);
          if (iVar2 == 1) {
            uStack_90 = 10;
            iVar2 = Player::IsSameTeam(iStack_174,*(undefined4 *)(iStack_178 + 0x6c),0);
            if (iVar2 != 0) goto LAB_000ccc8e;
          }
          uStack_90 = 0xb;
          iVar2 = Player::GetTransform(iStack_174,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0xc;
            func_0x00e899f0();
            iVar2 = extraout_r1;
          }
          uStack_90 = 0xd;
          UnityEngine.Transform::get_position(&uStack_f8,iVar2,0);
          uStack_100 = 0;
          uStack_104 = 0;
          uStack_fc = 0;
          uStack_90 = 0xe;
          fStack_1b0 = 0.0;
          UnityEngine.Vector3::_ctor(&uStack_104,0,0x3f800000,0);
          uStack_90 = 0xf;
          fStack_1b0 = fStack_f0;
          fStack_1ac = (float)uStack_104;
          fStack_1a8 = (float)uStack_100;
          fStack_1a4 = (float)uStack_fc;
          uStack_1a0 = 0;
          UnityEngine.Vector3::op_Addition(&fStack_110,0,uStack_f8,uStack_f4);
          fStack_16c = fStack_110;
          iStack_184 = iStack_10c;
          fStack_188 = fStack_108;
          if ((*(byte *)(*piStack_17c + 0xac) & 1) == 0) {
            iStack_d0 = 0;
          }
          else {
            _memset(&iStack_d0,0,*(int *)(*piStack_17c + 0x78) + -8);
          }
          uStack_90 = 0x10;
          iVar2 = Player::GetTransform(iStack_168,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x11;
            func_0x00e899f0();
            iVar2 = extraout_r1_00;
          }
          uStack_90 = 0x12;
          UnityEngine.Transform::get_position(&uStack_11c,iVar2,0);
          uStack_90 = 0x13;
          fStack_1b0 = fStack_188;
          fStack_1ac = (float)uStack_11c;
          fStack_1a8 = (float)uStack_118;
          fStack_1a4 = (float)uStack_114;
          uStack_1a0 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_128,0,fStack_16c,iStack_184);
          uStack_d4 = uStack_120;
          uStack_dc = uStack_128;
          uStack_d8 = uStack_124;
          uStack_90 = 0x14;
          UnityEngine.Vector3::get_normalized(&fStack_134,&uStack_dc,0);
          fStack_18c = fStack_134;
          fStack_190 = fStack_130;
          uStack_194 = uStack_12c;
          uStack_90 = 0x15;
          iVar2 = Player::GetTransform(iStack_168,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x16;
            func_0x00e899f0();
            iVar2 = extraout_r1_01;
          }
          uStack_90 = 0x17;
          UnityEngine.Transform::get_position(&uStack_140,iVar2,0);
          uStack_90 = 0x18;
          fStack_1b0 = fStack_18c;
          fStack_1ac = fStack_190;
          fStack_1a8 = (float)uStack_194;
          fStack_1a4 = 0.0;
          UnityEngine.Ray::_ctor(&iStack_d0,uStack_140,uStack_13c,uStack_138);
          uStack_90 = 0x19;
          iVar2 = Player::GetTransform(iStack_168,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x1a;
            func_0x00e899f0();
            iVar2 = extraout_r1_02;
          }
          uStack_90 = 0x1b;
          UnityEngine.Transform::get_position(&uStack_14c,iVar2,0);
          uStack_90 = 0x1c;
          fStack_1b0 = fStack_16c;
          fStack_1ac = (float)iStack_184;
          fStack_1a8 = fStack_188;
          fStack_1a4 = 0.0;
          fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_14c,uStack_148,uStack_144);
          iVar3 = *piStack_180;
          iVar2 = iStack_d0;
          fVar4 = fStack_cc;
          fVar6 = fStack_c8;
          uVar1 = uStack_bc;
          fVar8 = fStack_c4;
          uVar9 = uStack_c0;
          uVar10 = extraout_s0;
          if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
            fStack_16c = fVar5;
            if (*(int *)(iVar3 + 0x60) == 0) {
              iStack_184 = iStack_d0;
              uStack_198 = uStack_bc;
              uStack_194 = uStack_c0;
              fStack_190 = fStack_c4;
              fStack_18c = fStack_c8;
              fStack_188 = fStack_cc;
              uStack_90 = 0x1d;
              uVar10 = func_0x00e97f1c();
              iVar3 = *piStack_180;
              iVar2 = iStack_184;
              fVar4 = fStack_188;
              fVar6 = fStack_18c;
              fVar5 = fStack_16c;
              uVar1 = uStack_198;
              fVar8 = fStack_190;
              uVar9 = uStack_194;
            }
            else {
            }
          }
          iVar3 = *(int *)(iVar3 + 0x50);
          uStack_90 = 0x1e;
          uStack_19c = 0;
          param_2 = 1;
          uStack_1a0 = 1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar3 + 8) & 0x1f);
          fStack_1b0 = fVar8;
          fStack_1ac = (float)uVar9;
          fStack_1a8 = (float)uVar1;
          fStack_1a4 = fVar5;
          fVar4 = (float)UnityEngine.Physics::RaycastAll(uVar10,0,iVar2,fVar4,fVar6);
          if (fVar4 == 0.0) {
            iStack_98 = iStack_9c;
            uStack_90 = 0x1f;
            func_0x00e899f0();
            fVar4 = extraout_r3;
          }
          fVar6 = *(float *)((int)fVar4 + 0xc);
        } while ((int)fVar6 < 1);
        iStack_184 = (int)fVar4 + 0x10;
        iStack_a0 = iStack_9c;
        for (fStack_188 = 0.0; iVar2 = iStack_a0, (int)fStack_188 < (int)fVar6;
            fStack_188 = (float)((int)fStack_188 + 1)) {
          fStack_16c = fVar4;
          if ((uint)fVar6 <= (uint)fStack_188) {
            uStack_90 = 0x20;
            func_0x00e89b48();
            uStack_90 = 0x21;
            func_0x00e89944();
          }
          uStack_90 = 0x22;
          iVar2 = UnityEngine.RaycastHit::get_collider(iStack_184,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x23;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x24;
          iVar2 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x25;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x26;
          fVar4 = (float)UnityEngine.GameObject::get_layer(iVar2,0);
          iVar3 = *piStack_180;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            uStack_90 = 0x27;
            fStack_18c = fVar4;
            func_0x00e97f1c();
            iVar3 = *piStack_180;
            fVar4 = fStack_18c;
          }
          iVar2 = iStack_a0;
          if (fVar4 == *(float *)(*(int *)(iVar3 + 0x50) + 4)) break;
          if ((uint)*(float *)((int)fStack_16c + 0xc) <= (uint)fStack_188) {
            uStack_90 = 0x28;
            func_0x00e89b48();
            uStack_90 = 0x29;
            func_0x00e89944();
          }
          uStack_90 = 0x2a;
          iVar2 = UnityEngine.RaycastHit::get_collider(iStack_184,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x2b;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x2c;
          iVar2 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (iVar2 == 0) {
            iStack_98 = iStack_a0;
            uStack_90 = 0x2d;
            iVar2 = func_0x00e899f0();
          }
          uStack_90 = 0x2e;
          fVar4 = (float)UnityEngine.GameObject::get_layer(iVar2,0);
          iVar3 = *piStack_180;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            uStack_90 = 0x2f;
            fStack_18c = fVar4;
            func_0x00e97f1c();
            iVar3 = *piStack_180;
            fVar4 = fStack_18c;
          }
          iVar2 = iStack_a0;
          if (fVar4 == *(float *)(*(int *)(iVar3 + 0x50) + 0x10)) break;
          fVar8 = fVar11;
          if (fVar5 < fVar11) {
            fVar8 = fVar5;
          }
          fVar6 = *(float *)((int)fStack_16c + 0xc);
          if (fVar5 < fVar11) {
            iStack_a0 = iStack_174;
          }
          iStack_184 = iStack_184 + 0x2c;
          fVar4 = fStack_16c;
          fVar11 = fVar8;
        }
      } while( true );
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2;
  extraout_r1_03[1] = param_2;
  extraout_r1_03[2] = auStack_68 + 0x60;
  iVar2 = extraout_r3_00 * 0x10;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0,uVar7 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x50) = 1;
  *(undefined4 *)(iVar2 + 0xa4) = 5;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0xd0) = uVar1;
  *(undefined1 *)(iVar2 + 0xd4) = 1;
  return iVar2;
}



