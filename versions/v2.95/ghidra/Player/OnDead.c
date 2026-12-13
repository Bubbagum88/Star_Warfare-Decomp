// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnDead (Player_o* __this, const MethodInfo* method);
// RVA 0x6f480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnDead(Player *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  NetworkTransformInterpolation *__this_00;
  int iVar6;
  AudioManager *__this_01;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  GameMode *pGVar9;
  DropTheFlagRequest *__this_02;
  NetworkManager *__this_03;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *pvVar10;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar11;
  void *method_01;
  undefined4 extraout_s0;
  float fVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 in_d16;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  bool abStack_58 [4];
  void *pvStack_54;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141c5a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x12a);
    *(undefined4 *)PTR_DAT_0127cabc = uVar5;
    uVar5 = func_0x00e8f1d0(0x175);
    *(undefined4 *)PTR_DAT_0127d094 = uVar5;
    cRam0141c5a0 = '\x01';
  }
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,4,__this);
    uVar13 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    if ((int)uVar13 == 1) {
      UploadStatistaic(__this,(void *)((ulonglong)uVar13 >> 0x20));
    }
    else if (__this != (Player *)0x0) {
      uVar11 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cc78 + 0xa8);
      if ((uVar11 <= *(byte *)((int)__this->klass + 0xa8)) &&
         (pvVar10 = *(void **)(*(int *)((int)__this->klass + 0x58) + uVar11 * 4 + -4),
         pvVar10 == *(void **)PTR_DAT_0127cc78)) {
        __this_00 = *(NetworkTransformInterpolation **)((int)&__this[1].klass + 3);
        if (__this_00 == (NetworkTransformInterpolation *)0x0) goto LAB_000737b6;
        NetworkTransformInterpolation::Clear(__this_00,pvVar10);
      }
    }
    puVar2 = PTR_DAT_0127c980;
    __this->isAiming = false;
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x14);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,10,__this);
    uVar13 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar5,8);
    __this_01 = AudioManager::GetInstance((void *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
    if (__this_01 != (AudioManager *)0x0) {
      AudioManager::PlaySound(__this_01,*(System_String **)PTR_DAT_0127d094,method_01);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,4,__this);
      iVar6 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
      if (iVar6 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 == (GameApp *)0x0) ||
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0))
        goto LAB_000737b6;
        GameWorld::CreateTeamSkills(pGVar8,(void *)0x0);
      }
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsVSMode(pGVar9,(void *)0x0);
        if (bVar4) {
          CreateDeadBlood(__this,method_00);
        }
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,4,__this);
        uVar13 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
        pvVar10 = (void *)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 1) {
LAB_000737a8:
          StopGravityForceEffect(__this,pvVar10);
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pGVar9 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
          bVar4 = GameMode::IsCatchTheFlagMode(pGVar9,(void *)0x0);
          pvVar10 = extraout_r1;
          if (!bVar4) goto LAB_000737a8;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
            iVar6 = GameWorld::get_FlagInPlayerID(pGVar8,(void *)0x0);
            pvVar10 = extraout_r1_00;
            if (iVar6 != __this->userID) goto LAB_000737a8;
            if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_34,__this->playerTransform);
              UVar1 = UnityEngine.Vector3::get_up(auStack_40,(void *)0x0);
              UVar1 = UnityEngine.Vector3::op_Multiply(auStack_4c,UVar1,d,(void *)0x0);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1 = UnityEngine.Vector3::op_Addition(abStack_58,UVar1,b,(void *)0x0);
              __this_02 = (DropTheFlagRequest *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cabc);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              DropTheFlagRequest::_ctor(__this_02,iVar6,UVar1,abStack_58[0],pvStack_54);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (__this_03 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                 __this_03 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
                pvVar10 = extraout_r1_01;
                goto LAB_000737a8;
              }
            }
          }
        }
      }
    }
  }
LAB_000737b6:
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0xd0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  if (*(char *)(iVar6 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      if (*(int *)(iVar6 + 8) != 0) {
        return;
      }
      iVar6 = func_0x00e899f0(0);
      if (*(char *)(iVar6 + 0xc) == '\0') {
        return;
      }
      fVar12 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar6 = *(int *)(iVar6 + 8);
      if (iVar6 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar12 = *(float *)(iVar6 + 8);
      }
      uVar13 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,fVar12),2,0x20);
      if (iVar6 != 0) {
        return;
      }
      iVar6 = func_0x00e899f0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar3 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar6 + 0x10) = 1;
      *(undefined1 *)(iVar6 + 0x11) = 1;
      *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      *(undefined1 *)(iVar6 + 0x19) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      puVar2 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar3;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar2;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar6);
      return;
    }
    uVar13 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 8)),2,0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar13) {
      return;
    }
  }
  return;
}
