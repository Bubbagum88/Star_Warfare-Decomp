// SpiderSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpiderSlimeScript___ctor (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x135db0

void SpiderSlimeScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d440 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141d440 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x24) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SpiderSlimeScript__Start (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x135e14

float SpiderSlimeScript::Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  undefined *puVar10;
  undefined *extraout_r1;
  undefined *puVar11;
  undefined4 uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar14;
  undefined4 extraout_s3;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined4 uVar16;
  undefined8 in_d16;
  undefined1 auStack_14c [16];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  int *piStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int ***pppiStack_118;
  undefined4 uStack_114;
  int iStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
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
  float afStack_bc [3];
  int **ppiStack_8c;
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
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&iStack_20,0,0);
  if (iVar1 != 0) {
    uStack_24 = 0;
    UnityEngine.Transform::set_localScale(iVar1,iStack_20,uStack_1c,iStack_18);
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    fVar3 = (float)PlayDiffusionEffect(param_1);
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  uStack_28 = 0x139e57;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d44c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ddcc;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar2;
    uVar2 = func_0x00e8e864(0x80000152);
    *(undefined4 *)PTR_DAT_0127db78 = uVar2;
    uVar2 = func_0x00e8f1d0(0x272);
    *(undefined4 *)PTR_DAT_0127ddcc = uVar2;
    cRam0141d44c = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar2,0);
  piVar8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar4;
  }
  uVar12 = 0;
  iVar5 = UnityEngine.Component::get_transform(iVar1,0);
  uVar2 = 0;
  if (iVar5 != 0) {
    UnityEngine.Transform::get_position(&uStack_50,iVar5,0);
    UnityEngine.Quaternion::get_identity(&uStack_60,0,0);
    uStack_84 = uStack_48;
    uStack_80 = uStack_60;
    uStack_7c = uStack_5c;
    uStack_78 = uStack_58;
    uStack_74 = uStack_54;
    uStack_70 = 0;
    piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_50,uStack_4c);
    uVar2 = uStack_58;
    if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) && (piVar4 != (int *)0x0))
    {
      iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar4,*(undefined4 *)PTR_DAT_0127db68);
      iVar6 = UnityEngine.Object::op_Inequality(0,0,iVar5,0);
      if (iVar6 == 1) {
        uVar2 = 0;
        if (iVar5 == 0) goto LAB_00139ffe;
        *(float *)(iVar5 + 0x10) = *(float *)(iVar1 + 0x14) / *(float *)(iVar1 + 0x24);
      }
      iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar4,*(undefined4 *)PTR_DAT_0127db78);
      uVar2 = 0;
      fVar3 = (float)UnityEngine.Object::op_Inequality(0,0,iVar5,0);
      if (fVar3 != 1.4013e-45) {
        return fVar3;
      }
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_64 = 0;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor
                (&uStack_6c,*(undefined4 *)(iVar1 + 0x14),0,*(undefined4 *)(iVar1 + 0x14));
      if (iVar5 != 0) {
        uStack_84 = 0;
        fVar3 = (float)UnityEngine.ParticleEmitter::set_rndVelocity
                                 (iVar5,uStack_6c,uStack_68,uStack_64);
        return fVar3;
      }
    }
  }
