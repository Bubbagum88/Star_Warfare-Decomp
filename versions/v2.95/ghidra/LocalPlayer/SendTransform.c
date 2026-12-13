// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__SendTransform (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ed90

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendTransform(LocalPlayer *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  TimeManager *__this_00;
  NetworkTransform *pNVar6;
  SendTransformStateRequest *__this_01;
  LocalPlayer *__this_02;
  undefined4 extraout_r0;
  GameApp *pGVar7;
  GameWorld *__this_03;
  TeamSkill *pTVar8;
  GameMode *__this_04;
  void *extraout_r0_00;
  float extraout_r0_01;
  int iVar9;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  void *method_00;
  void *method_01;
  TimerInfo *pTVar11;
  void *pvVar12;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar13;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined8 in_d16;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStack_6c [16];
  undefined8 uStack_5c;
  undefined1 auStack_54 [24];
  UnityEngine_Transform UStack_3c;
  
  if (cRam0141c4cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar5;
    cRam0141c4cc = '\x01';
  }
  if (__this->sendingTimer == (Timer *)0x0) goto LAB_00072f06;
  bVar4 = Timer::Ready(__this->sendingTimer,(void *)0x0);
  if (!bVar4) {
    return;
  }
  __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar4 = TimeManager::get_NetworkTimeSynchronized(__this_00,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pNVar6 = __this->lastTrans;
  pUVar10 = extraout_r1;
  if (pNVar6 != (NetworkTransform *)0x0) {
    pUVar10 = __this->playerTransform;
  }
  if (pNVar6 == (NetworkTransform *)0x0 || pUVar10 == (UnityEngine_Transform *)0x0)
  goto LAB_00072f06;
  pvVar12 = (void *)(pNVar6-><Pos>k__BackingField).x;
  UVar1 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,
                     pUVar10);
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  bVar4 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar1,rhs,pvVar12);
  if (bVar4) {
LAB_00072e58:
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_54 + 0xc),__this->playerTransform);
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_00072f06;
    UVar1 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStack_54,__this->playerTransform);
    __this_01 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_00;
    elurAngles.z = extraout_s5_00;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    SendTransformStateRequest::_ctor(__this_01,UVar1,elurAngles,(void *)auStack_54._12_4_);
    if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(__this->networkMgr,__this_01,(void *)0x0);
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_00072f06;
    pNVar6 = __this->lastTrans;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_6c + 0xc),__this->playerTransform);
    pUVar10 = extraout_r1_01;
    if (pNVar6 != (NetworkTransform *)0x0) {
      (pNVar6-><Pos>k__BackingField).x = (float)auStack_6c._12_4_;
      (pNVar6-><Pos>k__BackingField).y = (float)(undefined4)uStack_5c;
      (pNVar6-><Pos>k__BackingField).z = (float)uStack_5c._4_4_;
      pUVar10 = __this->playerTransform;
      in_d16 = uStack_5c;
    }
    if (pNVar6 == (NetworkTransform *)0x0 || pUVar10 == (UnityEngine_Transform *)0x0)
    goto LAB_00072f06;
    pNVar6 = __this->lastTrans;
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStack_6c,pUVar10);
    if (pNVar6 == (NetworkTransform *)0x0) goto LAB_00072f06;
    pNVar6-><Angle>k__BackingField = (float)auStack_6c._4_4_;
  }
  else {
    pNVar6 = __this->lastTrans;
    pUVar10 = extraout_r1_00;
    if (pNVar6 != (NetworkTransform *)0x0) {
      pUVar10 = __this->playerTransform;
    }
    if (pNVar6 == (NetworkTransform *)0x0 || pUVar10 == (UnityEngine_Transform *)0x0)
    goto LAB_00072f06;
    fVar13 = pNVar6-><Angle>k__BackingField;
    UnityEngine.Transform::get_eulerAngles(&UStack_3c,pUVar10);
    if (fVar13 != (float)UStack_3c.monitor) goto LAB_00072e58;
  }
  if (__this->sendingTimer != (Timer *)0x0) {
    Timer::Do(__this->sendingTimer,(void *)0x0);
    return;
  }
LAB_00072f06:
  __this_02 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    cRam0141c4bc = '\x01';
  }
  if (__this_02->hpRecoveryTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this_02->hpRecoveryTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    bVar4 = Player::InPlayingState((Player *)__this_02,method_00);
    if (!bVar4) {
      return;
    }
    if (__this_02->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this_02->playerSkill,7,method_01);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar7 != (GameApp *)0x0) &&
          (__this_03 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_03 != (GameWorld *)0x0)) &&
         (pTVar8 = GameWorld::get_TeamSkills(__this_03,(void *)0x0), pTVar8 != (TeamSkill *)0x0)) {
        fVar13 = pTVar8->teamHpRecovery;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_04 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_04 != (GameMode *)0x0)) {
          uVar14 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar13),2);
          pvVar12 = (void *)uVar14;
          bVar4 = GameMode::IsVSMode(__this_04,(void *)0x0);
          fVar13 = extraout_s0_00;
          if (bVar4) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar13 = (float)func_0x00e97f1c();
            }
            fVar13 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar13,pvVar12);
            pvVar12 = extraout_r0_00;
          }
          RecoveHP(__this_02,fVar13,pvVar12);
          if (__this_02->hpRecoveryTimer != (Timer *)0x0) {
            pTVar11 = __this_02->hpRecoveryTimer->info;
            fVar13 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar11 != (TimerInfo *)0x0) {
              pTVar11->lastDoTime = extraout_r0_01;
              return;
            }
            iVar9 = func_0x00e899f0(fVar13,extraout_s1_00);
            if (*(char *)(iVar9 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar9 = *(int *)(iVar9 + 8);
              if (iVar9 == 0) {
                iVar9 = func_0x00e899f0();
                if (*(int *)(iVar9 + 8) != 0) {
                  return;
                }
                iVar9 = func_0x00e899f0(0);
                if (*(char *)(iVar9 + 0xc) == '\0') {
                  return;
                }
                fVar13 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                iVar9 = *(int *)(iVar9 + 8);
                if (iVar9 != 0) {
                  in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  fVar13 = *(float *)(iVar9 + 8);
                }
                uVar14 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,fVar13),2,0x20);
                if (iVar9 != 0) {
                  return;
                }
                iVar9 = func_0x00e899f0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar5 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                  uVar5 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                  cRam0141dc80 = '\x01';
                }
                puVar3 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar9 + 0x10) = 1;
                *(undefined1 *)(iVar9 + 0x11) = 1;
                *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar9 + 0x18) = 1;
                *(undefined1 *)(iVar9 + 0x19) = 1;
                *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
                puVar2 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar3;
                *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar2;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar9);
                return;
              }
              uVar14 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                      CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 8)),2,0x20);
              if (*(float *)(iVar9 + 0xc) < (float)uVar14) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
