// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyGrenadeLauncher___ctor (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae8c8

void FlyGrenadeLauncher::_ctor(int param_1)

{
  Weapon::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 100) = 9999;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}



// void FlyGrenadeLauncher___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xae8e8

void FlyGrenadeLauncher::_cctor(void)

{
  return;
}



// int32_t FlyGrenadeLauncher__GetWeaponType (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae8ec

undefined4 FlyGrenadeLauncher::GetWeaponType(void)

{
  return 0x2b;
}



// System_String_o* FlyGrenadeLauncher__GetAnimationSuffix (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae8f0

undefined4 FlyGrenadeLauncher::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c970 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d05c;
  }
  uVar1 = func_0x00e8f1d0(0x167);
  *(undefined4 *)PTR_DAT_0127d05c = uVar1;
  cRam0141c970 = 1;
  return uVar1;
}



// System_String_o* FlyGrenadeLauncher__GetAnimationSuffixAlter (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae930

undefined4 FlyGrenadeLauncher::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c974 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d054;
  }
  uVar1 = func_0x00e8f1d0(0x165);
  *(undefined4 *)PTR_DAT_0127d054 = uVar1;
  cRam0141c974 = 1;
  return uVar1;
}



// bool FlyGrenadeLauncher__IsTypeOfLoopShootingWeapon (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae970

undefined4 FlyGrenadeLauncher::IsTypeOfLoopShootingWeapon(void)

{
  return 0;
}



// int32_t FlyGrenadeLauncher__get_BulletCount (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae974

undefined4 FlyGrenadeLauncher::get_BulletCount(void)

{
  return 0;
}



// void FlyGrenadeLauncher__set_BulletCount (FlyGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xae978

void FlyGrenadeLauncher::set_BulletCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (cRam0141c978 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d220;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x490);
    *(int *)PTR_DAT_0127d220 = iVar1;
    cRam0141c978 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d220;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x50) + 4) = param_2;
  return;
}



// void FlyGrenadeLauncher__GunOn (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae9e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FlyGrenadeLauncher::GunOn(int param_1)