LAB_00139ffe:
  iVar6 = func_0x00e899f0();
  uStack_88 = 0x13a003;
  iVar5 = 0x141d444;
  ppiStack_8c = &piStack_2c;
  if (cRam0141d444 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141d444 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) {
    GameWorld::GetPlayer(iVar7,0);
    uVar16 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (*(char *)(iVar6 + 0x2c) == '\0') {
      fVar3 = (float)UnityEngine.Time::get_time(0,0);
      in_d16 = CONCAT44(fVar3,fVar3);
      uVar13 = FloatVectorSub(in_d16,CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x28)),2,0x20);
      if ((float)uVar13 <= *(float *)(iVar6 + 0x18)) {
        return fVar3;
      }
      iVar7 = UnityEngine.Component::get_renderer(iVar6,0);
      if ((iVar7 != 0) && (iVar7 = UnityEngine.Renderer::get_material(iVar7,0), iVar7 != 0)) {
        UnityEngine.Material::GetColor(&uStack_fc,iVar7,*(undefined4 *)(iVar6 + 0x1c),0);
        uVar2 = UnityEngine.Time::get_deltaTime(0,0);
        in_d16 = CONCAT44(uVar2,uVar2);
        uVar13 = FloatVectorSub(CONCAT44(uVar16,uStack_f0),in_d16,2,0x20);
        if ((float)uVar13 <= 0.0) {
          uVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
          fVar3 = (float)UnityEngine.Object::DestroyObject(0,uVar2,0);
          return fVar3;
        }
        iVar7 = UnityEngine.Component::get_renderer(iVar6,0);
        iVar5 = iStack_f4;
        uVar2 = uStack_fc;
        uVar12 = uStack_f8;
        if (iVar7 != 0) {
          iVar1 = 0;
          iVar7 = UnityEngine.Renderer::get_material(iVar7,0);
          if (iVar7 != 0) {
            iStack_110 = iStack_f4;
            uStack_108 = 0;
            fStack_10c = (float)uVar13;
            fVar3 = (float)UnityEngine.Material::SetColor
                                     (iVar7,*(undefined4 *)(iVar6 + 0x1c),uStack_fc,uStack_f8);
            return fVar3;
          }
        }
      }
    }
    else {
      iVar7 = UnityEngine.Component::get_transform(iVar6,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_localScale(afStack_bc,iVar7,0);
        fVar3 = *(float *)(iVar6 + 0x14);
        iVar5 = UnityEngine.Component::get_transform(iVar6,0);
        uVar2 = 0;
        if (fVar3 <= afStack_bc[0]) {
          uStack_e8 = 0;
          uStack_ec = 0;
          uStack_e4 = 0;
          iStack_110 = 0;
          UnityEngine.Vector3::_ctor
                    (&uStack_ec,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x14),
                     0x3f800000);
          if (iVar5 != 0) {
            iStack_110 = 0;
            UnityEngine.Transform::set_localScale(iVar5,uStack_ec,uStack_e8,uStack_e4);
            uVar2 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar6 + 0x28) = uVar2;
            fVar3 = (float)PlayBubbleEffect(iVar6);
            *(undefined1 *)(iVar6 + 0x2c) = 0;
            return fVar3;
          }
        }
        else if (iVar5 != 0) {
          UnityEngine.Transform::get_localScale(&uStack_c8,iVar5,0);
          uVar2 = UnityEngine.Time::get_deltaTime(0,0);
          uVar15 = *(undefined4 *)(iVar6 + 0x24);
          uVar12 = UnityEngine.Time::get_deltaTime(0,0);
          uVar14 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar16,uVar15),2,0x20);
          uVar13 = FloatVectorMult(CONCAT44(uVar12,uVar12),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x24)),2,0x20);
          uStack_d0 = 0;
          uStack_d4 = 0;
          uStack_cc = 0;
          iStack_110 = 0;
          UnityEngine.Vector3::_ctor(&uStack_d4,(int)uVar14,(int)uVar13,0);
          iStack_110 = uStack_c0;
          fStack_10c = (float)uStack_d4;
          uStack_108 = uStack_d0;
          uStack_104 = uStack_cc;
          uStack_100 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_e0,0,uStack_c8,uStack_c4);
          iStack_110 = 0;
          fVar3 = (float)UnityEngine.Transform::set_localScale(iVar5,uStack_e0,uStack_dc,uStack_d8);
          return fVar3;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_114 = 0x13a243;
  uStack_130 = uVar12;
  iStack_12c = iVar1;
  piStack_128 = piVar8;
  iStack_124 = iVar6;
  iStack_120 = iVar5;
  uStack_11c = uVar2;
  pppiStack_118 = &ppiStack_8c;
  if (cRam0141d450 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ddd0;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar2;
    uVar2 = func_0x00e8f1d0(0x273);
    *(undefined4 *)PTR_DAT_0127ddd0 = uVar2;
    cRam0141d450 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar2,0);
  piVar8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar4;
  }
  iVar1 = UnityEngine.Component::get_transform(iVar7,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_position(&uStack_13c,iVar1,0);
    UnityEngine.Quaternion::get_identity(auStack_14c,0,0);
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_13c,uStack_138);
    if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0))
    {
      iVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar8,*(undefined4 *)PTR_DAT_0127db68);
      fVar3 = (float)UnityEngine.Object::op_Inequality(0,0,iVar1,0);
      if (fVar3 != 1.4013e-45) {
        return fVar3;
      }
      if (iVar1 != 0) {
        fVar3 = *(float *)(iVar7 + 0x18);
        *(float *)(iVar1 + 0x10) = fVar3;
        return fVar3;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar13 >> 0x20);
  iVar1 = (int)uVar13;
  puVar11 = puVar10;
  if (cRam0141d448 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    puVar11 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d448 = '\x01';
  }
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x20) != 0) {
    uVar13 = Timer::Ready(*(int *)(iVar1 + 0x20),0);
    puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
    if ((float)uVar13 != 1.4013e-45) {
      return (float)uVar13;
    }
    uVar2 = 1;
    if (puVar10 != (undefined *)0x0) {
      uVar13 = UnityEngine.Component::get_gameObject(puVar10,0);
      puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
      uVar2 = 0;
      if ((int)uVar13 != 0) {
        fVar3 = (float)UnityEngine.GameObject::get_layer((int)uVar13,0);
        puVar11 = PTR_DAT_0127cc1c;
        iVar5 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar11;
        }
        fVar9 = *(float *)(*(int *)(iVar5 + 0x50) + 0x14);
        if (fVar3 != fVar9) {
          return fVar9;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar13 = GameApp::GetInstance(0,0);
        puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
        uVar2 = 0;
        if ((int)uVar13 != 0) {
          uVar13 = GameApp::GetGameWorld((int)uVar13,0);
          puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
          uVar2 = 0;
          if ((int)uVar13 != 0) {
            uVar13 = GameWorld::GetPlayer((int)uVar13,0);
            puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
            iVar5 = (int)uVar13;
            uVar2 = 0;
            if (iVar5 != 0) {
              uVar13 = Player::GetSkills(iVar5,0);
              puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
              uVar2 = 0;
              if ((int)uVar13 != 0) {
                uVar13 = PlayerSkill::GetSkill((int)uVar13,0x1b,0);
                puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
                if ((float)uVar13 <= 0.0) {
                  Player::OnHit(iVar5,*(undefined4 *)(iVar1 + 0x10),0);
                  puVar11 = extraout_r1;
                }
                uVar2 = 0;
                if (*(int *)(iVar1 + 0x20) != 0) {
                  iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + 8);
                  fVar3 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar1 != 0) {
                    *(float *)(iVar1 + 8) = fVar3;
                    return fVar3;
                  }
                  iVar1 = func_0x00e899f0();
                  if (*(char *)(iVar1 + 0xc) != '\0') {
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    iVar1 = *(int *)(iVar1 + 8);
                    if (iVar1 == 0) {
                      iVar1 = func_0x00e899f0();
                      if (*(int *)(iVar1 + 8) != 0) {
                        return *(float *)(*(int *)(iVar1 + 8) + 0xc);
                      }
                      iVar1 = func_0x00e899f0(0);
                      if (*(char *)(iVar1 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar12 = UnityEngine.Time::get_time(0,0);
                      iVar1 = *(int *)(iVar1 + 8);
                      uVar2 = extraout_s0;
                      if (iVar1 != 0) {
                        in_d16 = CONCAT44(uVar12,uVar12);
                        uVar2 = *(undefined4 *)(iVar1 + 8);
                      }
                      uVar13 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,uVar2),2,0x20);
                      if (iVar1 != 0) {
                        fVar3 = *(float *)(iVar1 + 0xc);
                        if ((float)uVar13 < *(float *)(iVar1 + 0xc)) {
                          fVar3 = (float)uVar13;
                        }
                        return fVar3;
                      }
                      iVar1 = func_0x00e899f0(uVar12);
                      if (cRam0141dc80 == '\0') {
                        uVar2 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar2;
                        uVar2 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
                        cRam0141dc80 = '\x01';
                      }
                      puVar10 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar1 + 0x10) = 1;
                      *(undefined1 *)(iVar1 + 0x11) = 1;
                      *(undefined4 *)(iVar1 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar1 + 0x18) = 1;
                      *(undefined1 *)(iVar1 + 0x19) = 1;
                      *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
                      puVar11 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)puVar10;
                      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)puVar11;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar3 = (float)(*pcRam014249f4)(iVar1);
                      return fVar3;
                    }
                    uVar13 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                            CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 8)),2,
                                            0x20);
                    if (*(float *)(iVar1 + 0xc) < (float)uVar13) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar3 = (float)func_0x00e899f0(uVar2,puVar11);
  return fVar3;
}



