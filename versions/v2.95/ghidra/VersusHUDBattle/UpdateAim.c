// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__UpdateAim (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateAim(VersusHUDBattle *__this,void *method)

{
  int *__this_00;
  char cVar1;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  int iVar7;
  Timer *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_String *pSVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  UserStateUI *pUVar13;
  LocalPlayer *__this_06;
  int iVar14;
  GameSubUI *__this_07;
  GameUI *pGVar15;
  StateWaitVSRebirth *__this_08;
  System_String *str2;
  void *__this_09;
  OperatingInfo *pOVar16;
  undefined4 extraout_r1;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar17;
  RemotePlayer *userID;
  UserState **ppUVar18;
  UserState **ppUVar19;
  void **ppvVar20;
  Player *pPVar21;
  Timer *unaff_r8;
  RemotePlayer *unaff_r10;
  UserState ***pppUVar22;
  UserState **ppUVar23;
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
  undefined8 uVar24;
  ulonglong uVar25;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UserState **ppUStackY_118;
  Player **ppPStackY_114;
  code *pcStackY_110;
  Player *pPStackY_10c;
  UnityEngine_Transform *pUStackY_108;
  Timer *pTVar26;
  Timer *pTVar27;
  float fVar28;
  Weapon *hitInfo;
  void *pvVar29;
  UserState *pUVar30;
  VersusHUDBattle *method_06;
  int aiStack_e0 [3];
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  void *pvStack_b8;
  IK1JointAnalytic *pIStack_b4;
  undefined8 uStack_b0;
  Timer *pTStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  int iStack_88;
  Timer *pTStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  float fStack_70;
  Timer *pTStack_6c;
  Timer *pTStack_68;
  Timer *pTStack_64;
  float fStack_60;
  Timer *pTStack_5c;
  Timer *pTStack_58;
  Timer *pTStack_54;
  Timer *pTStack_50;
  Timer *pTStack_4c;
  Timer *pTStack_48;
  Timer *pTStack_44;
  Timer *pTStack_40;
  Timer *pTStack_3c;
  Timer *pTStack_38;
  Timer *pTStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  Timer *pTStack_24;
  
  userID = (RemotePlayer *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141e90c = '\x01';
  }
  pTStack_6c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pTStack_68 = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pTStack_64 = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_44 = (Timer *)0x0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  fStack_30 = 0.0;
  pTStack_24 = (Timer *)0x0;
  pTStack_34 = (Timer *)0x0;
  fStack_60 = 0.0;
  fStack_70 = 0.0;
  pTStack_5c = pTStack_6c;
  pTStack_58 = pTStack_68;
  pTStack_54 = pTStack_64;
  pTStack_50 = pTStack_6c;
  pTStack_4c = pTStack_68;
  pTStack_48 = pTStack_64;
  pTStack_40 = pTStack_6c;
  pTStack_3c = pTStack_68;
  pTStack_38 = pTStack_64;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,__this->mLastUpdateAimTime),2,0x20);
  if ((float)uVar24 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_04 != (UnityEngine_Camera *)0x0) {
    method_06 = __this;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0)
    ;
    __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_05 != (UnityEngine_Camera *)0x0) &&
       (__this = (VersusHUDBattle *)
                 UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127ca88),
       (RemotePlayer *)__this != (RemotePlayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,__this);
      userID = (RemotePlayer *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar2 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_80,__this);
      uVar24 = FixedToFP(CONCAT44(userID,userID),0,0,0,0x20);
      iStack_88 = 0;
      pvStack_8c = (void *)0x0;
      uVar24 = FloatVectorSub(uVar24,CONCAT44(UVar2.y,pvStack_7c),2,0x20);
      pTStack_84 = (Timer *)0x0;
      UVar3.z = extraout_s2;
      UVar3.x = (float)(int)uVar24;
      UVar3.y = (float)(int)((ulonglong)uVar24 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar3,x,y,z,&pvStack_8c);
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_a4 + 0xc),position,__this_04);
      unaff_r8 = (Timer *)0x0;
      if (unaff_r10 != (RemotePlayer *)0x0) {
        UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,unaff_r10);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar3,b,(void *)0x0);
        pTStack_24 = pTStack_a8;
        uStack_2c._0_4_ = (float)uStack_b0;
        uStack_2c._4_4_ = uStack_b0._4_4_;
        UnityEngine.Vector3::get_normalized(UVar3,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
        UVar3 = UnityEngine.Transform::get_position(&UStack_c8,unaff_r10);
        a.z = extraout_s3_01;
        a.x = UVar3.y;
        a.y = UVar3.z;
        UVar3 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar3.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar3 = UnityEngine.Vector3::op_Addition(aiStack_e0,UVar3,b_00,(void *)0x0);
        __this_01.m_Direction.z = (float)pvStack_b8;
        __this_01.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_01.m_Origin.y = (float)aiStack_e0[0];
        __this_01.m_Origin.x = (float)&pTStack_44;
        __this_01.m_Origin.z = (float)aiStack_e0[1];
        __this_01.m_Direction.x = (float)aiStack_e0[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_01,UVar3,direction,pIStack_b4);
        fVar28 = fStack_30;
        pTVar27 = pTStack_34;
        unaff_r8 = pTStack_38;
        puVar4 = PTR_DAT_0127cc1c;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pTStack_40;
        ray.m_Origin.x = (float)pTStack_44;
        ray.m_Origin.z = (float)pTStack_3c;
        distance = extraout_s0_00;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        pvVar29 = (void *)0x447a0000;
        hitInfo = (Weapon *)&fStack_70;
        __this = (VersusHUDBattle *)0x1;
        userID = (RemotePlayer *)
                 (1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f));
        unaff_r10 = (RemotePlayer *)0x0;
        pUVar30 = (UserState *)0x0;
        method_00 = (Timer *)(1 << (*(uint *)(iVar7 + 0x40) & 0x1f) |
                             1 << (*(uint *)(iVar7 + 0x24) & 0x1f) | (uint)userID);
        ray.m_Direction.y = (float)pTVar27;
        ray.m_Direction.x = (float)unaff_r8;
        ray.m_Direction.z = fVar28;
        pTVar26 = unaff_r8;
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,(UnityEngine_RaycastHit *)hitInfo,distance,0x447a0000,
                           method_00);
        if (!bVar5) {
LAB_00231ab6:
          unaff_r10 = (RemotePlayer *)0x0;
          userID = (RemotePlayer *)0x0;
          goto LAB_00231aee;
        }
        __this_02.m_Normal.z = (float)pTVar27;
        __this_02.m_Normal.y = (float)pTVar26;
        __this_02.m_FaceID = (int)fVar28;
        __this_02.m_Distance = (float)hitInfo;
        __this_02.m_UV.x = (float)pvVar29;
        __this_02.m_UV.y = (float)method_00;
        __this_02.m_Collider = (UnityEngine_Collider *)pUVar30;
        __this_02.m_Point.y = 0.0;
        __this_02.m_Point.x = (float)&fStack_70;
        __this_02.m_Normal.x = (float)extraout_r3;
        __this_02.m_Point.z = (float)extraout_r2;
        pUVar8 = UnityEngine.RaycastHit::get_collider(__this_02,method_06);
        if ((pUVar8 != (UnityEngine_Collider *)0x0) &&
           (pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar8,(void *)0x0),
           unaff_r8 = (Timer *)puVar4, pUVar9 != (UnityEngine_GameObject *)0x0)) {
          userID = (RemotePlayer *)UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
          iVar7 = *(int *)puVar4;
          uVar6 = extraout_r2_00;
          uVar17 = extraout_r3_00;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar4;
            uVar6 = extraout_r2_01;
            uVar17 = extraout_r3_01;
          }
          __this = *(VersusHUDBattle **)(*(int *)(iVar7 + 0x50) + 0x24);
          __this_03.m_Normal.z = (float)pTVar27;
          __this_03.m_Normal.y = (float)pTVar26;
          __this_03.m_FaceID = (int)fVar28;
          __this_03.m_Distance = (float)hitInfo;
          __this_03.m_UV.x = (float)pvVar29;
          __this_03.m_UV.y = (float)method_00;
          __this_03.m_Collider = (UnityEngine_Collider *)pUVar30;
          __this_03.m_Point.y = 0.0;
          __this_03.m_Point.x = (float)&fStack_70;
          __this_03.m_Normal.x = (float)uVar17;
          __this_03.m_Point.z = (float)uVar6;
          pUVar8 = UnityEngine.RaycastHit::get_collider(__this_03,method_06);
          if ((pUVar8 != (UnityEngine_Collider *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar8,(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            if (userID == (RemotePlayer *)__this) {
              pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
              userID = (RemotePlayer *)System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 == (GameWorld *)0x0)
                 ) goto LAB_00231b4c;
              __this = (VersusHUDBattle *)
                       GameWorld::GetRemotePlayerByUserID(pGVar12,(int)userID,(void *)0x0);
              if (((RemotePlayer *)__this == (RemotePlayer *)0x0) ||
                 (bVar5 = Player::InPlayingState((Player *)__this,(void *)0x0), !bVar5))
              goto LAB_00231ab6;
              bVar5 = Player::IsSameTeam((Player *)__this,method_06->mPlayer,(void *)0x0);
              if (bVar5 != 0) {
                __this = (VersusHUDBattle *)0x0;
              }
              userID = (RemotePlayer *)(bVar5 ^ 1);
              unaff_r10 = (RemotePlayer *)__this;
            }
            else {
              unaff_r10 = (RemotePlayer *)0x0;
              iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
              iVar14 = *(int *)puVar4;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar4;
              }
              userID = (RemotePlayer *)0x0;
              if (iVar7 == *(int *)(*(int *)(iVar14 + 0x50) + 0x40)) {
                userID = (RemotePlayer *)0x1;
              }
            }
LAB_00231aee:
            pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar13 != (UserStateUI *)0x0) {
              UserStateUI::SetAim(pUVar13,SUB41(userID,0),(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar11 != (GameApp *)0x0) &&
                  (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0
                  )) && (__this_06 = GameWorld::GetPlayer(pGVar12,(void *)0x0),
                        __this_06 != (LocalPlayer *)0x0)) {
                LocalPlayer::SetAimPlayer(__this_06,unaff_r10,(void *)0x0);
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
  pPVar21 = (Player *)userID->cc;
  ppUVar18 = (UserState **)&userID->userID;
  ppvVar20 = &userID->playerTransform[-5].monitor;
  pUStackY_108 = (UnityEngine_Transform *)0x231b51;
  iVar14 = *(int *)((int)userID->klass + 0x18);
  iVar7 = 0;
  if (iVar14 != 0) {
    iVar7 = *(int *)(iVar14 + 0xa0);
  }
  pPStackY_10c = pPVar21;
  if (iVar14 == 0 || iVar7 == 0) {
    iVar7 = func_0x00e899f0(iVar7,extraout_r1,userID->monitor,(GameUI *)userID->playerObj);
    pcStackY_110 = WaitVSRebirthEnd + 1;
    iVar7 = *(int *)(iVar7 + 0x18);
    ppUVar19 = (UserState **)0x0;
    if (iVar7 != 0) {
      ppUVar19 = *(UserState ***)(iVar7 + 0xa0);
    }
    ppPStackY_114 = &pPStackY_10c;
    if (iVar7 == 0 || ppUVar19 == (UserState **)0x0) {
      iVar7 = func_0x00e899f0();
      ppUStackY_118 = (UserState **)(OnVSRebirth + 1);
      iVar14 = *(int *)(iVar7 + 0x18);
      iVar7 = 0;
      if (iVar14 != 0) {
        iVar7 = *(int *)(iVar14 + 0xa0);
      }
      if (iVar14 == 0 || iVar7 == 0) {
        __this_07 = (GameSubUI *)func_0x00e899f0();
        GameSubUI::OnHide(__this_07,(void *)0x0);
        pGVar15 = __this_07[1].GameUI;
        __this_08 = (StateWaitVSRebirth *)0x0;
        if (pGVar15 != (GameUI *)0x0) {
          __this_08 = *(StateWaitVSRebirth **)
                       ((int)&pGVar15[3].m_UnityRuntimeReferenceData.instanceID + 2);
        }
        if (pGVar15 != (GameUI *)0x0 && __this_08 != (StateWaitVSRebirth *)0x0) {
          StateWaitVSRebirth::Hide(__this_08,(void *)0x0);
          pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar13 != (UserStateUI *)0x0) {
            uVar25 = ZEXT48(pUVar13);
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar6 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(uVar6);
        return;
      }
      ppUStackY_118 = (UserState **)(OnVSRebirth + 1);
      if (*(char *)(iVar7 + 0x40) == '\0') {
        return;
      }
      *(undefined1 *)(iVar7 + 0x40) = 0;
      if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
        iVar14 = UserState::GetMithril(*(UserState **)(iVar7 + 0x3c),(void *)0x0);
        if (iVar14 < 1) {
          return;
        }
        if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
          UserState::BuyWithMithril(*(UserState **)(iVar7 + 0x3c),1,(void *)0x0);
          pUVar13 = UserStateUI::GetInstance(__this_09,method_04);
          pUVar30 = (UserState *)UserStateUI::GetInstance(pUVar13,method_05);
          if (pUVar30 != (UserState *)0x0) {
            if (pUVar13 != (UserStateUI *)0x0) {
              pUVar13->mUsedRiviveTimes = *(int *)&pUVar30->bTwitter + 1;
              pUVar30 = *(UserState **)(iVar7 + 0x3c);
            }
            if ((pUVar13 != (UserStateUI *)0x0 && pUVar30 != (UserState *)0x0) &&
               (pOVar16 = UserState::get_OperInfo(pUVar30,(void *)0x0),
               pOVar16 != (OperatingInfo *)0x0)) {
              pOVar16->MithrilRebirthTime = pOVar16->MithrilRebirthTime + 1;
              return;
            }
          }
        }
      }
      uVar25 = func_0x00e899f0();
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar25 + 0x88) = (int)(uVar25 >> 0x20);
      return;
    }
    pcStackY_110 = WaitVSRebirthEnd + 1;
    pPVar21 = (Player *)&ppPStackY_114;
    pppUVar22 = &ppUStackY_118;
    *(undefined1 *)((int)ppUVar19 + 0x41) = 0;
    ppUStackY_118 = ppUVar18;
    if (((UnityEngine_Component *)ppUVar19[5] != (UnityEngine_Component *)0x0) &&
       (pUVar9 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)ppUVar19[5],(void *)0x0),
       pUVar9 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
      if (((UnityEngine_Component *)ppUVar19[6] != (UnityEngine_Component *)0x0) &&
         (pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)ppUVar19[6],(void *)0x0),
         pUVar9 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
        if (((UnityEngine_Component *)ppUVar19[7] != (UnityEngine_Component *)0x0) &&
           (pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)ppUVar19[7],(void *)0x0),
           pUVar9 != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
          if (((UnityEngine_Component *)ppUVar19[8] != (UnityEngine_Component *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)ppUVar19[8],(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
            if (((UnityEngine_Component *)ppUVar19[9] != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)ppUVar19[9],(void *)0x0),
               pUVar9 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
              if (((UnityEngine_Component *)ppUVar19[10] != (UnityEngine_Component *)0x0) &&
                 (pUVar9 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)ppUVar19[10],(void *)0x0),
                 pUVar9 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                if (((UnityEngine_Component *)ppUVar19[0xb] != (UnityEngine_Component *)0x0) &&
                   (pUVar9 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)ppUVar19[0xb],(void *)0x0),
                   pUVar9 != (UnityEngine_GameObject *)0x0)) {
                  UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                  if (((UnityEngine_Component *)ppUVar19[0xc] != (UnityEngine_Component *)0x0) &&
                     (pUVar9 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)ppUVar19[0xc],(void *)0x0),
                     pUVar9 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                    if (((UnityEngine_GameObject *)ppUVar19[0xd] != (UnityEngine_GameObject *)0x0)
                       && (pUVar9 = UnityEngine.GameObject::get_gameObject
                                              ((UnityEngine_GameObject *)ppUVar19[0xd],(void *)0x0),
                          pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      ppUStackY_118 = ppvVar20;
                      if (pcRam01423e94 == (code *)0x0) {
                        pcRam01423e94 =
                             (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam01423e94)(pUVar9,0);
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
    ppUVar23 = (UserState **)(StateWaitVSRebirth::Show + 1);
    iVar7 = func_0x00e899f0();
  }
  else {
    ppUVar23 = (UserState **)0x231b51;
    pppUVar22 = (UserState ***)(aiStack_e0 + -9);
    ppUVar19 = ppUVar18;
  }
  pppUVar22[-1] = ppUVar23;
  pppUVar22[-2] = &pPVar21->klass;
  pppUVar22[-3] = &__this->klass;
  pppUVar22[-4] = ppUVar19;
  if ((*(UnityEngine_Component **)(iVar7 + 0x14) != (UnityEngine_Component *)0x0) &&
     (pUVar9 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar7 + 0x14),(void *)0x0),
     pUVar9 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
    if (*(UnityEngine_Component **)(iVar7 + 0x18) != (UnityEngine_Component *)0x0) {
      cVar1 = *(char *)(iVar7 + 0x41);
      pUVar9 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(iVar7 + 0x18),(void *)0x0);
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        if (cVar1 == '\0') {
          UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar7 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar7 + 0x1c),(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = false;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar7 + 0x1c) != (UnityEngine_Component *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(iVar7 + 0x1c),(void *)0x0),
             pUVar9 != (UnityEngine_GameObject *)0x0)) {
            bVar5 = true;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(pUVar9,bVar5,(void *)0x0);
            if ((*(UnityEngine_Component **)(iVar7 + 0x2c) != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(iVar7 + 0x2c),(void *)0x0),
               pUVar9 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
              if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
                pvVar29 = (void *)UserState::GetMithril(*(UserState **)(iVar7 + 0x3c),(void *)0x0);
                if ((int)pvVar29 < 1) {
                  if ((*(UnityEngine_Component **)(iVar7 + 0x20) != (UnityEngine_Component *)0x0) &&
                     (pUVar9 = UnityEngine.Component::get_gameObject
                                         (*(UnityEngine_Component **)(iVar7 + 0x20),(void *)0x0),
                     pUVar9 != (UnityEngine_GameObject *)0x0)) {
                    UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                    if ((*(UnityEngine_Component **)(iVar7 + 0x24) != (UnityEngine_Component *)0x0)
                       && (pUVar9 = UnityEngine.Component::get_gameObject
                                              (*(UnityEngine_Component **)(iVar7 + 0x24),(void *)0x0
                                              ), pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar7 + 0x28) != (UnityEngine_Component *)0x0
                          ) && (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x28),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar7 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar9 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar7 + 0x34),
                                                (void *)0x0),
                           pUVar9 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar7 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar9 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar7 + 0x30),
                                                  (void *)0x0),
                             pUVar9 != (UnityEngine_GameObject *)0x0)) goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  pUVar13 = UserStateUI::GetInstance(pvVar29,method_01);
                  if (pUVar13 != (UserStateUI *)0x0) {
                    if (pUVar13->mUsedRiviveTimes < *(int *)(iVar7 + 0x38)) {
                      if ((*(UnityEngine_Component **)(iVar7 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x24),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                        if ((*(UnityEngine_Component **)(iVar7 + 0x28) !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar9 = UnityEngine.Component::get_gameObject
                                               (*(UnityEngine_Component **)(iVar7 + 0x28),
                                                (void *)0x0),
                           pUVar9 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                          if ((*(UnityEngine_GameObject **)(iVar7 + 0x34) !=
                               (UnityEngine_GameObject *)0x0) &&
                             (pUVar9 = UnityEngine.GameObject::get_gameObject
                                                 (*(UnityEngine_GameObject **)(iVar7 + 0x34),
                                                  (void *)0x0),
                             pUVar9 != (UnityEngine_GameObject *)0x0)) {
                            UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                            if ((*(UnityEngine_Component **)(iVar7 + 0x30) !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x30),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                              bVar5 = true;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(pUVar9,bVar5,(void *)0x0);
                              if (*(UnityEngine_Component **)(iVar7 + 0x20) !=
                                  (UnityEngine_Component *)0x0) {
                                pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x20),
                                                    (void *)0x0);
                                if (pUVar9 != (UnityEngine_GameObject *)0x0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                                  ppUVar18 = pppUVar22[-4];
                                  ppUVar19 = pppUVar22[-3];
                                  pppUVar22[-1] = pppUVar22[-1];
                                  pppUVar22[-2] = pppUVar22[-2];
                                  pppUVar22[-3] = ppvVar20;
                                  pppUVar22[-4] = ppUVar19;
                                  pppUVar22[-5] = ppUVar18;
                                  pppUVar22[-6] = &unaff_r10->klass;
                                  pppUVar22[-7] = &unaff_r8->klass;
                                  if (cRam0141e990 == '\0') {
                                    uVar6 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                                    uVar6 = func_0x00e8f1d0(0x8f);
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
                                  }
                                  pppUVar22[-8] = (UserState **)0x0;
                                  if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
                                    pvVar29 = (void *)UserState::GetMithril
                                                                (*(UserState **)(iVar7 + 0x3c),
                                                                 (void *)0x0);
                                    if ((int)pvVar29 < 1) {
                                      return;
                                    }
                                    pUVar13 = UserStateUI::GetInstance(pvVar29,method_02);
                                    if (pUVar13 != (UserStateUI *)0x0) {
                                      __this_00 = (int *)(iVar7 + 0x38);
                                      if (*__this_00 <= pUVar13->mUsedRiviveTimes) {
                                        return;
                                      }
                                      if (*(UserState **)(iVar7 + 0x3c) != (UserState *)0x0) {
                                        pvVar29 = (void *)UserState::GetMithril
                                                                    (*(UserState **)(iVar7 + 0x3c),
                                                                     (void *)0x0);
                                        iVar14 = *__this_00;
                                        pUVar13 = UserStateUI::GetInstance(pvVar29,method_03);
                                        if (pUVar13 != (UserStateUI *)0x0) {
                                          ppUVar18 = (UserState **)
                                                     UnityEngine.Mathf::Min
                                                               ((void *)0x0,(int)pvVar29,
                                                                iVar14 - pUVar13->mUsedRiviveTimes,
                                                                (void *)0x0);
                                          pppUVar22[-8] = ppUVar18;
                                          pSVar10 = System.Int32::ToString
                                                              ((int)(pppUVar22 + -8),(void *)0x0);
                                          str2 = System.Int32::ToString((int)__this_00,(void *)0x0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pppUVar22[-9] = (UserState **)0x0;
                                          pSVar10 = System.String::Concat
                                                              ((void *)0x0,pSVar10,
                                                               *(System_String **)PTR_DAT_0127c93c,
                                                               str2,pppUVar22[-9]);
                                          if (*(UILabel **)(iVar7 + 0x30) != (UILabel *)0x0) {
                                            UILabel::set_text(*(UILabel **)(iVar7 + 0x30),pSVar10,
                                                              (void *)0x0);
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar7 = func_0x00e899f0();
                                  *(undefined1 *)(iVar7 + 0x41) = 1;
                                  return;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(UnityEngine_Component **)(iVar7 + 0x28) !=
                              (UnityEngine_Component *)0x0) &&
                            (pUVar9 = UnityEngine.Component::get_gameObject
                                                (*(UnityEngine_Component **)(iVar7 + 0x28),
                                                 (void *)0x0),
                            pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                      if ((*(UnityEngine_Component **)(iVar7 + 0x24) != (UnityEngine_Component *)0x0
                          ) && (pUVar9 = UnityEngine.Component::get_gameObject
                                                   (*(UnityEngine_Component **)(iVar7 + 0x24),
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                        UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar7 + 0x34) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar9 = UnityEngine.GameObject::get_gameObject
                                               (*(UnityEngine_GameObject **)(iVar7 + 0x34),
                                                (void *)0x0),
                           pUVar9 != (UnityEngine_GameObject *)0x0)) {
                          UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
                          if ((*(UnityEngine_Component **)(iVar7 + 0x30) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar9 = UnityEngine.Component::get_gameObject
                                                 (*(UnityEngine_Component **)(iVar7 + 0x30),
                                                  (void *)0x0),
                             pUVar9 != (UnityEngine_GameObject *)0x0)) {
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