{
  undefined1 uVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar13;
  char *pcVar14;
  undefined4 unaff_r5;
  undefined *unaff_r6;
  int *unaff_r8;
  int *unaff_r11;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar17;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 auStackY_284 [3];
  undefined1 auStackY_278 [12];
  undefined4 uStackY_26c;
  undefined4 uStackY_268;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined1 auStackY_254 [16];
  undefined4 uStackY_244;
  undefined4 uStackY_240;
  undefined1 auStackY_238 [12];
  undefined4 uStackY_22c;
  undefined4 uStackY_228;
  undefined4 uStackY_220;
  undefined4 uStackY_21c;
  int *piStackY_214;
  int *piStackY_210;
  int *piStackY_20c;
  undefined4 uStackY_208;
  int iStackY_204;
  int iStackY_200;
  int *piStackY_1fc;
  undefined4 uStackY_1f8;
  int *piStackY_1f4;
  int *piStackY_1f0;
  int iStackY_1ec;
  int aiStackY_1e8 [2];
  int *piStackY_1e0;
  int *piStackY_1dc;
  int *piStackY_1d8;
  undefined4 *puStackY_1d4;
  int *piStackY_1d0;
  uint uStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 uStackY_1c4;
  int *piStackY_1c0;
  undefined4 uStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 uStackY_1b4;
  undefined8 uStackY_1b0;
  undefined4 uStackY_1a8;
  undefined4 uStackY_1a4;
  undefined4 uStackY_1a0;
  undefined4 uStackY_19c;
  undefined8 uStackY_198;
  int iStackY_190;
  undefined8 uStackY_18c;
  int iStackY_184;
  undefined4 uStackY_180;
  undefined4 uStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 uStackY_154;
  undefined8 uStackY_150;
  undefined4 uStackY_148;
  int *piStackY_144;
  int *piStackY_140;
  undefined4 *puStackY_13c;
  int *piStackY_138;
  undefined4 uStackY_134;
  int *piStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  int *piStackY_124;
  undefined1 auStackY_120 [4];
  undefined4 uStackY_11c;
  undefined4 auStackY_118 [2];
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  int *piStackY_104;
  int *piStackY_100;
  int *piStackY_fc;
  undefined4 *puStackY_f8;
  int *piStackY_f4;
  undefined4 uStackY_f0;
  undefined4 uStackY_ec;
  int *piStackY_e8;
  undefined4 uStackY_e4;
  undefined4 uStackY_e0;
  int *piStackY_dc;
  undefined8 uStackY_d8;
  undefined4 uStackY_d0;
  undefined8 uStackY_cc;
  undefined4 uStackY_c4;
  undefined4 uStackY_c0;
  undefined4 uStackY_bc;
  undefined4 uStackY_b8;
  int *piStackY_b4;
  undefined4 uStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStackY_a8;
  int *piStackY_a4;
  undefined4 uStackY_a0;
  undefined4 uStackY_9c;
  int *piStackY_98;
  undefined4 uStackY_94;
  undefined4 uStackY_90;
  undefined4 uStackY_8c;
  int *piStackY_88;
  int *piStackY_84;
  int *piStackY_80;
  undefined8 uStackY_7c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  Weapon::GunOn(param_1,0);
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x104),0,0);
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x104) == 0) {
      iVar11 = func_0x00e899f0();
      uVar9 = 0xb2a21;
      iVar5 = (int)register0x00000054 + -0x14;
      puVar15 = (undefined1 *)((int)register0x00000054 + -0x18);
      Weapon::GunOff(iVar11,0);
      iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x104),0,0);
      if (iVar10 != 1) {
        return iVar10;
      }
      iVar10 = *(int *)(iVar11 + 0x104);
      if (iVar10 != 0) {
        puVar15 = (undefined1 *)((int)register0x00000054 + -0xc);
        iVar5 = (int)register0x00000054 + -8;
code_r0x004f1120:
        *(undefined4 *)(puVar15 + -4) = uVar9;
        *(int *)(puVar15 + -8) = iVar5;
        *(undefined **)(puVar15 + -0xc) = unaff_r6;
        *(undefined4 *)(puVar15 + -0x10) = unaff_r5;
        *(int *)(puVar15 + -0x14) = param_1;
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar5 = (*pcRam01423e94)(iVar10,0);
        return iVar5;
      }
      uVar17 = func_0x00e899f0();
      iVar10 = (int)uVar17;
      uStack_2c = (undefined4 *)iVar11;
      if (cRam0141c97c == '\0') {
        uVar9 = func_0x00e8f1d0(0x614);
        *(undefined4 *)PTR_DAT_0127d4a4 = uVar9;
        cRam0141c97c = '\x01';
      }
      Weapon::Init(iVar10,(int)((ulonglong)uVar17 >> 0x20),0);
      if (((*(int *)(iVar10 + 0x28) != 0) &&
          (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28),0), iVar11 != 0))
         && (iVar11 = UnityEngine.Transform::Find(iVar11,*(undefined4 *)PTR_DAT_0127d4a4,0),
            iVar11 != 0)) {
        uVar9 = UnityEngine.Component::get_gameObject(iVar11,0);
        *(undefined4 *)(iVar10 + 0x104) = uVar9;
        iVar11 = UnityEngine.Object::op_Inequality(0,uVar9,0,0);
        if (iVar11 != 1) {
          return iVar11;
        }
        iVar10 = *(int *)(iVar10 + 0x104);
        if (iVar10 != 0) {
          uVar9 = 0xb2a59;
          param_1 = (int)uStack_2c;
          goto code_r0x004f1120;
        }
      }
      iVar5 = func_0x00e899f0();
      Weapon::DamageBoothByArmor(iVar5,0);
      if (*(int *)(iVar5 + 0x40) != 0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar5 + 0x80));
        iVar11 = Player::GetSkills(*(int *)(iVar5 + 0x40),0);
        if (iVar11 != 0) {
          iVar11 = PlayerSkill::GetSkill(iVar11,0x10,0);
          uVar17 = FloatVectorAdd(CONCAT44(iVar11,iVar11),0x3f8000003f800000,2);
          uVar17 = FloatVectorMult(unaff_d8,uVar17,2,0x20);
          *(int *)(iVar5 + 0x80) = (int)uVar17;
          return iVar11;
        }
      }
      uVar17 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar17 >> 0x20);
      uVar9 = Weapon::GetDamageAfterBoothByArmor((int)uVar17,iVar5,0);
      if (iVar5 != 0) {
        uVar12 = PlayerSkill::GetSkill(iVar5,0x10,0);
        uVar17 = FloatVectorAdd(CONCAT44(uVar12,uVar12),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar17,2,0x20);
        return (int)uVar17;
      }
      piVar6 = (int *)func_0x00e899f0();
      uStackY_7c = unaff_d8;
      if (cRam0141c980 == '\0') {
        uVar9 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
        uVar9 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar9;
        uVar9 = func_0x00e8e7f8(0xfe);
        *(undefined4 *)PTR_DAT_0127cc70 = uVar9;
        uVar9 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
        uVar9 = func_0x00e8e864(0x800002a6);
        *(undefined4 *)PTR_DAT_0127d228 = uVar9;
        uVar9 = func_0x00e8f1d0(0x5f4);
        *(undefined4 *)PTR_DAT_0127d424 = uVar9;
        uVar9 = func_0x00e8f1d0(0xbc);
        *(undefined4 *)PTR_DAT_0127cdb0 = uVar9;
        uVar9 = func_0x00e8f1d0(0x615);
        *(undefined4 *)PTR_DAT_0127d4a8 = uVar9;
        uVar9 = func_0x00e8f1d0(0x616);
        *(undefined4 *)PTR_DAT_0127d4ac = uVar9;
        cRam0141c980 = '\x01';
      }
      uStackY_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piStackY_b4 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_94 = 0;
      uStackY_b0 = 0;
      piStackY_80 = (int *)0x0;
      uStackY_cc = 0;
      uStackY_d8 = 0;
      piStackY_84 = (int *)0x0;
      uStackY_c4 = 0;
      uStackY_d0 = 0;
      uStackY_c0 = 0;
      uStackY_ac = uStackY_bc;
      uStackY_a8 = uStackY_b8;
      piStackY_a4 = piStackY_b4;
      uStackY_a0 = uStackY_bc;
      uStackY_9c = uStackY_b8;
      piStackY_98 = piStackY_b4;
      uStackY_90 = uStackY_bc;
      uStackY_8c = uStackY_b8;
      piStackY_88 = piStackY_b4;
      iVar5 = UnityEngine.Time::get_time(0,0);
      piVar6[3] = iVar5;
      Weapon::SetLastAttackTimeShared(piVar6,0);
      piVar7 = (int *)AudioManager::GetInstance(0,0);
      piVar13 = (int *)0x0;
      if ((piVar6[0x10] == 0) || (iVar5 = Player::GetTransform(piVar6[0x10],0), iVar5 == 0)) {
LAB_000b315a:
        func_0x00e899f0();
      }
      else {
        unaff_r11 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStackY_e4,iVar5,0);
        if (piVar7 == (int *)0x0) goto LAB_000b315a;
        piStackY_1e0 = piStackY_dc;
        piStackY_1dc = (int *)0x0;
        AudioManager::PlaySoundAt(piVar7,*(undefined4 *)PTR_DAT_0127d424,uStackY_e4,uStackY_e0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        piVar13 = piStackY_dc;
        if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_000b315a;
        UserState::UseEnegy(iVar5,piVar6[0x29],0);
        PlayGunAnimation(piVar6,*(undefined4 *)PTR_DAT_0127cdb0,8);
        piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4a8,0);
        unaff_r11 = (int *)0x0;
        if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
          unaff_r11 = piVar8;
        }
        if (piVar6[10] == 0) goto LAB_000b315a;
        unaff_r8 = (int *)0x0;
        iVar5 = UnityEngine.GameObject::get_transform(piVar6[10],0);
        if (iVar5 == 0) goto LAB_000b315a;
        UnityEngine.Transform::get_position(&uStackY_f0,iVar5,0);
        UnityEngine.Quaternion::get_identity(&piStackY_100,0,0);
        piStackY_1e0 = piStackY_e8;
        piStackY_1dc = piStackY_100;
        piStackY_1d8 = piStackY_fc;
        puStackY_1d4 = puStackY_f8;
        piStackY_1d0 = piStackY_f4;
        uStackY_1cc = 0;
        piVar8 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStackY_f0,uStackY_ec);
        piVar13 = piStackY_f4;
        piVar7 = piStackY_e8;
        if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
          piVar6[0xb] = (int)piVar8;
          if (piVar8 == (int *)0x0) goto LAB_000b3164;
          piVar7 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
          if ((piVar6[10] != 0) &&
             (uVar9 = UnityEngine.GameObject::get_transform(piVar6[10],0), piVar7 != (int *)0x0)) {
            UnityEngine.Transform::set_parent(piVar7,uVar9,0);
            if (piVar6[0xb] != 0) {
              unaff_r11 = (int *)0x0;
              piVar7 = (int *)UnityEngine.GameObject::get_transform(piVar6[0xb],0);
              UnityEngine.Quaternion::get_identity(&uStackY_110,0,0);
              if (piVar7 != (int *)0x0) {
                piStackY_1e0 = piStackY_104;
                piStackY_1dc = (int *)0x0;
                UnityEngine.Transform::set_localRotation(piVar7,uStackY_110,uStackY_10c,uStackY_108)
                ;
                if (piVar6[0xb] != 0) {
                  UnityEngine.Object::set_name(piVar6[0xb],*(undefined4 *)PTR_DAT_0127d4ac,0);
                  if ((piVar6[0xb] != 0) &&
                     (iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                        (piVar6[0xb],*(undefined4 *)PTR_DAT_0127d228), iVar5 != 0))
                  {
                    *(undefined4 *)(iVar5 + 0x10) = 0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      uStackY_94 = 0;
                    }
                    else {
                      _memset(&uStackY_94,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (piVar6[8] != 0) {
                      piVar7 = (int *)piVar6[6];
                      piVar13 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition(auStackY_118,piVar6[8],0)
                      ;
                      uVar9 = UnityEngine.Screen::get_height(0,0);
                      if (piVar6[8] != 0) {
                        ThirdPersonStandardCameraScript::get_ReticlePosition
                                  (auStackY_120,piVar6[8],0);
                        uVar17 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                        uStackY_128 = 0;
                        uStackY_12c = 0;
                        uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1,uStackY_11c),2,0x20);
                        piStackY_124 = (int *)0x0;
                        piStackY_1e0 = (int *)0x0;
                        UnityEngine.Vector3::_ctor
                                  (&uStackY_12c,auStackY_118[0],(int)uVar17,0x42480000);
                        if (piVar7 != (int *)0x0) {
                          unaff_r11 = (int *)0x0;
                          piStackY_1e0 = piStackY_124;
                          piStackY_1dc = (int *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    (&piStackY_138,piVar7,uStackY_12c,uStackY_128);
                          if (piVar6[7] != 0) {
                            UnityEngine.Transform::get_position(&piStackY_144,piVar6[7],0);
                            piStackY_1e0 = piStackY_130;
                            piStackY_1dc = piStackY_144;
                            piStackY_1d8 = piStackY_140;
                            puStackY_1d4 = puStackY_13c;
                            piStackY_1d0 = (int *)0x0;
                            UnityEngine.Vector3::op_Subtraction
                                      (&uStackY_150,0,piStackY_138,uStackY_134);
                            uStackY_c4 = uStackY_148;
                            uStackY_cc = uStackY_150;
                            UnityEngine.Vector3::get_normalized(&uStackY_15c,&uStackY_cc,0);
                            piVar13 = piStackY_130;
                            piVar7 = piStackY_138;
                            piStackY_1c0 = piVar6;
                            if (piVar6[7] != 0) {
                              UnityEngine.Transform::get_position(&uStackY_168,piVar6[7],0);
                              piStackY_1e0 = (int *)uStackY_154;
                              piStackY_1dc = (int *)0x3fe66666;
                              piStackY_1d8 = (int *)0x0;
                              UnityEngine.Vector3::op_Multiply
                                        (&uStackY_174,0,uStackY_15c,uStackY_158);
                              piStackY_1e0 = (int *)uStackY_160;
                              piStackY_1dc = (int *)uStackY_174;
                              piStackY_1d8 = (int *)uStackY_170;
                              puStackY_1d4 = (undefined4 *)uStackY_16c;
                              piStackY_1d0 = (int *)0x0;
                              UnityEngine.Vector3::op_Addition
                                        (&uStackY_180,0,uStackY_168,uStackY_164);
                              piStackY_1e0 = (int *)uStackY_15c;
                              piStackY_1dc = (int *)uStackY_158;
                              piStackY_1d8 = (int *)uStackY_154;
                              puStackY_1d4 = (undefined4 *)0x0;
                              UnityEngine.Ray::_ctor
                                        (&uStackY_94,uStackY_180,uStackY_17c,uStackY_178);
                              piVar6 = piStackY_80;
                              unaff_r11 = piStackY_84;
                              unaff_r8 = piStackY_88;
                              uVar12 = uStackY_90;
                              uVar9 = uStackY_94;
                              puVar4 = PTR_DAT_0127cc1c;
                              iVar5 = *(int *)PTR_DAT_0127cc1c;
                              if ((*(byte *)(iVar5 + 0xad) & 1) == 0) {
                                uStackY_1c4 = uStackY_8c;
                              }
                              else {
                                uStackY_1c4 = uStackY_8c;
                                if (*(int *)(iVar5 + 0x60) == 0) {
                                  func_0x00e97f1c(iVar5,0,uStackY_90);
                                  iVar5 = *(int *)puVar4;
                                }
                              }
                              iVar5 = *(int *)(iVar5 + 0x50);
                              piStackY_1d0 = (int *)0x447a0000;
                              puStackY_1d4 = &uStackY_c0;
                              piVar13 = (int *)(1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar5 + 4) & 0x1f));
                              piStackY_1d8 = piVar6;
                              piStackY_1e0 = unaff_r8;
                              piStackY_1dc = unaff_r11;
                              uStackY_1c8 = 0;
                              uStackY_1cc = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                            1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                            (uint)piVar13 | 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                            1 << (*(uint *)(iVar5 + 0x40) & 0x1f);
                              iVar5 = UnityEngine.Physics::Raycast(0,uVar9,uVar12,uStackY_1c4);
                              piVar7 = piStackY_1c0;
                              if (iVar5 == 1) {
                                UnityEngine.RaycastHit::get_point(&uStackY_18c,&uStackY_c0,0);
                                piVar7 = piStackY_1c0;
                              }
                              else {
                                if (piStackY_1c0[7] == 0) goto LAB_000b315a;
                                piStackY_1e0 = (int *)0x447a0000;
                                piStackY_1dc = (int *)0x0;
                                UnityEngine.Transform::TransformPoint
                                          (&uStackY_198,piStackY_1c0[7],0,0);
                                iStackY_184 = iStackY_190;
                                uStackY_18c = uStackY_198;
                              }
                              piVar7[0x13] = iStackY_184;
                              *(undefined8 *)(piVar7 + 0x11) = uStackY_18c;
                              if (piVar7[9] != 0) {
                                iVar10 = piVar7[0x11];
                                iVar11 = piVar7[0x12];
                                iVar5 = piVar7[0x13];
                                UnityEngine.Transform::get_position(&uStackY_1a4,piVar7[9],0);
                                piStackY_1dc = (int *)uStackY_1a4;
                                piStackY_1d8 = (int *)uStackY_1a0;
                                puStackY_1d4 = (undefined4 *)uStackY_19c;
                                piStackY_1d0 = (int *)0x0;
                                piStackY_1e0 = (int *)iVar5;
                                UnityEngine.Vector3::op_Subtraction(&uStackY_1b0,0,iVar10,iVar11);
                                uStackY_d0 = uStackY_1a8;
                                uStackY_d8 = uStackY_1b0;
                                UnityEngine.Vector3::get_normalized(&uStackY_1bc,&uStackY_d8,0);
                                uVar17 = FloatVectorAdd(CONCAT44(extraout_s3,uStackY_1b8),
                                                        CONCAT44(extraout_s1_00,uRam000b3168),2);
                                iVar5 = CreateFlyGrenade(piVar7,uStackY_1bc,(int)uVar17,uStackY_1b4)
                                ;
                                return iVar5;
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
          goto LAB_000b315a;
        }
      }
      piVar6[0xb] = 0;
LAB_000b3164:
      func_0x00e899f0();
      iVar5 = *piVar13;
      iVar11 = piVar13[1];
      aiStackY_1e8[0] = piVar13[4];
      piStackY_1f4 = piVar13 + 5;
      iStackY_1ec = piVar13[3] + -0x4c;
      aiStackY_1e8[1] = 0xb3169;
      piStackY_1f0 = piVar7;
      if (((*(int *)(iVar5 + 0x28) != 0) &&
          (iVar10 = UnityEngine.GameObject::get_animation
                              (*(int *)(iVar5 + 0x28),0,iVar11,piVar13[2]), iVar10 != 0)) &&
         (iVar10 = UnityEngine.Animation::get_Item(iVar10,extraout_r1,0), iVar10 != 0)) {
        UnityEngine.AnimationState::set_time(iVar10,0,0);
        if (((*(int *)(iVar5 + 0x28) != 0) &&
            (iVar10 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0), iVar10 != 0))
           && (iVar10 = UnityEngine.Animation::get_Item(iVar10,extraout_r1,0), iVar10 != 0)) {
          UnityEngine.AnimationState::set_wrapMode(iVar10,iVar11,0);
          if (((*(int *)(iVar5 + 0x28) != 0) &&
              (iVar10 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0), iVar10 != 0
              )) && (iVar10 = UnityEngine.Animation::get_Item(iVar10,extraout_r1,0), iVar10 != 0)) {
            UnityEngine.AnimationState::set_speed(iVar10,0x3f800000,0);
            if ((*(int *)(iVar5 + 0x28) != 0) &&
               (iVar10 = UnityEngine.GameObject::get_animation(*(int *)(iVar5 + 0x28),0),
               iVar10 != 0)) {
              if (pcRam01423df4 == (code *)0x0) {
                pcRam01423df4 =
                     (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                             ,extraout_r1,0);
              }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              iVar5 = (*pcRam01423df4)(iVar10,extraout_r1,0);
              return iVar5;
            }
          }
        }
      }
      uVar17 = func_0x00e899f0();
      iVar10 = (int)uVar17;
      uStackY_1f8 = 0xb31f5;
      piStackY_214 = unaff_r8;
      piStackY_210 = piVar6;
      piStackY_20c = unaff_r11;
      uStackY_208 = extraout_r1;
      iStackY_204 = iVar5;
      iStackY_200 = iVar11;
      piStackY_1fc = aiStackY_1e8;
      if (cRam0141c984 == '\x01') {
        uVar9 = *(undefined4 *)PTR_DAT_0127d3d0;
      }
      else {
        uVar9 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar9;
        uVar9 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
        uVar9 = func_0x00e8e7f8(0x490);
        *(undefined4 *)PTR_DAT_0127d220 = uVar9;
        uVar9 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
        uVar9 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
        uVar9 = func_0x00e8e7f8(0x491);
        *(undefined4 *)PTR_DAT_0127d214 = uVar9;
        uVar9 = func_0x00e8e864(0x800001cb);
        *(undefined4 *)PTR_DAT_0127d238 = uVar9;
        uVar9 = func_0x00e8e864(0x800001cc);
        *(undefined4 *)PTR_DAT_0127d234 = uVar9;
        uVar9 = func_0x00e8e864(0x800001cd);
        *(undefined4 *)PTR_DAT_0127d230 = uVar9;
        uVar9 = func_0x00e8f1d0(0x458);
        *(undefined4 *)PTR_DAT_0127d3d0 = uVar9;
        cRam0141c984 = '\x01';
      }
      piVar13 = (int *)UnityEngine.Resources::Load(0,uVar9,0);
      piVar6 = (int *)0x0;
      if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
        piVar6 = piVar13;
      }
      if (*(int *)(iVar10 + 0x24) != 0) {
        UnityEngine.Transform::get_position(&uStackY_220,*(int *)(iVar10 + 0x24),0);
        if (*(int *)(iVar10 + 0x24) != 0) {
          iVar5 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0);
          if (iVar5 != 0) {
            UnityEngine.Transform::get_forward(&uStackY_22c,iVar5,0);
            UnityEngine.Vector3::op_Multiply(auStackY_238,0,uStackY_22c,uStackY_228);
            UnityEngine.Vector3::op_Subtraction(&uStackY_244,0,uStackY_220,uStackY_21c);
            UnityEngine.Quaternion::get_identity(auStackY_254,0,0);
            piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStackY_244,uStackY_240);
            puVar4 = PTR_DAT_0127cc1c;
            piVar6 = (int *)0x0;
            if (piVar13 != (int *)0x0) {
              if (*piVar13 != *(int *)PTR_DAT_0127c750) {
                piVar13 = (int *)0x0;
              }
              piVar6 = piVar13;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar6 != (int *)0x0) {
              UnityEngine.GameObject::set_layer
                        (piVar6,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18),0);
              iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar6,*(undefined4 *)PTR_DAT_0127d238);
              if (iVar5 != 0) {
                UnityEngine.SphereCollider::set_radius(iVar5,0x3e4ccccd,0);
                UnityEngine.Collider::set_isTrigger(iVar5,1,0);
                iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (piVar6,*(undefined4 *)PTR_DAT_0127d234);
                if (iVar5 != 0) {
                  UnityEngine.Rigidbody::set_useGravity(iVar5,0,0);
                  iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (piVar6,*(undefined4 *)PTR_DAT_0127d230);
                  if (iVar5 != 0) {
                    *(int *)(iVar5 + 0x18) = (int)((ulonglong)uVar17 >> 0x20);
                    *(undefined4 *)(iVar5 + 0x1c) = extraout_r2;
                    *(undefined4 *)(iVar5 + 0x20) = extraout_r3;
                    *(undefined4 *)(iVar5 + 0x38) = 0x40400000;
                    *(undefined4 *)(iVar5 + 0x28) = 0x41200000;
                    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar10 + 0x60);
                    puVar4 = PTR_DAT_0127d220;
                    uVar17 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar10 + 0x80)),0,0,3
                                       ,0x20);
                    uVar9 = (undefined4)uVar17;
                    *(undefined4 *)(iVar5 + 0x3c) = uVar9;
                    *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(iVar10 + 0x5c);
                    *(undefined1 *)(iVar5 + 0x40) = 1;
                    iVar11 = *(int *)puVar4;
                    if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
                      if (*(int *)(iVar11 + 0x60) == 0) {
                        uVar9 = func_0x00e97f1c();
                      }
                      iVar11 = *(int *)puVar4;
                    }
                    piVar6 = *(int **)(iVar11 + 0x50);
                    iVar11 = *piVar6;
                    *(char *)(iVar5 + 0x14) = (char)iVar11;
                    puVar4 = PTR_DAT_0127cb14;
                    *piVar6 = (iVar11 + 1) % 100;
                    iVar11 = *(int *)puVar4;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      uVar9 = func_0x00e97f1c();
                    }
                    iVar11 = GameApp::GetInstance(uVar9,0,0);
                    if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
                      iVar11 = GameMode::IsMultiPlayer(iVar11,0);
                      if (iVar11 != 1) {
                        return iVar11;
                      }
                      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar11 = Lobby::GetInstance(0,0);
                      if (iVar11 != 0) {
                        uVar9 = Lobby::GetChannelID(iVar11,0);
                        if (*(int *)(iVar10 + 0x24) != 0) {
                          uVar1 = *(undefined1 *)(iVar5 + 0x14);
                          UnityEngine.Transform::get_position
                                    (&uStackY_260,*(int *)(iVar10 + 0x24),0);
                          if ((*(int *)(iVar10 + 0x24) != 0) &&
                             (iVar5 = UnityEngine.Component::get_transform
                                                (*(int *)(iVar10 + 0x24),0), iVar5 != 0)) {
                            UnityEngine.Transform::get_forward(&uStackY_26c,iVar5,0);
                            UnityEngine.Vector3::op_Multiply(auStackY_278,0,uStackY_26c,uStackY_268)
                            ;
                            UnityEngine.Vector3::op_Subtraction
                                      (auStackY_284,0,uStackY_260,uStackY_25c);
                            uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                            FlyGrenadeCreateRequest::_ctor(uVar12,uVar9,uVar1,auStackY_284[0]);
                            iVar5 = *(int *)puVar4;
                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar5 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 != 0) &&
                               (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                              iVar5 = NetworkManager::SendRequest(iVar5,uVar12,0);
                              return iVar5;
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
      uVar9 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar5 = (*pcRam014249f4)(uVar9);
      return iVar5;
    }
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x104),1,0);
  }
  iVar5 = (int)register0x00000054 + -8;
  pcVar14 = &cRam0141cc74;
  if (cRam0141cc74 == '\0') {
    uVar9 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
  }
  iVar11 = param_1;
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar10 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar10 != 0)) {
    iVar10 = UnityEngine.GameObject::get_animation(iVar10,0);
    puVar4 = PTR_DAT_0127c980;
    iVar11 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar4;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_30,8,param_1);
    pcVar14 = (char *)(*(code *)*uStack_2c)(uStack_30);
    puVar3 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,iVar11,pcVar14,0);
    unaff_r6 = (undefined *)0x0;
    unaff_r8 = (int *)puVar4;
    if (iVar10 != 0) {
      uVar9 = UnityEngine.Animation::get_Item(iVar10,uVar9,0);
      iVar10 = UnityEngine.TrackedReference::op_Inequality(0,uVar9,0,0);
      unaff_r6 = puVar3;
      if (iVar10 == 1) {
        if ((*(int *)(param_1 + 0x40) != 0) &&
           (iVar10 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), unaff_r8 = (int *)puVar3,
           iVar10 != 0)) {
          iVar11 = UnityEngine.GameObject::get_animation(iVar10,0);
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar10 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_30,8,param_1);
          pcVar14 = (char *)(*(code *)*uStack_2c)(uStack_30);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.String::Concat(0,unaff_r6,pcVar14,0);
          if ((iVar11 != 0) &&
             (pcVar14 = (char *)UnityEngine.Animation::get_Item(iVar11,uVar9,0), unaff_r6 = puVar3,
             pcVar14 != (char *)0x0)) {
            uVar9 = UnityEngine.AnimationState::get_speed(pcVar14,0);
            uVar17 = FloatVectorMult(CONCAT44(uVar9,uVar9),
                                     CONCAT44(extraout_s1_02,1.0 / *(float *)(param_1 + 0x98)),2,
                                     0x20);
            UnityEngine.AnimationState::set_speed(pcVar14,(int)uVar17,0);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        unaff_r6 = puVar3;
        if ((*(int *)(param_1 + 0x40) != 0) &&
           (iVar10 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), unaff_r8 = (int *)puVar3,
           iVar10 != 0)) {
          iVar11 = UnityEngine.GameObject::get_animation(iVar10,0);
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar10 + 0x50) + 8);
          func_0x00e97d5c(&uStack_30,8,param_1);
          pcVar14 = (char *)(*(code *)*uStack_2c)(uStack_30);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.String::Concat(0,unaff_r6,pcVar14,0);
          if (iVar11 != 0) {
            uVar9 = UnityEngine.Animation::get_Item(iVar11,uVar9,0);
            iVar10 = UnityEngine.TrackedReference::op_Inequality(0,uVar9,0,0);
            if (iVar10 == 1) {
              if ((*(int *)(param_1 + 0x40) != 0) &&
                 (iVar10 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar10 != 0)) {
                iVar11 = UnityEngine.GameObject::get_animation(iVar10,0);
                iVar10 = *(int *)puVar4;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar4;
                }
                unaff_r6 = *(undefined **)(*(int *)(iVar10 + 0x50) + 8);
                func_0x00e97d5c(&uStack_30,8,param_1);
                pcVar14 = (char *)(*(code *)*uStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar9 = System.String::Concat(0,unaff_r6,pcVar14,0);
                if ((iVar11 != 0) &&
                   (pcVar14 = (char *)UnityEngine.Animation::get_Item(iVar11,uVar9,0),
                   pcVar14 != (char *)0x0)) {
                  uVar9 = UnityEngine.AnimationState::get_speed(pcVar14,0);
                  uVar17 = FloatVectorMult(CONCAT44(uVar9,uVar9),
                                           CONCAT44(extraout_s1_03,1.0 / *(float *)(param_1 + 0x98))
                                           ,2,0x20);
                  UnityEngine.AnimationState::set_speed(pcVar14,(int)uVar17,0);
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((*(int *)(param_1 + 0x40) != 0) &&
                 (iVar10 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar10 != 0)) {
                iVar11 = UnityEngine.GameObject::get_animation(iVar10,0);
                iVar10 = *(int *)puVar4;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar4;
                }
                unaff_r6 = *(undefined **)(*(int *)(iVar10 + 0x50) + 0xc);
                func_0x00e97d5c(&uStack_30,8,param_1);
                pcVar14 = (char *)(*(code *)*uStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar9 = System.String::Concat(0,unaff_r6,pcVar14,0);
                if (iVar11 != 0) {
                  uVar9 = UnityEngine.Animation::get_Item(iVar11,uVar9,0);
                  iVar10 = UnityEngine.TrackedReference::op_Inequality(0,uVar9,0,0);
                  if (iVar10 != 1) {
                    return iVar10;
                  }
                  if ((*(int *)(param_1 + 0x40) != 0) &&
                     (iVar10 = Player::GetGameObject(*(int *)(param_1 + 0x40),0), iVar10 != 0)) {
                    iVar11 = UnityEngine.GameObject::get_animation(iVar10,0);
                    iVar10 = *(int *)puVar4;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar4;
                    }
                    unaff_r6 = *(undefined **)(*(int *)(iVar10 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_30,8,param_1);
                    pcVar14 = (char *)(*(code *)*uStack_2c)(uStack_30);
                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar9 = System.String::Concat(0,unaff_r6,pcVar14,0);
                    if (iVar11 != 0) {
                      iVar10 = UnityEngine.Animation::get_Item(iVar11,uVar9,0);
                      pcVar14 = (char *)0x0;
                      if (iVar10 != 0) {
                        uVar9 = UnityEngine.AnimationState::get_speed(iVar10,0);
                        uVar17 = FloatVectorMult(CONCAT44(uVar9,uVar9),
                                                 CONCAT44(extraout_s1_04,
                                                          1.0 / *(float *)(param_1 + 0x98)),2,0x20);
                        iVar5 = UnityEngine.AnimationState::set_speed(iVar10,(int)uVar17,0);
                        return iVar5;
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
  uVar17 = func_0x00e899f0();
  iVar10 = (int)uVar17;
  uVar9 = 0xd1d9d;
  if (cRam0141cb60 == '\0') {
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar12;
    uVar12 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar12;
    uVar12 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar12;
    uVar12 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar12;
    uVar12 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar12;
    uVar12 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar12;
  }
  Weapon::Init(iVar10,(int)((ulonglong)uVar17 >> 0x20));
  uVar12 = _UNK_000d1fdc;
  fVar2 = _UNK_000d1fd8;
  *(undefined4 *)(iVar10 + 0x58) = 0x41a00000;
  puVar4 = PTR_DAT_0127c380;
  uVar17 = FloatVectorMult(CONCAT44(extraout_s1_05,fVar2 / *(float *)(iVar10 + 0x5c)),
                           CONCAT44(extraout_s3_00,uVar12),2,0x20);
  uVar16 = (undefined4)uVar17;
  *(undefined4 *)(iVar10 + 0x10c) = uVar16;
  uVar12 = *(undefined4 *)(iVar10 + 0x100);
  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
    uVar16 = func_0x00e97f1c();
  }
  iVar5 = System.String::op_Equality
                    (uVar16,0,uVar12,*(undefined4 *)PTR_DAT_0127d468,0,unaff_r8,pcVar14,iVar11,
                     unaff_r6,iVar5,uVar9);
  if (iVar5 != 1) {
    uVar9 = *(undefined4 *)(iVar10 + 0x100);
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::op_Equality(0,uVar9,*(undefined4 *)PTR_DAT_0127d46c,0);
    if (iVar5 == 1) {
      iVar5 = 0x82;
      uVar9 = 100;
      goto LAB_000d1fcc;
    }
    uVar9 = *(undefined4 *)(iVar10 + 0x100);
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::op_Equality(0,uVar9,*(undefined4 *)PTR_DAT_0127d470,0);
    if (iVar5 == 1) {
      iVar5 = 0x3c;
      uVar9 = 0x28;
      goto LAB_000d1fcc;
    }
    uVar9 = *(undefined4 *)(iVar10 + 0x100);
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::op_Equality(0,uVar9,*(undefined4 *)PTR_DAT_0127d474,0);
    if (iVar5 == 1) {
      iVar5 = 0xa0;
      uVar9 = 0x78;
      goto LAB_000d1fcc;
    }
    uVar9 = *(undefined4 *)(iVar10 + 0x100);
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::op_Equality(0,uVar9,*(undefined4 *)PTR_DAT_0127d478,0);
    if (iVar5 != 1) {
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d47c,0);
    }
  }
  iVar5 = 100;
  uVar9 = 0x46;
LAB_000d1fcc:
  *(int *)(iVar10 + 0x110) = iVar5;
  *(undefined4 *)(iVar10 + 0x114) = uVar9;
  return iVar5;
}



// void FlyGrenadeLauncher__GunOff (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xaea20

int FlyGrenadeLauncher::GunOff(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r4;
  int *piVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar11;
  int *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined4 auStack_278 [3];
  undefined1 auStack_26c [12];
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_22c [12];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int *piStack_208;
  int *piStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  int *piStack_1e8;
  int *piStack_1e4;
  int iStack_1e0;
  int aiStack_1dc [2];
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  int *piStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  int iStack_184;
  undefined8 uStack_180;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  int *piStack_138;
  int *piStack_134;
  undefined4 *puStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined4 auStack_10c [2];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 uStack_10;
  
  Weapon::GunOff(param_1,0);
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x104),0,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x104);
  uStack_10 = unaff_lr;
  if (iVar3 != 0) {
UnityEngine_GameObject_SetActive:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_10;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*pcRam01423e94)(iVar3,0);
    return iVar3;
  }
  uVar12 = func_0x00e899f0();
  iVar3 = (int)uVar12;
  uStack_10 = 0xb2a59;
  if (cRam0141c97c == '\0') {
    uVar4 = func_0x00e8f1d0(0x614);
    *(undefined4 *)PTR_DAT_0127d4a4 = uVar4;
    cRam0141c97c = '\x01';
  }
  Weapon::Init(iVar3,(int)((ulonglong)uVar12 >> 0x20),0);
  if (((*(int *)(iVar3 + 0x28) != 0) &&
      (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28),0), iVar5 != 0)) &&
     (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d4a4,0), iVar5 != 0)) {
    uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
    *(undefined4 *)(iVar3 + 0x104) = uVar4;
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
    if (iVar5 != 1) {
      return iVar5;
    }
    iVar3 = *(int *)(iVar3 + 0x104);
    if (iVar3 != 0) {
      unaff_r4 = param_1;
      unaff_r7 = (int)register0x00000054 + -8;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
      goto UnityEngine_GameObject_SetActive;
    }
  }
  iVar3 = func_0x00e899f0();
  Weapon::DamageBoothByArmor(iVar3,0);
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar5 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar5 != 0) {
      iVar5 = PlayerSkill::GetSkill(iVar5,0x10,0);
      uVar12 = FloatVectorAdd(CONCAT44(iVar5,iVar5),0x3f8000003f800000,2);
      uVar12 = FloatVectorMult(unaff_d8,uVar12,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar12;
      return iVar5;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  uVar4 = Weapon::GetDamageAfterBoothByArmor((int)uVar12,iVar3,0);
  if (iVar3 != 0) {
    uVar6 = PlayerSkill::GetSkill(iVar3,0x10,0);
    uVar12 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar12,2,0x20);
    return (int)uVar12;
  }
  piVar7 = (int *)func_0x00e899f0();
  uStack_70 = unaff_d8;
  if (cRam0141c980 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar4;
    cRam0141c980 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_a8 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_a4 = 0;
  piStack_74 = (int *)0x0;
  uStack_c0 = 0;
  uStack_cc = 0;
  piStack_78 = (int *)0x0;
  uStack_b8 = 0;
  uStack_c4 = 0;
  uStack_b4 = 0;
  uStack_a0 = uStack_b0;
  uStack_9c = uStack_ac;
  piStack_98 = piStack_a8;
  uStack_94 = uStack_b0;
  uStack_90 = uStack_ac;
  piStack_8c = piStack_a8;
  uStack_84 = uStack_b0;
  uStack_80 = uStack_ac;
  piStack_7c = piStack_a8;
  iVar3 = UnityEngine.Time::get_time(0,0);
  piVar7[3] = iVar3;
  Weapon::SetLastAttackTimeShared(piVar7,0);
  piVar8 = (int *)AudioManager::GetInstance(0,0);
  piVar10 = (int *)0x0;
  if ((piVar7[0x10] == 0) || (iVar3 = Player::GetTransform(piVar7[0x10],0), iVar3 == 0)) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_d8,iVar3,0);
    if (piVar8 == (int *)0x0) goto LAB_000b315a;
    piStack_1d4 = piStack_d0;
    piStack_1d0 = (int *)0x0;
    AudioManager::PlaySoundAt(piVar8,*(undefined4 *)PTR_DAT_0127d424,uStack_d8,uStack_d4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    piVar10 = piStack_d0;
    if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) goto LAB_000b315a;
    UserState::UseEnegy(iVar3,piVar7[0x29],0);
    PlayGunAnimation(piVar7,*(undefined4 *)PTR_DAT_0127cdb0,8);
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4a8,0);
    unaff_r11 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar9;
    }
    if (piVar7[10] == 0) goto LAB_000b315a;
    unaff_r8 = (int *)0x0;
    iVar3 = UnityEngine.GameObject::get_transform(piVar7[10],0);
    if (iVar3 == 0) goto LAB_000b315a;
    UnityEngine.Transform::get_position(&uStack_e4,iVar3,0);
    UnityEngine.Quaternion::get_identity(&piStack_f4,0,0);
    piStack_1d4 = piStack_dc;
    piStack_1d0 = piStack_f4;
    piStack_1cc = piStack_f0;
    puStack_1c8 = puStack_ec;
    piStack_1c4 = piStack_e8;
    uStack_1c0 = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_e4,uStack_e0);
    piVar10 = piStack_e8;
    piVar8 = piStack_dc;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar7[0xb] = (int)piVar9;
      if (piVar9 == (int *)0x0) goto LAB_000b3164;
      piVar8 = (int *)UnityEngine.GameObject::get_transform(piVar9,0);
      if ((piVar7[10] != 0) &&
         (uVar4 = UnityEngine.GameObject::get_transform(piVar7[10],0), piVar8 != (int *)0x0)) {
        UnityEngine.Transform::set_parent(piVar8,uVar4,0);
        if (piVar7[0xb] != 0) {
          unaff_r11 = (int *)0x0;
          piVar8 = (int *)UnityEngine.GameObject::get_transform(piVar7[0xb],0);
          UnityEngine.Quaternion::get_identity(&uStack_104,0,0);
          if (piVar8 != (int *)0x0) {
            piStack_1d4 = piStack_f8;
            piStack_1d0 = (int *)0x0;
            UnityEngine.Transform::set_localRotation(piVar8,uStack_104,uStack_100,uStack_fc);
            if (piVar7[0xb] != 0) {
              UnityEngine.Object::set_name(piVar7[0xb],*(undefined4 *)PTR_DAT_0127d4ac,0);
              if ((piVar7[0xb] != 0) &&
                 (iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (piVar7[0xb],*(undefined4 *)PTR_DAT_0127d228), iVar3 != 0)) {
                *(undefined4 *)(iVar3 + 0x10) = 0x40400000;
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  uStack_88 = 0;
                }
                else {
                  _memset(&uStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                if (piVar7[8] != 0) {
                  piVar8 = (int *)piVar7[6];
                  piVar10 = (int *)0x0;
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_10c,piVar7[8],0);
                  uVar4 = UnityEngine.Screen::get_height(0,0);
                  if (piVar7[8] != 0) {
                    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_114,piVar7[8],0);
                    uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                    uStack_11c = 0;
                    uStack_120 = 0;
                    uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_110),2,0x20);
                    piStack_118 = (int *)0x0;
                    piStack_1d4 = (int *)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_120,auStack_10c[0],(int)uVar12,0x42480000);
                    if (piVar8 != (int *)0x0) {
                      unaff_r11 = (int *)0x0;
                      piStack_1d4 = piStack_118;
                      piStack_1d0 = (int *)0x0;
                      UnityEngine.Camera::ScreenToWorldPoint
                                (&piStack_12c,piVar8,uStack_120,uStack_11c);
                      if (piVar7[7] != 0) {
                        UnityEngine.Transform::get_position(&piStack_138,piVar7[7],0);
                        piStack_1d4 = piStack_124;
                        piStack_1d0 = piStack_138;
                        piStack_1cc = piStack_134;
                        puStack_1c8 = puStack_130;
                        piStack_1c4 = (int *)0x0;
                        UnityEngine.Vector3::op_Subtraction(&uStack_144,0,piStack_12c,uStack_128);
                        uStack_b8 = uStack_13c;
                        uStack_c0 = uStack_144;
                        UnityEngine.Vector3::get_normalized(&uStack_150,&uStack_c0,0);
                        piVar10 = piStack_124;
                        piVar8 = piStack_12c;
                        piStack_1b4 = piVar7;
                        if (piVar7[7] != 0) {
                          UnityEngine.Transform::get_position(&uStack_15c,piVar7[7],0);
                          piStack_1d4 = (int *)uStack_148;
                          piStack_1d0 = (int *)0x3fe66666;
                          piStack_1cc = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_168,0,uStack_150,uStack_14c);
                          piStack_1d4 = (int *)uStack_154;
                          piStack_1d0 = (int *)uStack_168;
                          piStack_1cc = (int *)uStack_164;
                          puStack_1c8 = (undefined4 *)uStack_160;
                          piStack_1c4 = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_174,0,uStack_15c,uStack_158);
                          piStack_1d4 = (int *)uStack_150;
                          piStack_1d0 = (int *)uStack_14c;
                          piStack_1cc = (int *)uStack_148;
                          puStack_1c8 = (undefined4 *)0x0;
                          UnityEngine.Ray::_ctor(&uStack_88,uStack_174,uStack_170,uStack_16c);
                          piVar7 = piStack_74;
                          unaff_r11 = piStack_78;
                          unaff_r8 = piStack_7c;
                          uVar6 = uStack_84;
                          uVar4 = uStack_88;
                          puVar2 = PTR_DAT_0127cc1c;
                          iVar3 = *(int *)PTR_DAT_0127cc1c;
                          if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
                            uStack_1b8 = uStack_80;
                          }
                          else {
                            uStack_1b8 = uStack_80;
                            if (*(int *)(iVar3 + 0x60) == 0) {
                              func_0x00e97f1c(iVar3,0,uStack_84);
                              iVar3 = *(int *)puVar2;
                            }
                          }
                          iVar3 = *(int *)(iVar3 + 0x50);
                          piStack_1c4 = (int *)0x447a0000;
                          puStack_1c8 = &uStack_b4;
                          piVar10 = (int *)(1 << (*(uint *)(iVar3 + 0xc) & 0x1f) |
                                           1 << (*(uint *)(iVar3 + 4) & 0x1f));
                          piStack_1cc = piVar7;
                          piStack_1d4 = unaff_r8;
                          piStack_1d0 = unaff_r11;
                          uStack_1bc = 0;
                          uStack_1c0 = 1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                                       (uint)piVar10 | 1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                                       1 << (*(uint *)(iVar3 + 0x40) & 0x1f);
                          iVar3 = UnityEngine.Physics::Raycast(0,uVar4,uVar6,uStack_1b8);
                          piVar8 = piStack_1b4;
                          if (iVar3 == 1) {
                            UnityEngine.RaycastHit::get_point(&uStack_180,&uStack_b4,0);
                            piVar8 = piStack_1b4;
                          }
                          else {
                            if (piStack_1b4[7] == 0) goto LAB_000b315a;
                            piStack_1d4 = (int *)0x447a0000;
                            piStack_1d0 = (int *)0x0;
                            UnityEngine.Transform::TransformPoint(&uStack_18c,piStack_1b4[7],0,0);
                            iStack_178 = iStack_184;
                            uStack_180 = uStack_18c;
                          }
                          piVar8[0x13] = iStack_178;
                          *(undefined8 *)(piVar8 + 0x11) = uStack_180;
                          if (piVar8[9] != 0) {
                            iVar11 = piVar8[0x11];
                            iVar5 = piVar8[0x12];
                            iVar3 = piVar8[0x13];
                            UnityEngine.Transform::get_position(&uStack_198,piVar8[9],0);
                            piStack_1d0 = (int *)uStack_198;
                            piStack_1cc = (int *)uStack_194;
                            puStack_1c8 = (undefined4 *)uStack_190;
                            piStack_1c4 = (int *)0x0;
                            piStack_1d4 = (int *)iVar3;
                            UnityEngine.Vector3::op_Subtraction(&uStack_1a4,0,iVar11,iVar5);
                            uStack_c4 = uStack_19c;
                            uStack_cc = uStack_1a4;
                            UnityEngine.Vector3::get_normalized(&uStack_1b0,&uStack_cc,0);
                            uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_1ac),
                                                    CONCAT44(extraout_s1_00,uRam000b3168),2);
                            iVar3 = CreateFlyGrenade(piVar8,uStack_1b0,(int)uVar12,uStack_1a8);
                            return iVar3;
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
      goto LAB_000b315a;
    }
  }
  piVar7[0xb] = 0;
