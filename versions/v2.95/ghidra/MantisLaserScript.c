// MantisLaserScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisLaserScript___ctor (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x1299f4

void MantisLaserScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d2b0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d2b0 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MantisLaserScript__Start (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x129a4c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float MantisLaserScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar3 + 8);
  uVar5 = UnityEngine.Time::get_time(0,0,0,0);
  iVar8 = 0;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uVar5;
    iVar8 = *(int *)(iVar3 + 8);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0xc) = 0x3e4ccccd;
    *(undefined1 *)(iVar3 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 8);
  fVar4 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar3 != 0) {
    *(float *)(iVar3 + 8) = fVar4;
    return fVar4;
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar5 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar3 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar3 != 0) {
        fVar4 = *(float *)(iVar3 + 0xc);
        if ((float)uVar9 < *(float *)(iVar3 + 0xc)) {
          fVar4 = (float)uVar9;
        }
        return fVar4;
      }
      iVar3 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar4 = (float)(*pcRam014249f4)(iVar3);
      return fVar4;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void MantisLaserScript__Update (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x129a70

float MantisLaserScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  float fVar7;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar8;
  int *unaff_r4;
  int *piVar9;
  undefined4 extraout_s0;
  undefined8 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar11;
  undefined8 unaff_d8;
  undefined4 uVar12;
  undefined8 in_d16;
  undefined1 auStack_dc [16];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_78 [4];
  float fStack_74;
  undefined1 auStack_6c [4];
  float fStack_68;
  undefined1 auStack_60 [8];
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 auStack_3c [3];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141d2b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar2;
    cRam0141d2b4 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_30,*(int *)(param_1 + 0x10),0), iVar3 != 0)) {
    UnityEngine.Transform::set_position(iVar3,uStack_30,uStack_2c,uStack_28);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Vector3::get_down(auStack_3c,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_48,0,0x3dcccccd,auStack_3c[0]);
    if (iVar3 != 0) {
      UnityEngine.Transform::Translate(iVar3,uStack_48,uStack_44,uStack_40);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      iVar4 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_position(&uStack_54,iVar4,0);
        UnityEngine.Vector3::get_up(auStack_60,0,0);
        uVar12 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar11 = *(undefined4 *)(param_1 + 0x18);
        uVar2 = UnityEngine.Time::get_deltaTime(0,0);
        if (iVar3 != 0) {
          in_d16 = CONCAT44(uVar2,uVar2);
          uVar10 = FloatVectorMult(CONCAT44(uVar12,uVar11),in_d16,2,0x20);
          UnityEngine.Transform::RotateAround((int)uVar10,iVar3,uStack_54,uStack_50,uStack_4c);
          iVar3 = UnityEngine.Component::get_transform(param_1,0);
          unaff_r4 = piStack_58;
          if (iVar3 != 0) {
            fVar5 = (float)UnityEngine.Transform::get_forward(auStack_6c,iVar3,0);
            if (0.0 <= fStack_68) {
              return fVar5;
            }
            iVar3 = UnityEngine.Component::get_transform(param_1,0);
            if (iVar3 != 0) {
              fVar5 = (float)UnityEngine.Transform::get_position(auStack_78,iVar3,0);
              uVar10 = CONCAT44(uVar12,fRam0012dd20);
              if (fStack_74 <= fRam0012dd20) {
                return fVar5;
              }
              iVar3 = UnityEngine.Component::get_transform(param_1,0);
              if (iVar3 != 0) {
                UnityEngine.Transform::get_position(&uStack_84,iVar3,0);
                iVar3 = UnityEngine.Component::get_transform(param_1,0);
                if (iVar3 != 0) {
                  UnityEngine.Transform::get_forward(&uStack_90,iVar3,0);
                  iVar3 = UnityEngine.Component::get_transform(param_1,0);
                  if (iVar3 != 0) {
                    UnityEngine.Transform::get_position(auStack_9c,iVar3,0);
                    uVar10 = FloatVectorSub(uVar10,CONCAT44(extraout_s1,uStack_98),2,0x20);
                    UnityEngine.Vector3::op_Multiply((int)uVar10,&uStack_a8,0,uStack_90,uStack_8c);
                    iVar3 = UnityEngine.Component::get_transform(param_1,0);
                    if (iVar3 != 0) {
                      UnityEngine.Transform::get_forward(auStack_b4,iVar3,0);
                      UnityEngine.Vector3::op_Division(uStack_b0,auStack_c0,0,uStack_a8,uStack_a4);
                      UnityEngine.Vector3::op_Addition(&uStack_cc,0,uStack_84,uStack_80);
                      piVar6 = (int *)UnityEngine.Resources::Load
                                                (0,*(undefined4 *)PTR_DAT_0127d530,0);
                      piVar9 = (int *)0x0;
                      if (piVar6 != (int *)0x0) {
                        if (*piVar6 != *(int *)PTR_DAT_0127c750) {
                          piVar6 = (int *)0x0;
                        }
                        piVar9 = piVar6;
                      }
                      UnityEngine.Quaternion::get_identity(auStack_dc,0,0);
                      fVar5 = (float)UnityEngine.Object::Instantiate(0,piVar9,uStack_cc,uStack_c8);
                      return fVar5;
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
  iVar3 = *unaff_r4;
  puVar8 = extraout_r1;
  if (cRam0141d2b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5,extraout_r1,unaff_r4[1],unaff_r4[2]);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    puVar8 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d2b8 = '\x01';
  }
  uVar2 = 0;
  if (*(int *)(iVar3 + 0x1c) != 0) {
    uVar10 = Timer::Ready(*(int *)(iVar3 + 0x1c),0);
    puVar8 = (undefined *)((ulonglong)uVar10 >> 0x20);
    if ((float)uVar10 != 1.4013e-45) {
      return (float)uVar10;
    }
    uVar2 = 1;
    if (extraout_r1 != (undefined *)0x0) {
      uVar10 = UnityEngine.Component::get_gameObject(extraout_r1,0);
      puVar8 = (undefined *)((ulonglong)uVar10 >> 0x20);
      uVar2 = 0;
      if ((int)uVar10 != 0) {
        fVar5 = (float)UnityEngine.GameObject::get_layer((int)uVar10,0);
        puVar8 = PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar8;
        }
        fVar7 = *(float *)(*(int *)(iVar4 + 0x50) + 0x14);
        if (fVar5 != fVar7) {
          return fVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar10 = GameApp::GetInstance(0,0);
        puVar8 = (undefined *)((ulonglong)uVar10 >> 0x20);
        uVar2 = 0;
        if ((int)uVar10 != 0) {
          uVar10 = GameApp::GetGameWorld((int)uVar10,0);
          puVar8 = (undefined *)((ulonglong)uVar10 >> 0x20);
          uVar2 = 0;
          if ((int)uVar10 != 0) {
            uVar10 = GameWorld::GetPlayer((int)uVar10,0);
            puVar8 = (undefined *)((ulonglong)uVar10 >> 0x20);
            uVar2 = 0;
            if ((int)uVar10 != 0) {
              Player::OnHit((int)uVar10,*(undefined4 *)(iVar3 + 0x14),0);
              uVar2 = 0;
              puVar8 = extraout_r1_00;
              if (*(int *)(iVar3 + 0x1c) != 0) {
                iVar3 = *(int *)(*(int *)(iVar3 + 0x1c) + 8);
                fVar5 = (float)UnityEngine.Time::get_time(0,0);
                if (iVar3 != 0) {
                  *(float *)(iVar3 + 8) = fVar5;
                  return fVar5;
                }
                iVar3 = func_0x00e899f0();
                if (*(char *)(iVar3 + 0xc) != '\0') {
                  uVar2 = UnityEngine.Time::get_time(0,0);
                  iVar3 = *(int *)(iVar3 + 8);
                  if (iVar3 == 0) {
                    iVar3 = func_0x00e899f0();
                    if (*(int *)(iVar3 + 8) != 0) {
                      return *(float *)(*(int *)(iVar3 + 8) + 0xc);
                    }
                    iVar3 = func_0x00e899f0(0);
                    if (*(char *)(iVar3 + 0xc) == '\0') {
                      return 0.0;
                    }
                    uVar11 = UnityEngine.Time::get_time(0,0);
                    iVar3 = *(int *)(iVar3 + 8);
                    uVar2 = extraout_s0;
                    if (iVar3 != 0) {
                      in_d16 = CONCAT44(uVar11,uVar11);
                      uVar2 = *(undefined4 *)(iVar3 + 8);
                    }
                    uVar10 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,uVar2),2,0x20);
                    if (iVar3 != 0) {
                      fVar5 = *(float *)(iVar3 + 0xc);
                      if ((float)uVar10 < *(float *)(iVar3 + 0xc)) {
                        fVar5 = (float)uVar10;
                      }
                      return fVar5;
                    }
                    iVar3 = func_0x00e899f0(uVar11);
                    if (cRam0141dc80 == '\0') {
                      uVar2 = func_0x00e8f1d0(0x3d9);
                      *(undefined4 *)PTR_DAT_0127e770 = uVar2;
                      uVar2 = func_0x00e8f1d0(0x130);
                      *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
                      cRam0141dc80 = '\x01';
                    }
                    puVar1 = PTR_DAT_0127e770;
                    *(undefined1 *)(iVar3 + 0x10) = 1;
                    *(undefined1 *)(iVar3 + 0x11) = 1;
                    *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
                    *(undefined1 *)(iVar3 + 0x18) = 1;
                    *(undefined1 *)(iVar3 + 0x19) = 1;
                    *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
                    puVar8 = PTR_DAT_0127cf80;
                    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar1;
                    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar8;
                    if (pcRam014249f4 == (code *)0x0) {
                      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    fVar5 = (float)(*pcRam014249f4)(iVar3);
                    return fVar5;
                  }
                  uVar10 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                          CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 8)),2,0x20
                                         );
                  if (*(float *)(iVar3 + 0xc) < (float)uVar10) {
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
  fVar5 = (float)func_0x00e899f0(uVar2,puVar8);
  return fVar5;
}



// void MantisLaserScript__OnTriggerStay (MantisLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x129d24

float MantisLaserScript::OnTriggerStay(int param_1,undefined *param_2)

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
  if (cRam0141d2b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    puVar7 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d2b8 = '\x01';
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar8 = Timer::Ready(*(int *)(param_1 + 0x1c),0);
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
            uVar2 = 0;
            if ((int)uVar8 != 0) {
              Player::OnHit((int)uVar8,*(undefined4 *)(param_1 + 0x14),0);
              uVar2 = 0;
              puVar7 = extraout_r1;
              if (*(int *)(param_1 + 0x1c) != 0) {
                iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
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
                      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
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
  fVar3 = (float)func_0x00e899f0(uVar2,puVar7);
  return fVar3;
}



