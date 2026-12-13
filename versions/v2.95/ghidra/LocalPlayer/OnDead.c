// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__OnDead (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f3f4

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::OnDead(LocalPlayer *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Renderer *__this_01;
  LocalPlayer *pLVar7;
  AudioManager *__this_02;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  GameMode *pGVar10;
  DropTheFlagRequest *__this_03;
  NetworkManager *__this_04;
  int extraout_r0;
  int iVar11;
  undefined4 extraout_r0_00;
  LocalPlayer *pLVar12;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar13;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar14;
  void *method_01;
  UnityEngine_GameObject *pUVar15;
  LocalPlayer *pLVar16;
  LocalPlayer *pLVar17;
  LocalPlayer **ppLVar18;
  undefined4 extraout_s0;
  float fVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 in_d16;
  undefined8 uVar20;
  UnityEngine_Vector3 b;
  LocalPlayer *pLStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  LocalPlayer *pLStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  bool abStack_68 [4];
  void *pvStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  LocalPlayer *pLStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  int iStack_48;
  UnityEngine_Transform UStack_44;
  undefined4 *puStack_34;
  LocalPlayer *pLStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c4d4 == '\0') {
    uVar5 = func_0x00e8f1d0(0x142);
    method = PTR_DAT_0127cfc8;
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar5;
    cRam0141c4d4 = '\x01';
  }
  Player::OnDead((Player *)__this,method);
  __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if ((((__this_00 != (UnityEngine_Camera *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) &&
      (pUVar6 = UnityEngine.Transform::Find(pUVar6,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0),
      pUVar6 != (UnityEngine_Transform *)0x0)) &&
     (__this_01 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar6,(void *)0x0),
     __this_01 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(__this_01,true,(void *)0x0);
    pLVar7 = (LocalPlayer *)__this->deadAnimationTimer;
    if (pLVar7 != (LocalPlayer *)0x0) {
      pUVar15 = pLVar7->playerObj;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pLVar16 = (LocalPlayer *)0x0;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        (pUVar15->m_UnityRuntimeReferenceData).instanceID = extraout_r0;
        pLVar16 = (LocalPlayer *)pLVar7->playerObj;
      }
      if (pUVar15 != (UnityEngine_GameObject *)0x0 && pLVar16 != (LocalPlayer *)0x0) {
        pLVar16->playerTransform = (UnityEngine_Transform *)0x40800000;
        *(undefined1 *)&pLVar7->playerTransform = 1;
        return;
      }
      iVar11 = func_0x00e899f0();
      pLVar17 = (LocalPlayer *)&uStack_20;
      ppLVar18 = &pLStack_24;
      iVar11 = *(int *)(iVar11 + 8);
      pLStack_24 = pLVar7;
      uStack_20 = auStack_50 + 0x48;
      fVar19 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar11 != 0) {
        *(undefined4 *)(iVar11 + 8) = extraout_r0_00;
        return;
      }
      pLStack_80 = (LocalPlayer *)(Timer::Ready + 1);
      pLVar12 = (LocalPlayer *)func_0x00e899f0(fVar19,extraout_s1_00);
      pLVar7 = (LocalPlayer *)0x0;
      goto code_r0x0019943c;
    }
  }
  pLVar7 = (LocalPlayer *)func_0x00e899f0();
  uStack_20 = (undefined1 *)0x141c4d4;
  pLVar17 = (LocalPlayer *)(auStack_50 + 0x38);
  pLVar16 = (LocalPlayer *)0x141c5a0;
  pLStack_24 = __this;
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
  if (pLVar7->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,5);
    (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
    func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,4,pLVar7);
    uVar20 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
    if ((int)uVar20 == 1) {
      Player::UploadStatistaic((Player *)pLVar7,(void *)((ulonglong)uVar20 >> 0x20));
    }
    else if (pLVar7 != (LocalPlayer *)0x0) {
      uVar14 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cc78 + 0xa8);
      if ((uVar14 <= *(byte *)((int)pLVar7->klass + 0xa8)) &&
         (pvVar13 = *(void **)(*(int *)((int)pLVar7->klass + 0x58) + uVar14 * 4 + -4),
         pvVar13 == *(void **)PTR_DAT_0127cc78)) {
        if (*(NetworkTransformInterpolation **)(&pLVar7->field_0x155 + 3) ==
            (NetworkTransformInterpolation *)0x0) goto LAB_000737b6;
        NetworkTransformInterpolation::Clear
                  (*(NetworkTransformInterpolation **)(&pLVar7->field_0x155 + 3),pvVar13);
      }
    }
    puVar2 = PTR_DAT_0127c980;
    pLVar7->isAiming = false;
    iVar11 = *(int *)puVar2;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    pLVar16 = *(LocalPlayer **)(*(int *)(iVar11 + 0x50) + 0x14);
    func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,10,pLVar7);
    uVar20 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr,pLVar16,8);
    __this_02 = AudioManager::GetInstance((void *)uVar20,(void *)((ulonglong)uVar20 >> 0x20));
    if (__this_02 != (AudioManager *)0x0) {
      AudioManager::PlaySound(__this_02,*(System_String **)PTR_DAT_0127d094,method_01);
      func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,4,pLVar7);
      iVar11 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
      if (iVar11 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
        goto LAB_000737b6;
        GameWorld::CreateTeamSkills(pGVar9,(void *)0x0);
      }
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar10 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsVSMode(pGVar10,(void *)0x0);
        if (bVar4) {
          Player::CreateDeadBlood((Player *)pLVar7,method_00);
        }
        func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,4,pLVar7);
        uVar20 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
        pvVar13 = (void *)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 != 1) {
LAB_000737a8:
          Player::StopGravityForceEffect((Player *)pLVar7,pvVar13);
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
          bVar4 = GameMode::IsCatchTheFlagMode(pGVar10,(void *)0x0);
          pvVar13 = extraout_r1;
          if (!bVar4) goto LAB_000737a8;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
            iVar11 = GameWorld::get_FlagInPlayerID(pGVar9,(void *)0x0);
            pvVar13 = extraout_r1_00;
            if (iVar11 != pLVar7->userID) goto LAB_000737a8;
            if (pLVar7->playerTransform != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_44,pLVar7->playerTransform);
              UVar1 = UnityEngine.Vector3::get_up(auStack_50,(void *)0x0);
              iStack_7c = iStack_48;
              uStack_78 = 0;
              pLStack_74 = (LocalPlayer *)0x0;
              UVar1 = UnityEngine.Vector3::op_Multiply(&uStack_5c,UVar1,d,(void *)0x0);
              iStack_7c = UStack_44.m_UnityRuntimeReferenceData.instanceID;
              uStack_78 = uStack_5c;
              pLStack_74 = pLStack_58;
              uStack_70 = uStack_54;
              uStack_6c = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1 = UnityEngine.Vector3::op_Addition(abStack_68,UVar1,b,(void *)0x0);
              __this_03 = (DropTheFlagRequest *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cabc);
              iStack_7c = iStack_60;
              uStack_78 = 0;
              pLStack_74 = (LocalPlayer *)0x0;
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              DropTheFlagRequest::_ctor(__this_03,iVar11,UVar1,abStack_68[0],pvStack_64);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pLVar16 = pLStack_58;
              if ((pGVar8 != (GameApp *)0x0) &&
                 (__this_04 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                 __this_04 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
                pvVar13 = extraout_r1_01;
                goto LAB_000737a8;
              }
            }
          }
        }
      }
    }
  }