LAB_000b3164:
  func_0x00e899f0();
  iVar3 = *piVar10;
  iVar5 = piVar10[1];
  aiStack_1dc[0] = piVar10[4];
  piStack_1e8 = piVar10 + 5;
  iStack_1e0 = piVar10[3] + -0x4c;
  aiStack_1dc[1] = 0xb3169;
  piStack_1e4 = piVar8;
  if (((*(int *)(iVar3 + 0x28) != 0) &&
      (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0,iVar5,piVar10[2]),
      iVar11 != 0)) && (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)
     ) {
    UnityEngine.AnimationState::set_time(iVar11,0,0);
    if (((*(int *)(iVar3 + 0x28) != 0) &&
        (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0), iVar11 != 0)) &&
       (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar11,iVar5,0);
      if (((*(int *)(iVar3 + 0x28) != 0) &&
          (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0), iVar11 != 0))
         && (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar11,0x3f800000,0);
        if ((*(int *)(iVar3 + 0x28) != 0) &&
           (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0), iVar11 != 0))
        {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar3 = (*pcRam01423df4)(iVar11,extraout_r1,0);
          return iVar3;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar11 = (int)uVar12;
  uStack_1ec = 0xb31f5;
  piStack_208 = unaff_r8;
  piStack_204 = piVar7;
  piStack_200 = unaff_r11;
  uStack_1fc = extraout_r1;
  iStack_1f8 = iVar3;
  iStack_1f4 = iVar5;
  piStack_1f0 = aiStack_1dc;
  if (cRam0141c984 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3d0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar4;
    uVar4 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar4;
    cRam0141c984 = '\x01';
  }
  piVar10 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
  piVar7 = (int *)0x0;
  if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar10;
  }
  if (*(int *)(iVar11 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_214,*(int *)(iVar11 + 0x24),0);
    if (*(int *)(iVar11 + 0x24) != 0) {
      iVar3 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_forward(&uStack_220,iVar3,0);
        UnityEngine.Vector3::op_Multiply(auStack_22c,0,uStack_220,uStack_21c);
        UnityEngine.Vector3::op_Subtraction(&uStack_238,0,uStack_214,uStack_210);
        UnityEngine.Quaternion::get_identity(auStack_248,0,0);
        piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_238,uStack_234);
        puVar2 = PTR_DAT_0127cc1c;
        piVar7 = (int *)0x0;
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != *(int *)PTR_DAT_0127c750) {
            piVar10 = (int *)0x0;
          }
          piVar7 = piVar10;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar7 != (int *)0x0) {
          UnityEngine.GameObject::set_layer
                    (piVar7,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
          iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar7,*(undefined4 *)PTR_DAT_0127d238);
          if (iVar3 != 0) {
            UnityEngine.SphereCollider::set_radius(iVar3,0x3e4ccccd,0);
            UnityEngine.Collider::set_isTrigger(iVar3,1,0);
            iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar7,*(undefined4 *)PTR_DAT_0127d234);
            if (iVar3 != 0) {
              UnityEngine.Rigidbody::set_useGravity(iVar3,0,0);
              iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar7,*(undefined4 *)PTR_DAT_0127d230);
              if (iVar3 != 0) {
                *(int *)(iVar3 + 0x18) = (int)((ulonglong)uVar12 >> 0x20);
                *(undefined4 *)(iVar3 + 0x1c) = extraout_r2;
                *(undefined4 *)(iVar3 + 0x20) = extraout_r3;
                *(undefined4 *)(iVar3 + 0x38) = 0x40400000;
                *(undefined4 *)(iVar3 + 0x28) = 0x41200000;
                *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar11 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                uVar12 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar11 + 0x80)),0,0,3,
                                   0x20);
                uVar4 = (undefined4)uVar12;
                *(undefined4 *)(iVar3 + 0x3c) = uVar4;
                *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar11 + 0x5c);
                *(undefined1 *)(iVar3 + 0x40) = 1;
                iVar5 = *(int *)puVar2;
                if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar5 + 0x60) == 0) {
                    uVar4 = func_0x00e97f1c();
                  }
                  iVar5 = *(int *)puVar2;
                }
                piVar7 = *(int **)(iVar5 + 0x50);
                iVar5 = *piVar7;
                *(char *)(iVar3 + 0x14) = (char)iVar5;
                puVar2 = PTR_DAT_0127cb14;
                *piVar7 = (iVar5 + 1) % 100;
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  uVar4 = func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(uVar4,0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                  iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                  if (iVar5 != 1) {
                    return iVar5;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = Lobby::GetInstance(0,0);
                  if (iVar5 != 0) {
                    uVar4 = Lobby::GetChannelID(iVar5,0);
                    if (*(int *)(iVar11 + 0x24) != 0) {
                      uVar1 = *(undefined1 *)(iVar3 + 0x14);
                      UnityEngine.Transform::get_position(&uStack_254,*(int *)(iVar11 + 0x24),0);
                      if ((*(int *)(iVar11 + 0x24) != 0) &&
                         (iVar3 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0),
                         iVar3 != 0)) {
                        UnityEngine.Transform::get_forward(&uStack_260,iVar3,0);
                        UnityEngine.Vector3::op_Multiply(auStack_26c,0,uStack_260,uStack_25c);
                        UnityEngine.Vector3::op_Subtraction(auStack_278,0,uStack_254,uStack_250);
                        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        FlyGrenadeCreateRequest::_ctor(uVar6,uVar4,uVar1,auStack_278[0]);
                        iVar3 = *(int *)puVar2;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = GameApp::GetInstance(0,0);
                        if ((iVar3 != 0) &&
                           (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                          iVar3 = NetworkManager::SendRequest(iVar3,uVar6,0);
                          return iVar3;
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
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*pcRam014249f4)(uVar4);
  return iVar3;
}



// void FlyGrenadeLauncher__Init (FlyGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xaea58

int FlyGrenadeLauncher::Init(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar12;
  int *unaff_r8;
  int iVar13;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined4 auStack_26c [3];
  undefined1 auStack_260 [12];
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_23c [16];
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined1 auStack_220 [12];
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int *piStack_1fc;
  int *piStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  int *piStack_1d8;
  int iStack_1d4;
  int aiStack_1d0 [2];
  int *piStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  int *piStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  int iStack_178;
  undefined8 uStack_174;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [4];
  undefined4 uStack_104;
  undefined4 auStack_100 [2];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_7c [16];
  int *piStack_6c;
  int *piStack_68;
  
  if (cRam0141c97c == '\0') {
    uVar3 = func_0x00e8f1d0(0x614);
    *(undefined4 *)PTR_DAT_0127d4a4 = uVar3;
    cRam0141c97c = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  if (((*(int *)(param_1 + 0x28) != 0) &&
      (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28),0), iVar4 != 0)) &&
     (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d4a4,0), iVar4 != 0)) {
    uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
    *(undefined4 *)(param_1 + 0x104) = uVar3;
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    iVar4 = *(int *)(param_1 + 0x104);
    if (iVar4 != 0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*pcRam01423e94)(iVar4,0);
      return iVar4;
    }
  }
  iVar4 = func_0x00e899f0();
  Weapon::DamageBoothByArmor(iVar4,0);
  if (*(int *)(iVar4 + 0x40) != 0) {
    uVar3 = *(undefined4 *)(iVar4 + 0x80);
    iVar5 = Player::GetSkills(*(int *)(iVar4 + 0x40),0);
    if (iVar5 != 0) {
      iVar5 = PlayerSkill::GetSkill(iVar5,0x10,0);
      uVar14 = FloatVectorAdd(CONCAT44(iVar5,iVar5),0x3f8000003f800000,2);
      uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),uVar14,2,0x20);
      *(int *)(iVar4 + 0x80) = (int)uVar14;
      return iVar5;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  uVar3 = Weapon::GetDamageAfterBoothByArmor((int)uVar14,iVar4,0);
  if (iVar4 != 0) {
    uVar6 = PlayerSkill::GetSkill(iVar4,0x10,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar14,2,0x20);
    return (int)uVar14;
  }
  piVar7 = (int *)func_0x00e899f0();
  if (cRam0141c980 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar3;
    cRam0141c980 = '\x01';
  }
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar11 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_98 = 0;
  piStack_68 = (int *)0x0;
  uStack_b4 = 0;
  uStack_c0 = 0;
  piStack_6c = (int *)0x0;
  uStack_ac = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_a4 = uVar3;
  uStack_a0 = uVar6;
  piStack_9c = piVar11;
  iVar4 = UnityEngine.Time::get_time(0,0);
  piVar7[3] = iVar4;
  Weapon::SetLastAttackTimeShared(piVar7,0);
  piVar8 = (int *)AudioManager::GetInstance(0,0);
  piVar12 = (int *)0x0;
  if (piVar7[0x10] == 0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    iVar4 = Player::GetTransform(piVar7[0x10],0);
    if (iVar4 == 0) goto LAB_000b315a;
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_cc,iVar4,0);
    if (piVar8 == (int *)0x0) goto LAB_000b315a;
    piStack_1c8 = piStack_c4;
    uStack_1c4 = 0;
    AudioManager::PlaySoundAt(piVar8,*(undefined4 *)PTR_DAT_0127d424,uStack_cc,uStack_c8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    piVar12 = piStack_c4;
    if (iVar4 == 0) goto LAB_000b315a;
    iVar4 = GameApp::GetUserState(iVar4,0);
    if (iVar4 == 0) goto LAB_000b315a;
    UserState::UseEnegy(iVar4,piVar7[0x29],0);
    PlayGunAnimation(piVar7,*(undefined4 *)PTR_DAT_0127cdb0,8);
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4a8,0);
    unaff_r11 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar9;
    }
    if (piVar7[10] == 0) goto LAB_000b315a;
    unaff_r8 = (int *)0x0;
    iVar4 = UnityEngine.GameObject::get_transform(piVar7[10],0);
    if (iVar4 == 0) goto LAB_000b315a;
    UnityEngine.Transform::get_position(&uStack_d8,iVar4,0);
    UnityEngine.Quaternion::get_identity(&uStack_e8,0,0);
    piStack_1c8 = piStack_d0;
    uStack_1c4 = uStack_e8;
    uStack_1c0 = uStack_e4;
    puStack_1bc = puStack_e0;
    piStack_1b8 = piStack_dc;
    uStack_1b4 = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_d8,uStack_d4);
    piVar12 = piStack_dc;
    piVar8 = piStack_d0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar7[0xb] = (int)piVar9;
      if (piVar9 == (int *)0x0) goto LAB_000b3164;
      piVar8 = (int *)UnityEngine.GameObject::get_transform(piVar9,0);
      if (piVar7[10] != 0) {
        uVar10 = UnityEngine.GameObject::get_transform(piVar7[10],0);
        if (piVar8 != (int *)0x0) {
          UnityEngine.Transform::set_parent(piVar8,uVar10,0);
          if (piVar7[0xb] != 0) {
            unaff_r11 = (int *)0x0;
            piVar8 = (int *)UnityEngine.GameObject::get_transform(piVar7[0xb],0);
            UnityEngine.Quaternion::get_identity(&uStack_f8,0,0);
            if (piVar8 != (int *)0x0) {
              piStack_1c8 = piStack_ec;
              uStack_1c4 = 0;
              UnityEngine.Transform::set_localRotation(piVar8,uStack_f8,uStack_f4,uStack_f0);
              if (piVar7[0xb] != 0) {
                UnityEngine.Object::set_name(piVar7[0xb],*(undefined4 *)PTR_DAT_0127d4ac,0);
                if (piVar7[0xb] != 0) {
                  iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (piVar7[0xb],*(undefined4 *)PTR_DAT_0127d228);
                  if (iVar4 != 0) {
                    *(undefined4 *)(iVar4 + 0x10) = 0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) != 0) {
                      _memset(auStack_7c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (piVar7[8] != 0) {
                      piVar8 = (int *)piVar7[6];
                      piVar12 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_100,piVar7[8],0);
                      uVar10 = UnityEngine.Screen::get_height(0,0);
                      if (piVar7[8] != 0) {
                        ThirdPersonStandardCameraScript::get_ReticlePosition
                                  (auStack_108,piVar7[8],0);
                        uVar14 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                        uStack_110 = 0;
                        uStack_114 = 0;
                        uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1,uStack_104),2,0x20);
                        piStack_10c = (int *)0x0;
                        piStack_1c8 = (int *)0x0;
                        UnityEngine.Vector3::_ctor
                                  (&uStack_114,auStack_100[0],(int)uVar14,0x42480000);
                        if (piVar8 != (int *)0x0) {
                          unaff_r11 = (int *)0x0;
                          piStack_1c8 = piStack_10c;
                          uStack_1c4 = 0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    (&piStack_120,piVar8,uStack_114,uStack_110);
                          if (piVar7[7] != 0) {
                            UnityEngine.Transform::get_position(&uStack_12c,piVar7[7],0);
                            piStack_1c8 = piStack_118;
                            uStack_1c4 = uStack_12c;
                            uStack_1c0 = uStack_128;
                            puStack_1bc = puStack_124;
                            piStack_1b8 = (int *)0x0;
                            UnityEngine.Vector3::op_Subtraction
                                      (&uStack_138,0,piStack_120,uStack_11c);
                            uStack_ac = uStack_130;
                            uStack_b4 = uStack_138;
                            UnityEngine.Vector3::get_normalized(&uStack_144,&uStack_b4,0);
                            piVar12 = piStack_118;
                            piVar8 = piStack_120;
                            piStack_1a8 = piVar7;
                            if (piVar7[7] != 0) {
                              UnityEngine.Transform::get_position(&uStack_150,piVar7[7],0);
                              piStack_1c8 = (int *)uStack_13c;
                              uStack_1c4 = 0x3fe66666;
                              uStack_1c0 = 0;
                              UnityEngine.Vector3::op_Multiply(&uStack_15c,0,uStack_144,uStack_140);
                              piStack_1c8 = (int *)uStack_148;
                              uStack_1c4 = uStack_15c;
                              uStack_1c0 = uStack_158;
                              puStack_1bc = (undefined4 *)uStack_154;
                              piStack_1b8 = (int *)0x0;
                              UnityEngine.Vector3::op_Addition(&uStack_168,0,uStack_150,uStack_14c);
                              piStack_1c8 = (int *)uStack_144;
                              uStack_1c4 = uStack_140;
                              uStack_1c0 = uStack_13c;
                              puStack_1bc = (undefined4 *)0x0;
                              UnityEngine.Ray::_ctor(auStack_7c,uStack_168,uStack_164,uStack_160);
                              puVar2 = PTR_DAT_0127cc1c;
                              iVar4 = *(int *)PTR_DAT_0127cc1c;
                              uStack_1ac = uVar6;
                              if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar4 + 0x60) == 0) {
                                  func_0x00e97f1c(iVar4,0,uVar3);
                                  iVar4 = *(int *)puVar2;
                                }
                              }
                              iVar4 = *(int *)(iVar4 + 0x50);
                              piStack_1b8 = (int *)0x447a0000;
                              puStack_1bc = &uStack_a8;
                              piVar12 = (int *)(1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar4 + 4) & 0x1f));
                              uStack_1c0 = 0;
                              uStack_1c4 = 0;
                              uStack_1b0 = 0;
                              uStack_1b4 = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                           (uint)piVar12 | 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                           1 << (*(uint *)(iVar4 + 0x40) & 0x1f);
                              piStack_1c8 = piVar11;
                              iVar4 = UnityEngine.Physics::Raycast(0,0,uVar3,uStack_1ac);
                              piVar8 = piStack_1a8;
                              unaff_r8 = piVar11;
                              piVar7 = piStack_68;
                              unaff_r11 = piStack_6c;
                              if (iVar4 == 1) {
                                UnityEngine.RaycastHit::get_point(&uStack_174,&uStack_a8,0);
                                piVar8 = piStack_1a8;
                              }
                              else {
                                if (piStack_1a8[7] == 0) goto LAB_000b315a;
                                piStack_1c8 = (int *)0x447a0000;
                                uStack_1c4 = 0;
                                UnityEngine.Transform::TransformPoint
                                          (&uStack_180,piStack_1a8[7],0,0);
                                iStack_16c = iStack_178;
                                uStack_174 = uStack_180;
                              }
                              piVar8[0x13] = iStack_16c;
                              *(undefined8 *)(piVar8 + 0x11) = uStack_174;
                              if (piVar8[9] != 0) {
                                iVar13 = piVar8[0x11];
                                iVar5 = piVar8[0x12];
                                iVar4 = piVar8[0x13];
                                UnityEngine.Transform::get_position(&uStack_18c,piVar8[9],0);
                                uStack_1c4 = uStack_18c;
                                uStack_1c0 = uStack_188;
                                puStack_1bc = (undefined4 *)uStack_184;
                                piStack_1b8 = (int *)0x0;
                                piStack_1c8 = (int *)iVar4;
                                UnityEngine.Vector3::op_Subtraction(&uStack_198,0,iVar13,iVar5);
                                uStack_b8 = uStack_190;
                                uStack_c0 = uStack_198;
                                UnityEngine.Vector3::get_normalized(&uStack_1a4,&uStack_c0,0);
                                uVar14 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_1a0),
                                                        CONCAT44(extraout_s1_00,uRam000b3168),2);
                                iVar4 = CreateFlyGrenade(piVar8,uStack_1a4,(int)uVar14,uStack_19c);
                                return iVar4;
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
      goto LAB_000b315a;
    }
  }
  piVar7[0xb] = 0;
LAB_000b3164:
  func_0x00e899f0();
  iVar4 = *piVar12;
  iVar5 = piVar12[1];
  aiStack_1d0[0] = piVar12[4];
  piStack_1dc = piVar12 + 5;
  iStack_1d4 = piVar12[3] + -0x4c;
  aiStack_1d0[1] = 0xb3169;
  piStack_1d8 = piVar8;
  if (((*(int *)(iVar4 + 0x28) != 0) &&
      (iVar13 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0,iVar5,piVar12[2]),
      iVar13 != 0)) && (iVar13 = UnityEngine.Animation::get_Item(iVar13,extraout_r1,0), iVar13 != 0)
     ) {
    UnityEngine.AnimationState::set_time(iVar13,0,0);
    if (((*(int *)(iVar4 + 0x28) != 0) &&
        (iVar13 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar13 != 0)) &&
       (iVar13 = UnityEngine.Animation::get_Item(iVar13,extraout_r1,0), iVar13 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar13,iVar5,0);
      if (((*(int *)(iVar4 + 0x28) != 0) &&
          (iVar13 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar13 != 0))
         && (iVar13 = UnityEngine.Animation::get_Item(iVar13,extraout_r1,0), iVar13 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar13,0x3f800000,0);
        if ((*(int *)(iVar4 + 0x28) != 0) &&
           (iVar13 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar13 != 0))
        {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*pcRam01423df4)(iVar13,extraout_r1,0);
          return iVar4;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar13 = (int)uVar14;
  uStack_1e0 = 0xb31f5;
  piStack_1fc = unaff_r8;
  piStack_1f8 = piVar7;
  piStack_1f4 = unaff_r11;
  uStack_1f0 = extraout_r1;
  iStack_1ec = iVar4;
  iStack_1e8 = iVar5;
  piStack_1e4 = aiStack_1d0;
  if (cRam0141c984 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d3d0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    uVar3 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar3;
    cRam0141c984 = '\x01';
  }
  piVar11 = (int *)UnityEngine.Resources::Load(0,uVar3,0);
  piVar7 = (int *)0x0;
  if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar11;
  }
  if (*(int *)(iVar13 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_208,*(int *)(iVar13 + 0x24),0);
    if (*(int *)(iVar13 + 0x24) != 0) {
      iVar4 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_forward(&uStack_214,iVar4,0);
        UnityEngine.Vector3::op_Multiply(auStack_220,0,uStack_214,uStack_210);
        UnityEngine.Vector3::op_Subtraction(&uStack_22c,0,uStack_208,uStack_204);
        UnityEngine.Quaternion::get_identity(auStack_23c,0,0);
        piVar11 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_22c,uStack_228);
        puVar2 = PTR_DAT_0127cc1c;
        piVar7 = (int *)0x0;
        if (piVar11 != (int *)0x0) {
          if (*piVar11 != *(int *)PTR_DAT_0127c750) {
            piVar11 = (int *)0x0;
          }
          piVar7 = piVar11;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar7 != (int *)0x0) {
          UnityEngine.GameObject::set_layer
                    (piVar7,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
          iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar7,*(undefined4 *)PTR_DAT_0127d238);
          if (iVar4 != 0) {
            UnityEngine.SphereCollider::set_radius(iVar4,0x3e4ccccd,0);
            UnityEngine.Collider::set_isTrigger(iVar4,1,0);
            iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar7,*(undefined4 *)PTR_DAT_0127d234);
            if (iVar4 != 0) {
              UnityEngine.Rigidbody::set_useGravity(iVar4,0,0);
              iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar7,*(undefined4 *)PTR_DAT_0127d230);
              if (iVar4 != 0) {
                *(int *)(iVar4 + 0x18) = (int)((ulonglong)uVar14 >> 0x20);
                *(undefined4 *)(iVar4 + 0x1c) = extraout_r2;
                *(undefined4 *)(iVar4 + 0x20) = extraout_r3;
                *(undefined4 *)(iVar4 + 0x38) = 0x40400000;
                *(undefined4 *)(iVar4 + 0x28) = 0x41200000;
                *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar13 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                uVar14 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar13 + 0x80)),0,0,3,
                                   0x20);
                uVar3 = (undefined4)uVar14;
                *(undefined4 *)(iVar4 + 0x3c) = uVar3;
                *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar13 + 0x5c);
                *(undefined1 *)(iVar4 + 0x40) = 1;
                iVar5 = *(int *)puVar2;
                if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar5 + 0x60) == 0) {
                    uVar3 = func_0x00e97f1c();
                  }
                  iVar5 = *(int *)puVar2;
                }
                piVar7 = *(int **)(iVar5 + 0x50);
                iVar5 = *piVar7;
                *(char *)(iVar4 + 0x14) = (char)iVar5;
                puVar2 = PTR_DAT_0127cb14;
                *piVar7 = (iVar5 + 1) % 100;
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  uVar3 = func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(uVar3,0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                  iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                  if (iVar5 != 1) {
                    return iVar5;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = Lobby::GetInstance(0,0);
                  if (iVar5 != 0) {
                    uVar3 = Lobby::GetChannelID(iVar5,0);
                    if (*(int *)(iVar13 + 0x24) != 0) {
                      uVar1 = *(undefined1 *)(iVar4 + 0x14);
                      UnityEngine.Transform::get_position(&uStack_248,*(int *)(iVar13 + 0x24),0);
                      if ((*(int *)(iVar13 + 0x24) != 0) &&
                         (iVar4 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                         iVar4 != 0)) {
                        UnityEngine.Transform::get_forward(&uStack_254,iVar4,0);
                        UnityEngine.Vector3::op_Multiply(auStack_260,0,uStack_254,uStack_250);
                        UnityEngine.Vector3::op_Subtraction(auStack_26c,0,uStack_248,uStack_244);
                        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        FlyGrenadeCreateRequest::_ctor(uVar6,uVar3,uVar1,auStack_26c[0]);
                        iVar4 = *(int *)puVar2;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar4 = GameApp::GetInstance(0,0);
                        if ((iVar4 != 0) &&
                           (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                          iVar4 = NetworkManager::SendRequest(iVar4,uVar6,0);
                          return iVar4;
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
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*pcRam014249f4)(uVar3);
  return iVar4;
}



// void FlyGrenadeLauncher__DamageBoothByArmor (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xaeae8

int FlyGrenadeLauncher::DamageBoothByArmor(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar9;
  int iVar10;
  int *unaff_r8;
  int iVar11;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined4 auStack_258 [3];
  undefined1 auStack_24c [12];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_20c [12];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  int iStack_1c0;
  int aiStack_1bc [2];
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  int *piStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  int iStack_164;
  undefined8 uStack_160;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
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
  undefined8 uStack_124;
  undefined4 uStack_11c;
  int *piStack_118;
  int *piStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined4 auStack_ec [2];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar3 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar3 != 0) {
      iVar3 = PlayerSkill::GetSkill(iVar3,0x10,0);
      uVar12 = FloatVectorAdd(CONCAT44(iVar3,iVar3),0x3f8000003f800000,2);
      uVar12 = FloatVectorMult(unaff_d8,uVar12,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar12;
      return iVar3;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  uVar4 = Weapon::GetDamageAfterBoothByArmor((int)uVar12,iVar3,0);
  if (iVar3 != 0) {
    uVar5 = PlayerSkill::GetSkill(iVar3,0x10,0);
    uVar12 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
    uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar12,2,0x20);
    return (int)uVar12;
  }
  piVar6 = (int *)func_0x00e899f0();
  uStack_50 = unaff_d8;
  if (cRam0141c980 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar4;
    cRam0141c980 = '\x01';
  }
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_88 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_84 = 0;
  piStack_54 = (int *)0x0;
  uStack_a0 = 0;
  uStack_ac = 0;
  piStack_58 = (int *)0x0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_94 = 0;
  uStack_80 = uStack_90;
  uStack_7c = uStack_8c;
  piStack_78 = piStack_88;
  uStack_74 = uStack_90;
  uStack_70 = uStack_8c;
  piStack_6c = piStack_88;
  uStack_64 = uStack_90;
  uStack_60 = uStack_8c;
  piStack_5c = piStack_88;
  iVar3 = UnityEngine.Time::get_time(0,0);
  piVar6[3] = iVar3;
  Weapon::SetLastAttackTimeShared(piVar6,0);
  piVar7 = (int *)AudioManager::GetInstance(0,0);
  piVar9 = (int *)0x0;
  if ((piVar6[0x10] == 0) || (iVar3 = Player::GetTransform(piVar6[0x10],0), iVar3 == 0)) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_b8,iVar3,0);
    if (piVar7 == (int *)0x0) goto LAB_000b315a;
    piStack_1b4 = piStack_b0;
    piStack_1b0 = (int *)0x0;
    AudioManager::PlaySoundAt(piVar7,*(undefined4 *)PTR_DAT_0127d424,uStack_b8,uStack_b4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    piVar9 = piStack_b0;
    if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) goto LAB_000b315a;
    UserState::UseEnegy(iVar3,piVar6[0x29],0);
    PlayGunAnimation(piVar6,*(undefined4 *)PTR_DAT_0127cdb0,8);
    piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4a8,0);
    unaff_r11 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar8;
    }
    if (piVar6[10] == 0) goto LAB_000b315a;
    unaff_r8 = (int *)0x0;
    iVar3 = UnityEngine.GameObject::get_transform(piVar6[10],0);
    if (iVar3 == 0) goto LAB_000b315a;
    UnityEngine.Transform::get_position(&uStack_c4,iVar3,0);
    UnityEngine.Quaternion::get_identity(&piStack_d4,0,0);
    piStack_1b4 = piStack_bc;
    piStack_1b0 = piStack_d4;
    piStack_1ac = piStack_d0;
    puStack_1a8 = puStack_cc;
    piStack_1a4 = piStack_c8;
    uStack_1a0 = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_c4,uStack_c0);
    piVar9 = piStack_c8;
    piVar7 = piStack_bc;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      piVar6[0xb] = (int)piVar8;
      if (piVar8 == (int *)0x0) goto LAB_000b3164;
      piVar7 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
      if ((piVar6[10] != 0) &&
         (uVar4 = UnityEngine.GameObject::get_transform(piVar6[10],0), piVar7 != (int *)0x0)) {
        UnityEngine.Transform::set_parent(piVar7,uVar4,0);
        if (piVar6[0xb] != 0) {
          unaff_r11 = (int *)0x0;
          piVar7 = (int *)UnityEngine.GameObject::get_transform(piVar6[0xb],0);
          UnityEngine.Quaternion::get_identity(&uStack_e4,0,0);
          if (piVar7 != (int *)0x0) {
            piStack_1b4 = piStack_d8;
            piStack_1b0 = (int *)0x0;
            UnityEngine.Transform::set_localRotation(piVar7,uStack_e4,uStack_e0,uStack_dc);
            if (piVar6[0xb] != 0) {
              UnityEngine.Object::set_name(piVar6[0xb],*(undefined4 *)PTR_DAT_0127d4ac,0);
              if ((piVar6[0xb] != 0) &&
                 (iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (piVar6[0xb],*(undefined4 *)PTR_DAT_0127d228), iVar3 != 0)) {
                *(undefined4 *)(iVar3 + 0x10) = 0x40400000;
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  uStack_68 = 0;
                }
                else {
                  _memset(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                if (piVar6[8] != 0) {
                  piVar7 = (int *)piVar6[6];
                  piVar9 = (int *)0x0;
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_ec,piVar6[8],0);
                  uVar4 = UnityEngine.Screen::get_height(0,0);
                  if (piVar6[8] != 0) {
                    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_f4,piVar6[8],0);
                    uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                    uStack_fc = 0;
                    uStack_100 = 0;
                    uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_f0),2,0x20);
                    piStack_f8 = (int *)0x0;
                    piStack_1b4 = (int *)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_100,auStack_ec[0],(int)uVar12,0x42480000);
                    if (piVar7 != (int *)0x0) {
                      unaff_r11 = (int *)0x0;
                      piStack_1b4 = piStack_f8;
                      piStack_1b0 = (int *)0x0;
                      UnityEngine.Camera::ScreenToWorldPoint
                                (&piStack_10c,piVar7,uStack_100,uStack_fc);
                      if (piVar6[7] != 0) {
                        UnityEngine.Transform::get_position(&piStack_118,piVar6[7],0);
                        piStack_1b4 = piStack_104;
                        piStack_1b0 = piStack_118;
                        piStack_1ac = piStack_114;
                        puStack_1a8 = puStack_110;
                        piStack_1a4 = (int *)0x0;
                        UnityEngine.Vector3::op_Subtraction(&uStack_124,0,piStack_10c,uStack_108);
                        uStack_98 = uStack_11c;
                        uStack_a0 = uStack_124;
                        UnityEngine.Vector3::get_normalized(&uStack_130,&uStack_a0,0);
                        piVar9 = piStack_104;
                        piVar7 = piStack_10c;
                        piStack_194 = piVar6;
                        if (piVar6[7] != 0) {
                          UnityEngine.Transform::get_position(&uStack_13c,piVar6[7],0);
                          piStack_1b4 = (int *)uStack_128;
                          piStack_1b0 = (int *)0x3fe66666;
                          piStack_1ac = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_148,0,uStack_130,uStack_12c);
                          piStack_1b4 = (int *)uStack_134;
                          piStack_1b0 = (int *)uStack_148;
                          piStack_1ac = (int *)uStack_144;
                          puStack_1a8 = (undefined4 *)uStack_140;
                          piStack_1a4 = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_154,0,uStack_13c,uStack_138);
                          piStack_1b4 = (int *)uStack_130;
                          piStack_1b0 = (int *)uStack_12c;
                          piStack_1ac = (int *)uStack_128;
                          puStack_1a8 = (undefined4 *)0x0;
                          UnityEngine.Ray::_ctor(&uStack_68,uStack_154,uStack_150,uStack_14c);
                          piVar6 = piStack_54;
                          unaff_r11 = piStack_58;
                          unaff_r8 = piStack_5c;
                          uVar5 = uStack_64;
                          uVar4 = uStack_68;
                          puVar2 = PTR_DAT_0127cc1c;
                          iVar3 = *(int *)PTR_DAT_0127cc1c;
                          if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
                            uStack_198 = uStack_60;
                          }
                          else {
                            uStack_198 = uStack_60;
                            if (*(int *)(iVar3 + 0x60) == 0) {
                              func_0x00e97f1c(iVar3,0,uStack_64);
                              iVar3 = *(int *)puVar2;
                            }
                          }
                          iVar3 = *(int *)(iVar3 + 0x50);
                          piStack_1a4 = (int *)0x447a0000;
                          puStack_1a8 = &uStack_94;
                          piVar9 = (int *)(1 << (*(uint *)(iVar3 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar3 + 4) & 0x1f));
                          piStack_1ac = piVar6;
                          piStack_1b4 = unaff_r8;
                          piStack_1b0 = unaff_r11;
                          uStack_19c = 0;
                          uStack_1a0 = 1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                                       (uint)piVar9 | 1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                                       1 << (*(uint *)(iVar3 + 0x40) & 0x1f);
                          iVar3 = UnityEngine.Physics::Raycast(0,uVar4,uVar5,uStack_198);
                          piVar7 = piStack_194;
                          if (iVar3 == 1) {
                            UnityEngine.RaycastHit::get_point(&uStack_160,&uStack_94,0);
                            piVar7 = piStack_194;
                          }
                          else {
                            if (piStack_194[7] == 0) goto LAB_000b315a;
                            piStack_1b4 = (int *)0x447a0000;
                            piStack_1b0 = (int *)0x0;
                            UnityEngine.Transform::TransformPoint(&uStack_16c,piStack_194[7],0,0);
                            iStack_158 = iStack_164;
                            uStack_160 = uStack_16c;
                          }
                          piVar7[0x13] = iStack_158;
                          *(undefined8 *)(piVar7 + 0x11) = uStack_160;
                          if (piVar7[9] != 0) {
                            iVar11 = piVar7[0x11];
                            iVar10 = piVar7[0x12];
                            iVar3 = piVar7[0x13];
                            UnityEngine.Transform::get_position(&uStack_178,piVar7[9],0);
                            piStack_1b0 = (int *)uStack_178;
                            piStack_1ac = (int *)uStack_174;
                            puStack_1a8 = (undefined4 *)uStack_170;
                            piStack_1a4 = (int *)0x0;
                            piStack_1b4 = (int *)iVar3;
                            UnityEngine.Vector3::op_Subtraction(&uStack_184,0,iVar11,iVar10);
                            uStack_a4 = uStack_17c;
                            uStack_ac = uStack_184;
                            UnityEngine.Vector3::get_normalized(&uStack_190,&uStack_ac,0);
                            uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_18c),
                                                    CONCAT44(extraout_s1_00,uRam000b3168),2);
                            iVar3 = CreateFlyGrenade(piVar7,uStack_190,(int)uVar12,uStack_188);
                            return iVar3;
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
      goto LAB_000b315a;
    }
  }
  piVar6[0xb] = 0;
LAB_000b3164:
  func_0x00e899f0();
  iVar3 = *piVar9;
  iVar10 = piVar9[1];
  aiStack_1bc[0] = piVar9[4];
  piStack_1c8 = piVar9 + 5;
  iStack_1c0 = piVar9[3] + -0x4c;
  aiStack_1bc[1] = 0xb3169;
  piStack_1c4 = piVar7;
  if (((*(int *)(iVar3 + 0x28) != 0) &&
      (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0,iVar10,piVar9[2]),
      iVar11 != 0)) && (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)
     ) {
    UnityEngine.AnimationState::set_time(iVar11,0,0);
    if (((*(int *)(iVar3 + 0x28) != 0) &&
        (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0), iVar11 != 0)) &&
       (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar11,iVar10,0);
      if (((*(int *)(iVar3 + 0x28) != 0) &&
          (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0), iVar11 != 0))
         && (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar11,0x3f800000,0);
        if ((*(int *)(iVar3 + 0x28) != 0) &&
           (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar3 + 0x28),0), iVar11 != 0))
        {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar3 = (*pcRam01423df4)(iVar11,extraout_r1,0);
          return iVar3;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar11 = (int)uVar12;
  uStack_1cc = 0xb31f5;
  piStack_1e8 = unaff_r8;
  piStack_1e4 = piVar6;
  piStack_1e0 = unaff_r11;
  uStack_1dc = extraout_r1;
  iStack_1d8 = iVar3;
  iStack_1d4 = iVar10;
  piStack_1d0 = aiStack_1bc;
  if (cRam0141c984 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3d0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar4;
    uVar4 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar4;
    cRam0141c984 = '\x01';
  }
  piVar9 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
  piVar6 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar9;
  }
  if (*(int *)(iVar11 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_1f4,*(int *)(iVar11 + 0x24),0);
    if (*(int *)(iVar11 + 0x24) != 0) {
      iVar3 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_forward(&uStack_200,iVar3,0);
        UnityEngine.Vector3::op_Multiply(auStack_20c,0,uStack_200,uStack_1fc);
        UnityEngine.Vector3::op_Subtraction(&uStack_218,0,uStack_1f4,uStack_1f0);
        UnityEngine.Quaternion::get_identity(auStack_228,0,0);
        piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_218,uStack_214);
        puVar2 = PTR_DAT_0127cc1c;
        piVar6 = (int *)0x0;
        if (piVar9 != (int *)0x0) {
          if (*piVar9 != *(int *)PTR_DAT_0127c750) {
            piVar9 = (int *)0x0;
          }
          piVar6 = piVar9;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar6 != (int *)0x0) {
          UnityEngine.GameObject::set_layer
                    (piVar6,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
          iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar6,*(undefined4 *)PTR_DAT_0127d238);
          if (iVar3 != 0) {
            UnityEngine.SphereCollider::set_radius(iVar3,0x3e4ccccd,0);
            UnityEngine.Collider::set_isTrigger(iVar3,1,0);
            iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar6,*(undefined4 *)PTR_DAT_0127d234);
            if (iVar3 != 0) {
              UnityEngine.Rigidbody::set_useGravity(iVar3,0,0);
              iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar6,*(undefined4 *)PTR_DAT_0127d230);
              if (iVar3 != 0) {
                *(int *)(iVar3 + 0x18) = (int)((ulonglong)uVar12 >> 0x20);
                *(undefined4 *)(iVar3 + 0x1c) = extraout_r2;
                *(undefined4 *)(iVar3 + 0x20) = extraout_r3;
                *(undefined4 *)(iVar3 + 0x38) = 0x40400000;
                *(undefined4 *)(iVar3 + 0x28) = 0x41200000;
                *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar11 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                uVar12 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar11 + 0x80)),0,0,3,
                                   0x20);
                uVar4 = (undefined4)uVar12;
                *(undefined4 *)(iVar3 + 0x3c) = uVar4;
                *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar11 + 0x5c);
                *(undefined1 *)(iVar3 + 0x40) = 1;
                iVar10 = *(int *)puVar2;
                if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar10 + 0x60) == 0) {
                    uVar4 = func_0x00e97f1c();
                  }
                  iVar10 = *(int *)puVar2;
                }
                piVar6 = *(int **)(iVar10 + 0x50);
                iVar10 = *piVar6;
                *(char *)(iVar3 + 0x14) = (char)iVar10;
                puVar2 = PTR_DAT_0127cb14;
                *piVar6 = (iVar10 + 1) % 100;
                iVar10 = *(int *)puVar2;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  uVar4 = func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(uVar4,0,0);
                if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                  iVar10 = GameMode::IsMultiPlayer(iVar10,0);
                  if (iVar10 != 1) {
                    return iVar10;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = Lobby::GetInstance(0,0);
                  if (iVar10 != 0) {
                    uVar4 = Lobby::GetChannelID(iVar10,0);
                    if (*(int *)(iVar11 + 0x24) != 0) {
                      uVar1 = *(undefined1 *)(iVar3 + 0x14);
                      UnityEngine.Transform::get_position(&uStack_234,*(int *)(iVar11 + 0x24),0);
                      if ((*(int *)(iVar11 + 0x24) != 0) &&
                         (iVar3 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0),
                         iVar3 != 0)) {
                        UnityEngine.Transform::get_forward(&uStack_240,iVar3,0);
                        UnityEngine.Vector3::op_Multiply(auStack_24c,0,uStack_240,uStack_23c);
                        UnityEngine.Vector3::op_Subtraction(auStack_258,0,uStack_234,uStack_230);
                        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        FlyGrenadeCreateRequest::_ctor(uVar5,uVar4,uVar1,auStack_258[0]);
                        iVar3 = *(int *)puVar2;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = GameApp::GetInstance(0,0);
                        if ((iVar3 != 0) &&
                           (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                          iVar3 = NetworkManager::SendRequest(iVar3,uVar5,0);
                          return iVar3;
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
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*pcRam014249f4)(uVar4);
  return iVar3;
}



// float FlyGrenadeLauncher__GetDamageAfterBoothByArmor (FlyGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xaeb34

int FlyGrenadeLauncher::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar9;
  int iVar10;
  int *unaff_r8;
  int iVar11;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined4 auStack_244 [3];
  undefined1 auStack_238 [12];
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_214 [16];
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1f8 [12];
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int iStack_1ac;
  int aiStack_1a8 [2];
  int *piStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  undefined4 *puStack_194;
  int *piStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined8 uStack_14c;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  int *piStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 *puStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  
  uVar3 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar4 = PlayerSkill::GetSkill(param_2,0x10,0);
    uVar12 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f8000003f800000,2);
    uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar12,2,0x20);
    return (int)uVar12;
  }
  piVar5 = (int *)func_0x00e899f0();
  if (cRam0141c980 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar3;
    cRam0141c980 = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_74 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  uStack_70 = 0;
  piStack_40 = (int *)0x0;
  uStack_8c = 0;
  uStack_98 = 0;
  piStack_44 = (int *)0x0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_80 = 0;
  uStack_6c = uStack_7c;
  uStack_68 = uStack_78;
  piStack_64 = piStack_74;
  uStack_60 = uStack_7c;
  uStack_5c = uStack_78;
  piStack_58 = piStack_74;
  uStack_50 = uStack_7c;
  uStack_4c = uStack_78;
  piStack_48 = piStack_74;
  iVar6 = UnityEngine.Time::get_time(0,0);
  piVar5[3] = iVar6;
  Weapon::SetLastAttackTimeShared(piVar5,0);
  piVar7 = (int *)AudioManager::GetInstance(0,0);
  piVar9 = (int *)0x0;
  if ((piVar5[0x10] == 0) || (iVar6 = Player::GetTransform(piVar5[0x10],0), iVar6 == 0)) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_a4,iVar6,0);
    if (piVar7 == (int *)0x0) goto LAB_000b315a;
    piStack_1a0 = piStack_9c;
    piStack_19c = (int *)0x0;
    AudioManager::PlaySoundAt(piVar7,*(undefined4 *)PTR_DAT_0127d424,uStack_a4,uStack_a0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    piVar9 = piStack_9c;
    if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) goto LAB_000b315a;
    UserState::UseEnegy(iVar6,piVar5[0x29],0);
    PlayGunAnimation(piVar5,*(undefined4 *)PTR_DAT_0127cdb0,8);
    piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4a8,0);
    unaff_r11 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar8;
    }
    if (piVar5[10] == 0) goto LAB_000b315a;
    unaff_r8 = (int *)0x0;
    iVar6 = UnityEngine.GameObject::get_transform(piVar5[10],0);
    if (iVar6 == 0) goto LAB_000b315a;
    UnityEngine.Transform::get_position(&uStack_b0,iVar6,0);
    UnityEngine.Quaternion::get_identity(&piStack_c0,0,0);
    piStack_1a0 = piStack_a8;
    piStack_19c = piStack_c0;
    piStack_198 = piStack_bc;
    puStack_194 = puStack_b8;
    piStack_190 = piStack_b4;
    uStack_18c = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_b0,uStack_ac);
    piVar9 = piStack_b4;
    piVar7 = piStack_a8;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      piVar5[0xb] = (int)piVar8;
      if (piVar8 == (int *)0x0) goto LAB_000b3164;
      piVar7 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
      if ((piVar5[10] != 0) &&
         (uVar3 = UnityEngine.GameObject::get_transform(piVar5[10],0), piVar7 != (int *)0x0)) {
        UnityEngine.Transform::set_parent(piVar7,uVar3,0);
        if (piVar5[0xb] != 0) {
          unaff_r11 = (int *)0x0;
          piVar7 = (int *)UnityEngine.GameObject::get_transform(piVar5[0xb],0);
          UnityEngine.Quaternion::get_identity(&uStack_d0,0,0);
          if (piVar7 != (int *)0x0) {
            piStack_1a0 = piStack_c4;
            piStack_19c = (int *)0x0;
            UnityEngine.Transform::set_localRotation(piVar7,uStack_d0,uStack_cc,uStack_c8);
            if (piVar5[0xb] != 0) {
              UnityEngine.Object::set_name(piVar5[0xb],*(undefined4 *)PTR_DAT_0127d4ac,0);
              if ((piVar5[0xb] != 0) &&
                 (iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (piVar5[0xb],*(undefined4 *)PTR_DAT_0127d228), iVar6 != 0)) {
                *(undefined4 *)(iVar6 + 0x10) = 0x40400000;
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  uStack_54 = 0;
                }
                else {
                  _memset(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                if (piVar5[8] != 0) {
                  piVar7 = (int *)piVar5[6];
                  piVar9 = (int *)0x0;
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_d8,piVar5[8],0);
                  uVar3 = UnityEngine.Screen::get_height(0,0);
                  if (piVar5[8] != 0) {
                    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_e0,piVar5[8],0);
                    uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                    uStack_e8 = 0;
                    uStack_ec = 0;
                    uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_dc),2,0x20);
                    piStack_e4 = (int *)0x0;
                    piStack_1a0 = (int *)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_ec,auStack_d8[0],(int)uVar12,0x42480000);
                    if (piVar7 != (int *)0x0) {
                      unaff_r11 = (int *)0x0;
                      piStack_1a0 = piStack_e4;
                      piStack_19c = (int *)0x0;
                      UnityEngine.Camera::ScreenToWorldPoint(&piStack_f8,piVar7,uStack_ec,uStack_e8)
                      ;
                      if (piVar5[7] != 0) {
                        UnityEngine.Transform::get_position(&piStack_104,piVar5[7],0);
                        piStack_1a0 = piStack_f0;
                        piStack_19c = piStack_104;
                        piStack_198 = piStack_100;
                        puStack_194 = puStack_fc;
                        piStack_190 = (int *)0x0;
                        UnityEngine.Vector3::op_Subtraction(&uStack_110,0,piStack_f8,uStack_f4);
                        uStack_84 = uStack_108;
                        uStack_8c = uStack_110;
                        UnityEngine.Vector3::get_normalized(&uStack_11c,&uStack_8c,0);
                        piVar9 = piStack_f0;
                        piVar7 = piStack_f8;
                        piStack_180 = piVar5;
                        if (piVar5[7] != 0) {
                          UnityEngine.Transform::get_position(&uStack_128,piVar5[7],0);
                          piStack_1a0 = (int *)uStack_114;
                          piStack_19c = (int *)0x3fe66666;
                          piStack_198 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_134,0,uStack_11c,uStack_118);
                          piStack_1a0 = (int *)uStack_120;
                          piStack_19c = (int *)uStack_134;
                          piStack_198 = (int *)uStack_130;
                          puStack_194 = (undefined4 *)uStack_12c;
                          piStack_190 = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_140,0,uStack_128,uStack_124);
                          piStack_1a0 = (int *)uStack_11c;
                          piStack_19c = (int *)uStack_118;
                          piStack_198 = (int *)uStack_114;
                          puStack_194 = (undefined4 *)0x0;
                          UnityEngine.Ray::_ctor(&uStack_54,uStack_140,uStack_13c,uStack_138);
                          piVar5 = piStack_40;
                          unaff_r11 = piStack_44;
                          unaff_r8 = piStack_48;
                          uVar4 = uStack_50;
                          uVar3 = uStack_54;
                          puVar2 = PTR_DAT_0127cc1c;
                          iVar6 = *(int *)PTR_DAT_0127cc1c;
                          if ((*(byte *)(iVar6 + 0xad) & 1) == 0) {
                            uStack_184 = uStack_4c;
                          }
                          else {
                            uStack_184 = uStack_4c;
                            if (*(int *)(iVar6 + 0x60) == 0) {
                              func_0x00e97f1c(iVar6,0,uStack_50);
                              iVar6 = *(int *)puVar2;
                            }
                          }
                          iVar6 = *(int *)(iVar6 + 0x50);
                          piStack_190 = (int *)0x447a0000;
                          puStack_194 = &uStack_80;
                          piVar9 = (int *)(1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar6 + 4) & 0x1f));
                          piStack_198 = piVar5;
                          piStack_1a0 = unaff_r8;
                          piStack_19c = unaff_r11;
                          uStack_188 = 0;
                          uStack_18c = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                       (uint)piVar9 | 1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                       1 << (*(uint *)(iVar6 + 0x40) & 0x1f);
                          iVar6 = UnityEngine.Physics::Raycast(0,uVar3,uVar4,uStack_184);
                          piVar7 = piStack_180;
                          if (iVar6 == 1) {
                            UnityEngine.RaycastHit::get_point(&uStack_14c,&uStack_80,0);
                            piVar7 = piStack_180;
                          }
                          else {
                            if (piStack_180[7] == 0) goto LAB_000b315a;
                            piStack_1a0 = (int *)0x447a0000;
                            piStack_19c = (int *)0x0;
                            UnityEngine.Transform::TransformPoint(&uStack_158,piStack_180[7],0,0);
                            iStack_144 = iStack_150;
                            uStack_14c = uStack_158;
                          }
                          piVar7[0x13] = iStack_144;
                          *(undefined8 *)(piVar7 + 0x11) = uStack_14c;
                          if (piVar7[9] != 0) {
                            iVar11 = piVar7[0x11];
                            iVar10 = piVar7[0x12];
                            iVar6 = piVar7[0x13];
                            UnityEngine.Transform::get_position(&uStack_164,piVar7[9],0);
                            piStack_19c = (int *)uStack_164;
                            piStack_198 = (int *)uStack_160;
                            puStack_194 = (undefined4 *)uStack_15c;
                            piStack_190 = (int *)0x0;
                            piStack_1a0 = (int *)iVar6;
                            UnityEngine.Vector3::op_Subtraction(&uStack_170,0,iVar11,iVar10);
                            uStack_90 = uStack_168;
                            uStack_98 = uStack_170;
                            UnityEngine.Vector3::get_normalized(&uStack_17c,&uStack_98,0);
                            uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_178),
                                                    CONCAT44(extraout_s1_00,uRam000b3168),2);
                            iVar6 = CreateFlyGrenade(piVar7,uStack_17c,(int)uVar12,uStack_174);
                            return iVar6;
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
      goto LAB_000b315a;
    }
  }
  piVar5[0xb] = 0;