// void SpiderSlimeScript__PlayDiffusionEffect (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x135e58

float SpiderSlimeScript::PlayDiffusionEffect(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined *extraout_r1;
  undefined *puVar12;
  undefined4 unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar14;
  undefined4 extraout_s3;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_10c;
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int **ppiStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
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
  float afStack_98 [3];
  int *piStack_68;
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
  int iStack_24;
  
  if (cRam0141d44c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ddcc;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar10;
    uVar10 = func_0x00e8e864(0x80000152);
    *(undefined4 *)PTR_DAT_0127db78 = uVar10;
    uVar10 = func_0x00e8f1d0(0x272);
    *(undefined4 *)PTR_DAT_0127ddcc = uVar10;
    cRam0141d44c = '\x01';
  }
  piVar1 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  piVar7 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar1;
  }
  uVar10 = 0;
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,iVar2,0);
    UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
    uStack_60 = iStack_24;
    uStack_5c = uStack_3c;
    uStack_58 = uStack_38;
    uStack_54 = uStack_34;
    uStack_50 = uStack_30;
    uStack_4c = 0;
    piVar1 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_2c,uStack_28);
    unaff_r6 = uStack_34;
    if (((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c750)) && (piVar1 != (int *)0x0))
    {
      iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar1,*(undefined4 *)PTR_DAT_0127db68);
      iVar3 = UnityEngine.Object::op_Inequality(0,0,iVar2,0);
      if (iVar3 == 1) {
        unaff_r6 = 0;
        if (iVar2 == 0) goto LAB_00139ffe;
        *(float *)(iVar2 + 0x10) = *(float *)(param_1 + 0x14) / *(float *)(param_1 + 0x24);
      }
      iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar1,*(undefined4 *)PTR_DAT_0127db78);
      unaff_r6 = 0;
      fVar4 = (float)UnityEngine.Object::op_Inequality(0,0,iVar2,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
      uStack_44 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_60 = 0;
      UnityEngine.Vector3::_ctor
                (&uStack_48,*(undefined4 *)(param_1 + 0x14),0,*(undefined4 *)(param_1 + 0x14));
      if (iVar2 != 0) {
        uStack_60 = 0;
        fVar4 = (float)UnityEngine.ParticleEmitter::set_rndVelocity
                                 (iVar2,uStack_48,uStack_44,uStack_40);
        return fVar4;
      }
    }
  }