LAB_000737b6:
  iVar11 = func_0x00e899f0();
  pLStack_80 = (LocalPlayer *)0x737bb;
  pLVar12 = *(LocalPlayer **)(iVar11 + 0xd0);
  if (pLVar12 == (LocalPlayer *)0x0) {
    pLVar12 = (LocalPlayer *)func_0x00e899f0();
  }
  ppLVar18 = (LocalPlayer **)&iStack_7c;
code_r0x0019943c:
  ppLVar18[-1] = pLStack_80;
  ((LocalPlayer *)(ppLVar18 + -2))->klass = pLVar17;
  ppLVar18[-3] = pLVar7;
  if (*(char *)&pLVar12->playerTransform != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pUVar15 = pLVar12->playerObj;
    if (pUVar15 == (UnityEngine_GameObject *)0x0) {
      iVar11 = func_0x00e899f0();
      ppLVar18[-4] = (LocalPlayer *)(Timer::GetInterval + 1);
      ((LocalPlayer *)(ppLVar18 + -5))->klass = (LocalPlayer *)(ppLVar18 + -2);
      if (*(int *)(iVar11 + 8) != 0) {
        return;
      }
      pLVar7 = (LocalPlayer *)func_0x00e899f0(0);
      ppLVar18[-6] = (LocalPlayer *)0x19948b;
      ((LocalPlayer *)(ppLVar18 + -7))->klass = (LocalPlayer *)(ppLVar18 + -5);
      ppLVar18[-8] = pLVar12;
      if (*(char *)&pLVar7->playerTransform == '\0') {
        return;
      }
      fVar19 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pUVar15 = pLVar7->playerObj;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar19 = (float)(pUVar15->m_UnityRuntimeReferenceData).instanceID;
      }
      uVar20 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,fVar19),2,0x20);
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        return;
      }
      iVar11 = func_0x00e899f0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      ppLVar18[-9] = (LocalPlayer *)(TwoUVAnimationScript::_ctor + 1);
      ppLVar18[-10] = (LocalPlayer *)(ppLVar18 + -7);
      ppLVar18[-0xb] = pLVar16;
      ppLVar18[-0xc] = pLVar7;
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar3 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar11 + 0x10) = 1;
      *(undefined1 *)(iVar11 + 0x11) = 1;
      *(undefined4 *)(iVar11 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar11 + 0x18) = 1;
      *(undefined1 *)(iVar11 + 0x19) = 1;
      *(undefined4 *)(iVar11 + 0x1c) = 0x3f800000;
      puVar2 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)puVar3;
      *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)puVar2;
      ppLVar18[-9] = ppLVar18[-9];
      ppLVar18[-10] = ppLVar18[-10];
      ppLVar18[-0xb] = ppLVar18[-0xb];
      ppLVar18[-0xc] = ppLVar18[-0xc];
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar11);
      return;
    }
    uVar20 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_01,
                                     (pUVar15->m_UnityRuntimeReferenceData).instanceID),2,0x20);
    if ((float)(pUVar15->m_UnityRuntimeReferenceData).cachedPtr < (float)uVar20) {
      return;
    }
  }
  return;
}