LAB_000b3164:
  func_0x00e899f0();
  iVar6 = *piVar9;
  iVar10 = piVar9[1];
  aiStack_1a8[0] = piVar9[4];
  piStack_1b4 = piVar9 + 5;
  iStack_1ac = piVar9[3] + -0x4c;
  aiStack_1a8[1] = 0xb3169;
  piStack_1b0 = piVar7;
  if (((*(int *)(iVar6 + 0x28) != 0) &&
      (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar6 + 0x28),0,iVar10,piVar9[2]),
      iVar11 != 0)) && (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)
     ) {
    UnityEngine.AnimationState::set_time(iVar11,0,0);
    if (((*(int *)(iVar6 + 0x28) != 0) &&
        (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar6 + 0x28),0), iVar11 != 0)) &&
       (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar11,iVar10,0);
      if (((*(int *)(iVar6 + 0x28) != 0) &&
          (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar6 + 0x28),0), iVar11 != 0))
         && (iVar11 = UnityEngine.Animation::get_Item(iVar11,extraout_r1,0), iVar11 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar11,0x3f800000,0);
        if ((*(int *)(iVar6 + 0x28) != 0) &&
           (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar6 + 0x28),0), iVar11 != 0))
        {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar6 = (*pcRam01423df4)(iVar11,extraout_r1,0);
          return iVar6;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar11 = (int)uVar12;
  uStack_1b8 = 0xb31f5;
  piStack_1d4 = unaff_r8;
  piStack_1d0 = piVar5;
  piStack_1cc = unaff_r11;
  uStack_1c8 = extraout_r1;
  iStack_1c4 = iVar6;
  iStack_1c0 = iVar10;
  piStack_1bc = aiStack_1a8;
  if (cRam0141c984 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d3d0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    uVar3 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar3;
    cRam0141c984 = '\x01';
  }
  piVar9 = (int *)UnityEngine.Resources::Load(0,uVar3,0);
  piVar5 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar5 = piVar9;
  }
  if (*(int *)(iVar11 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_1e0,*(int *)(iVar11 + 0x24),0);
    if (*(int *)(iVar11 + 0x24) != 0) {
      iVar6 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0);
      if (iVar6 != 0) {
        UnityEngine.Transform::get_forward(&uStack_1ec,iVar6,0);
        UnityEngine.Vector3::op_Multiply(auStack_1f8,0,uStack_1ec,uStack_1e8);
        UnityEngine.Vector3::op_Subtraction(&uStack_204,0,uStack_1e0,uStack_1dc);
        UnityEngine.Quaternion::get_identity(auStack_214,0,0);
        piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar5,uStack_204,uStack_200);
        puVar2 = PTR_DAT_0127cc1c;
        piVar5 = (int *)0x0;
        if (piVar9 != (int *)0x0) {
          if (*piVar9 != *(int *)PTR_DAT_0127c750) {
            piVar9 = (int *)0x0;
          }
          piVar5 = piVar9;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar5 != (int *)0x0) {
          UnityEngine.GameObject::set_layer
                    (piVar5,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
          iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar5,*(undefined4 *)PTR_DAT_0127d238);
          if (iVar6 != 0) {
            UnityEngine.SphereCollider::set_radius(iVar6,0x3e4ccccd,0);
            UnityEngine.Collider::set_isTrigger(iVar6,1,0);
            iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar5,*(undefined4 *)PTR_DAT_0127d234);
            if (iVar6 != 0) {
              UnityEngine.Rigidbody::set_useGravity(iVar6,0,0);
              iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar5,*(undefined4 *)PTR_DAT_0127d230);
              if (iVar6 != 0) {
                *(int *)(iVar6 + 0x18) = (int)((ulonglong)uVar12 >> 0x20);
                *(undefined4 *)(iVar6 + 0x1c) = extraout_r2;
                *(undefined4 *)(iVar6 + 0x20) = extraout_r3;
                *(undefined4 *)(iVar6 + 0x38) = 0x40400000;
                *(undefined4 *)(iVar6 + 0x28) = 0x41200000;
                *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar11 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                uVar12 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar11 + 0x80)),0,0,3,
                                   0x20);
                uVar3 = (undefined4)uVar12;
                *(undefined4 *)(iVar6 + 0x3c) = uVar3;
                *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar11 + 0x5c);
                *(undefined1 *)(iVar6 + 0x40) = 1;
                iVar10 = *(int *)puVar2;
                if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar10 + 0x60) == 0) {
                    uVar3 = func_0x00e97f1c();
                  }
                  iVar10 = *(int *)puVar2;
                }
                piVar5 = *(int **)(iVar10 + 0x50);
                iVar10 = *piVar5;
                *(char *)(iVar6 + 0x14) = (char)iVar10;
                puVar2 = PTR_DAT_0127cb14;
                *piVar5 = (iVar10 + 1) % 100;
                iVar10 = *(int *)puVar2;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  uVar3 = func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(uVar3,0,0);
                if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                  iVar10 = GameMode::IsMultiPlayer(iVar10,0);
                  if (iVar10 != 1) {
                    return iVar10;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = Lobby::GetInstance(0,0);
                  if (iVar10 != 0) {
                    uVar3 = Lobby::GetChannelID(iVar10,0);
                    if (*(int *)(iVar11 + 0x24) != 0) {
                      uVar1 = *(undefined1 *)(iVar6 + 0x14);
                      UnityEngine.Transform::get_position(&uStack_220,*(int *)(iVar11 + 0x24),0);
                      if ((*(int *)(iVar11 + 0x24) != 0) &&
                         (iVar6 = UnityEngine.Component::get_transform(*(int *)(iVar11 + 0x24),0),
                         iVar6 != 0)) {
                        UnityEngine.Transform::get_forward(&uStack_22c,iVar6,0);
                        UnityEngine.Vector3::op_Multiply(auStack_238,0,uStack_22c,uStack_228);
                        UnityEngine.Vector3::op_Subtraction(auStack_244,0,uStack_220,uStack_21c);
                        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        FlyGrenadeCreateRequest::_ctor(uVar4,uVar3,uVar1,auStack_244[0]);
                        iVar6 = *(int *)puVar2;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar6 = GameApp::GetInstance(0,0);
                        if ((iVar6 != 0) &&
                           (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                          iVar6 = NetworkManager::SendRequest(iVar6,uVar4,0);
                          return iVar6;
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
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar6 = (*pcRam014249f4)(uVar3);
  return iVar6;
}



// void FlyGrenadeLauncher__Attack (FlyGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xaeb74

void FlyGrenadeLauncher::Attack(int *param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *unaff_r4;
  int *piVar8;
  int iVar9;
  int *unaff_r8;
  int iVar10;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 auStack_230 [3];
  undefined1 auStack_224 [12];
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e4 [12];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  int iStack_198;
  int aiStack_194 [2];
  int *piStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined4 *puStack_180;
  int *piStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 uStack_144;
  int iStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  undefined4 auStack_c4 [2];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  undefined4 *puStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  if (cRam0141c980 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar3;
    cRam0141c980 = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_60 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  piStack_2c = (int *)0x0;
  uStack_78 = 0;
  uStack_84 = 0;
  piStack_30 = (int *)0x0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_6c = 0;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  piStack_50 = piStack_60;
  uStack_4c = uStack_68;
  uStack_48 = uStack_64;
  piStack_44 = piStack_60;
  uStack_3c = uStack_68;
  uStack_38 = uStack_64;
  piStack_34 = piStack_60;
  iVar4 = UnityEngine.Time::get_time(0,0);
  param_1[3] = iVar4;
  Weapon::SetLastAttackTimeShared(param_1,0);
  piVar5 = (int *)AudioManager::GetInstance(0,0);
  if ((param_1[0x10] == 0) || (iVar4 = Player::GetTransform(param_1[0x10],0), iVar4 == 0)) {
LAB_000b315a:
    func_0x00e899f0();
    piStack_a0 = unaff_r4;
  }
  else {
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_90,iVar4,0);
    if (piVar5 == (int *)0x0) goto LAB_000b315a;
    piStack_18c = piStack_88;
    piStack_188 = (int *)0x0;
    AudioManager::PlaySoundAt(piVar5,*(undefined4 *)PTR_DAT_0127d424,uStack_90,uStack_8c);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    unaff_r4 = piStack_88;
    if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) goto LAB_000b315a;
    UserState::UseEnegy(iVar4,param_1[0x29],0);
    PlayGunAnimation(param_1,*(undefined4 *)PTR_DAT_0127cdb0,8);
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d4a8,0);
    unaff_r11 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar6;
    }
    if (param_1[10] == 0) goto LAB_000b315a;
    unaff_r8 = (int *)0x0;
    iVar4 = UnityEngine.GameObject::get_transform(param_1[10],0);
    if (iVar4 == 0) goto LAB_000b315a;
    UnityEngine.Transform::get_position(&uStack_9c,iVar4,0);
    UnityEngine.Quaternion::get_identity(&piStack_ac,0,0);
    piStack_18c = piStack_94;
    piStack_188 = piStack_ac;
    piStack_184 = piStack_a8;
    puStack_180 = puStack_a4;
    piStack_17c = piStack_a0;
    uStack_178 = 0;
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,unaff_r11,uStack_9c,uStack_98);
    piVar5 = piStack_94;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      param_1[0xb] = (int)piVar6;
      piVar8 = piStack_a0;
      if (piVar6 == (int *)0x0) goto LAB_000b3164;
      piVar5 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
      unaff_r4 = piStack_a0;
      if ((param_1[10] != 0) &&
         (uVar3 = UnityEngine.GameObject::get_transform(param_1[10],0), piVar5 != (int *)0x0)) {
        UnityEngine.Transform::set_parent(piVar5,uVar3,0);
        if (param_1[0xb] != 0) {
          unaff_r11 = (int *)0x0;
          piVar5 = (int *)UnityEngine.GameObject::get_transform(param_1[0xb],0);
          UnityEngine.Quaternion::get_identity(&uStack_bc,0,0);
          if (piVar5 != (int *)0x0) {
            piStack_18c = piStack_b0;
            piStack_188 = (int *)0x0;
            UnityEngine.Transform::set_localRotation(piVar5,uStack_bc,uStack_b8,uStack_b4);
            if (param_1[0xb] != 0) {
              UnityEngine.Object::set_name(param_1[0xb],*(undefined4 *)PTR_DAT_0127d4ac,0);
              if ((param_1[0xb] != 0) &&
                 (iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (param_1[0xb],*(undefined4 *)PTR_DAT_0127d228), iVar4 != 0)) {
                *(undefined4 *)(iVar4 + 0x10) = 0x40400000;
                if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                  uStack_40 = 0;
                }
                else {
                  _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                }
                if (param_1[8] != 0) {
                  piVar5 = (int *)param_1[6];
                  unaff_r4 = (int *)0x0;
                  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_c4,param_1[8],0);
                  uVar3 = UnityEngine.Screen::get_height(0,0);
                  if (param_1[8] != 0) {
                    ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_cc,param_1[8],0);
                    uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
                    uStack_d4 = 0;
                    uStack_d8 = 0;
                    uVar11 = FloatVectorSub(uVar11,CONCAT44(extraout_s1,uStack_c8),2,0x20);
                    piStack_d0 = (int *)0x0;
                    piStack_18c = (int *)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_d8,auStack_c4[0],(int)uVar11,0x42480000);
                    if (piVar5 != (int *)0x0) {
                      unaff_r11 = (int *)0x0;
                      piStack_18c = piStack_d0;
                      piStack_188 = (int *)0x0;
                      UnityEngine.Camera::ScreenToWorldPoint(&piStack_e4,piVar5,uStack_d8,uStack_d4)
                      ;
                      if (param_1[7] != 0) {
                        UnityEngine.Transform::get_position(&piStack_f0,param_1[7],0);
                        piStack_18c = piStack_dc;
                        piStack_188 = piStack_f0;
                        piStack_184 = piStack_ec;
                        puStack_180 = puStack_e8;
                        piStack_17c = (int *)0x0;
                        UnityEngine.Vector3::op_Subtraction(&uStack_fc,0,piStack_e4,uStack_e0);
                        uStack_70 = uStack_f4;
                        uStack_78 = uStack_fc;
                        UnityEngine.Vector3::get_normalized(&uStack_108,&uStack_78,0);
                        unaff_r4 = piStack_dc;
                        piVar5 = piStack_e4;
                        piStack_16c = param_1;
                        if (param_1[7] != 0) {
                          UnityEngine.Transform::get_position(&uStack_114,param_1[7],0);
                          piStack_18c = (int *)uStack_100;
                          piStack_188 = (int *)0x3fe66666;
                          piStack_184 = (int *)0x0;
                          UnityEngine.Vector3::op_Multiply(&uStack_120,0,uStack_108,uStack_104);
                          piStack_18c = (int *)uStack_10c;
                          piStack_188 = (int *)uStack_120;
                          piStack_184 = (int *)uStack_11c;
                          puStack_180 = (undefined4 *)uStack_118;
                          piStack_17c = (int *)0x0;
                          UnityEngine.Vector3::op_Addition(&uStack_12c,0,uStack_114,uStack_110);
                          piStack_18c = (int *)uStack_108;
                          piStack_188 = (int *)uStack_104;
                          piStack_184 = (int *)uStack_100;
                          puStack_180 = (undefined4 *)0x0;
                          UnityEngine.Ray::_ctor(&uStack_40,uStack_12c,uStack_128,uStack_124);
                          param_1 = piStack_2c;
                          unaff_r11 = piStack_30;
                          unaff_r8 = piStack_34;
                          uVar7 = uStack_3c;
                          uVar3 = uStack_40;
                          puVar2 = PTR_DAT_0127cc1c;
                          iVar4 = *(int *)PTR_DAT_0127cc1c;
                          if ((*(byte *)(iVar4 + 0xad) & 1) == 0) {
                            uStack_170 = uStack_38;
                          }
                          else {
                            uStack_170 = uStack_38;
                            if (*(int *)(iVar4 + 0x60) == 0) {
                              func_0x00e97f1c(iVar4,0,uStack_3c);
                              iVar4 = *(int *)puVar2;
                            }
                          }
                          iVar4 = *(int *)(iVar4 + 0x50);
                          piStack_17c = (int *)0x447a0000;
                          puStack_180 = &uStack_6c;
                          unaff_r4 = (int *)(1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                                            1 << (*(uint *)(iVar4 + 4) & 0x1f));
                          piStack_184 = param_1;
                          piStack_18c = unaff_r8;
                          piStack_188 = unaff_r11;
                          uStack_174 = 0;
                          uStack_178 = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                       (uint)unaff_r4 | 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                       1 << (*(uint *)(iVar4 + 0x40) & 0x1f);
                          iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar7,uStack_170);
                          piVar5 = piStack_16c;
                          if (iVar4 == 1) {
                            UnityEngine.RaycastHit::get_point(&uStack_138,&uStack_6c,0);
                            piVar5 = piStack_16c;
                          }
                          else {
                            if (piStack_16c[7] == 0) goto LAB_000b315a;
                            piStack_18c = (int *)0x447a0000;
                            piStack_188 = (int *)0x0;
                            UnityEngine.Transform::TransformPoint(&uStack_144,piStack_16c[7],0,0);
                            iStack_130 = iStack_13c;
                            uStack_138 = uStack_144;
                          }
                          piVar5[0x13] = iStack_130;
                          *(undefined8 *)(piVar5 + 0x11) = uStack_138;
                          if (piVar5[9] != 0) {
                            iVar10 = piVar5[0x11];
                            iVar9 = piVar5[0x12];
                            iVar4 = piVar5[0x13];
                            UnityEngine.Transform::get_position(&uStack_150,piVar5[9],0);
                            piStack_188 = (int *)uStack_150;
                            piStack_184 = (int *)uStack_14c;
                            puStack_180 = (undefined4 *)uStack_148;
                            piStack_17c = (int *)0x0;
                            piStack_18c = (int *)iVar4;
                            UnityEngine.Vector3::op_Subtraction(&uStack_15c,0,iVar10,iVar9);
                            uStack_7c = uStack_154;
                            uStack_84 = uStack_15c;
                            UnityEngine.Vector3::get_normalized(&uStack_168,&uStack_84,0);
                            uVar11 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_164),
                                                    CONCAT44(extraout_s1_00,uRam000b3168),2);
                            CreateFlyGrenade(piVar5,uStack_168,(int)uVar11,uStack_160);
                            return;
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
      goto LAB_000b315a;
    }
  }
  param_1[0xb] = 0;
  piVar8 = piStack_a0;
LAB_000b3164:
  func_0x00e899f0();
  iVar4 = *piVar8;
  iVar9 = piVar8[1];
  aiStack_194[0] = piVar8[4];
  piStack_1a0 = piVar8 + 5;
  iStack_198 = piVar8[3] + -0x4c;
  aiStack_194[1] = 0xb3169;
  piStack_19c = piVar5;
  if (((*(int *)(iVar4 + 0x28) != 0) &&
      (iVar10 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0,iVar9,piVar8[2]),
      iVar10 != 0)) && (iVar10 = UnityEngine.Animation::get_Item(iVar10,extraout_r1,0), iVar10 != 0)
     ) {
    UnityEngine.AnimationState::set_time(iVar10,0,0);
    if (((*(int *)(iVar4 + 0x28) != 0) &&
        (iVar10 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar10 != 0)) &&
       (iVar10 = UnityEngine.Animation::get_Item(iVar10,extraout_r1,0), iVar10 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar10,iVar9,0);
      if (((*(int *)(iVar4 + 0x28) != 0) &&
          (iVar10 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar10 != 0))
         && (iVar10 = UnityEngine.Animation::get_Item(iVar10,extraout_r1,0), iVar10 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar10,0x3f800000,0);
        if ((*(int *)(iVar4 + 0x28) != 0) &&
           (iVar10 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 0x28),0), iVar10 != 0))
        {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,extraout_r1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(iVar10,extraout_r1,0);
          return;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar10 = (int)uVar11;
  uStack_1a4 = 0xb31f5;
  piStack_1c0 = unaff_r8;
  piStack_1bc = param_1;
  piStack_1b8 = unaff_r11;
  uStack_1b4 = extraout_r1;
  iStack_1b0 = iVar4;
  iStack_1ac = iVar9;
  piStack_1a8 = aiStack_194;
  if (cRam0141c984 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d3d0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    uVar3 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar3;
    cRam0141c984 = '\x01';
  }
  piVar6 = (int *)UnityEngine.Resources::Load(0,uVar3,0);
  piVar5 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar5 = piVar6;
  }
  if (*(int *)(iVar10 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_1cc,*(int *)(iVar10 + 0x24),0);
    if (*(int *)(iVar10 + 0x24) != 0) {
      iVar4 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_forward(&uStack_1d8,iVar4,0);
        UnityEngine.Vector3::op_Multiply(auStack_1e4,0,uStack_1d8,uStack_1d4);
        UnityEngine.Vector3::op_Subtraction(&uStack_1f0,0,uStack_1cc,uStack_1c8);
        UnityEngine.Quaternion::get_identity(auStack_200,0,0);
        piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar5,uStack_1f0,uStack_1ec);
        puVar2 = PTR_DAT_0127cc1c;
        piVar5 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          if (*piVar6 != *(int *)PTR_DAT_0127c750) {
            piVar6 = (int *)0x0;
          }
          piVar5 = piVar6;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar5 != (int *)0x0) {
          UnityEngine.GameObject::set_layer
                    (piVar5,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
          iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar5,*(undefined4 *)PTR_DAT_0127d238);
          if (iVar4 != 0) {
            UnityEngine.SphereCollider::set_radius(iVar4,0x3e4ccccd,0);
            UnityEngine.Collider::set_isTrigger(iVar4,1,0);
            iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar5,*(undefined4 *)PTR_DAT_0127d234);
            if (iVar4 != 0) {
              UnityEngine.Rigidbody::set_useGravity(iVar4,0,0);
              iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar5,*(undefined4 *)PTR_DAT_0127d230);
              if (iVar4 != 0) {
                *(int *)(iVar4 + 0x18) = (int)((ulonglong)uVar11 >> 0x20);
                *(undefined4 *)(iVar4 + 0x1c) = extraout_r2;
                *(undefined4 *)(iVar4 + 0x20) = extraout_r3;
                *(undefined4 *)(iVar4 + 0x38) = 0x40400000;
                *(undefined4 *)(iVar4 + 0x28) = 0x41200000;
                *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar10 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                uVar11 = FPToFixed(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar10 + 0x80)),0,0,3,
                                   0x20);
                uVar3 = (undefined4)uVar11;
                *(undefined4 *)(iVar4 + 0x3c) = uVar3;
                *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar10 + 0x5c);
                *(undefined1 *)(iVar4 + 0x40) = 1;
                iVar9 = *(int *)puVar2;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    uVar3 = func_0x00e97f1c();
                  }
                  iVar9 = *(int *)puVar2;
                }
                piVar5 = *(int **)(iVar9 + 0x50);
                iVar9 = *piVar5;
                *(char *)(iVar4 + 0x14) = (char)iVar9;
                puVar2 = PTR_DAT_0127cb14;
                *piVar5 = (iVar9 + 1) % 100;
                iVar9 = *(int *)puVar2;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  uVar3 = func_0x00e97f1c();
                }
                iVar9 = GameApp::GetInstance(uVar3,0,0);
                if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
                  iVar9 = GameMode::IsMultiPlayer(iVar9,0);
                  if (iVar9 != 1) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = Lobby::GetInstance(0,0);
                  if (iVar9 != 0) {
                    uVar3 = Lobby::GetChannelID(iVar9,0);
                    if (*(int *)(iVar10 + 0x24) != 0) {
                      uVar1 = *(undefined1 *)(iVar4 + 0x14);
                      UnityEngine.Transform::get_position(&uStack_20c,*(int *)(iVar10 + 0x24),0);
                      if ((*(int *)(iVar10 + 0x24) != 0) &&
                         (iVar4 = UnityEngine.Component::get_transform(*(int *)(iVar10 + 0x24),0),
                         iVar4 != 0)) {
                        UnityEngine.Transform::get_forward(&uStack_218,iVar4,0);
                        UnityEngine.Vector3::op_Multiply(auStack_224,0,uStack_218,uStack_214);
                        UnityEngine.Vector3::op_Subtraction(auStack_230,0,uStack_20c,uStack_208);
                        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        FlyGrenadeCreateRequest::_ctor(uVar7,uVar3,uVar1,auStack_230[0]);
                        iVar4 = *(int *)puVar2;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar4 = GameApp::GetInstance(0,0);
                        if ((iVar4 != 0) &&
                           (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                          NetworkManager::SendRequest(iVar4,uVar7,0);
                          return;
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
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



// void FlyGrenadeLauncher__PlayGunAnimation (FlyGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0xaf16c

void FlyGrenadeLauncher::PlayGunAnimation(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 auStack_a4 [3];
  undefined1 auStack_98 [12];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_74 [16];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (((*(int *)(param_1 + 0x28) != 0) &&
      (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar3 != 0)) &&
     (iVar3 = UnityEngine.Animation::get_Item(iVar3,param_2,0), iVar3 != 0)) {
    UnityEngine.AnimationState::set_time(iVar3,0,0);
    if (((*(int *)(param_1 + 0x28) != 0) &&
        (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar3 != 0)) &&
       (iVar3 = UnityEngine.Animation::get_Item(iVar3,param_2,0), iVar3 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar3,param_3,0);
      if (((*(int *)(param_1 + 0x28) != 0) &&
          (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar3 != 0))
         && (iVar3 = UnityEngine.Animation::get_Item(iVar3,param_2,0), iVar3 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar3,0x3f800000,0);
        if ((*(int *)(param_1 + 0x28) != 0) &&
           (iVar3 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar3 != 0))
        {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,param_2,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(iVar3,param_2,0);
          return;
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar3 = (int)uVar10;
  if (cRam0141c984 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127d3d0;
  }
  else {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar9;
    uVar9 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar9;
    uVar9 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar9;
    uVar9 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar9;
    uVar9 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar9;
    cRam0141c984 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar9,0);
  piVar7 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar4;
  }
  if (*(int *)(iVar3 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_40,*(int *)(iVar3 + 0x24),0);
    if (*(int *)(iVar3 + 0x24) != 0) {
      iVar5 = UnityEngine.Component::get_transform(*(int *)(iVar3 + 0x24),0);
      if (iVar5 != 0) {
        UnityEngine.Transform::get_forward(&uStack_4c,iVar5,0);
        UnityEngine.Vector3::op_Multiply(auStack_58,0,uStack_4c,uStack_48);
        UnityEngine.Vector3::op_Subtraction(&uStack_64,0,uStack_40,uStack_3c);
        UnityEngine.Quaternion::get_identity(auStack_74,0,0);
        piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_64,uStack_60);
        puVar2 = PTR_DAT_0127cc1c;
        piVar7 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != *(int *)PTR_DAT_0127c750) {
            piVar4 = (int *)0x0;
          }
          piVar7 = piVar4;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar7 != (int *)0x0) {
          UnityEngine.GameObject::set_layer
                    (piVar7,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
          iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar7,*(undefined4 *)PTR_DAT_0127d238);
          if (iVar5 != 0) {
            UnityEngine.SphereCollider::set_radius(iVar5,0x3e4ccccd,0);
            UnityEngine.Collider::set_isTrigger(iVar5,1,0);
            iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar7,*(undefined4 *)PTR_DAT_0127d234);
            if (iVar5 != 0) {
              UnityEngine.Rigidbody::set_useGravity(iVar5,0,0);
              iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar7,*(undefined4 *)PTR_DAT_0127d230);
              if (iVar5 != 0) {
                *(int *)(iVar5 + 0x18) = (int)((ulonglong)uVar10 >> 0x20);
                *(undefined4 *)(iVar5 + 0x1c) = extraout_r2;
                *(undefined4 *)(iVar5 + 0x20) = extraout_r3;
                *(undefined4 *)(iVar5 + 0x38) = 0x40400000;
                *(undefined4 *)(iVar5 + 0x28) = 0x41200000;
                *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar3 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                uVar10 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x80)),0,0,3,0x20);
                uVar9 = (undefined4)uVar10;
                *(undefined4 *)(iVar5 + 0x3c) = uVar9;
                *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(iVar3 + 0x5c);
                *(undefined1 *)(iVar5 + 0x40) = 1;
                iVar6 = *(int *)puVar2;
                if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar6 + 0x60) == 0) {
                    uVar9 = func_0x00e97f1c();
                  }
                  iVar6 = *(int *)puVar2;
                }
                piVar7 = *(int **)(iVar6 + 0x50);
                iVar6 = *piVar7;
                *(char *)(iVar5 + 0x14) = (char)iVar6;
                puVar2 = PTR_DAT_0127cb14;
                *piVar7 = (iVar6 + 1) % 100;
                iVar6 = *(int *)puVar2;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  uVar9 = func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(uVar9,0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                  iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                  if (iVar6 != 1) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = Lobby::GetInstance(0,0);
                  if (iVar6 != 0) {
                    uVar9 = Lobby::GetChannelID(iVar6,0);
                    if (*(int *)(iVar3 + 0x24) != 0) {
                      uVar1 = *(undefined1 *)(iVar5 + 0x14);
                      UnityEngine.Transform::get_position(&uStack_80,*(int *)(iVar3 + 0x24),0);
                      if ((*(int *)(iVar3 + 0x24) != 0) &&
                         (iVar3 = UnityEngine.Component::get_transform(*(int *)(iVar3 + 0x24),0),
                         iVar3 != 0)) {
                        UnityEngine.Transform::get_forward(&uStack_8c,iVar3,0);
                        UnityEngine.Vector3::op_Multiply(auStack_98,0,uStack_8c,uStack_88);
                        UnityEngine.Vector3::op_Subtraction(auStack_a4,0,uStack_80,uStack_7c);
                        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        FlyGrenadeCreateRequest::_ctor(uVar8,uVar9,uVar1,auStack_a4[0]);
                        iVar3 = *(int *)puVar2;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = GameApp::GetInstance(0,0);
                        if ((iVar3 != 0) &&
                           (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                          NetworkManager::SendRequest(iVar3,uVar8,0);
                          return;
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
  uVar9 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar9);
  return;
}



// void FlyGrenadeLauncher__CreateFlyGrenade (FlyGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0xaf1f4

void FlyGrenadeLauncher::CreateFlyGrenade
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c984 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127d3d0;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar8;
    uVar8 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar8;
    uVar8 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar8;
    cRam0141c984 = '\x01';
  }
  piVar3 = (int *)UnityEngine.Resources::Load(0,uVar8,0);
  piVar6 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar3;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0x24),0);
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar4 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_forward(&uStack_38,iVar4,0);
        UnityEngine.Vector3::op_Multiply(&uStack_44,0,uStack_38,uStack_34,uStack_30,0x3f000000,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_50,0,uStack_2c,uStack_28,uStack_24,uStack_44,uStack_40,uStack_3c,0);
        UnityEngine.Quaternion::get_identity(&uStack_60,0,0);
        piVar3 = (int *)UnityEngine.Object::Instantiate
                                  (0,piVar6,uStack_50,uStack_4c,uStack_48,uStack_60,uStack_5c,
                                   uStack_58,uStack_54,0);
        puVar2 = PTR_DAT_0127cc1c;
        piVar6 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != *(int *)PTR_DAT_0127c750) {
            piVar3 = (int *)0x0;
          }
          piVar6 = piVar3;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar6 != (int *)0x0) {
          UnityEngine.GameObject::set_layer
                    (piVar6,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
          iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar6,*(undefined4 *)PTR_DAT_0127d238);
          if (iVar4 != 0) {
            UnityEngine.SphereCollider::set_radius(iVar4,0x3e4ccccd,0);
            UnityEngine.Collider::set_isTrigger(iVar4,1,0);
            iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (piVar6,*(undefined4 *)PTR_DAT_0127d234);
            if (iVar4 != 0) {
              UnityEngine.Rigidbody::set_useGravity(iVar4,0,0);
              iVar4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar6,*(undefined4 *)PTR_DAT_0127d230);
              if (iVar4 != 0) {
                *(undefined4 *)(iVar4 + 0x18) = param_2;
                *(undefined4 *)(iVar4 + 0x1c) = param_3;
                *(undefined4 *)(iVar4 + 0x20) = param_4;
                *(undefined4 *)(iVar4 + 0x38) = 0x40400000;
                *(undefined4 *)(iVar4 + 0x28) = 0x41200000;
                *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                uVar9 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x80)),0,0,3,0x20);
                uVar8 = (undefined4)uVar9;
                *(undefined4 *)(iVar4 + 0x3c) = uVar8;
                *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(param_1 + 0x5c);
                *(undefined1 *)(iVar4 + 0x40) = 1;
                iVar5 = *(int *)puVar2;
                if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar5 + 0x60) == 0) {
                    uVar8 = func_0x00e97f1c();
                  }
                  iVar5 = *(int *)puVar2;
                }
                piVar6 = *(int **)(iVar5 + 0x50);
                iVar5 = *piVar6;
                *(char *)(iVar4 + 0x14) = (char)iVar5;
                puVar2 = PTR_DAT_0127cb14;
                *piVar6 = (iVar5 + 1) % 100;
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  uVar8 = func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(uVar8,0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                  iVar5 = GameMode::IsMultiPlayer(iVar5,0);
                  if (iVar5 != 1) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = Lobby::GetInstance(0,0);
                  if (iVar5 != 0) {
                    uVar8 = Lobby::GetChannelID(iVar5,0);
                    if (*(int *)(param_1 + 0x24) != 0) {
                      uVar1 = *(undefined1 *)(iVar4 + 0x14);
                      UnityEngine.Transform::get_position(&uStack_6c,*(int *)(param_1 + 0x24),0);
                      if ((*(int *)(param_1 + 0x24) != 0) &&
                         (iVar4 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                         iVar4 != 0)) {
                        UnityEngine.Transform::get_forward(&uStack_78,iVar4,0);
                        UnityEngine.Vector3::op_Multiply
                                  (&uStack_84,0,uStack_78,uStack_74,uStack_70,0x3f000000,0);
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_90,0,uStack_6c,uStack_68,uStack_64,uStack_84,uStack_80,
                                   uStack_7c,0);
                        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        FlyGrenadeCreateRequest::_ctor
                                  (uVar7,uVar8,uVar1,uStack_90,uStack_8c,uStack_88,param_2,param_3,
                                   param_4,0);
                        iVar4 = *(int *)puVar2;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar4 = GameApp::GetInstance(0,0);
                        if ((iVar4 != 0) &&
                           (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                          NetworkManager::SendRequest(iVar4,uVar7,0);
                          return;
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
  uVar8 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar8);
  return;
}



