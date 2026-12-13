// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__UpdateRebirthCountdownValue (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d6e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateRebirthCountdownValue(VersusHUDBattle *__this,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  System_String *pSVar6;
  RemotePlayer *__this_03;
  undefined4 uVar7;
  undefined4 extraout_r0;
  Weapon *extraout_r0_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  int iVar8;
  void *pvVar9;
  UnityEngine_Collider *__this_06;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Collider *pUVar11;
  GameApp *pGVar12;
  GameWorld *pGVar13;
  UserStateUI *pUVar14;
  LocalPlayer *__this_07;
  int iVar15;
  int *piVar16;
  GameSubUI *__this_08;
  GameUI *pGVar17;
  void **ppvVar18;
  System_String *str2;
  void *__this_09;
  UserState *__this_10;
  OperatingInfo *pOVar19;
  HUDBattle *pHVar20;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar21;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar22;
  StateWaitVSRebirth *pSVar23;
  RemotePlayer *userID;
  void **ppvVar24;
  UnityEngine_CharacterController *pUVar25;
  UnityEngine_Collider *unaff_r8;
  RemotePlayer *unaff_r10;
  void ***pppvVar26;
  void **ppvVar27;
  int *piVar28;
  UnityEngine_ReferenceData *pUVar29;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float distance;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  ulonglong uVar31;
  UnityEngine_Vector3 a;
  void **ppvStackY_128;
  UnityEngine_CharacterController UStackY_124;
  float fVar32;
  float fVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  RemotePlayer *method_05;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined1 auStack_e4 [12];
  UnityEngine_Transform UStack_d8;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  undefined1 auStack_b4 [24];
  void *pvStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  undefined1 auStack_88 [8];
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  void *pvStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  UnityEngine_Transform *pUStack_10;
  
  pUStack_10 = (UnityEngine_Transform *)0x0;
  pHVar20 = __this->mHudBattle;
  if (pHVar20 != (HUDBattle *)0x0) {
    __this = (VersusHUDBattle *)__this->mPlayer;
  }
  if (pHVar20 != (HUDBattle *)0x0 && (Player *)__this != (Player *)0x0) {
    pSVar23 = pHVar20->StateWaitVSRebirth;
    pUStack_10 = (UnityEngine_Transform *)
                 Player::GetVSRebirthRemainingTime((Player *)__this,(void *)0x0);
    pSVar6 = System.Int32::ToString((int)&pUStack_10,(void *)0x0);
    if (pSVar23 != (StateWaitVSRebirth *)0x0) {
      StateWaitVSRebirth::SetCountdownValue(pSVar23,pSVar6,(void *)0x0);
      return;
    }
  }
  __this_03 = (RemotePlayer *)func_0x00e899f0();
  userID = (RemotePlayer *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141e90c = '\x01';
  }
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  uStack_3c._0_4_ = 0.0;
  uStack_3c._4_4_ = 0.0;
  fStack_40 = 0.0;
  fStack_34 = 0.0;
  fStack_44 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  pvStack_50 = (void *)UStack_80.m_Point.y;
  fStack_4c = UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this_03->weapon),
                          2,0x20);
  if ((float)uVar30 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->weapon = extraout_r0_00;
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_04 != (UnityEngine_Camera *)0x0) {
    method_05 = __this_03;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0)
    ;
    __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_05 != (UnityEngine_Camera *)0x0) &&
       (__this_03 = (RemotePlayer *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127ca88),
       __this_03 != (RemotePlayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_88,__this_03);
      userID = (RemotePlayer *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar2 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_90,__this_03);
      uVar30 = FixedToFP(CONCAT44(userID,userID),0,0,0,0x20);
      uStack_98 = 0;
      pvStack_9c = (void *)0x0;
      uVar30 = FloatVectorSub(uVar30,CONCAT44(UVar2.y,pvStack_8c),2,0x20);
      uStack_94 = 0;
      UVar3.z = extraout_s2;
      UVar3.x = (float)(int)uVar30;
      UVar3.y = (float)(int)((ulonglong)uVar30 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar3,x,y,z,&pvStack_9c);
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_b4 + 0xc),position,__this_04);
      unaff_r8 = (UnityEngine_Collider *)0x0;
      if (unaff_r10 != (RemotePlayer *)0x0) {
        UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b4,unaff_r10);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_c0,UVar3,b,(void *)0x0);
        fStack_34 = fStack_b8;
        uStack_3c._0_4_ = (float)uStack_c0;
        uStack_3c._4_4_ = uStack_c0._4_4_;
        UnityEngine.Vector3::get_normalized(UVar3,&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr);
        UVar3 = UnityEngine.Transform::get_position(&UStack_d8,unaff_r10);
        a.z = extraout_s3_01;
        a.x = UVar3.y;
        a.y = UVar3.z;
        UVar3 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar3.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar3 = UnityEngine.Vector3::op_Addition(&uStack_f0,UVar3,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_c8;
        __this_00.m_Direction.y = (float)UStack_d8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)uStack_f0;
        __this_00.m_Origin.x = (float)&fStack_54;
        __this_00.m_Origin.z = (float)(undefined4)uStack_ec;
        __this_00.m_Direction.x = (float)uStack_ec._4_4_;
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar3,direction,pvStack_c4);
        fVar33 = fStack_40;
        fVar32 = fStack_44;
        unaff_r8 = pUStack_48;
        puVar4 = PTR_DAT_0127cc1c;
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pvStack_50;
        ray.m_Origin.x = fStack_54;
        ray.m_Origin.z = fStack_4c;
        distance = extraout_s0_00;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar8 = *(int *)puVar4;
        }
        iVar8 = *(int *)(iVar8 + 0x50);
        uVar7 = 0x447a0000;
        hitInfo = &UStack_80;
        __this_03 = (RemotePlayer *)0x1;
        userID = (RemotePlayer *)
                 (1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f));
        unaff_r10 = (RemotePlayer *)0x0;
        uVar34 = 0;
        pvVar9 = (void *)(1 << (*(uint *)(iVar8 + 0x40) & 0x1f) |
                         1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)userID);
        ray.m_Direction.y = fVar32;
        ray.m_Direction.x = (float)unaff_r8;
        ray.m_Direction.z = fVar33;
        pUVar11 = unaff_r8;
        bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x447a0000,pvVar9);
        if (!bVar5) {
LAB_00231ab6:
          unaff_r10 = (RemotePlayer *)0x0;
          userID = (RemotePlayer *)0x0;
          goto LAB_00231aee;
        }
        __this_01.m_Normal.z = fVar32;
        __this_01.m_Normal.y = (float)pUVar11;
        __this_01.m_FaceID = (int)fVar33;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)uVar7;
        __this_01.m_UV.y = (float)pvVar9;
        __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
        __this_01.m_Point.y = 0.0;
        __this_01.m_Point.x = (float)&UStack_80;
        __this_01.m_Normal.x = (float)extraout_r3;
        __this_01.m_Point.z = (float)extraout_r2;
        __this_06 = UnityEngine.RaycastHit::get_collider(__this_01,method_05);
        if ((__this_06 != (UnityEngine_Collider *)0x0) &&
           (pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_06,(void *)0x0),
           unaff_r8 = (UnityEngine_Collider *)puVar4, pUVar10 != (UnityEngine_GameObject *)0x0)) {
          userID = (RemotePlayer *)UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
          iVar8 = *(int *)puVar4;
          uVar21 = extraout_r2_00;
          uVar22 = extraout_r3_00;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar4;
            uVar21 = extraout_r2_01;
            uVar22 = extraout_r3_01;
          }
          __this_03 = *(RemotePlayer **)(*(int *)(iVar8 + 0x50) + 0x24);
          __this_02.m_Normal.z = fVar32;
          __this_02.m_Normal.y = (float)pUVar11;
          __this_02.m_FaceID = (int)fVar33;
          __this_02.m_Distance = (float)hitInfo;
          __this_02.m_UV.x = (float)uVar7;
          __this_02.m_UV.y = (float)pvVar9;
          __this_02.m_Collider = (UnityEngine_Collider *)uVar34;
          __this_02.m_Point.y = 0.0;
          __this_02.m_Point.x = (float)&UStack_80;
          __this_02.m_Normal.x = (float)uVar22;
          __this_02.m_Point.z = (float)uVar21;
          pUVar11 = UnityEngine.RaycastHit::get_collider(__this_02,method_05);
          if ((pUVar11 != (UnityEngine_Collider *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar11,(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            if (userID == __this_03) {
              pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
              userID = (RemotePlayer *)System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 == (GameWorld *)0x0)
                 ) goto LAB_00231b4c;
              __this_03 = GameWorld::GetRemotePlayerByUserID(pGVar13,(int)userID,(void *)0x0);
              if ((__this_03 == (RemotePlayer *)0x0) ||
                 (bVar5 = Player::InPlayingState((Player *)__this_03,(void *)0x0), !bVar5))
              goto LAB_00231ab6;
              bVar5 = Player::IsSameTeam((Player *)__this_03,(Player *)method_05->cc,(void *)0x0);
              if (bVar5 != 0) {
                __this_03 = (RemotePlayer *)0x0;
              }
              userID = (RemotePlayer *)(bVar5 ^ 1);
              unaff_r10 = __this_03;
            }
            else {
              unaff_r10 = (RemotePlayer *)0x0;
              iVar8 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
              iVar15 = *(int *)puVar4;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar4;
              }
              userID = (RemotePlayer *)0x0;
              if (iVar8 == *(int *)(*(int *)(iVar15 + 0x50) + 0x40)) {
                userID = (RemotePlayer *)0x1;
              }
            }
LAB_00231aee:
            pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar14 != (UserStateUI *)0x0) {
              UserStateUI::SetAim(pUVar14,SUB41(userID,0),(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar12 != (GameApp *)0x0) &&
                  (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 != (GameWorld *)0x0
                  )) && (__this_07 = GameWorld::GetPlayer(pGVar13,(void *)0x0),
                        __this_07 != (LocalPlayer *)0x0)) {
                LocalPlayer::SetAimPlayer(__this_07,unaff_r10,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00231b4c:
  func_0x00e899f0();
  pUVar25 = userID->cc;
  piVar28 = &userID->userID;
  ppvVar18 = &userID->playerTransform[-5].monitor;
  UStackY_124.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x231b51;
  pUVar29 = &UStackY_124.m_UnityRuntimeReferenceData;
  iVar15 = *(int *)((int)userID->klass + 0x18);
  iVar8 = 0;
  if (iVar15 != 0) {
    iVar8 = *(int *)(iVar15 + 0xa0);
  }
  UStackY_124.m_UnityRuntimeReferenceData.instanceID = (int)pUVar25;
  if (iVar15 == 0 || iVar8 == 0) {
    iVar8 = func_0x00e899f0(iVar8,extraout_r1,userID->monitor,
                            ((UnityEngine_ReferenceData *)&userID->playerObj)->instanceID);
    UStackY_124.monitor = WaitVSRebirthEnd + 1;
    iVar8 = *(int *)(iVar8 + 0x18);
    piVar16 = (int *)0x0;
    if (iVar8 != 0) {
      piVar16 = *(int **)(iVar8 + 0xa0);
    }
    UStackY_124.klass = pUVar29;
    if (iVar8 == 0 || piVar16 == (int *)0x0) {
      iVar8 = func_0x00e899f0();
      ppvStackY_128 = (void **)(OnVSRebirth + 1);
      iVar15 = *(int *)(iVar8 + 0x18);
      iVar8 = 0;
      if (iVar15 != 0) {
        iVar8 = *(int *)(iVar15 + 0xa0);
      }
      if (iVar15 == 0 || iVar8 == 0) {
        __this_08 = (GameSubUI *)func_0x00e899f0();
        GameSubUI::OnHide(__this_08,(void *)0x0);
        pGVar17 = __this_08[1].GameUI;
        pSVar23 = (StateWaitVSRebirth *)0x0;
        if (pGVar17 != (GameUI *)0x0) {
          pSVar23 = *(StateWaitVSRebirth **)
                     ((int)&pGVar17[3].m_UnityRuntimeReferenceData.instanceID + 2);
        }
        if (pGVar17 != (GameUI *)0x0 && pSVar23 != (StateWaitVSRebirth *)0x0) {
          StateWaitVSRebirth::Hide(pSVar23,(void *)0x0);
          pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar14 != (UserStateUI *)0x0) {
            uVar31 = ZEXT48(pUVar14);
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar7 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar7);
        return;
      }
      ppvStackY_128 = (void **)(OnVSRebirth + 1);
      if (*(char *)(iVar8 + 0x40) == '\0') {
        return;
      }
      *(undefined1 *)(iVar8 + 0x40) = 0;
      if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
        iVar15 = UserState::GetMithril(*(UserState **)(iVar8 + 0x3c),(void *)0x0);
        if (iVar15 < 1) {
          return;
        }
        if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
          UserState::BuyWithMithril(*(UserState **)(iVar8 + 0x3c),1,(void *)0x0);
          pUVar14 = UserStateUI::GetInstance(__this_09,method_03);
          __this_10 = (UserState *)UserStateUI::GetInstance(pUVar14,method_04);
          if (__this_10 != (UserState *)0x0) {
            if (pUVar14 != (UserStateUI *)0x0) {
              pUVar14->mUsedRiviveTimes = *(int *)&__this_10->bTwitter + 1;
              __this_10 = *(UserState **)(iVar8 + 0x3c);
            }
            if ((pUVar14 != (UserStateUI *)0x0 && __this_10 != (UserState *)0x0) &&
               (pOVar19 = UserState::get_OperInfo(__this_10,(void *)0x0),
               pOVar19 != (OperatingInfo *)0x0)) {
              pOVar19->MithrilRebirthTime = pOVar19->MithrilRebirthTime + 1;
              return;
            }
          }
        }
      }
      uVar31 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar31 + 0x88) = (int)(uVar31 >> 0x20);
      return;
    }
    UStackY_124.monitor = WaitVSRebirthEnd + 1;
    pUVar25 = &UStackY_124;
    pppvVar26 = &ppvStackY_128;
    *(undefined1 *)((int)piVar16 + 0x41) = 0;
    ppvStackY_128 = (void **)piVar28;
    if (((UserState *)piVar16[5] != (UserState *)0x0) &&
       (pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)piVar16[5],(void *)0x0),
       pUVar10 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
      if (((UnityEngine_Component *)piVar16[6] != (UnityEngine_Component *)0x0) &&
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)piVar16[6],(void *)0x0),
         pUVar10 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
        if (((UnityEngine_Component *)piVar16[7] != (UnityEngine_Component *)0x0) &&
           (pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)piVar16[7],(void *)0x0),
           pUVar10 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
          if (((UnityEngine_Component *)piVar16[8] != (UnityEngine_Component *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)piVar16[8],(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
            if (((UnityEngine_Component *)piVar16[9] != (UnityEngine_Component *)0x0) &&
               (pUVar10 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)piVar16[9],(void *)0x0),
               pUVar10 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
              if (((UnityEngine_Component *)piVar16[10] != (UnityEngine_Component *)0x0) &&
                 (pUVar10 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)piVar16[10],(void *)0x0),
                 pUVar10 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                if (((UnityEngine_Component *)piVar16[0xb] != (UnityEngine_Component *)0x0) &&
                   (pUVar10 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)piVar16[0xb],(void *)0x0),
                   pUVar10 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                  if (((Timer *)piVar16[0xc] != (Timer *)0x0) &&
                     (pUVar10 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)piVar16[0xc],(void *)0x0),
                     pUVar10 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                    if (((UnityEngine_GameObject *)piVar16[0xd] != (UnityEngine_GameObject *)0x0) &&
                       (pUVar10 = UnityEngine.GameObject::get_gameObject
                                            ((UnityEngine_GameObject *)piVar16[0xd],(void *)0x0),
                       pUVar10 != (UnityEngine_GameObject *)0x0)) {
                      ppvStackY_128 = ppvVar18;
                      if (pcRam01423e94 == (code *)0x0) {
                        pcRam01423e94 =
                             (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam01423e94)(pUVar10,0);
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
    ppvVar27 = (void **)(StateWaitVSRebirth::Show + 1);
    iVar8 = func_0x00e899f0();
  }
  else {
    ppvVar27 = (void **)0x231b51;
    pppvVar26 = (void ***)(auStack_e4 + -0x30);
    piVar16 = piVar28;
  }
  pppvVar26[-1] = ppvVar27;
  pppvVar26[-2] = &pUVar25->klass;
  pppvVar26[-3] = &__this_03->klass;
  pppvVar26[-4] = (void **)piVar16;
  if ((*(UnityEngine_Component **)(iVar8 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x14),(void *)0x0),
     pUVar10 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar8 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar8 + 0x41);
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar8 + 0x18),(void *)0x0);
      if (pUVar10 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
             pUVar10 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar10,bVar5,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar8 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar10 = UnityEngine.Component::get_gameObject
                                    (*(UnityEngine_Component **)(iVar8 + 0x2c),(void *)0x0),
               pUVar10 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
              if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                pvVar9 = (void *)UserState::GetMithril(*(UserState **)(iVar8 + 0x3c),(void *)0x0);
                if ((int)pvVar9 < 1) {
                  if ((*(UnityEngine_Component **)(iVar8 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar10 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)(iVar8 + 0x20),(void *)0x0),
                     pUVar10 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar10 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                (void *)0x0),
                          pUVar10 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar10 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar10 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar10 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar10 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar14 = UserStateUI::GetInstance(pvVar9,method_00);
                  if (pUVar14 != (UserStateUI *)0x0) {
                    if (pUVar14->mUsedRiviveTimes < *(int *)(iVar8 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar10 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                 (void *)0x0),
                           pUVar10 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar10 = UnityEngine.GameObject::get_gameObject
                                                  (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                   (void *)0x0),
                             pUVar10 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                              bVar5 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar10,bVar5,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar8 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x20),
                                                     (void *)0x0);
                                if (pUVar10 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                                  ppvVar27 = pppvVar26[-4];
                                  ppvVar24 = pppvVar26[-3];
                                  pppvVar26[-1] = pppvVar26[-1];
                                  pppvVar26[-2] = pppvVar26[-2];
                                  pppvVar26[-3] = ppvVar18;
                                  pppvVar26[-4] = ppvVar24;
                                  pppvVar26[-5] = ppvVar27;
                                  pppvVar26[-6] = &unaff_r10->klass;
                                  pppvVar26[-7] = &unaff_r8->klass;
                                  if (cRam0141e990 == '\0') {
                                    uVar7 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                                    uVar7 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
                                  }
                                  pppvVar26[-8] = (void **)0x0;
                                  if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                                    pvVar9 = (void *)UserState::GetMithril
                                                               (*(UserState **)(iVar8 + 0x3c),
                                                                (void *)0x0);
                                    if ((int)pvVar9 < 1) {
                                      return;
                                    }
                                    pUVar14 = UserStateUI::GetInstance(pvVar9,method_01);
                                    if (pUVar14 != (UserStateUI *)0x0) {
                                      piVar28 = (int *)(iVar8 + 0x38);
                                      if (*piVar28 <= pUVar14->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar8 + 0x3c) != (UserState *)0x0) {
                                        pvVar9 = (void *)UserState::GetMithril
                                                                   (*(UserState **)(iVar8 + 0x3c),
                                                                    (void *)0x0);
                                        iVar15 = *piVar28;
                                        pUVar14 = UserStateUI::GetInstance(pvVar9,method_02);
                                        if (pUVar14 != (UserStateUI *)0x0) {
                                          ppvVar18 = (void **)UnityEngine.Mathf::Min
                                                                        ((void *)0x0,(int)pvVar9,
                                                                         iVar15 - pUVar14->
                                                  mUsedRiviveTimes,(void *)0x0);
                                          pppvVar26[-8] = ppvVar18;
                                          pSVar6 = System.Int32::ToString
                                                             ((int)(pppvVar26 + -8),(void *)0x0);
                                          str2 = System.Int32::ToString((int)piVar28,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pppvVar26[-9] = (void **)0x0;
                                          pSVar6 = System.String::Concat
                                                             ((void *)0x0,pSVar6,
                                                              *(System_String **)PTR_DAT_0127c93c,
                                                              str2,pppvVar26[-9]);
                                          if (*(UILabel **)(iVar8 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar8 + 0x30),pSVar6,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar8 = func_0x00e899f0();
                                  *(undefined1 *)(iVar8 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar8 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar10 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar8 + 0x28),
                                                  (void *)0x0),
                            pUVar10 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar8 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar10 = UnityEngine.Component::get_gameObject
                                                    (*(UnityEngine_Component **)(iVar8 + 0x24),
                                                     (void *)0x0),
                               pUVar10 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar10 = UnityEngine.GameObject::get_gameObject
                                                (*(UnityEngine_GameObject **)(iVar8 + 0x34),
                                                 (void *)0x0),
                           pUVar10 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar8 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar10 = UnityEngine.Component::get_gameObject
                                                  (*(UnityEngine_Component **)(iVar8 + 0x30),
                                                   (void *)0x0),
                             pUVar10 != (UnityEngine_GameObject *)0x0)) {
                            bVar5 = false;
                            goto LAB_0023845a;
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
LAB_00238484:
  func_0x00e899f0();
  return;
}
