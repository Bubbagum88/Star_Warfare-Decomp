// ItemScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ItemScript___ctor (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x18acb0

void ItemScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141daf8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141daf8 = '\x01';
  }
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  UnityEngine.Vector3::_ctor(&uStack_1c,0,0x42340000,0,0);
  *(undefined4 *)(param_1 + 0x20) = uStack_14;
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_18,uStack_1c);
  *(undefined1 *)(param_1 + 0x24) = 1;
  puVar1 = PTR_DAT_0127ccb4;
  *(undefined4 *)(param_1 + 0x2c) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x30) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void ItemScript__Start (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x18ad4c

/* WARNING: Removing unreachable block (ram,0x001993e2) */
/* WARNING: Removing unreachable block (ram,0x001993f2) */
/* WARNING: Removing unreachable block (ram,0x001993f6) */
/* WARNING: Removing unreachable block (ram,0x001993fa) */
/* WARNING: Removing unreachable block (ram,0x001993fc) */
/* WARNING: Removing unreachable block (ram,0x001993fe) */

float ItemScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar3 + 8);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = 0xc61c3c00;
    *(undefined4 *)(iVar7 + 0xc) = 0x40400000;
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
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar3 != 0) {
        fVar4 = *(float *)(iVar3 + 0xc);
        if ((float)uVar8 < *(float *)(iVar3 + 0xc)) {
          fVar4 = (float)uVar8;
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
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void ItemScript__Update (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x18ad6c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 ***** ItemScript::Update(int param_1)

{
  bool bVar1;
  short sVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 *****pppppuVar5;
  int iVar6;
  int iVar7;
  undefined4 *****pppppuVar8;
  undefined4 uVar9;
  undefined4 *******pppppppuVar10;
  code *extraout_r1;
  code *extraout_r1_00;
  code *pcVar11;
  undefined8 *extraout_r2;
  undefined4 ******ppppppuVar12;
  undefined4 extraout_r3;
  code *pcVar13;
  code *pcVar14;
  undefined4 ******ppppppuVar15;
  undefined4 *******pppppppuVar16;
  undefined4 unaff_r8;
  int *piVar17;
  undefined4 *****extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar18;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar19;
  undefined8 unaff_d8;
  undefined8 uVar20;
  int iStack_d4;
  int iStack_d0;
  undefined4 *******pppppppuStack_cc;
  code *pcStack_c8;
  undefined4 *******pppppppuStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 ******ppppppuStack_b8;
  code *pcStack_b4;
  undefined4 ******ppppppuStack_b0;
  undefined4 ******ppppppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [8];
  undefined4 uStack_84;
  undefined4 auStack_80 [3];
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined4 auStack_50 [3];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *****pppppuStack_30;
  
  ppppppuVar12 = (undefined4 ******)(auStack_44 + 0x3c);
  uVar19 = *(undefined4 *)(param_1 + 0x28);
  ppppppuVar15 = (undefined4 ******)0x0;
  pppppuVar5 = (undefined4 *****)UnityEngine.Time::get_deltaTime(0,0);
  uVar20 = CONCAT44(pppppuVar5,pppppuVar5);
  uVar18 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar19),uVar20,2);
  bVar1 = (float)uVar18 < fRam0018ef6c;
  *(float *)(param_1 + 0x28) = (float)uVar18;
  if (bVar1) {
    return pppppuVar5;
  }
  iVar6 = UnityEngine.Component::get_transform(param_1,0);
  uStack_a0 = *(undefined4 *)(param_1 + 0x28);
  uStack_a4 = *(undefined4 *)(param_1 + 0x20);
  uStack_9c = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_a0,&uStack_38,0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c))
  ;
  pcVar13 = (code *)0x0;
  if (iVar6 != 0) {
    unaff_r8 = 0;
    uStack_a4 = 0;
    UnityEngine.Transform::Rotate(iVar6,uStack_38,uStack_34,pppppuStack_30);
    pppppuVar5 = (undefined4 *****)0x0;
    if (*(char *)(param_1 + 0x24) == '\0') {
LAB_0018ef52:
      *(undefined4 *)(param_1 + 0x28) = 0;
      return pppppuVar5;
    }
    pcVar13 = (code *)(uint)*(byte *)(param_1 + 0x14);
    iVar6 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar6 != 0) {
      if (pcVar13 == (code *)0x0) {
        pcVar13 = (code *)0x0;
        UnityEngine.Transform::get_position(auStack_44,iVar6,0);
        uVar18 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x2c)),
                                 CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x28)),2,0x20);
        uStack_a4 = 0;
        ppppppuVar15 = (undefined4 ******)
                       UnityEngine.Mathf::MoveTowards
                                 (0,uStack_40,*(undefined4 *)(param_1 + 0x34),(int)uVar18);
        iVar6 = UnityEngine.Component::get_transform(param_1,0);
        iVar7 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar7 != 0) {
          pcVar13 = (code *)0x0;
          UnityEngine.Transform::get_position(auStack_50,iVar7,0);
          iVar7 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar7 != 0) {
            UnityEngine.Transform::get_position(auStack_5c,iVar7,0);
            uStack_64 = 0;
            uStack_68 = 0;
            uStack_60 = 0;
            uStack_a4 = 0;
            UnityEngine.Vector3::_ctor(&uStack_68,auStack_50[0],ppppppuVar15,uStack_54);
            if (iVar6 != 0) {
              uStack_a4 = 0;
              pppppuVar5 = (undefined4 *****)
                           UnityEngine.Transform::set_position(iVar6,uStack_68,uStack_64,uStack_60);
              if ((float)ppppppuVar15 <= *(float *)(param_1 + 0x34)) {
                pppppuVar5 = (undefined4 *****)0x1;
                *(undefined1 *)(param_1 + 0x14) = 1;
              }
              goto LAB_0018ef52;
            }
          }
        }
      }
      else {
        pcVar13 = (code *)0x0;
        UnityEngine.Transform::get_position(auStack_74,iVar6,0);
        uVar18 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x2c)),
                                 CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),2,0x20);
        uStack_a4 = 0;
        ppppppuVar15 = (undefined4 ******)
                       UnityEngine.Mathf::MoveTowards
                                 (0,uStack_70,*(undefined4 *)(param_1 + 0x30),(int)uVar18);
        iVar6 = UnityEngine.Component::get_transform(param_1,0);
        iVar7 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar7 != 0) {
          pcVar13 = (code *)0x0;
          UnityEngine.Transform::get_position(auStack_80,iVar7,0);
          iVar7 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar7 != 0) {
            UnityEngine.Transform::get_position(auStack_8c,iVar7,0);
            uStack_94 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            uStack_a4 = 0;
            UnityEngine.Vector3::_ctor(&uStack_98,auStack_80[0],ppppppuVar15,uStack_84);
            if (iVar6 != 0) {
              uStack_a4 = 0;
              pppppuVar5 = (undefined4 *****)
                           UnityEngine.Transform::set_position(iVar6,uStack_98,uStack_94,uStack_90);
              if (*(float *)(param_1 + 0x30) <= (float)ppppppuVar15) {
                *(undefined1 *)(param_1 + 0x14) = 0;
              }
              goto LAB_0018ef52;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  pcVar14 = (code *)((ulonglong)uVar18 >> 0x20);
  pppppppuVar10 = (undefined4 *******)uVar18;
  *extraout_r2 = uVar18;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined4 *******)(extraout_r2 + 2) = ppppppuVar12;
  ppppppuStack_b8 = (undefined4 ******)(param_1 + -0xf5);
  uStack_a8 = 0x18ef6b;
  pcVar11 = pcVar14;
  uStack_bc = unaff_r8;
  pcStack_b4 = pcVar13;
  ppppppuStack_b0 = ppppppuVar15;
  ppppppuStack_ac = ppppppuVar12;
  if (cRam0141dafc == '\0') {
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    uVar19 = func_0x00e8e7f8(0x2c7);
    pcVar11 = (code *)PTR_DAT_0127e33c;
    *(undefined4 *)PTR_DAT_0127e33c = uVar19;
    cRam0141dafc = '\x01';
  }
  uVar19 = 0;
  if (pppppppuVar10[0x10] != (undefined4 ******)0x0) {
    uVar18 = Timer::Ready(pppppppuVar10[0x10],0);
    pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
    if ((undefined4 *****)uVar18 != (undefined4 *****)0x1) {
      return (undefined4 *****)uVar18;
    }
    uVar19 = 1;
    if (pcVar14 != (code *)0x0) {
      uVar18 = UnityEngine.Component::get_collider(pcVar14,0);
      pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
      uVar19 = 0;
      if ((int)uVar18 != 0) {
        uVar18 = UnityEngine.Component::get_gameObject((int)uVar18,0);
        pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
        uVar19 = 0;
        if ((int)uVar18 != 0) {
          pppppuVar5 = (undefined4 *****)UnityEngine.GameObject::get_layer((int)uVar18,0);
          puVar3 = PTR_DAT_0127cc1c;
          iVar6 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          pcVar14 = (code *)PTR_DAT_0127cb14;
          pppppuVar8 = *(undefined4 ******)(*(int *)(iVar6 + 0x50) + 0x14);
          if (pppppuVar5 != pppppuVar8) {
            return pppppuVar8;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar18 = GameApp::GetInstance(0,0);
          pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
          uVar19 = 0;
          if ((int)uVar18 != 0) {
            uVar18 = GameApp::GetGameMode((int)uVar18,0);
            pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
            uVar19 = 0;
            if ((int)uVar18 != 0) {
              iVar6 = GameMode::IsSingle((int)uVar18,0);
              if (iVar6 == 1) {
                if (((*(byte *)(*(int *)pcVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pcVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar18 = GameApp::GetInstance(0,0);
                pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
                uVar19 = 0;
                if ((int)uVar18 != 0) {
                  uVar18 = GameApp::GetGameWorld((int)uVar18,0);
                  pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
                  uVar19 = 0;
                  if ((int)uVar18 != 0) {
                    uVar18 = GameWorld::GetPlayer((int)uVar18,0);
                    pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
                    uVar19 = 0;
                    if ((int)uVar18 != 0) {
                      Player::OnPickUp((int)uVar18,pppppppuVar10[4],pppppppuVar10[0xe],0);
                      uVar19 = UnityEngine.Component::get_gameObject(pppppppuVar10,0);
                      UnityEngine.Object::Destroy(0,uVar19,0);
                      pcVar11 = extraout_r1;
                      goto LAB_0018f11e;
                    }
                  }
                }
              }
              else {
                sVar2 = *(short *)(pppppppuVar10 + 0xf);
                uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e33c);
                PickUpItemRequest::_ctor(uVar9,(int)sVar2,0);
                if (((*(byte *)(*(int *)pcVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pcVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar18 = GameApp::GetInstance(0,0);
                pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
                uVar19 = 0;
                if ((int)uVar18 != 0) {
                  uVar18 = GameApp::GetNetworkManager((int)uVar18,0);
                  pcVar11 = (code *)((ulonglong)uVar18 >> 0x20);
                  uVar19 = 0;
                  if ((int)uVar18 != 0) {
                    NetworkManager::SendRequest((int)uVar18,uVar9,0);
                    pcVar11 = extraout_r1_00;
LAB_0018f11e:
                    pcVar13 = pcStack_b4;
                    uVar19 = 0;
                    if (pppppppuVar10[0x10] != (undefined4 ******)0x0) {
                      ppppppuStack_b0 = ppppppuStack_b8;
                      pppppuVar8 = pppppppuVar10[0x10][2];
                      pppppuVar5 = (undefined4 *****)UnityEngine.Time::get_time(0,0);
                      if (pppppuVar8 != (undefined4 *****)0x0) {
                        pppppuVar8[2] = pppppuVar5;
                        return pppppuVar5;
                      }
                      iVar6 = func_0x00e899f0();
                      pcStack_b4 = Timer::Ready + 1;
                      uStack_bc = 0;
                      if (*(char *)(iVar6 + 0xc) == '\0') {
                        return (undefined4 *****)0x0;
                      }
                      ppppppuStack_b8 = &ppppppuStack_ac;
                      uVar19 = UnityEngine.Time::get_time(0,0);
                      iVar7 = *(int *)(iVar6 + 8);
                      if (iVar7 != 0) {
                        uVar20 = FloatVectorSub(CONCAT44(uVar19,uVar19),
                                                CONCAT44(extraout_s1_01,*(undefined4 *)(iVar7 + 8)),
                                                2,0x20);
                        if ((float)uVar20 <= *(float *)(iVar7 + 0xc)) {
                          return (undefined4 *****)0x0;
                        }
                        return (undefined4 *****)0x1;
                      }
                      iVar7 = func_0x00e899f0();
                      iStack_c0 = 0x199479;
                      pppppppuStack_cc = &pppppppuStack_c4;
                      if (*(int *)(iVar7 + 8) != 0) {
                        return *(undefined4 ******)(*(int *)(iVar7 + 8) + 0xc);
                      }
                      pppppppuStack_c4 = &ppppppuStack_b8;
                      pppppppuVar10 = (undefined4 *******)func_0x00e899f0(0);
                      pcStack_c8 = (code *)0x19948b;
                      piVar17 = &iStack_d0;
                      if (*(char *)(pppppppuVar10 + 3) == '\0') {
                        return (undefined4 *****)0x0;
                      }
                      iStack_d0 = iVar6;
                      uVar19 = UnityEngine.Time::get_time(0,0);
                      ppppppuVar12 = pppppppuVar10[2];
                      pppppuVar5 = extraout_s0;
                      if (ppppppuVar12 != (undefined4 ******)0x0) {
                        uVar20 = CONCAT44(uVar19,uVar19);
                        pppppuVar5 = ppppppuVar12[2];
                      }
                      uVar20 = FloatVectorSub(uVar20,CONCAT44(extraout_s1_02,pppppuVar5),2,0x20);
                      if (ppppppuVar12 != (undefined4 ******)0x0) {
                        pppppuVar5 = ppppppuVar12[3];
                        if ((float)(undefined4 *****)uVar20 < (float)ppppppuVar12[3]) {
                          pppppuVar5 = (undefined4 *****)uVar20;
                        }
                        return pppppuVar5;
                      }
                      iVar6 = func_0x00e899f0(uVar19);
                      iStack_d4 = 0x1994d1;
                      if (cRam0141dc80 == '\0') {
                        uVar19 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar19;
                        uVar19 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar19;
                        cRam0141dc80 = '\x01';
                      }
                      puVar4 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar6 + 0x10) = 1;
                      *(undefined1 *)(iVar6 + 0x11) = 1;
                      *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar6 + 0x18) = 1;
                      *(undefined1 *)(iVar6 + 0x19) = 1;
                      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
                      puVar3 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar4;
                      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar3;
                      pppppppuVar16 = &pppppppuStack_cc;
                      goto UnityEngine_MonoBehaviour__ctor;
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
  piVar17 = &uStack_bc;
  iVar6 = func_0x00e899f0(uVar19,pcVar11);
  iStack_c0 = 0x18f137;
  pppppppuStack_cc = pppppppuVar10;
  pcStack_c8 = pcVar14;
  pppppppuStack_c4 = &ppppppuStack_ac;
  if (cRam0141db00 == '\0') {
    uVar19 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar19;
    uVar19 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar19;
    cRam0141db00 = '\x01';
  }
  *(undefined4 *)(iVar6 + 0x10) = 0x3f800000;
  uVar19 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e860a0(uVar19,10);
  *(undefined4 *)(iVar6 + 0x14) = uVar19;
  uVar19 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e860a0(uVar19,10);
  *(undefined4 *)(iVar6 + 0x18) = uVar19;
  pppppppuVar10 = pppppppuStack_cc;
  pcVar13 = pcStack_c8;
  pppppppuVar16 = pppppppuStack_c4;
  iStack_d4 = iStack_c0;
UnityEngine_MonoBehaviour__ctor:
  piVar17[-1] = iStack_d4;
  piVar17[-2] = (int)pppppppuVar16;
  piVar17[-3] = (int)pcVar13;
  piVar17[-4] = (int)pppppppuVar10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pppppuVar5 = (undefined4 *****)(*pcRam014249f4)(iVar6);
  return pppppuVar5;
}



// void ItemScript__OnTriggerEnter (ItemScript_o* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x18af70

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *** ItemScript::OnTriggerEnter(undefined4 *****param_1,undefined *param_2)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 ***pppuVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  undefined4 uVar7;
  undefined4 *****pppppuVar8;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar9;
  int iVar10;
  undefined4 ****ppppuVar11;
  undefined *unaff_r5;
  undefined4 *****pppppuVar12;
  int *piVar13;
  undefined4 ***extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar14;
  int iStack_30;
  int iStack_2c;
  undefined4 *****pppppuStack_28;
  undefined *puStack_24;
  undefined4 *****pppppuStack_20;
  undefined4 uStack_1c;
  
  puVar9 = param_2;
  if (cRam0141dafc == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2c7);
    puVar9 = PTR_DAT_0127e33c;
    *(undefined4 *)PTR_DAT_0127e33c = uVar3;
    cRam0141dafc = '\x01';
  }
  uVar3 = 0;
  if (param_1[0x10] != (undefined4 ****)0x0) {
    uVar14 = Timer::Ready(param_1[0x10],0);
    puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
    if ((undefined4 ***)uVar14 != (undefined4 ***)0x1) {
      return (undefined4 ***)uVar14;
    }
    uVar3 = 1;
    if (param_2 != (undefined *)0x0) {
      uVar14 = UnityEngine.Component::get_collider(param_2,0);
      puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
      uVar3 = 0;
      if ((int)uVar14 != 0) {
        uVar14 = UnityEngine.Component::get_gameObject((int)uVar14,0);
        puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
        uVar3 = 0;
        if ((int)uVar14 != 0) {
          pppuVar4 = (undefined4 ***)UnityEngine.GameObject::get_layer((int)uVar14,0);
          puVar9 = PTR_DAT_0127cc1c;
          iVar5 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar9;
          }
          param_2 = PTR_DAT_0127cb14;
          pppuVar6 = *(undefined4 ****)(*(int *)(iVar5 + 0x50) + 0x14);
          if (pppuVar4 != pppuVar6) {
            return pppuVar6;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar14 = GameApp::GetInstance(0,0);
          puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
          uVar3 = 0;
          if ((int)uVar14 != 0) {
            uVar14 = GameApp::GetGameMode((int)uVar14,0);
            puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
            uVar3 = 0;
            if ((int)uVar14 != 0) {
              iVar5 = GameMode::IsSingle((int)uVar14,0);
              if (iVar5 == 1) {
                if (((*(byte *)(*(int *)param_2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)param_2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar14 = GameApp::GetInstance(0,0);
                puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
                uVar3 = 0;
                if ((int)uVar14 != 0) {
                  uVar14 = GameApp::GetGameWorld((int)uVar14,0);
                  puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
                  uVar3 = 0;
                  if ((int)uVar14 != 0) {
                    uVar14 = GameWorld::GetPlayer((int)uVar14,0);
                    puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
                    uVar3 = 0;
                    if ((int)uVar14 != 0) {
                      Player::OnPickUp((int)uVar14,param_1[4],param_1[0xe],0);
                      uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
                      UnityEngine.Object::Destroy(0,uVar3,0);
                      puVar9 = extraout_r1;
                      goto LAB_0018f11e;
                    }
                  }
                }
              }
              else {
                sVar1 = *(short *)(param_1 + 0xf);
                uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e33c);
                PickUpItemRequest::_ctor(uVar7,(int)sVar1,0);
                if (((*(byte *)(*(int *)param_2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)param_2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar14 = GameApp::GetInstance(0,0);
                puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
                uVar3 = 0;
                if ((int)uVar14 != 0) {
                  uVar14 = GameApp::GetNetworkManager((int)uVar14,0);
                  puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
                  uVar3 = 0;
                  if ((int)uVar14 != 0) {
                    NetworkManager::SendRequest((int)uVar14,uVar7,0);
                    puVar9 = extraout_r1_00;
LAB_0018f11e:
                    uVar3 = 0;
                    if (param_1[0x10] != (undefined4 ****)0x0) {
                      pppuVar6 = param_1[0x10][2];
                      pppuVar4 = (undefined4 ***)UnityEngine.Time::get_time(0,0);
                      if (pppuVar6 != (undefined4 ***)0x0) {
                        pppuVar6[2] = pppuVar4;
                        return pppuVar4;
                      }
                      iVar5 = func_0x00e899f0();
                      if (*(char *)(iVar5 + 0xc) == '\0') {
                        return (undefined4 ***)0x0;
                      }
                      uVar3 = UnityEngine.Time::get_time(0,0);
                      iVar10 = *(int *)(iVar5 + 8);
                      if (iVar10 != 0) {
                        uVar14 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                                CONCAT44(extraout_s1,*(undefined4 *)(iVar10 + 8)),2,
                                                0x20);
                        if ((float)uVar14 <= *(float *)(iVar10 + 0xc)) {
                          return (undefined4 ***)0x0;
                        }
                        return (undefined4 ***)0x1;
                      }
                      iVar10 = func_0x00e899f0();
                      uStack_1c = 0x199479;
                      pppppuStack_28 = &pppppuStack_20;
                      if (*(int *)(iVar10 + 8) != 0) {
                        return *(undefined4 ****)(*(int *)(iVar10 + 8) + 0xc);
                      }
                      pppppuStack_20 = (undefined4 *****)((int)register0x00000054 + -0x14);
                      pppppuVar8 = (undefined4 *****)func_0x00e899f0(0);
                      puStack_24 = (undefined *)0x19948b;
                      piVar13 = &iStack_2c;
                      if (*(char *)(pppppuVar8 + 3) == '\0') {
                        return (undefined4 ***)0x0;
                      }
                      iStack_2c = iVar5;
                      uVar3 = UnityEngine.Time::get_time(0,0);
                      ppppuVar11 = pppppuVar8[2];
                      pppuVar4 = extraout_s0;
                      if (ppppuVar11 != (undefined4 ****)0x0) {
                        in_d16 = CONCAT44(uVar3,uVar3);
                        pppuVar4 = ppppuVar11[2];
                      }
                      uVar14 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,pppuVar4),2,0x20);
                      if (ppppuVar11 != (undefined4 ****)0x0) {
                        pppuVar4 = ppppuVar11[3];
                        if ((float)(undefined4 ***)uVar14 < (float)ppppuVar11[3]) {
                          pppuVar4 = (undefined4 ***)uVar14;
                        }
                        return pppuVar4;
                      }
                      iVar5 = func_0x00e899f0(uVar3);
                      iStack_30 = 0x1994d1;
                      if (cRam0141dc80 == '\0') {
                        uVar3 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
                        uVar3 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
                        cRam0141dc80 = '\x01';
                      }
                      puVar2 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar5 + 0x10) = 1;
                      *(undefined1 *)(iVar5 + 0x11) = 1;
                      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar5 + 0x18) = 1;
                      *(undefined1 *)(iVar5 + 0x19) = 1;
                      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
                      puVar9 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
                      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar9;
                      pppppuVar12 = &pppppuStack_28;
                      goto UnityEngine_MonoBehaviour__ctor;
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
  piVar13 = (int *)((int)register0x00000054 + -0x18);
  iVar5 = func_0x00e899f0(uVar3,puVar9);
  uStack_1c = 0x18f137;
  pppppuStack_28 = param_1;
  puStack_24 = param_2;
  pppppuStack_20 = (undefined4 *****)((int)register0x00000054 + -8);
  if (cRam0141db00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    cRam0141db00 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x10) = 0x3f800000;
  uVar3 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,10);
  *(undefined4 *)(iVar5 + 0x14) = uVar3;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,10);
  *(undefined4 *)(iVar5 + 0x18) = uVar3;
  pppppuVar8 = pppppuStack_28;
  unaff_r5 = puStack_24;
  pppppuVar12 = pppppuStack_20;
  iStack_30 = uStack_1c;
UnityEngine_MonoBehaviour__ctor:
  piVar13[-1] = iStack_30;
  piVar13[-2] = (int)pppppuVar12;
  piVar13[-3] = (int)unaff_r5;
  piVar13[-4] = (int)pppppuVar8;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pppuVar4 = (undefined4 ***)(*pcRam014249f4)(iVar5);
  return pppuVar4;
}