LAB_00139ffe:
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x13a003;
  iVar2 = 0x141d444;
  piStack_68 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d444 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141d444 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
    GameWorld::GetPlayer(iVar5,0);
    uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (*(char *)(iVar3 + 0x2c) == '\0') {
      fVar4 = (float)UnityEngine.Time::get_time(0,0);
      in_d16 = CONCAT44(fVar4,fVar4);
      uVar13 = FloatVectorSub(in_d16,CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x28)),2,0x20);
      if ((float)uVar13 <= *(float *)(iVar3 + 0x18)) {
        return fVar4;
      }
      iVar5 = UnityEngine.Component::get_renderer(iVar3,0);
      if ((iVar5 != 0) && (iVar5 = UnityEngine.Renderer::get_material(iVar5,0), iVar5 != 0)) {
        UnityEngine.Material::GetColor(&uStack_d8,iVar5,*(undefined4 *)(iVar3 + 0x1c),0);
        uVar10 = UnityEngine.Time::get_deltaTime(0,0);
        in_d16 = CONCAT44(uVar10,uVar10);
        uVar13 = FloatVectorSub(CONCAT44(uVar9,uStack_cc),in_d16,2,0x20);
        if ((float)uVar13 <= 0.0) {
          uVar10 = UnityEngine.Component::get_gameObject(iVar3,0);
          fVar4 = (float)UnityEngine.Object::DestroyObject(0,uVar10,0);
          return fVar4;
        }
        iVar5 = UnityEngine.Component::get_renderer(iVar3,0);
        iVar2 = iStack_d0;
        unaff_r6 = uStack_d8;
        uVar10 = uStack_d4;
        if (iVar5 != 0) {
          param_1 = 0;
          iVar5 = UnityEngine.Renderer::get_material(iVar5,0);
          if (iVar5 != 0) {
            iStack_ec = iStack_d0;
            uStack_e4 = 0;
            fStack_e8 = (float)uVar13;
            fVar4 = (float)UnityEngine.Material::SetColor
                                     (iVar5,*(undefined4 *)(iVar3 + 0x1c),uStack_d8,uStack_d4);
            return fVar4;
          }
        }
      }
    }
    else {
      iVar5 = UnityEngine.Component::get_transform(iVar3,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::get_localScale(afStack_98,iVar5,0);
        fVar4 = *(float *)(iVar3 + 0x14);
        iVar2 = UnityEngine.Component::get_transform(iVar3,0);
        unaff_r6 = 0;
        if (fVar4 <= afStack_98[0]) {
          uStack_c4 = 0;
          uStack_c8 = 0;
          uStack_c0 = 0;
          iStack_ec = 0;
          UnityEngine.Vector3::_ctor
                    (&uStack_c8,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x14),
                     0x3f800000);
          if (iVar2 != 0) {
            iStack_ec = 0;
            UnityEngine.Transform::set_localScale(iVar2,uStack_c8,uStack_c4,uStack_c0);
            uVar10 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar3 + 0x28) = uVar10;
            fVar4 = (float)PlayBubbleEffect(iVar3);
            *(undefined1 *)(iVar3 + 0x2c) = 0;
            return fVar4;
          }
        }
        else if (iVar2 != 0) {
          UnityEngine.Transform::get_localScale(&uStack_a4,iVar2,0);
          uVar10 = UnityEngine.Time::get_deltaTime(0,0);
          uVar15 = *(undefined4 *)(iVar3 + 0x24);
          uVar6 = UnityEngine.Time::get_deltaTime(0,0);
          uVar14 = FloatVectorMult(CONCAT44(uVar10,uVar10),CONCAT44(uVar9,uVar15),2,0x20);
          uVar13 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x24)),2,0x20);
          uStack_ac = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          iStack_ec = 0;
          UnityEngine.Vector3::_ctor(&uStack_b0,(int)uVar14,(int)uVar13,0);
          iStack_ec = uStack_9c;
          fStack_e8 = (float)uStack_b0;
          uStack_e4 = uStack_ac;
          uStack_e0 = uStack_a8;
          uStack_dc = 0;
          UnityEngine.Vector3::op_Addition(&uStack_bc,0,uStack_a4,uStack_a0);
          iStack_ec = 0;
          fVar4 = (float)UnityEngine.Transform::set_localScale(iVar2,uStack_bc,uStack_b8,uStack_b4);
          return fVar4;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_f0 = 0x13a243;
  uStack_10c = uVar10;
  iStack_108 = param_1;
  piStack_104 = piVar7;
  iStack_100 = iVar3;
  iStack_fc = iVar2;
  uStack_f8 = unaff_r6;
  ppiStack_f4 = &piStack_68;
  if (cRam0141d450 == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ddd0;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar10;
    uVar10 = func_0x00e8f1d0(0x273);
    *(undefined4 *)PTR_DAT_0127ddd0 = uVar10;
    cRam0141d450 = '\x01';
  }
  piVar1 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  piVar7 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar1;
  }
  iVar2 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::get_position(&uStack_118,iVar2,0);
    UnityEngine.Quaternion::get_identity(auStack_128,0,0);
    piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar7,uStack_118,uStack_114);
    if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) && (piVar7 != (int *)0x0))
    {
      iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar7,*(undefined4 *)PTR_DAT_0127db68);
      fVar4 = (float)UnityEngine.Object::op_Inequality(0,0,iVar2,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
      if (iVar2 != 0) {
        fVar4 = *(float *)(iVar5 + 0x18);
        *(float *)(iVar2 + 0x10) = fVar4;
        return fVar4;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  puVar11 = (undefined *)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  puVar12 = puVar11;
  if (cRam0141d448 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    puVar12 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141d448 = '\x01';
  }
  uVar10 = 0;
  if (*(int *)(iVar2 + 0x20) != 0) {
    uVar13 = Timer::Ready(*(int *)(iVar2 + 0x20),0);
    puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
    if ((float)uVar13 != 1.4013e-45) {
      return (float)uVar13;
    }
    uVar10 = 1;
    if (puVar11 != (undefined *)0x0) {
      uVar13 = UnityEngine.Component::get_gameObject(puVar11,0);
      puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
      uVar10 = 0;
      if ((int)uVar13 != 0) {
        fVar4 = (float)UnityEngine.GameObject::get_layer((int)uVar13,0);
        puVar12 = PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar12;
        }
        fVar8 = *(float *)(*(int *)(iVar3 + 0x50) + 0x14);
        if (fVar4 != fVar8) {
          return fVar8;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar13 = GameApp::GetInstance(0,0);
        puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
        uVar10 = 0;
        if ((int)uVar13 != 0) {
          uVar13 = GameApp::GetGameWorld((int)uVar13,0);
          puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
          uVar10 = 0;
          if ((int)uVar13 != 0) {
            uVar13 = GameWorld::GetPlayer((int)uVar13,0);
            puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
            iVar3 = (int)uVar13;
            uVar10 = 0;
            if (iVar3 != 0) {
              uVar13 = Player::GetSkills(iVar3,0);
              puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
              uVar10 = 0;
              if ((int)uVar13 != 0) {
                uVar13 = PlayerSkill::GetSkill((int)uVar13,0x1b,0);
                puVar12 = (undefined *)((ulonglong)uVar13 >> 0x20);
                if ((float)uVar13 <= 0.0) {
                  Player::OnHit(iVar3,*(undefined4 *)(iVar2 + 0x10),0);
                  puVar12 = extraout_r1;
                }
                uVar10 = 0;
                if (*(int *)(iVar2 + 0x20) != 0) {
                  iVar2 = *(int *)(*(int *)(iVar2 + 0x20) + 8);
                  fVar4 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar2 != 0) {
                    *(float *)(iVar2 + 8) = fVar4;
                    return fVar4;
                  }
                  iVar2 = func_0x00e899f0();
                  if (*(char *)(iVar2 + 0xc) != '\0') {
                    uVar10 = UnityEngine.Time::get_time(0,0);
                    iVar2 = *(int *)(iVar2 + 8);
                    if (iVar2 == 0) {
                      iVar2 = func_0x00e899f0();
                      if (*(int *)(iVar2 + 8) != 0) {
                        return *(float *)(*(int *)(iVar2 + 8) + 0xc);
                      }
                      iVar2 = func_0x00e899f0(0);
                      if (*(char *)(iVar2 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar9 = UnityEngine.Time::get_time(0,0);
                      iVar2 = *(int *)(iVar2 + 8);
                      uVar10 = extraout_s0;
                      if (iVar2 != 0) {
                        in_d16 = CONCAT44(uVar9,uVar9);
                        uVar10 = *(undefined4 *)(iVar2 + 8);
                      }
                      uVar13 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,uVar10),2,0x20);
                      if (iVar2 != 0) {
                        fVar4 = *(float *)(iVar2 + 0xc);
                        if ((float)uVar13 < *(float *)(iVar2 + 0xc)) {
                          fVar4 = (float)uVar13;
                        }
                        return fVar4;
                      }
                      iVar2 = func_0x00e899f0(uVar9);
                      if (cRam0141dc80 == '\0') {
                        uVar10 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar10;
                        uVar10 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar10;
                        cRam0141dc80 = '\x01';
                      }
                      puVar11 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar2 + 0x10) = 1;
                      *(undefined1 *)(iVar2 + 0x11) = 1;
                      *(undefined4 *)(iVar2 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar2 + 0x18) = 1;
                      *(undefined1 *)(iVar2 + 0x19) = 1;
                      *(undefined4 *)(iVar2 + 0x1c) = 0x3f800000;
                      puVar12 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)puVar11;
                      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)puVar12;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar4 = (float)(*pcRam014249f4)(iVar2);
                      return fVar4;
                    }
                    uVar13 = FloatVectorSub(CONCAT44(uVar10,uVar10),
                                            CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 8)),2,
                                            0x20);
                    if (*(float *)(iVar2 + 0xc) < (float)uVar13) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar4 = (float)func_0x00e899f0(uVar10,puVar12);
  return fVar4;
}



// void SpiderSlimeScript__Update (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x136004

float SpiderSlimeScript::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined *extraout_r1;
  undefined *puVar10;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar12;
  undefined4 extraout_s3;
  float fVar13;
  undefined4 uVar14;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  float afStack_38 [3];
  
  if (cRam0141d444 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141d444 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) {
    GameWorld::GetPlayer(iVar1,0);
    uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (*(char *)(param_1 + 0x2c) == '\0') {
      fVar13 = (float)UnityEngine.Time::get_time(0,0);
      in_d16 = CONCAT44(fVar13,fVar13);
      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x28)),2,0x20);
      if ((float)uVar11 <= *(float *)(param_1 + 0x18)) {
        return fVar13;
      }
      iVar1 = UnityEngine.Component::get_renderer(param_1,0);
      if ((iVar1 != 0) && (iVar1 = UnityEngine.Renderer::get_material(iVar1,0), iVar1 != 0)) {
        UnityEngine.Material::GetColor(&uStack_78,iVar1,*(undefined4 *)(param_1 + 0x1c),0);
        uVar2 = UnityEngine.Time::get_deltaTime(0,0);
        in_d16 = CONCAT44(uVar2,uVar2);
        uVar11 = FloatVectorSub(CONCAT44(uVar8,uStack_6c),in_d16,2,0x20);
        if ((float)uVar11 <= 0.0) {
          uVar8 = UnityEngine.Component::get_gameObject(param_1,0);
          fVar13 = (float)UnityEngine.Object::DestroyObject(0,uVar8,0);
          return fVar13;
        }
        iVar1 = UnityEngine.Component::get_renderer(param_1,0);
        if (iVar1 != 0) {
          unaff_r10 = 0;
          iVar1 = UnityEngine.Renderer::get_material(iVar1,0);
          if (iVar1 != 0) {
            fVar13 = (float)UnityEngine.Material::SetColor
                                      (iVar1,*(undefined4 *)(param_1 + 0x1c),uStack_78,uStack_74);
            return fVar13;
          }
        }
      }
    }
    else {
      iVar1 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar1 != 0) {
        UnityEngine.Transform::get_localScale(afStack_38,iVar1,0);
        fVar13 = *(float *)(param_1 + 0x14);
        iVar1 = UnityEngine.Component::get_transform(param_1,0);
        if (fVar13 <= afStack_38[0]) {
          uStack_64 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor
                    (&uStack_68,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x14),
                     0x3f800000);
          if (iVar1 != 0) {
            UnityEngine.Transform::set_localScale(iVar1,uStack_68,uStack_64,uStack_60);
            uVar8 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(param_1 + 0x28) = uVar8;
            fVar13 = (float)PlayBubbleEffect(param_1);
            *(undefined1 *)(param_1 + 0x2c) = 0;
            return fVar13;
          }
        }
        else if (iVar1 != 0) {
          UnityEngine.Transform::get_localScale(&uStack_44,iVar1,0);
          uVar2 = UnityEngine.Time::get_deltaTime(0,0);
          uVar14 = *(undefined4 *)(param_1 + 0x24);
          uVar3 = UnityEngine.Time::get_deltaTime(0,0);
          uVar12 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar14),2,0x20);
          uVar11 = FloatVectorMult(CONCAT44(uVar3,uVar3),
                                   CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x24)),2,0x20);
          uStack_4c = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          UnityEngine.Vector3::_ctor(&uStack_50,(int)uVar12,(int)uVar11,0);
          UnityEngine.Vector3::op_Addition(&uStack_5c,0,uStack_44,uStack_40);
          fVar13 = (float)UnityEngine.Transform::set_localScale(iVar1,uStack_5c,uStack_58,uStack_54)
          ;
          return fVar13;
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_a8 = unaff_r10;
  if (cRam0141d450 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ddd0;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar8;
    uVar8 = func_0x00e8f1d0(0x273);
    *(undefined4 *)PTR_DAT_0127ddd0 = uVar8;
    cRam0141d450 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar8,0);
  piVar6 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar4;
  }
  iVar5 = UnityEngine.Component::get_transform(iVar1,0);
  if (iVar5 != 0) {
    UnityEngine.Transform::get_position(&uStack_b8,iVar5,0);
    UnityEngine.Quaternion::get_identity(auStack_c8,0,0);
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_b8,uStack_b4);
    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) && (piVar6 != (int *)0x0))
    {
      iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar6,*(undefined4 *)PTR_DAT_0127db68);
      fVar13 = (float)UnityEngine.Object::op_Inequality(0,0,iVar5,0);
      if (fVar13 != 1.4013e-45) {
        return fVar13;
      }
      if (iVar5 != 0) {
        fVar13 = *(float *)(iVar1 + 0x18);
        *(float *)(iVar5 + 0x10) = fVar13;
        return fVar13;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  puVar10 = puVar9;
  if (cRam0141d448 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    puVar10 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141d448 = '\x01';
  }
  uVar8 = 0;
  if (*(int *)(iVar1 + 0x20) != 0) {
    uVar11 = Timer::Ready(*(int *)(iVar1 + 0x20),0);
    puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
    if ((float)uVar11 != 1.4013e-45) {
      return (float)uVar11;
    }
    uVar8 = 1;
    if (puVar9 != (undefined *)0x0) {
      uVar11 = UnityEngine.Component::get_gameObject(puVar9,0);
      puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
      uVar8 = 0;
      if ((int)uVar11 != 0) {
        fVar13 = (float)UnityEngine.GameObject::get_layer((int)uVar11,0);
        puVar10 = PTR_DAT_0127cc1c;
        iVar5 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar10;
        }
        fVar7 = *(float *)(*(int *)(iVar5 + 0x50) + 0x14);
        if (fVar13 != fVar7) {
          return fVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar11 = GameApp::GetInstance(0,0);
        puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
        uVar8 = 0;
        if ((int)uVar11 != 0) {
          uVar11 = GameApp::GetGameWorld((int)uVar11,0);
          puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
          uVar8 = 0;
          if ((int)uVar11 != 0) {
            uVar11 = GameWorld::GetPlayer((int)uVar11,0);
            puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
            iVar5 = (int)uVar11;
            uVar8 = 0;
            if (iVar5 != 0) {
              uVar11 = Player::GetSkills(iVar5,0);
              puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
              uVar8 = 0;
              if ((int)uVar11 != 0) {
                uVar11 = PlayerSkill::GetSkill((int)uVar11,0x1b,0);
                puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
                if ((float)uVar11 <= 0.0) {
                  Player::OnHit(iVar5,*(undefined4 *)(iVar1 + 0x10),0);
                  puVar10 = extraout_r1;
                }
                uVar8 = 0;
                if (*(int *)(iVar1 + 0x20) != 0) {
                  iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + 8);
                  fVar13 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar1 != 0) {
                    *(float *)(iVar1 + 8) = fVar13;
                    return fVar13;
                  }
                  iVar1 = func_0x00e899f0();
                  if (*(char *)(iVar1 + 0xc) != '\0') {
                    uVar8 = UnityEngine.Time::get_time(0,0);
                    iVar1 = *(int *)(iVar1 + 8);
                    if (iVar1 == 0) {
                      iVar1 = func_0x00e899f0();
                      if (*(int *)(iVar1 + 8) != 0) {
                        return *(float *)(*(int *)(iVar1 + 8) + 0xc);
                      }
                      iVar1 = func_0x00e899f0(0);
                      if (*(char *)(iVar1 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar2 = UnityEngine.Time::get_time(0,0);
                      iVar1 = *(int *)(iVar1 + 8);
                      uVar8 = extraout_s0;
                      if (iVar1 != 0) {
                        in_d16 = CONCAT44(uVar2,uVar2);
                        uVar8 = *(undefined4 *)(iVar1 + 8);
                      }
                      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,uVar8),2,0x20);
                      if (iVar1 != 0) {
                        fVar13 = *(float *)(iVar1 + 0xc);
                        if ((float)uVar11 < *(float *)(iVar1 + 0xc)) {
                          fVar13 = (float)uVar11;
                        }
                        return fVar13;
                      }
                      iVar1 = func_0x00e899f0(uVar2);
                      if (cRam0141dc80 == '\0') {
                        uVar8 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
                        uVar8 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
                        cRam0141dc80 = '\x01';
                      }
                      puVar9 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar1 + 0x10) = 1;
                      *(undefined1 *)(iVar1 + 0x11) = 1;
                      *(undefined4 *)(iVar1 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar1 + 0x18) = 1;
                      *(undefined1 *)(iVar1 + 0x19) = 1;
                      *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
                      puVar10 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)puVar9;
                      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)puVar10;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar13 = (float)(*pcRam014249f4)(iVar1);
                      return fVar13;
                    }
                    uVar11 = FloatVectorSub(CONCAT44(uVar8,uVar8),
                                            CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 8)),2,
                                            0x20);
                    if (*(float *)(iVar1 + 0xc) < (float)uVar11) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar13 = (float)func_0x00e899f0(uVar8,puVar10);
  return fVar13;
}



// void SpiderSlimeScript__PlayBubbleEffect (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x136244

float SpiderSlimeScript::PlayBubbleEffect(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined *extraout_r1;
  undefined *puVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar11;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141d450 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ddd0;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar8;
    uVar8 = func_0x00e8f1d0(0x273);
    *(undefined4 *)PTR_DAT_0127ddd0 = uVar8;
    cRam0141d450 = '\x01';
  }
  piVar1 = (int *)UnityEngine.Resources::Load(0,uVar8,0);
  piVar3 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c750)) {
    piVar3 = piVar1;
  }
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,iVar2,0);
    UnityEngine.Quaternion::get_identity(auStack_3c,0,0);
    piVar3 = (int *)UnityEngine.Object::Instantiate(0,piVar3,uStack_2c,uStack_28);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) && (piVar3 != (int *)0x0))
    {
      iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar3,*(undefined4 *)PTR_DAT_0127db68);
      fVar4 = (float)UnityEngine.Object::op_Inequality(0,0,iVar2,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
      if (iVar2 != 0) {
        fVar4 = *(float *)(param_1 + 0x18);
        *(float *)(iVar2 + 0x10) = fVar4;
        return fVar4;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  puVar10 = puVar9;
  if (cRam0141d448 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    puVar10 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141d448 = '\x01';
  }
  uVar8 = 0;
  if (*(int *)(iVar2 + 0x20) != 0) {
    uVar11 = Timer::Ready(*(int *)(iVar2 + 0x20),0);
    puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
    if ((float)uVar11 != 1.4013e-45) {
      return (float)uVar11;
    }
    uVar8 = 1;
    if (puVar9 != (undefined *)0x0) {
      uVar11 = UnityEngine.Component::get_gameObject(puVar9,0);
      puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
      uVar8 = 0;
      if ((int)uVar11 != 0) {
        fVar4 = (float)UnityEngine.GameObject::get_layer((int)uVar11,0);
        puVar10 = PTR_DAT_0127cc1c;
        iVar5 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar10;
        }
        fVar6 = *(float *)(*(int *)(iVar5 + 0x50) + 0x14);
        if (fVar4 != fVar6) {
          return fVar6;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar11 = GameApp::GetInstance(0,0);
        puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
        uVar8 = 0;
        if ((int)uVar11 != 0) {
          uVar11 = GameApp::GetGameWorld((int)uVar11,0);
          puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
          uVar8 = 0;
          if ((int)uVar11 != 0) {
            uVar11 = GameWorld::GetPlayer((int)uVar11,0);
            puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
            iVar5 = (int)uVar11;
            uVar8 = 0;
            if (iVar5 != 0) {
              uVar11 = Player::GetSkills(iVar5,0);
              puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
              uVar8 = 0;
              if ((int)uVar11 != 0) {
                uVar11 = PlayerSkill::GetSkill((int)uVar11,0x1b,0);
                puVar10 = (undefined *)((ulonglong)uVar11 >> 0x20);
                if ((float)uVar11 <= 0.0) {
                  Player::OnHit(iVar5,*(undefined4 *)(iVar2 + 0x10),0);
                  puVar10 = extraout_r1;
                }
                uVar8 = 0;
                if (*(int *)(iVar2 + 0x20) != 0) {
                  iVar2 = *(int *)(*(int *)(iVar2 + 0x20) + 8);
                  fVar4 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar2 != 0) {
                    *(float *)(iVar2 + 8) = fVar4;
                    return fVar4;
                  }
                  iVar2 = func_0x00e899f0();
                  if (*(char *)(iVar2 + 0xc) != '\0') {
                    uVar8 = UnityEngine.Time::get_time(0,0);
                    iVar2 = *(int *)(iVar2 + 8);
                    if (iVar2 == 0) {
                      iVar2 = func_0x00e899f0();
                      if (*(int *)(iVar2 + 8) != 0) {
                        return *(float *)(*(int *)(iVar2 + 8) + 0xc);
                      }
                      iVar2 = func_0x00e899f0(0);
                      if (*(char *)(iVar2 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar7 = UnityEngine.Time::get_time(0,0);
                      iVar2 = *(int *)(iVar2 + 8);
                      uVar8 = extraout_s0;
                      if (iVar2 != 0) {
                        in_d16 = CONCAT44(uVar7,uVar7);
                        uVar8 = *(undefined4 *)(iVar2 + 8);
                      }
                      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar8),2,0x20);
                      if (iVar2 != 0) {
                        fVar4 = *(float *)(iVar2 + 0xc);
                        if ((float)uVar11 < *(float *)(iVar2 + 0xc)) {
                          fVar4 = (float)uVar11;
                        }
                        return fVar4;
                      }
                      iVar2 = func_0x00e899f0(uVar7);
                      if (cRam0141dc80 == '\0') {
                        uVar8 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
                        uVar8 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
                        cRam0141dc80 = '\x01';
                      }
                      puVar9 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar2 + 0x10) = 1;
                      *(undefined1 *)(iVar2 + 0x11) = 1;
                      *(undefined4 *)(iVar2 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar2 + 0x18) = 1;
                      *(undefined1 *)(iVar2 + 0x19) = 1;
                      *(undefined4 *)(iVar2 + 0x1c) = 0x3f800000;
                      puVar10 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)puVar9;
                      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)puVar10;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar4 = (float)(*pcRam014249f4)(iVar2);
                      return fVar4;
                    }
                    uVar11 = FloatVectorSub(CONCAT44(uVar8,uVar8),
                                            CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 8)),2,0x20)
                    ;
                    if (*(float *)(iVar2 + 0xc) < (float)uVar11) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar4 = (float)func_0x00e899f0(uVar8,puVar10);
  return fVar4;
}



// void SpiderSlimeScript__OnTriggerStay (SpiderSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x13636c

float SpiderSlimeScript::OnTriggerStay(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar8;
  
  puVar7 = param_2;
  if (cRam0141d448 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    puVar7 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d448 = '\x01';
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar8 = Timer::Ready(*(int *)(param_1 + 0x20),0);
    puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
    if ((float)uVar8 != 1.4013e-45) {
      return (float)uVar8;
    }
    uVar2 = 1;
    if (param_2 != (undefined *)0x0) {
      uVar8 = UnityEngine.Component::get_gameObject(param_2,0);
      puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
      uVar2 = 0;
      if ((int)uVar8 != 0) {
        fVar3 = (float)UnityEngine.GameObject::get_layer((int)uVar8,0);
        puVar7 = PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar7;
        }
        fVar5 = *(float *)(*(int *)(iVar4 + 0x50) + 0x14);
        if (fVar3 != fVar5) {
          return fVar5;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = GameApp::GetInstance(0,0);
        puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
        uVar2 = 0;
        if ((int)uVar8 != 0) {
          uVar8 = GameApp::GetGameWorld((int)uVar8,0);
          puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
          uVar2 = 0;
          if ((int)uVar8 != 0) {
            uVar8 = GameWorld::GetPlayer((int)uVar8,0);
            puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
            iVar4 = (int)uVar8;
            uVar2 = 0;
            if (iVar4 != 0) {
              uVar8 = Player::GetSkills(iVar4,0);
              puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
              uVar2 = 0;
              if ((int)uVar8 != 0) {
                uVar8 = PlayerSkill::GetSkill((int)uVar8,0x1b,0);
                puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
                if ((float)uVar8 <= 0.0) {
                  Player::OnHit(iVar4,*(undefined4 *)(param_1 + 0x10),0);
                  puVar7 = extraout_r1;
                }
                uVar2 = 0;
                if (*(int *)(param_1 + 0x20) != 0) {
                  iVar4 = *(int *)(*(int *)(param_1 + 0x20) + 8);
                  fVar3 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar4 != 0) {
                    *(float *)(iVar4 + 8) = fVar3;
                    return fVar3;
                  }
                  iVar4 = func_0x00e899f0();
                  if (*(char *)(iVar4 + 0xc) != '\0') {
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    iVar4 = *(int *)(iVar4 + 8);
                    if (iVar4 == 0) {
                      iVar4 = func_0x00e899f0();
                      if (*(int *)(iVar4 + 8) != 0) {
                        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
                      }
                      iVar4 = func_0x00e899f0(0);
                      if (*(char *)(iVar4 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar6 = UnityEngine.Time::get_time(0,0);
                      iVar4 = *(int *)(iVar4 + 8);
                      uVar2 = extraout_s0;
                      if (iVar4 != 0) {
                        in_d16 = CONCAT44(uVar6,uVar6);
                        uVar2 = *(undefined4 *)(iVar4 + 8);
                      }
                      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar2),2,0x20);
                      if (iVar4 != 0) {
                        fVar3 = *(float *)(iVar4 + 0xc);
                        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
                          fVar3 = (float)uVar8;
                        }
                        return fVar3;
                      }
                      iVar4 = func_0x00e899f0(uVar6);
                      if (cRam0141dc80 == '\0') {
                        uVar2 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar2;
                        uVar2 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
                        cRam0141dc80 = '\x01';
                      }
                      puVar1 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar4 + 0x10) = 1;
                      *(undefined1 *)(iVar4 + 0x11) = 1;
                      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar4 + 0x18) = 1;
                      *(undefined1 *)(iVar4 + 0x19) = 1;
                      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
                      puVar7 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar1;
                      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar7;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar3 = (float)(*pcRam014249f4)(iVar4);
                      return fVar3;
                    }
                    uVar8 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
                    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar3 = (float)func_0x00e899f0(uVar2,puVar7);
  return fVar3;
}



