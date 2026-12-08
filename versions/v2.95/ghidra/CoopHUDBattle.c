// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopHUDBattle___ctor (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::_ctor(CoopHUDBattle *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



// void CoopHUDBattle__OnCreate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2291d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnCreate(CoopHUDBattle *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  GameWorld *__this_00;
  LocalPlayer *pLVar5;
  GameUI *pGVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  GameMode *__this_01;
  void *method_00;
  
  if (cRam0141e88c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar2;
    cRam0141e88c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 != (GameApp *)0x0) {
    pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
    __this->mUserState = pUVar4;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar5 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->mPlayer = (Player *)pLVar5;
      pGVar6 = GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
      pHVar7 = (HUDBattle *)func_0x001ce94c(pGVar6,*(undefined4 *)PTR_DAT_0127edc0);
      __this->mHudBattle = pHVar7;
      pUVar8 = (UnityEngine_GameObject *)0x0;
      if (pHVar7 != (HUDBattle *)0x0) {
        pUVar8 = pHVar7->stateRemotePlayer;
      }
      if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateAmmo;
        }
        if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
          pHVar7 = __this->mHudBattle;
          pUVar8 = (UnityEngine_GameObject *)0x0;
          if (pHVar7 != (HUDBattle *)0x0) {
            pUVar8 = pHVar7->statePlayerHpLabel;
          }
          if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
            InitEnergyMax(__this,method_00);
            pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar3 != (GameApp *)0x0) &&
               (__this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0), __this_01 != (GameMode *)0x0))
            {
              bVar1 = GameMode::IsCoopMode(__this_01,(void *)0x0);
              pHVar7 = __this->mHudBattle;
              if (pHVar7 != (HUDBattle *)0x0) {
                if (bVar1) {
                  pUVar8 = pHVar7->buttonExitRoom;
                }
                else {
                  pUVar8 = pHVar7->buttonPause;
                }
                if (pUVar8 != (UnityEngine_GameObject *)0x0) {
                  if (pcRam01423e94 == (code *)0x0) {
                    pcRam01423e94 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e94)(pUVar8,1);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void CoopHUDBattle__OnUpdate (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnUpdate(CoopHUDBattle *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  PlayerState *pPVar4;
  int iVar5;
  UserStateUI *pUVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  Timer *__this_00;
  undefined4 extraout_r0;
  GameSubUI *__this_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined8 in_d16;
  undefined8 uVar9;
  
  GameSubUI::OnUpdate((GameSubUI *)__this,(void *)0x0);
  UpdateEnergy(__this,method_00);
  UpdateCombo(__this,method_01);
  UpdateAim(__this,method_02);
  UpdateRemotePlayer(__this,method_03);
  if (cRam0141e898 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141e898 = '\x01';
  }
  if (__this->mPlayer != (Player *)0x0) {
    pPVar4 = Player::get_State(__this->mPlayer,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (pPVar4 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x24)) {
      if (__this->mIsRebirthInit == false) {
        __this->mIsRebirthInit = true;
        __this->mIsLastStateRebirth = true;
        pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar6 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar6,true,(void *)0x0);
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateRebirth;
        }
        if (pHVar7 == (HUDBattle *)0x0 || pUVar8 == (UnityEngine_GameObject *)0x0)
        goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
      }
      if ((__this->mPlayer != (Player *)0x0) &&
         (__this_00 = Player::GetRebirthTimer(__this->mPlayer,(void *)0x0),
         __this_00 != (Timer *)0x0)) {
        bVar2 = Timer::Ready(__this_00,(void *)0x0);
        if (bVar2) {
          return;
        }
        Timer::GetTimeSpan(__this_00,(void *)0x0);
        pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar6 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(extraout_r0,extraout_r0);
        }
        uVar9 = FloatVectorSub(0x40c0000040c00000,in_d16,2,0x20);
        uVar9 = FPToFixed(uVar9,0,0,3,0x20);
        if (pUVar6 != (UserStateUI *)0x0) {
          pUVar6->mRebirthTime = (int)uVar9;
          return;
        }
      }
    }
    else {
      if (__this->mIsLastStateRebirth == false) {
        return;
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar6,false,(void *)0x0);
        __this->mIsRebirthInit = false;
        __this->mIsLastStateRebirth = false;
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateRebirth;
        }
        if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar8,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_01 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_01,(void *)0x0);
  __this_01[1].klass = (void *)0x0;
  __this_01[1].monitor = (void *)0x0;
  return;
}



// void CoopHUDBattle__InitEnergyMax (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::InitEnergyMax(CoopHUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  int iVar3;
  
  if (__this->mUserState != (UserState *)0x0) {
    UserState::get_Enegy(__this->mUserState,(void *)0x0);
    pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->mUserState != (UserState *)0x0) {
      iVar2 = UserState::get_Enegy(__this->mUserState,(void *)0x0);
      if ((__this->mUserState != (UserState *)0x0) &&
         (iVar3 = UserState::get_Enegy(__this->mUserState,(void *)0x0), pUVar1 != (UserStateUI *)0x0
         )) {
        pUVar1->mAmmo = iVar2;
        pUVar1->mMaxAmmo = iVar3;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void CoopHUDBattle__UpdateEnergy (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a1a0

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateEnergy(CoopHUDBattle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_GUILayoutEntry *__this_03;
  RemotePlayer *pRVar6;
  undefined4 *puVar7;
  Player *pPVar8;
  UnityEngine_GameObject *pUVar9;
  RemotePlayer *pRVar10;
  VSBattleInformation *pVVar11;
  UserStateUI *pUVar12;
  int iVar13;
  int iVar14;
  Enemy *__this_04;
  undefined4 uVar15;
  UVOffsetScript *extraout_r0;
  UnityEngine_Transform *extraout_r0_00;
  UnityEngine_Camera *__this_05;
  UnityEngine_Camera *__this_06;
  void *pvVar16;
  UnityEngine_Collider *pUVar17;
  UnityEngine_GameObject *pUVar18;
  GameApp *pGVar19;
  System_String *enemyID;
  EnemyState *pEVar20;
  GameWorld *pGVar21;
  LocalPlayer *__this_07;
  GameMode *__this_08;
  PlayerState *pPVar22;
  Timer *pTVar23;
  UVOffsetScript *extraout_r0_01;
  GameSubUI *__this_09;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  RemotePlayer *method_00;
  Enemy *pEVar24;
  RemotePlayer *unaff_r8;
  Timer *unaff_r10;
  char cVar25;
  char cVar26;
  undefined1 uVar27;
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
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_260 [4];
  RemotePlayer *pRStackY_25c;
  undefined *puStackY_258;
  UnityEngine_GUILayoutEntry *pUStackY_254;
  undefined4 *puStackY_250;
  undefined4 *puStackY_24c;
  undefined4 uStackY_248;
  void *pvStackY_244;
  UnityEngine_GameObject *pUStackY_240;
  UnityEngine_Transform *pUStackY_23c;
  undefined4 uStackY_238;
  void *pvStackY_234;
  UnityEngine_GameObject *pUStackY_230;
  UnityEngine_Transform *pUStackY_22c;
  void *pvStackY_228;
  void *pvStackY_224;
  UnityEngine_GameObject *pUStackY_220;
  UnityEngine_Transform *pUStackY_21c;
  void *pvStackY_218;
  void *pvStackY_214;
  UnityEngine_GameObject *pUStackY_210;
  UnityEngine_Transform *pUStackY_20c;
  undefined4 uStackY_208;
  void *pvStackY_204;
  UnityEngine_GameObject *pUStackY_200;
  UnityEngine_Transform *pUStackY_1fc;
  UnityEngine_GameObject UStackY_1f8;
  UnityEngine_CharacterController *pUStackY_1e8;
  undefined4 *puStackY_1e4;
  undefined4 uStackY_1e0;
  Weapon *pWStackY_1dc;
  void *pvStackY_1d8;
  Timer *pTStackY_1d4;
  UserState *pUStackY_1d0;
  Timer *pTStackY_1cc;
  RemotePlayer *pRStackY_1c8;
  undefined1 auStackY_1c4 [4];
  UnityEngine_GameObject *pUStackY_1c0;
  Weapon *pWStackY_1bc;
  void *pvStackY_1b8;
  undefined *puStackY_1ac;
  UnityEngine_Transform *pUStackY_1a8;
  UnityEngine_Transform *pUStackY_1a4;
  UnityEngine_Transform *pUStackY_1a0;
  undefined1 *puStackY_19c;
  System_Collections_Hashtable *pSStackY_130;
  float fStackY_12c;
  UnityEngine_RaycastHit *hitInfo;
  Timer *pTVar30;
  undefined4 uVar31;
  Enemy *in_stack_fffffef4;
  Timer *apTStack_104 [3];
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  InputController *pIStack_dc;
  AlphaAnimationScript *pAStack_d8;
  undefined8 uStack_d4;
  undefined1 auStack_c8 [24];
  PlayerVSStatistics *pPStack_b0;
  float fStack_ac;
  Timer *pTStack_a8;
  undefined1 auStack_a4 [4];
  NetworkTransformInterpolation *pNStack_a0;
  undefined1 auStack_9c [8];
  UnityEngine_RaycastHit UStack_94;
  undefined1 auStack_68 [16];
  Timer *pTStack_58;
  RemotePlayer *pRStack_54;
  
  pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mUserState != (UserState *)0x0) &&
     (iVar13 = UserState::get_Enegy(__this->mUserState,(void *)0x0), pUVar12 != (UserStateUI *)0x0))
  {
    pUVar12->mAmmo = iVar13;
    return;
  }
  iVar13 = func_0x00e899f0();
  if (*(Player **)(iVar13 + 0x10) != (Player *)0x0) {
    iVar14 = Player::GetCombo(*(Player **)(iVar13 + 0x10),(void *)0x0);
    if (iVar14 < 2) {
      *(undefined4 *)(iVar13 + 0x18) = 0;
      return;
    }
    if (*(int *)(iVar13 + 0x18) == iVar14) {
      return;
    }
    *(int *)(iVar13 + 0x18) = iVar14;
    pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar12 != (UserStateUI *)0x0) {
      pUVar12->mComboNum = iVar14;
      return;
    }
  }
  __this_04 = (Enemy *)func_0x00e899f0();
  if (cRam0141e890 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar15;
    cRam0141e890 = '\x01';
  }
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pEVar24 = *(Enemy **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pRStack_54 = (RemotePlayer *)0x0;
  pTStack_58 = (Timer *)0x0;
  UStack_94.m_Point.x = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar28._4_4_ = extraout_r0;
  uVar28._0_4_ = extraout_r0;
  uVar29 = FloatVectorSub(uVar28,CONCAT44(extraout_s3,__this_04->target),2,0x20);
  if ((float)uVar29 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_04->target = extraout_r0_00;
  __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_05 != (UnityEngine_Camera *)0x0) {
    unaff_r8 = (RemotePlayer *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)__this_05,(void *)0x0);
    __this_06 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_06 != (UnityEngine_Camera *)0x0) &&
       (__this_04 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                       ((UnityEngine_Component *)__this_06,
                                        *(void **)PTR_DAT_0127ca88), __this_04 != (Enemy *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_9c,__this_04);
      iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar1 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_a4,__this_04);
      uVar28 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      fStack_ac = 0.0;
      pPStack_b0 = (PlayerVSStatistics *)0x0;
      uVar29 = FloatVectorSub(uVar28,CONCAT44(UVar1.y,pNStack_a0),2,0x20);
      pTStack_a8 = (Timer *)0x0;
      UVar2.z = extraout_s2;
      UVar2.x = (float)(int)uVar29;
      UVar2.y = (float)(int)((ulonglong)uVar29 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pPStack_b0);
      unaff_r10 = pTStack_a8;
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_c8 + 0xc),position,__this_05);
      if (unaff_r8 != (RemotePlayer *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c8,unaff_r8);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar2,b,(void *)0x0);
        uVar28 = uStack_d4;
        UnityEngine.Vector3::get_normalized(UVar2,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
        UVar2 = UnityEngine.Transform::get_position(&UStack_ec,unaff_r8);
        a.z = extraout_s3_01;
        a.x = UVar2.y;
        a.y = UVar2.z;
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar2.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar2 = UnityEngine.Vector3::op_Addition(apTStack_104,UVar2,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)pIStack_dc;
        __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)apTStack_104[0];
        __this_00.m_Origin.x = (float)auStack_68;
        __this_00.m_Origin.z = (float)apTStack_104[1];
        __this_00.m_Direction.x = (float)apTStack_104[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar2,direction,pAStack_d8);
        puVar4 = PTR_DAT_0127cc1c;
        iVar13 = *(int *)PTR_DAT_0127cc1c;
        __this_04 = pEVar24;
        distance = extraout_s0_00;
        if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
          if (*(int *)(iVar13 + 0x60) == 0) {
            distance = (float)func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          __this_04 = pEVar24;
          in_stack_fffffef4 = pEVar24;
        }
        iVar13 = *(int *)(iVar13 + 0x50);
        uVar31._0_1_ = false;
        uVar31._1_1_ = false;
        uVar31._2_2_ = 0;
        pTVar30 = (Timer *)0x447a0000;
        hitInfo = &UStack_94;
        pvVar16 = (void *)(1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                           1 << (*(uint *)(iVar13 + 4) & 0x1f) | 1 << (*(uint *)(iVar13 + 8) & 0x1f)
                          | 1 << (*(uint *)(iVar13 + 0xc) & 0x1f));
        pEVar24 = __this_04;
        pTVar23 = pTStack_58;
        pRVar6 = pRStack_54;
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,
                           (UnityEngine_Ray)
                           (ZEXT1224(CONCAT48(__this_04,CONCAT44(uVar3,uVar15))) << 0x20),hitInfo,
                           distance,0x447a0000,pvVar16);
        unaff_r10 = pTStack_58;
        unaff_r8 = pRStack_54;
        if (bVar5) {
          __this_01.m_Normal.z = (float)pTVar23;
          __this_01.m_Normal.y = (float)pEVar24;
          __this_01.m_FaceID = (int)pRVar6;
          __this_01.m_Distance = (float)hitInfo;
          __this_01.m_UV.x = (float)pTVar30;
          __this_01.m_UV.y = (float)pvVar16;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_94;
          __this_01.m_Normal.x = (float)extraout_r3;
          __this_01.m_Point.z = (float)extraout_r2;
          pUVar17 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffef4);
          if ((pUVar17 != (UnityEngine_Collider *)0x0) &&
             (pUVar18 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar17,(void *)0x0),
             pUVar18 != (UnityEngine_GameObject *)0x0)) {
            __this_04 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
            iVar13 = *(int *)puVar4;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
            }
            if (__this_04 != *(Enemy **)(*(int *)(iVar13 + 0x50) + 0xc)) {
              pEVar24 = (Enemy *)0x0;
              bVar5 = false;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 != (GameApp *)0x0) {
              __this_04 = (Enemy *)GameApp::GetGameWorld(pGVar19,(void *)0x0);
              __this_02.m_Normal.z = (float)pTVar23;
              __this_02.m_Normal.y = (float)pEVar24;
              __this_02.m_FaceID = (int)pRVar6;
              __this_02.m_Distance = (float)hitInfo;
              __this_02.m_UV.x = (float)pTVar30;
              __this_02.m_UV.y = (float)pvVar16;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar31;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)&UStack_94;
              __this_02.m_Normal.x = (float)extraout_r3_00;
              __this_02.m_Point.z = (float)extraout_r2_00;
              pUVar17 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffef4);
              if (((pUVar17 != (UnityEngine_Collider *)0x0) &&
                  (pUVar18 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar17,(void *)0x0),
                  pUVar18 != (UnityEngine_GameObject *)0x0)) &&
                 (enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0),
                 __this_04 != (Enemy *)0x0)) {
                pEVar24 = (Enemy *)0x0;
                __this_04 = GameWorld::GetEnemyByID((GameWorld *)__this_04,enemyID,(void *)0x0);
                if (__this_04 == (Enemy *)0x0) {
                  bVar5 = true;
                }
                else {
                  pEVar20 = Enemy::GetState(__this_04,(void *)0x0);
                  puVar4 = PTR_DAT_0127cac4;
                  iVar13 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar4;
                  }
                  if (pEVar20 == *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
                    bVar5 = true;
                    pEVar24 = (Enemy *)0x0;
                  }
                  else {
                    bVar5 = Enemy::IsBoss(__this_04,(void *)0x0);
                    if (bVar5) {
                      __this_04 = (Enemy *)0x0;
                    }
                    bVar5 = true;
                    pEVar24 = __this_04;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          bVar5 = false;
          pEVar24 = (Enemy *)0x0;
LAB_0022e5de:
          pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar12 != (UserStateUI *)0x0) {
            UserStateUI::SetAim(pUVar12,bVar5,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar19 != (GameApp *)0x0) &&
                (pGVar21 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar21 != (GameWorld *)0x0))
               && (__this_07 = GameWorld::GetPlayer(pGVar21,(void *)0x0),
                  __this_07 != (LocalPlayer *)0x0)) {
              LocalPlayer::SetAimEnemy(__this_07,pEVar24,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pvVar16 = __this_04->klass;
  pSStackY_130 = (System_Collections_Hashtable *)__this_04->animation;
  fStackY_12c = 3.205006e-39;
  if (cRam0141e894 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd,extraout_r1_00,__this_04->monitor,
                             ((UnityEngine_ReferenceData *)&__this_04->enemyObject)->instanceID);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (__this_08 = GameApp::GetGameMode(pGVar19,(void *)0x0), __this_08 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsCoopMode(__this_08,(void *)0x0);
    cVar26 = cRam0141e8c4;
    if (!bVar5) {
      return;
    }
    if (*(int *)((int)pvVar16 + 0x20) != 0) {
      pUStackY_1a4 = (UnityEngine_Transform *)&pSStackY_130;
      puStackY_19c = auStackY_260;
      puStackY_1ac = PTR____gxx_personality_sj0_0127c070;
      pUStackY_1a8 = (UnityEngine_Transform *)&UNK_0125b468;
      pUStackY_1a0 = (UnityEngine_Transform *)&UNK_0022dbb3;
      __Unwind_SjLj_Register(auStackY_1c4);
      if (cVar26 == '\0') {
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar15;
        cRam0141e8c4 = '\x01';
      }
      pvStackY_204 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pUStackY_200 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pUStackY_1fc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pRVar6 = (RemotePlayer *)&UStackY_1f8;
      method_00 = (RemotePlayer *)0xffffffff;
      UStackY_1f8.klass = (void *)0x0;
      uStackY_208 = 0;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      UStackY_1f8.monitor = pvStackY_204;
      UStackY_1f8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_200;
      UStackY_1f8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1fc;
      pUStackY_1d0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pUStackY_1d0,*(void **)PTR_DAT_0127ee1c);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pTVar23 = unaff_r10;
      if (pUVar12 == (UserStateUI *)0x0) {
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e899f0();
        pUVar18 = &UStackY_1f8;
        cVar25 = SBORROW4((int)pvStackY_1b8,1);
        cVar26 = (int)pvStackY_1b8 + -1 < 0;
        uVar27 = pvStackY_1b8 == (void *)0x1;
        if (!(bool)uVar27) goto LAB_0022dd72;
        puVar7 = (undefined4 *)___cxa_begin_catch(pWStackY_1bc);
        unaff_r8 = (RemotePlayer *)*puVar7;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        ___cxa_end_catch();
        method_00 = (RemotePlayer *)0x0;
      }
      else {
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        method_00 = UserStateUI::GetRemotePlayerList(pUVar12,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pUVar18 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        cVar26 = (int)pGVar19 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (pGVar19 == (GameApp *)0x0) goto LAB_0022dd60;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar21 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
        cVar26 = (int)pGVar21 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (pGVar21 == (GameWorld *)0x0) goto LAB_0022dd56;
        pUVar18 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        pTStackY_1cc = GameWorld::GetRemotePlayers(pGVar21,(void *)0x0);
        cVar26 = (int)method_00 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (method_00 == (RemotePlayer *)0x0) goto LAB_0022dd60;
        puStackY_258 = PTR_DAT_0127edfc;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStackY_218,method_00);
        UStackY_1f8.klass = pvStackY_218;
        UStackY_1f8.monitor = pvStackY_214;
        UStackY_1f8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_210;
        UStackY_1f8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_20c;
        puStackY_24c = (undefined4 *)PTR_DAT_0127ed38;
        puStackY_250 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          pUStackY_1c0 = (UnityEngine_GameObject *)0x12;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&UStackY_1f8,(void *)*puStackY_24c);
          if (!bVar5) break;
          pUStackY_1c0 = (UnityEngine_GameObject *)0x13;
          __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStackY_1f8,(void *)*puStackY_250);
          if (__this_03 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x1;
            func_0x00e899f0();
            __this_03 = extraout_r1;
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0x2;
          pUStackY_254 = __this_03;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)__this_03,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x3;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0x4;
          pUVar18 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          pUStackY_1c0 = (UnityEngine_GameObject *)0x5;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) goto LAB_0022da4e;
          pUStackY_1c0 = (UnityEngine_GameObject *)0x6;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)pUStackY_254,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x7;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0x8;
          pUVar18 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x9;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0xa;
          bVar5 = UnityEngine.GameObject::get_active(pUVar18,(void *)0x0);
          if (!bVar5) goto LAB_0022da4e;
          pUStackY_1c0 = (UnityEngine_GameObject *)0xb;
          pRStackY_25c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                                   ((UserStateUI_RemotePlayerUI *)pUStackY_254,(void *)0x0);
          if (pTStackY_1cc == (Timer *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0xc;
            func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0xd;
          func_0x00e97d5c(&pUStackY_1e8,0x18,pTStackY_1cc);
          pUStackY_1c0 = (UnityEngine_GameObject *)0xe;
          iVar13 = (*(code *)*puStackY_1e4)(pUStackY_1e8,pRStackY_25c);
          if (iVar13 == 0) {
LAB_0022da4e:
            if (pUStackY_1d0 == (UserState *)0x0) {
              pUStackY_1c0 = (UnityEngine_GameObject *)0xf;
              func_0x00e899f0();
            }
            pUStackY_1c0 = (UnityEngine_GameObject *)0x10;
            func_0x00e97d5c(&uStackY_1e0,0x16,pUStackY_1d0);
            pUStackY_1c0 = (UnityEngine_GameObject *)0x11;
            (*pWStackY_1dc->klass)(uStackY_1e0,pUStackY_254);
          }
        }
        unaff_r8 = (RemotePlayer *)0x0;
        method_00 = (RemotePlayer *)0x97;
      }
      pRVar6 = (RemotePlayer *)&UStackY_1f8;
      pUVar18 = (UnityEngine_GameObject *)0xffffffff;
      pvStackY_228 = UStackY_1f8.klass;
      pvStackY_224 = UStackY_1f8.monitor;
      pUStackY_220 = (UnityEngine_GameObject *)UStackY_1f8.m_UnityRuntimeReferenceData.instanceID;
      pUStackY_21c = UStackY_1f8.m_UnityRuntimeReferenceData.cachedPtr;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar26 = iVar13 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (iVar13 == 0) goto LAB_0022dd60;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1d8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1d4->klass)(pvStackY_1d8);
      pRVar6 = (RemotePlayer *)0x0;
      if (method_00 != (RemotePlayer *)0x97) {
        cVar26 = (int)unaff_r8 < 0;
        uVar27 = unaff_r8 == (RemotePlayer *)0x0;
        cVar25 = '\0';
        pRVar6 = method_00;
        if (!(bool)uVar27) goto LAB_0022dd66;
      }
      cVar26 = (int)pUStackY_1d0 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      pRStackY_1c8 = pRVar6;
      if (pUStackY_1d0 == (UserState *)0x0) goto LAB_0022dd56;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      pRStackY_25c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_238,pUStackY_1d0);
      uStackY_208 = uStackY_238;
      pvStackY_204 = pvStackY_234;
      pUStackY_200 = pUStackY_230;
      pUStackY_1fc = pUStackY_22c;
      while( true ) {
        pUStackY_1c0 = (UnityEngine_GameObject *)0x17;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_208,(void *)*puStackY_24c);
        pRVar6 = pRStackY_25c;
        if (!bVar5) break;
        pUStackY_1c0 = (UnityEngine_GameObject *)0x18;
        pUStackY_254 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_208,(void *)*puStackY_250);
        pUStackY_1c0 = (UnityEngine_GameObject *)0x14;
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 == (UserStateUI *)0x0) {
          pUStackY_1c0 = (UnityEngine_GameObject *)0x15;
          pUVar12 = (UserStateUI *)func_0x00e899f0();
        }
        pUStackY_1c0 = (UnityEngine_GameObject *)0x16;
        UserStateUI::RemoveRemotePlayer
                  (pUVar12,(UserStateUI_RemotePlayerUI *)pUStackY_254,(void *)0x0);
      }
      method_00 = (RemotePlayer *)0xd7;
      pUVar18 = (UnityEngine_GameObject *)0xffffffff;
      uStackY_248 = uStackY_208;
      pvStackY_244 = pvStackY_204;
      pUStackY_240 = pUStackY_200;
      pUStackY_23c = pUStackY_1fc;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar26 = iVar13 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (iVar13 == 0) goto LAB_0022dd60;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1d8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1d4->klass)(pvStackY_1d8);
      cVar26 = (int)pTStackY_1cc < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (pTStackY_1cc == (Timer *)0x0) goto LAB_0022dd56;
      method_00 = (RemotePlayer *)0x0;
      pUVar18 = (UnityEngine_GameObject *)0xffffffff;
      pRVar10 = (RemotePlayer *)&pvStackY_1d8;
      do {
        pUStackY_1c0 = pUVar18;
        func_0x00e97d5c(pRVar10,0x14,pTStackY_1cc);
        pUStackY_1c0 = pUVar18;
        iVar13 = (*pTStackY_1d4->klass)(pvStackY_1d8);
        if (iVar13 <= (int)method_00) {
          __Unwind_SjLj_Unregister(auStackY_1c4);
          return;
        }
        pUStackY_1c0 = pUVar18;
        func_0x00e97d5c(pRVar10,0x1f,pTStackY_1cc);
        pUStackY_1c0 = pUVar18;
        pPVar8 = (Player *)(*pTStackY_1d4->klass)(pvStackY_1d8,method_00);
        cVar26 = (int)pPVar8 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        unaff_r8 = pRVar10;
        pTVar23 = unaff_r10;
        if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
        pUStackY_1c0 = pUVar18;
        pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
        pUStackY_1c0 = pUVar18;
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar25 = '\0';
        if (bVar5) {
          uVar27 = 0;
          cVar26 = '\0';
          pUStackY_1c0 = pUVar18;
          func_0x00e97d5c(pRVar10,0x1f,pTStackY_1cc);
          pUStackY_1c0 = pUVar18;
          pPVar8 = (Player *)(*pTStackY_1d4->klass)(pvStackY_1d8,method_00);
          if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
          uVar27 = 1;
          cVar26 = '\0';
          pUStackY_1c0 = pUVar18;
          pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
          pUStackY_1c0 = pUVar18;
          bVar5 = UnityEngine.GameObject::get_active(pUVar9,(void *)0x0);
          pTVar23 = pTStackY_1cc;
          cVar25 = SBORROW4((uint)bVar5,1);
          if (bVar5 == 1) {
            pUStackY_1c0 = pUVar18;
            pRVar6 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            while( true ) {
              uVar27 = 0;
              cVar26 = '\0';
              pUStackY_1c0 = pUVar18;
              func_0x00e97d5c(pRVar10,0x1f,pTVar23);
              pUStackY_1c0 = pUVar18;
              pRVar10 = (RemotePlayer *)(*pTStackY_1d4->klass)(pvStackY_1d8,method_00);
              if (pRVar6 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e899f0();
LAB_0022dd60:
              pUStackY_1c0 = pUVar18;
              func_0x00e899f0();
LAB_0022dd66:
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              __Unwind_SjLj_Resume();
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              uVar29 = func_0x001c50f0(pRVar6);
              pRVar10 = (RemotePlayer *)uVar29;
              if ((bool)uVar27 || cVar26 != cVar25) {
                if (cRam0141e908 == '\x01') {
                  iVar13 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar13 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar29 >> 0x20),(int)pRVar10 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar13;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar19 != (GameApp *)0x0) &&
                   (pGVar21 = GameApp::GetGameWorld(pGVar19,(void *)0x0),
                   pGVar21 != (GameWorld *)0x0)) {
                  pVVar11 = GameWorld::get_BattleInfo(pGVar21,(void *)0x0);
                  if (pVVar11 == (VSBattleInformation *)0x0) {
                    return;
                  }
                  pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar12 != (UserStateUI *)0x0) {
                    pUVar12->mVSBattleInformation = pVVar11;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            pUStackY_1c0 = pUVar18;
            UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar6,pRVar10,(void *)0x0);
            pRVar10 = unaff_r8;
            unaff_r10 = pTVar23;
          }
        }
        method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
      } while( true );
    }
  }
  iVar13 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar15;
    cRam0141e898 = '\x01';
  }
  if (*(Player **)(iVar13 + 0x10) != (Player *)0x0) {
    pPVar22 = Player::get_State(*(Player **)(iVar13 + 0x10),(void *)0x0);
    puVar4 = PTR_DAT_0127cc68;
    iVar14 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar4;
    }
    if (pPVar22 == *(PlayerState **)(*(int *)(iVar14 + 0x50) + 0x24)) {
      if (*(char *)(iVar13 + 0x24) == '\0') {
        *(undefined2 *)(iVar13 + 0x24) = 0x101;
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar12,true,(void *)0x0);
        iVar14 = *(int *)(iVar13 + 0x20);
        pUVar18 = (UnityEngine_GameObject *)0x0;
        if (iVar14 != 0) {
          pUVar18 = *(UnityEngine_GameObject **)(iVar14 + 0x9c);
        }
        if (iVar14 == 0 || pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
      }
      if ((*(Player **)(iVar13 + 0x10) != (Player *)0x0) &&
         (pTVar23 = Player::GetRebirthTimer(*(Player **)(iVar13 + 0x10),(void *)0x0),
         pTVar23 != (Timer *)0x0)) {
        bVar5 = Timer::Ready(pTVar23,(void *)0x0);
        if (bVar5) {
          return;
        }
        Timer::GetTimeSpan(pTVar23,(void *)0x0);
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 != (UserStateUI *)0x0) {
          uVar28._4_4_ = extraout_r0_01;
          uVar28._0_4_ = extraout_r0_01;
        }
        uVar29 = FloatVectorSub(0x40c0000040c00000,uVar28,2,0x20);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        if (pUVar12 != (UserStateUI *)0x0) {
          pUVar12->mRebirthTime = (int)uVar29;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar13 + 0x25) == '\0') {
        return;
      }
      pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar12 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar12,false,(void *)0x0);
        *(undefined2 *)(iVar13 + 0x24) = 0;
        iVar14 = *(int *)(iVar13 + 0x20);
        iVar13 = 0;
        if (iVar14 != 0) {
          iVar13 = *(int *)(iVar14 + 0x9c);
        }
        if (iVar14 != 0 && iVar13 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar13,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_09 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_09,(void *)0x0);
  __this_09[1].klass = (void *)0x0;
  __this_09[1].monitor = (void *)0x0;
  return;
}



// void CoopHUDBattle__UpdateCombo (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a1d0

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateCombo(CoopHUDBattle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_GUILayoutEntry *__this_03;
  RemotePlayer *pRVar6;
  undefined4 *puVar7;
  Player *pPVar8;
  UnityEngine_GameObject *pUVar9;
  RemotePlayer *pRVar10;
  VSBattleInformation *pVVar11;
  int iVar12;
  UserStateUI *pUVar13;
  Enemy *__this_04;
  undefined4 uVar14;
  UVOffsetScript *extraout_r0;
  UnityEngine_Transform *extraout_r0_00;
  UnityEngine_Camera *__this_05;
  UnityEngine_Camera *__this_06;
  void *pvVar15;
  UnityEngine_Collider *pUVar16;
  UnityEngine_GameObject *pUVar17;
  GameApp *pGVar18;
  System_String *enemyID;
  EnemyState *pEVar19;
  GameWorld *pGVar20;
  LocalPlayer *__this_07;
  GameMode *__this_08;
  PlayerState *pPVar21;
  int iVar22;
  Timer *pTVar23;
  UVOffsetScript *extraout_r0_01;
  GameSubUI *__this_09;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  RemotePlayer *method_00;
  Enemy *pEVar24;
  RemotePlayer *unaff_r8;
  Timer *unaff_r10;
  char cVar25;
  char cVar26;
  undefined1 uVar27;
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
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_250 [4];
  RemotePlayer *pRStackY_24c;
  undefined *puStackY_248;
  UnityEngine_GUILayoutEntry *pUStackY_244;
  undefined4 *puStackY_240;
  undefined4 *puStackY_23c;
  undefined4 uStackY_238;
  void *pvStackY_234;
  UnityEngine_GameObject *pUStackY_230;
  UnityEngine_Transform *pUStackY_22c;
  undefined4 uStackY_228;
  void *pvStackY_224;
  UnityEngine_GameObject *pUStackY_220;
  UnityEngine_Transform *pUStackY_21c;
  void *pvStackY_218;
  void *pvStackY_214;
  UnityEngine_GameObject *pUStackY_210;
  UnityEngine_Transform *pUStackY_20c;
  void *pvStackY_208;
  void *pvStackY_204;
  UnityEngine_GameObject *pUStackY_200;
  UnityEngine_Transform *pUStackY_1fc;
  undefined4 uStackY_1f8;
  void *pvStackY_1f4;
  UnityEngine_GameObject *pUStackY_1f0;
  UnityEngine_Transform *pUStackY_1ec;
  UnityEngine_GameObject UStackY_1e8;
  UnityEngine_CharacterController *pUStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 uStackY_1d0;
  Weapon *pWStackY_1cc;
  void *pvStackY_1c8;
  Timer *pTStackY_1c4;
  UserState *pUStackY_1c0;
  Timer *pTStackY_1bc;
  RemotePlayer *pRStackY_1b8;
  undefined1 auStackY_1b4 [4];
  UnityEngine_GameObject *pUStackY_1b0;
  Weapon *pWStackY_1ac;
  void *pvStackY_1a8;
  undefined *puStackY_19c;
  UnityEngine_Transform *pUStackY_198;
  UnityEngine_Transform *pUStackY_194;
  UnityEngine_Transform *pUStackY_190;
  undefined1 *puStackY_18c;
  System_Collections_Hashtable *pSStackY_120;
  float fStackY_11c;
  UnityEngine_RaycastHit *hitInfo;
  Timer *pTVar30;
  undefined4 uVar31;
  Enemy *in_stack_ffffff04;
  Timer *apTStack_f4 [3];
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  InputController *pIStack_cc;
  AlphaAnimationScript *pAStack_c8;
  undefined8 uStack_c4;
  undefined1 auStack_b8 [24];
  PlayerVSStatistics *pPStack_a0;
  float fStack_9c;
  Timer *pTStack_98;
  undefined1 auStack_94 [4];
  NetworkTransformInterpolation *pNStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_RaycastHit UStack_84;
  undefined1 auStack_58 [16];
  Timer *pTStack_48;
  RemotePlayer *pRStack_44;
  
  if (__this->mPlayer != (Player *)0x0) {
    iVar12 = Player::GetCombo(__this->mPlayer,(void *)0x0);
    if (iVar12 < 2) {
      __this->mPrevCombo = 0;
      return;
    }
    if (__this->mPrevCombo == iVar12) {
      return;
    }
    __this->mPrevCombo = iVar12;
    pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar13 != (UserStateUI *)0x0) {
      pUVar13->mComboNum = iVar12;
      return;
    }
  }
  __this_04 = (Enemy *)func_0x00e899f0();
  if (cRam0141e890 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
    cRam0141e890 = '\x01';
  }
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pEVar24 = *(Enemy **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pRStack_44 = (RemotePlayer *)0x0;
  pTStack_48 = (Timer *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar28._4_4_ = extraout_r0;
  uVar28._0_4_ = extraout_r0;
  uVar29 = FloatVectorSub(uVar28,CONCAT44(extraout_s3,__this_04->target),2,0x20);
  if ((float)uVar29 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_04->target = extraout_r0_00;
  __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_05 != (UnityEngine_Camera *)0x0) {
    unaff_r8 = (RemotePlayer *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)__this_05,(void *)0x0);
    __this_06 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_06 != (UnityEngine_Camera *)0x0) &&
       (__this_04 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                       ((UnityEngine_Component *)__this_06,
                                        *(void **)PTR_DAT_0127ca88), __this_04 != (Enemy *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_8c,__this_04);
      iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar1 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_94,__this_04);
      uVar28 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      fStack_9c = 0.0;
      pPStack_a0 = (PlayerVSStatistics *)0x0;
      uVar29 = FloatVectorSub(uVar28,CONCAT44(UVar1.y,pNStack_90),2,0x20);
      pTStack_98 = (Timer *)0x0;
      UVar2.z = extraout_s2;
      UVar2.x = (float)(int)uVar29;
      UVar2.y = (float)(int)((ulonglong)uVar29 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pPStack_a0);
      unaff_r10 = pTStack_98;
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_b8 + 0xc),position,__this_05);
      if (unaff_r8 != (RemotePlayer *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,unaff_r8);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar2,b,(void *)0x0);
        uVar28 = uStack_c4;
        UnityEngine.Vector3::get_normalized(UVar2,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
        UVar2 = UnityEngine.Transform::get_position(&UStack_dc,unaff_r8);
        a.z = extraout_s3_01;
        a.x = UVar2.y;
        a.y = UVar2.z;
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar2.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar2 = UnityEngine.Vector3::op_Addition(apTStack_f4,UVar2,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)pIStack_cc;
        __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)apTStack_f4[0];
        __this_00.m_Origin.x = (float)auStack_58;
        __this_00.m_Origin.z = (float)apTStack_f4[1];
        __this_00.m_Direction.x = (float)apTStack_f4[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar2,direction,pAStack_c8);
        puVar4 = PTR_DAT_0127cc1c;
        iVar12 = *(int *)PTR_DAT_0127cc1c;
        __this_04 = pEVar24;
        distance = extraout_s0_00;
        if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
          if (*(int *)(iVar12 + 0x60) == 0) {
            distance = (float)func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          __this_04 = pEVar24;
          in_stack_ffffff04 = pEVar24;
        }
        iVar12 = *(int *)(iVar12 + 0x50);
        uVar31._0_1_ = false;
        uVar31._1_1_ = false;
        uVar31._2_2_ = 0;
        pTVar30 = (Timer *)0x447a0000;
        hitInfo = &UStack_84;
        pvVar15 = (void *)(1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                           1 << (*(uint *)(iVar12 + 4) & 0x1f) | 1 << (*(uint *)(iVar12 + 8) & 0x1f)
                          | 1 << (*(uint *)(iVar12 + 0xc) & 0x1f));
        pEVar24 = __this_04;
        pTVar23 = pTStack_48;
        pRVar6 = pRStack_44;
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,
                           (UnityEngine_Ray)
                           (ZEXT1224(CONCAT48(__this_04,CONCAT44(uVar3,uVar14))) << 0x20),hitInfo,
                           distance,0x447a0000,pvVar15);
        unaff_r10 = pTStack_48;
        unaff_r8 = pRStack_44;
        if (bVar5) {
          __this_01.m_Normal.z = (float)pTVar23;
          __this_01.m_Normal.y = (float)pEVar24;
          __this_01.m_FaceID = (int)pRVar6;
          __this_01.m_Distance = (float)hitInfo;
          __this_01.m_UV.x = (float)pTVar30;
          __this_01.m_UV.y = (float)pvVar15;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_84;
          __this_01.m_Normal.x = (float)extraout_r3;
          __this_01.m_Point.z = (float)extraout_r2;
          pUVar16 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff04);
          if ((pUVar16 != (UnityEngine_Collider *)0x0) &&
             (pUVar17 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar16,(void *)0x0),
             pUVar17 != (UnityEngine_GameObject *)0x0)) {
            __this_04 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
            iVar12 = *(int *)puVar4;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar4;
            }
            if (__this_04 != *(Enemy **)(*(int *)(iVar12 + 0x50) + 0xc)) {
              pEVar24 = (Enemy *)0x0;
              bVar5 = false;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar18 != (GameApp *)0x0) {
              __this_04 = (Enemy *)GameApp::GetGameWorld(pGVar18,(void *)0x0);
              __this_02.m_Normal.z = (float)pTVar23;
              __this_02.m_Normal.y = (float)pEVar24;
              __this_02.m_FaceID = (int)pRVar6;
              __this_02.m_Distance = (float)hitInfo;
              __this_02.m_UV.x = (float)pTVar30;
              __this_02.m_UV.y = (float)pvVar15;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar31;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)&UStack_84;
              __this_02.m_Normal.x = (float)extraout_r3_00;
              __this_02.m_Point.z = (float)extraout_r2_00;
              pUVar16 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_ffffff04);
              if (((pUVar16 != (UnityEngine_Collider *)0x0) &&
                  (pUVar17 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar16,(void *)0x0),
                  pUVar17 != (UnityEngine_GameObject *)0x0)) &&
                 (enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar17,(void *)0x0),
                 __this_04 != (Enemy *)0x0)) {
                pEVar24 = (Enemy *)0x0;
                __this_04 = GameWorld::GetEnemyByID((GameWorld *)__this_04,enemyID,(void *)0x0);
                if (__this_04 == (Enemy *)0x0) {
                  bVar5 = true;
                }
                else {
                  pEVar19 = Enemy::GetState(__this_04,(void *)0x0);
                  puVar4 = PTR_DAT_0127cac4;
                  iVar12 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar4;
                  }
                  if (pEVar19 == *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
                    bVar5 = true;
                    pEVar24 = (Enemy *)0x0;
                  }
                  else {
                    bVar5 = Enemy::IsBoss(__this_04,(void *)0x0);
                    if (bVar5) {
                      __this_04 = (Enemy *)0x0;
                    }
                    bVar5 = true;
                    pEVar24 = __this_04;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          bVar5 = false;
          pEVar24 = (Enemy *)0x0;
LAB_0022e5de:
          pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar13 != (UserStateUI *)0x0) {
            UserStateUI::SetAim(pUVar13,bVar5,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar18 != (GameApp *)0x0) &&
                (pGVar20 = GameApp::GetGameWorld(pGVar18,(void *)0x0), pGVar20 != (GameWorld *)0x0))
               && (__this_07 = GameWorld::GetPlayer(pGVar20,(void *)0x0),
                  __this_07 != (LocalPlayer *)0x0)) {
              LocalPlayer::SetAimEnemy(__this_07,pEVar24,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pvVar15 = __this_04->klass;
  pSStackY_120 = (System_Collections_Hashtable *)__this_04->animation;
  fStackY_11c = 3.205006e-39;
  if (cRam0141e894 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd,extraout_r1_00,__this_04->monitor,
                             ((UnityEngine_ReferenceData *)&__this_04->enemyObject)->instanceID);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (__this_08 = GameApp::GetGameMode(pGVar18,(void *)0x0), __this_08 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsCoopMode(__this_08,(void *)0x0);
    cVar26 = cRam0141e8c4;
    if (!bVar5) {
      return;
    }
    if (*(int *)((int)pvVar15 + 0x20) != 0) {
      pUStackY_194 = (UnityEngine_Transform *)&pSStackY_120;
      puStackY_18c = auStackY_250;
      puStackY_19c = PTR____gxx_personality_sj0_0127c070;
      pUStackY_198 = (UnityEngine_Transform *)&UNK_0125b468;
      pUStackY_190 = (UnityEngine_Transform *)&UNK_0022dbb3;
      __Unwind_SjLj_Register(auStackY_1b4);
      if (cVar26 == '\0') {
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar14;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar14;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar14;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar14;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar14;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar14;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        uVar14 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar14;
        cRam0141e8c4 = '\x01';
      }
      pvStackY_1f4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pUStackY_1f0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pUStackY_1ec = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pRVar6 = (RemotePlayer *)&UStackY_1e8;
      method_00 = (RemotePlayer *)0xffffffff;
      UStackY_1e8.klass = (void *)0x0;
      uStackY_1f8 = 0;
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UStackY_1e8.monitor = pvStackY_1f4;
      UStackY_1e8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_1f0;
      UStackY_1e8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1ec;
      pUStackY_1c0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pUStackY_1c0,*(void **)PTR_DAT_0127ee1c);
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pTVar23 = unaff_r10;
      if (pUVar13 == (UserStateUI *)0x0) {
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e899f0();
        pUVar17 = &UStackY_1e8;
        cVar25 = SBORROW4((int)pvStackY_1a8,1);
        cVar26 = (int)pvStackY_1a8 + -1 < 0;
        uVar27 = pvStackY_1a8 == (void *)0x1;
        if (!(bool)uVar27) goto LAB_0022dd72;
        puVar7 = (undefined4 *)___cxa_begin_catch(pWStackY_1ac);
        unaff_r8 = (RemotePlayer *)*puVar7;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        ___cxa_end_catch();
        method_00 = (RemotePlayer *)0x0;
      }
      else {
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        method_00 = UserStateUI::GetRemotePlayerList(pUVar13,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pUVar17 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        cVar26 = (int)pGVar18 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (pGVar18 == (GameApp *)0x0) goto LAB_0022dd60;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar20 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
        cVar26 = (int)pGVar20 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (pGVar20 == (GameWorld *)0x0) goto LAB_0022dd56;
        pUVar17 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pTStackY_1bc = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
        cVar26 = (int)method_00 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (method_00 == (RemotePlayer *)0x0) goto LAB_0022dd60;
        puStackY_248 = PTR_DAT_0127edfc;
        pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStackY_208,method_00);
        UStackY_1e8.klass = pvStackY_208;
        UStackY_1e8.monitor = pvStackY_204;
        UStackY_1e8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_200;
        UStackY_1e8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1fc;
        puStackY_23c = (undefined4 *)PTR_DAT_0127ed38;
        puStackY_240 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          pUStackY_1b0 = (UnityEngine_GameObject *)0x12;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&UStackY_1e8,(void *)*puStackY_23c);
          if (!bVar5) break;
          pUStackY_1b0 = (UnityEngine_GameObject *)0x13;
          __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStackY_1e8,(void *)*puStackY_240);
          if (__this_03 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStackY_1b0 = (UnityEngine_GameObject *)0x1;
            func_0x00e899f0();
            __this_03 = extraout_r1;
          }
          pUStackY_1b0 = (UnityEngine_GameObject *)0x2;
          pUStackY_244 = __this_03;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)__this_03,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStackY_1b0 = (UnityEngine_GameObject *)0x3;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1b0 = (UnityEngine_GameObject *)0x4;
          pUVar17 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          pUStackY_1b0 = (UnityEngine_GameObject *)0x5;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) goto LAB_0022da4e;
          pUStackY_1b0 = (UnityEngine_GameObject *)0x6;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)pUStackY_244,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStackY_1b0 = (UnityEngine_GameObject *)0x7;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1b0 = (UnityEngine_GameObject *)0x8;
          pUVar17 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pUStackY_1b0 = (UnityEngine_GameObject *)0x9;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pUStackY_1b0 = (UnityEngine_GameObject *)0xa;
          bVar5 = UnityEngine.GameObject::get_active(pUVar17,(void *)0x0);
          if (!bVar5) goto LAB_0022da4e;
          pUStackY_1b0 = (UnityEngine_GameObject *)0xb;
          pRStackY_24c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                                   ((UserStateUI_RemotePlayerUI *)pUStackY_244,(void *)0x0);
          if (pTStackY_1bc == (Timer *)0x0) {
            pUStackY_1b0 = (UnityEngine_GameObject *)0xc;
            func_0x00e899f0();
          }
          pUStackY_1b0 = (UnityEngine_GameObject *)0xd;
          func_0x00e97d5c(&pUStackY_1d8,0x18,pTStackY_1bc);
          pUStackY_1b0 = (UnityEngine_GameObject *)0xe;
          iVar12 = (*(code *)*puStackY_1d4)(pUStackY_1d8,pRStackY_24c);
          if (iVar12 == 0) {
LAB_0022da4e:
            if (pUStackY_1c0 == (UserState *)0x0) {
              pUStackY_1b0 = (UnityEngine_GameObject *)0xf;
              func_0x00e899f0();
            }
            pUStackY_1b0 = (UnityEngine_GameObject *)0x10;
            func_0x00e97d5c(&uStackY_1d0,0x16,pUStackY_1c0);
            pUStackY_1b0 = (UnityEngine_GameObject *)0x11;
            (*pWStackY_1cc->klass)(uStackY_1d0,pUStackY_244);
          }
        }
        unaff_r8 = (RemotePlayer *)0x0;
        method_00 = (RemotePlayer *)0x97;
      }
      pRVar6 = (RemotePlayer *)&UStackY_1e8;
      pUVar17 = (UnityEngine_GameObject *)0xffffffff;
      pvStackY_218 = UStackY_1e8.klass;
      pvStackY_214 = UStackY_1e8.monitor;
      pUStackY_210 = (UnityEngine_GameObject *)UStackY_1e8.m_UnityRuntimeReferenceData.instanceID;
      pUStackY_20c = UStackY_1e8.m_UnityRuntimeReferenceData.cachedPtr;
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar26 = iVar12 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1c8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1c4->klass)(pvStackY_1c8);
      pRVar6 = (RemotePlayer *)0x0;
      if (method_00 != (RemotePlayer *)0x97) {
        cVar26 = (int)unaff_r8 < 0;
        uVar27 = unaff_r8 == (RemotePlayer *)0x0;
        cVar25 = '\0';
        pRVar6 = method_00;
        if (!(bool)uVar27) goto LAB_0022dd66;
      }
      cVar26 = (int)pUStackY_1c0 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      pRStackY_1b8 = pRVar6;
      if (pUStackY_1c0 == (UserState *)0x0) goto LAB_0022dd56;
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pRStackY_24c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_228,pUStackY_1c0);
      uStackY_1f8 = uStackY_228;
      pvStackY_1f4 = pvStackY_224;
      pUStackY_1f0 = pUStackY_220;
      pUStackY_1ec = pUStackY_21c;
      while( true ) {
        pUStackY_1b0 = (UnityEngine_GameObject *)0x17;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_1f8,(void *)*puStackY_23c);
        pRVar6 = pRStackY_24c;
        if (!bVar5) break;
        pUStackY_1b0 = (UnityEngine_GameObject *)0x18;
        pUStackY_244 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_1f8,(void *)*puStackY_240);
        pUStackY_1b0 = (UnityEngine_GameObject *)0x14;
        pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar13 == (UserStateUI *)0x0) {
          pUStackY_1b0 = (UnityEngine_GameObject *)0x15;
          pUVar13 = (UserStateUI *)func_0x00e899f0();
        }
        pUStackY_1b0 = (UnityEngine_GameObject *)0x16;
        UserStateUI::RemoveRemotePlayer
                  (pUVar13,(UserStateUI_RemotePlayerUI *)pUStackY_244,(void *)0x0);
      }
      method_00 = (RemotePlayer *)0xd7;
      pUVar17 = (UnityEngine_GameObject *)0xffffffff;
      uStackY_238 = uStackY_1f8;
      pvStackY_234 = pvStackY_1f4;
      pUStackY_230 = pUStackY_1f0;
      pUStackY_22c = pUStackY_1ec;
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar26 = iVar12 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1c8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1c4->klass)(pvStackY_1c8);
      cVar26 = (int)pTStackY_1bc < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (pTStackY_1bc == (Timer *)0x0) goto LAB_0022dd56;
      method_00 = (RemotePlayer *)0x0;
      pUVar17 = (UnityEngine_GameObject *)0xffffffff;
      pRVar10 = (RemotePlayer *)&pvStackY_1c8;
      do {
        pUStackY_1b0 = pUVar17;
        func_0x00e97d5c(pRVar10,0x14,pTStackY_1bc);
        pUStackY_1b0 = pUVar17;
        iVar12 = (*pTStackY_1c4->klass)(pvStackY_1c8);
        if (iVar12 <= (int)method_00) {
          __Unwind_SjLj_Unregister(auStackY_1b4);
          return;
        }
        pUStackY_1b0 = pUVar17;
        func_0x00e97d5c(pRVar10,0x1f,pTStackY_1bc);
        pUStackY_1b0 = pUVar17;
        pPVar8 = (Player *)(*pTStackY_1c4->klass)(pvStackY_1c8,method_00);
        cVar26 = (int)pPVar8 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        unaff_r8 = pRVar10;
        pTVar23 = unaff_r10;
        if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
        pUStackY_1b0 = pUVar17;
        pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
        pUStackY_1b0 = pUVar17;
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar25 = '\0';
        if (bVar5) {
          uVar27 = 0;
          cVar26 = '\0';
          pUStackY_1b0 = pUVar17;
          func_0x00e97d5c(pRVar10,0x1f,pTStackY_1bc);
          pUStackY_1b0 = pUVar17;
          pPVar8 = (Player *)(*pTStackY_1c4->klass)(pvStackY_1c8,method_00);
          if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
          uVar27 = 1;
          cVar26 = '\0';
          pUStackY_1b0 = pUVar17;
          pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
          pUStackY_1b0 = pUVar17;
          bVar5 = UnityEngine.GameObject::get_active(pUVar9,(void *)0x0);
          pTVar23 = pTStackY_1bc;
          cVar25 = SBORROW4((uint)bVar5,1);
          if (bVar5 == 1) {
            pUStackY_1b0 = pUVar17;
            pRVar6 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            while( true ) {
              uVar27 = 0;
              cVar26 = '\0';
              pUStackY_1b0 = pUVar17;
              func_0x00e97d5c(pRVar10,0x1f,pTVar23);
              pUStackY_1b0 = pUVar17;
              pRVar10 = (RemotePlayer *)(*pTStackY_1c4->klass)(pvStackY_1c8,method_00);
              if (pRVar6 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
              pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e899f0();
LAB_0022dd60:
              pUStackY_1b0 = pUVar17;
              func_0x00e899f0();
LAB_0022dd66:
              pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
              __Unwind_SjLj_Resume();
              pUStackY_1b0 = (UnityEngine_GameObject *)0xffffffff;
              uVar29 = func_0x001c50f0(pRVar6);
              pRVar10 = (RemotePlayer *)uVar29;
              if ((bool)uVar27 || cVar26 != cVar25) {
                if (cRam0141e908 == '\x01') {
                  iVar12 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar12 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar29 >> 0x20),(int)pRVar10 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar12;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar18 != (GameApp *)0x0) &&
                   (pGVar20 = GameApp::GetGameWorld(pGVar18,(void *)0x0),
                   pGVar20 != (GameWorld *)0x0)) {
                  pVVar11 = GameWorld::get_BattleInfo(pGVar20,(void *)0x0);
                  if (pVVar11 == (VSBattleInformation *)0x0) {
                    return;
                  }
                  pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar13 != (UserStateUI *)0x0) {
                    pUVar13->mVSBattleInformation = pVVar11;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            pUStackY_1b0 = pUVar17;
            UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar6,pRVar10,(void *)0x0);
            pRVar10 = unaff_r8;
            unaff_r10 = pTVar23;
          }
        }
        method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
      } while( true );
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar14;
    cRam0141e898 = '\x01';
  }
  if (*(Player **)(iVar12 + 0x10) != (Player *)0x0) {
    pPVar21 = Player::get_State(*(Player **)(iVar12 + 0x10),(void *)0x0);
    puVar4 = PTR_DAT_0127cc68;
    iVar22 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar4;
    }
    if (pPVar21 == *(PlayerState **)(*(int *)(iVar22 + 0x50) + 0x24)) {
      if (*(char *)(iVar12 + 0x24) == '\0') {
        *(undefined2 *)(iVar12 + 0x24) = 0x101;
        pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar13 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar13,true,(void *)0x0);
        iVar22 = *(int *)(iVar12 + 0x20);
        pUVar17 = (UnityEngine_GameObject *)0x0;
        if (iVar22 != 0) {
          pUVar17 = *(UnityEngine_GameObject **)(iVar22 + 0x9c);
        }
        if (iVar22 == 0 || pUVar17 == (UnityEngine_GameObject *)0x0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar17,true,(void *)0x0);
      }
      if ((*(Player **)(iVar12 + 0x10) != (Player *)0x0) &&
         (pTVar23 = Player::GetRebirthTimer(*(Player **)(iVar12 + 0x10),(void *)0x0),
         pTVar23 != (Timer *)0x0)) {
        bVar5 = Timer::Ready(pTVar23,(void *)0x0);
        if (bVar5) {
          return;
        }
        Timer::GetTimeSpan(pTVar23,(void *)0x0);
        pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar13 != (UserStateUI *)0x0) {
          uVar28._4_4_ = extraout_r0_01;
          uVar28._0_4_ = extraout_r0_01;
        }
        uVar29 = FloatVectorSub(0x40c0000040c00000,uVar28,2,0x20);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        if (pUVar13 != (UserStateUI *)0x0) {
          pUVar13->mRebirthTime = (int)uVar29;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar12 + 0x25) == '\0') {
        return;
      }
      pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar13 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar13,false,(void *)0x0);
        *(undefined2 *)(iVar12 + 0x24) = 0;
        iVar22 = *(int *)(iVar12 + 0x20);
        iVar12 = 0;
        if (iVar22 != 0) {
          iVar12 = *(int *)(iVar22 + 0x9c);
        }
        if (iVar22 != 0 && iVar12 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar12,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_09 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_09,(void *)0x0);
  __this_09[1].klass = (void *)0x0;
  __this_09[1].monitor = (void *)0x0;
  return;
}



// void CoopHUDBattle__UpdateAim (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a214

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateAim(CoopHUDBattle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  UnityEngine_GUILayoutEntry *__this_03;
  RemotePlayer *pRVar5;
  float *pfVar6;
  Player *pPVar7;
  UnityEngine_GameObject *pUVar8;
  RemotePlayer *pRVar9;
  VSBattleInformation *pVVar10;
  undefined4 uVar11;
  void *extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  int iVar12;
  void *pvVar13;
  UnityEngine_Collider *pUVar14;
  UnityEngine_GameObject *pUVar15;
  GameApp *pGVar16;
  System_String *enemyID;
  EnemyState *pEVar17;
  UserStateUI *pUVar18;
  GameWorld *pGVar19;
  LocalPlayer *__this_06;
  GameMode *__this_07;
  PlayerState *pPVar20;
  int iVar21;
  Timer *pTVar22;
  void *extraout_r0_01;
  GameSubUI *__this_08;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  RemotePlayer *method_00;
  Enemy *pEVar23;
  RemotePlayer *unaff_r8;
  Timer *unaff_r10;
  char cVar24;
  char cVar25;
  undefined1 uVar26;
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
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 a;
  undefined1 auStackY_240 [4];
  RemotePlayer *pRStackY_23c;
  undefined *puStackY_238;
  UnityEngine_GUILayoutEntry *pUStackY_234;
  undefined4 *puStackY_230;
  undefined4 *puStackY_22c;
  undefined4 uStackY_228;
  void *pvStackY_224;
  UnityEngine_GameObject *pUStackY_220;
  UnityEngine_Transform *pUStackY_21c;
  undefined4 uStackY_218;
  void *pvStackY_214;
  UnityEngine_GameObject *pUStackY_210;
  UnityEngine_Transform *pUStackY_20c;
  void *pvStackY_208;
  void *pvStackY_204;
  UnityEngine_GameObject *pUStackY_200;
  UnityEngine_Transform *pUStackY_1fc;
  void *pvStackY_1f8;
  void *pvStackY_1f4;
  UnityEngine_GameObject *pUStackY_1f0;
  UnityEngine_Transform *pUStackY_1ec;
  undefined4 uStackY_1e8;
  void *pvStackY_1e4;
  UnityEngine_GameObject *pUStackY_1e0;
  UnityEngine_Transform *pUStackY_1dc;
  UnityEngine_GameObject UStackY_1d8;
  UnityEngine_CharacterController *pUStackY_1c8;
  undefined4 *puStackY_1c4;
  undefined4 uStackY_1c0;
  Weapon *pWStackY_1bc;
  void *pvStackY_1b8;
  Timer *pTStackY_1b4;
  UserState *pUStackY_1b0;
  Timer *pTStackY_1ac;
  RemotePlayer *pRStackY_1a8;
  undefined1 auStackY_1a4 [4];
  UnityEngine_GameObject *pUStackY_1a0;
  Weapon *pWStackY_19c;
  void *pvStackY_198;
  undefined *puStackY_18c;
  UnityEngine_Transform *pUStackY_188;
  UnityEngine_Transform *pUStackY_184;
  UnityEngine_Transform *pUStackY_180;
  undefined1 *puStackY_17c;
  Player *pPStackY_10c;
  Timer *pTStackY_108;
  UnityEngine_RaycastHit *hitInfo;
  void *pvVar29;
  Timer *pTVar30;
  Enemy *in_stack_ffffff18;
  Timer *apTStack_e0 [3];
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  AlphaAnimationScript *pAStack_b8;
  UVOffsetScript *pUStack_b4;
  undefined8 uStack_b0;
  UnityEngine_GameObject *pUStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  float fStack_88;
  Timer *pTStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_RaycastHit UStack_70;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  Enemy *pEStack_38;
  Timer *pTStack_34;
  RemotePlayer *pRStack_30;
  undefined8 uStack_2c;
  UnityEngine_GameObject *pUStack_24;
  
  if (cRam0141e890 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    cRam0141e890 = '\x01';
  }
  UStack_70.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_70.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_70.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_44 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  pRStack_30 = (RemotePlayer *)0x0;
  pUStack_24 = (UnityEngine_GameObject *)0x0;
  pTStack_34 = (Timer *)0x0;
  UStack_70.m_Normal.y = 0.0;
  UStack_70.m_Point.x = 0.0;
  UStack_70.m_Normal.z = UStack_70.m_Point.y;
  UStack_70.m_FaceID = (int)UStack_70.m_Point.z;
  UStack_70.m_Distance = UStack_70.m_Normal.x;
  UStack_70.m_UV.x = UStack_70.m_Point.y;
  UStack_70.m_UV.y = UStack_70.m_Point.z;
  UStack_70.m_Collider = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  pvStack_40 = (void *)UStack_70.m_Point.y;
  fStack_3c = UStack_70.m_Point.z;
  pEStack_38 = (Enemy *)UStack_70.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar27._4_4_ = (float)extraout_r0;
  uVar27._0_4_ = (float)extraout_r0;
  uVar28 = FloatVectorSub(uVar27,CONCAT44(extraout_s3,__this->mLastUpdateAimTime),2,0x20);
  if ((float)uVar28 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_04 != (UnityEngine_Camera *)0x0) {
    unaff_r8 = (RemotePlayer *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
    __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_05 != (UnityEngine_Camera *)0x0) &&
       (__this = (CoopHUDBattle *)
                 UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127ca88),
       (Enemy *)__this != (Enemy *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,__this);
      iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar1 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_80,__this);
      uVar27 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      fStack_88 = 0.0;
      pvStack_8c = (void *)0x0;
      uVar28 = FloatVectorSub(uVar27,CONCAT44(UVar1.y,pvStack_7c),2,0x20);
      pTStack_84 = (Timer *)0x0;
      UVar2.z = extraout_s2;
      UVar2.x = (float)(int)uVar28;
      UVar2.y = (float)(int)((ulonglong)uVar28 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_8c);
      unaff_r10 = pTStack_84;
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_a4 + 0xc),position,__this_04);
      if (unaff_r8 != (RemotePlayer *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,unaff_r8);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar2,b,(void *)0x0);
        pUStack_24 = pUStack_a8;
        uStack_2c._0_4_ = (float)uStack_b0;
        uStack_2c._4_4_ = uStack_b0._4_4_;
        uVar27 = uStack_b0;
        UnityEngine.Vector3::get_normalized(UVar2,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
        UVar2 = UnityEngine.Transform::get_position(&UStack_c8,unaff_r8);
        a.z = extraout_s3_01;
        a.x = UVar2.y;
        a.y = UVar2.z;
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar2.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar2 = UnityEngine.Vector3::op_Addition(apTStack_e0,UVar2,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)pAStack_b8;
        __this_00.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)apTStack_e0[0];
        __this_00.m_Origin.x = (float)&fStack_44;
        __this_00.m_Origin.z = (float)apTStack_e0[1];
        __this_00.m_Direction.x = (float)apTStack_e0[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar2,direction,pUStack_b4);
        unaff_r8 = pRStack_30;
        unaff_r10 = pTStack_34;
        puVar3 = PTR_DAT_0127cc1c;
        iVar12 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pvStack_40;
        ray.m_Origin.x = fStack_44;
        ray.m_Origin.z = fStack_3c;
        __this = (CoopHUDBattle *)pEStack_38;
        distance = extraout_s0_00;
        if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
          if (*(int *)(iVar12 + 0x60) == 0) {
            distance = (float)func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          in_stack_ffffff18 = (Enemy *)__this;
        }
        iVar12 = *(int *)(iVar12 + 0x50);
        pTVar30 = (Timer *)0x0;
        pvVar29 = (void *)0x447a0000;
        hitInfo = &UStack_70;
        pvVar13 = (void *)(1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                           1 << (*(uint *)(iVar12 + 4) & 0x1f) | 1 << (*(uint *)(iVar12 + 8) & 0x1f)
                          | 1 << (*(uint *)(iVar12 + 0xc) & 0x1f));
        ray.m_Direction.y = (float)unaff_r10;
        ray.m_Direction.x = (float)__this;
        ray.m_Direction.z = (float)unaff_r8;
        pEVar23 = (Enemy *)__this;
        pTVar22 = unaff_r10;
        pRVar5 = unaff_r8;
        bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x447a0000,pvVar13);
        if (bVar4) {
          __this_01.m_Normal.z = (float)pTVar22;
          __this_01.m_Normal.y = (float)pEVar23;
          __this_01.m_FaceID = (int)pRVar5;
          __this_01.m_Distance = (float)hitInfo;
          __this_01.m_UV.x = (float)pvVar29;
          __this_01.m_UV.y = (float)pvVar13;
          __this_01.m_Collider = (UnityEngine_Collider *)pTVar30;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_70;
          __this_01.m_Normal.x = (float)extraout_r3;
          __this_01.m_Point.z = (float)extraout_r2;
          pUVar14 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff18);
          if ((pUVar14 != (UnityEngine_Collider *)0x0) &&
             (pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar14,(void *)0x0),
             pUVar15 != (UnityEngine_GameObject *)0x0)) {
            __this = (CoopHUDBattle *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
            iVar12 = *(int *)puVar3;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar3;
            }
            if ((Enemy *)__this != *(Enemy **)(*(int *)(iVar12 + 0x50) + 0xc)) {
              pEVar23 = (Enemy *)0x0;
              bVar4 = false;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              __this = (CoopHUDBattle *)GameApp::GetGameWorld(pGVar16,(void *)0x0);
              __this_02.m_Normal.z = (float)pTVar22;
              __this_02.m_Normal.y = (float)pEVar23;
              __this_02.m_FaceID = (int)pRVar5;
              __this_02.m_Distance = (float)hitInfo;
              __this_02.m_UV.x = (float)pvVar29;
              __this_02.m_UV.y = (float)pvVar13;
              __this_02.m_Collider = (UnityEngine_Collider *)pTVar30;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)&UStack_70;
              __this_02.m_Normal.x = (float)extraout_r3_00;
              __this_02.m_Point.z = (float)extraout_r2_00;
              pUVar14 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_ffffff18);
              if (((pUVar14 != (UnityEngine_Collider *)0x0) &&
                  (pUVar15 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar14,(void *)0x0),
                  pUVar15 != (UnityEngine_GameObject *)0x0)) &&
                 (enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0),
                 (Enemy *)__this != (Enemy *)0x0)) {
                pEVar23 = (Enemy *)0x0;
                __this = (CoopHUDBattle *)
                         GameWorld::GetEnemyByID((GameWorld *)__this,enemyID,(void *)0x0);
                if ((Enemy *)__this == (Enemy *)0x0) {
                  bVar4 = true;
                }
                else {
                  pEVar17 = Enemy::GetState((Enemy *)__this,(void *)0x0);
                  puVar3 = PTR_DAT_0127cac4;
                  iVar12 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar3;
                  }
                  if (pEVar17 == *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
                    bVar4 = true;
                    pEVar23 = (Enemy *)0x0;
                  }
                  else {
                    bVar4 = Enemy::IsBoss((Enemy *)__this,(void *)0x0);
                    if (bVar4) {
                      __this = (CoopHUDBattle *)0x0;
                    }
                    bVar4 = true;
                    pEVar23 = (Enemy *)__this;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          bVar4 = false;
          pEVar23 = (Enemy *)0x0;
LAB_0022e5de:
          pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar18 != (UserStateUI *)0x0) {
            UserStateUI::SetAim(pUVar18,bVar4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar16 != (GameApp *)0x0) &&
                (pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar19 != (GameWorld *)0x0))
               && (__this_06 = GameWorld::GetPlayer(pGVar19,(void *)0x0),
                  __this_06 != (LocalPlayer *)0x0)) {
              LocalPlayer::SetAimEnemy(__this_06,pEVar23,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pvVar13 = ((Enemy *)__this)->klass;
  pPStackY_10c = (Player *)((Enemy *)__this)->animation;
  pTStackY_108 = (Timer *)0x22e641;
  if (cRam0141e894 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd,extraout_r1_00,((Enemy *)__this)->monitor,
                             (LocalPlayer *)((Enemy *)__this)->enemyObject);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar16 != (GameApp *)0x0) &&
     (__this_07 = GameApp::GetGameMode(pGVar16,(void *)0x0), __this_07 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsCoopMode(__this_07,(void *)0x0);
    cVar25 = cRam0141e8c4;
    if (!bVar4) {
      return;
    }
    if (*(int *)((int)pvVar13 + 0x20) != 0) {
      pUStackY_184 = (UnityEngine_Transform *)&pPStackY_10c;
      puStackY_17c = auStackY_240;
      puStackY_18c = PTR____gxx_personality_sj0_0127c070;
      pUStackY_188 = (UnityEngine_Transform *)&UNK_0125b468;
      pUStackY_180 = (UnityEngine_Transform *)&UNK_0022dbb3;
      __Unwind_SjLj_Register(auStackY_1a4);
      if (cVar25 == '\0') {
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar11;
        cRam0141e8c4 = '\x01';
      }
      pvStackY_1e4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pUStackY_1e0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pUStackY_1dc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pRVar5 = (RemotePlayer *)&UStackY_1d8;
      method_00 = (RemotePlayer *)0xffffffff;
      UStackY_1d8.klass = (void *)0x0;
      uStackY_1e8 = 0;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      UStackY_1d8.monitor = pvStackY_1e4;
      UStackY_1d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_1e0;
      UStackY_1d8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1dc;
      pUStackY_1b0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pUStackY_1b0,*(void **)PTR_DAT_0127ee1c);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pTVar22 = unaff_r10;
      if (pUVar18 == (UserStateUI *)0x0) {
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e899f0();
        pUVar15 = &UStackY_1d8;
        cVar24 = SBORROW4((int)pvStackY_198,1);
        cVar25 = (int)pvStackY_198 + -1 < 0;
        uVar26 = pvStackY_198 == (void *)0x1;
        if (!(bool)uVar26) goto LAB_0022dd72;
        pfVar6 = (float *)___cxa_begin_catch(pWStackY_19c);
        unaff_r8 = (RemotePlayer *)*pfVar6;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        ___cxa_end_catch();
        method_00 = (RemotePlayer *)0x0;
      }
      else {
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        method_00 = UserStateUI::GetRemotePlayerList(pUVar18,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pUVar15 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        cVar25 = (int)pGVar16 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        if (pGVar16 == (GameApp *)0x0) goto LAB_0022dd60;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
        cVar25 = (int)pGVar19 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        if (pGVar19 == (GameWorld *)0x0) goto LAB_0022dd56;
        pUVar15 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        pTStackY_1ac = GameWorld::GetRemotePlayers(pGVar19,(void *)0x0);
        cVar25 = (int)method_00 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        if (method_00 == (RemotePlayer *)0x0) goto LAB_0022dd60;
        puStackY_238 = PTR_DAT_0127edfc;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStackY_1f8,method_00);
        UStackY_1d8.klass = pvStackY_1f8;
        UStackY_1d8.monitor = pvStackY_1f4;
        UStackY_1d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_1f0;
        UStackY_1d8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1ec;
        puStackY_22c = (undefined4 *)PTR_DAT_0127ed38;
        puStackY_230 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          pUStackY_1a0 = (UnityEngine_GameObject *)0x12;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&UStackY_1d8,(void *)*puStackY_22c);
          if (!bVar4) break;
          pUStackY_1a0 = (UnityEngine_GameObject *)0x13;
          __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStackY_1d8,(void *)*puStackY_230);
          if (__this_03 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x1;
            func_0x00e899f0();
            __this_03 = extraout_r1;
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0x2;
          pUStackY_234 = __this_03;
          pRVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)__this_03,(void *)0x0);
          if (pRVar5 == (RemotePlayer *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x3;
            pRVar5 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0x4;
          pUVar15 = Player::GetGameObject((Player *)pRVar5,(void *)0x0);
          pUStackY_1a0 = (UnityEngine_GameObject *)0x5;
          bVar4 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) goto LAB_0022da4e;
          pUStackY_1a0 = (UnityEngine_GameObject *)0x6;
          pRVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)pUStackY_234,(void *)0x0);
          if (pRVar5 == (RemotePlayer *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x7;
            pRVar5 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0x8;
          pUVar15 = Player::GetGameObject((Player *)pRVar5,(void *)0x0);
          if (pUVar15 == (UnityEngine_GameObject *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x9;
            pUVar15 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0xa;
          bVar4 = UnityEngine.GameObject::get_active(pUVar15,(void *)0x0);
          if (!bVar4) goto LAB_0022da4e;
          pUStackY_1a0 = (UnityEngine_GameObject *)0xb;
          pRStackY_23c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                                   ((UserStateUI_RemotePlayerUI *)pUStackY_234,(void *)0x0);
          if (pTStackY_1ac == (Timer *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0xc;
            func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0xd;
          func_0x00e97d5c(&pUStackY_1c8,0x18,pTStackY_1ac);
          pUStackY_1a0 = (UnityEngine_GameObject *)0xe;
          iVar12 = (*(code *)*puStackY_1c4)(pUStackY_1c8,pRStackY_23c);
          if (iVar12 == 0) {
LAB_0022da4e:
            if (pUStackY_1b0 == (UserState *)0x0) {
              pUStackY_1a0 = (UnityEngine_GameObject *)0xf;
              func_0x00e899f0();
            }
            pUStackY_1a0 = (UnityEngine_GameObject *)0x10;
            func_0x00e97d5c(&uStackY_1c0,0x16,pUStackY_1b0);
            pUStackY_1a0 = (UnityEngine_GameObject *)0x11;
            (*pWStackY_1bc->klass)(uStackY_1c0,pUStackY_234);
          }
        }
        unaff_r8 = (RemotePlayer *)0x0;
        method_00 = (RemotePlayer *)0x97;
      }
      pRVar5 = (RemotePlayer *)&UStackY_1d8;
      pUVar15 = (UnityEngine_GameObject *)0xffffffff;
      pvStackY_208 = UStackY_1d8.klass;
      pvStackY_204 = UStackY_1d8.monitor;
      pUStackY_200 = (UnityEngine_GameObject *)UStackY_1d8.m_UnityRuntimeReferenceData.instanceID;
      pUStackY_1fc = UStackY_1d8.m_UnityRuntimeReferenceData.cachedPtr;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar25 = iVar12 < 0;
      cVar24 = '\0';
      uVar26 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1b4->klass)(pvStackY_1b8);
      pRVar5 = (RemotePlayer *)0x0;
      if (method_00 != (RemotePlayer *)0x97) {
        cVar25 = (int)unaff_r8 < 0;
        uVar26 = unaff_r8 == (RemotePlayer *)0x0;
        cVar24 = '\0';
        pRVar5 = method_00;
        if (!(bool)uVar26) goto LAB_0022dd66;
      }
      cVar25 = (int)pUStackY_1b0 < 0;
      cVar24 = '\0';
      uVar26 = 1;
      pRStackY_1a8 = pRVar5;
      if (pUStackY_1b0 == (UserState *)0x0) goto LAB_0022dd56;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      pRStackY_23c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_218,pUStackY_1b0);
      uStackY_1e8 = uStackY_218;
      pvStackY_1e4 = pvStackY_214;
      pUStackY_1e0 = pUStackY_210;
      pUStackY_1dc = pUStackY_20c;
      while( true ) {
        pUStackY_1a0 = (UnityEngine_GameObject *)0x17;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_1e8,(void *)*puStackY_22c);
        pRVar5 = pRStackY_23c;
        if (!bVar4) break;
        pUStackY_1a0 = (UnityEngine_GameObject *)0x18;
        pUStackY_234 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_1e8,(void *)*puStackY_230);
        pUStackY_1a0 = (UnityEngine_GameObject *)0x14;
        pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar18 == (UserStateUI *)0x0) {
          pUStackY_1a0 = (UnityEngine_GameObject *)0x15;
          pUVar18 = (UserStateUI *)func_0x00e899f0();
        }
        pUStackY_1a0 = (UnityEngine_GameObject *)0x16;
        UserStateUI::RemoveRemotePlayer
                  (pUVar18,(UserStateUI_RemotePlayerUI *)pUStackY_234,(void *)0x0);
      }
      method_00 = (RemotePlayer *)0xd7;
      pUVar15 = (UnityEngine_GameObject *)0xffffffff;
      uStackY_228 = uStackY_1e8;
      pvStackY_224 = pvStackY_1e4;
      pUStackY_220 = pUStackY_1e0;
      pUStackY_21c = pUStackY_1dc;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar25 = iVar12 < 0;
      cVar24 = '\0';
      uVar26 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1b4->klass)(pvStackY_1b8);
      cVar25 = (int)pTStackY_1ac < 0;
      cVar24 = '\0';
      uVar26 = 1;
      if (pTStackY_1ac == (Timer *)0x0) goto LAB_0022dd56;
      method_00 = (RemotePlayer *)0x0;
      pUVar15 = (UnityEngine_GameObject *)0xffffffff;
      pRVar9 = (RemotePlayer *)&pvStackY_1b8;
      do {
        pUStackY_1a0 = pUVar15;
        func_0x00e97d5c(pRVar9,0x14,pTStackY_1ac);
        pUStackY_1a0 = pUVar15;
        iVar12 = (*pTStackY_1b4->klass)(pvStackY_1b8);
        if (iVar12 <= (int)method_00) {
          __Unwind_SjLj_Unregister(auStackY_1a4);
          return;
        }
        pUStackY_1a0 = pUVar15;
        func_0x00e97d5c(pRVar9,0x1f,pTStackY_1ac);
        pUStackY_1a0 = pUVar15;
        pPVar7 = (Player *)(*pTStackY_1b4->klass)(pvStackY_1b8,method_00);
        cVar25 = (int)pPVar7 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        unaff_r8 = pRVar9;
        pTVar22 = unaff_r10;
        if (pPVar7 == (Player *)0x0) goto LAB_0022dd56;
        pUStackY_1a0 = pUVar15;
        pUVar8 = Player::GetGameObject(pPVar7,(void *)0x0);
        pUStackY_1a0 = pUVar15;
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar24 = '\0';
        if (bVar4) {
          uVar26 = 0;
          cVar25 = '\0';
          pUStackY_1a0 = pUVar15;
          func_0x00e97d5c(pRVar9,0x1f,pTStackY_1ac);
          pUStackY_1a0 = pUVar15;
          pPVar7 = (Player *)(*pTStackY_1b4->klass)(pvStackY_1b8,method_00);
          if (pPVar7 == (Player *)0x0) goto LAB_0022dd56;
          uVar26 = 1;
          cVar25 = '\0';
          pUStackY_1a0 = pUVar15;
          pUVar8 = Player::GetGameObject(pPVar7,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
          pUStackY_1a0 = pUVar15;
          bVar4 = UnityEngine.GameObject::get_active(pUVar8,(void *)0x0);
          pTVar22 = pTStackY_1ac;
          cVar24 = SBORROW4((uint)bVar4,1);
          if (bVar4 == 1) {
            pUStackY_1a0 = pUVar15;
            pRVar5 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            while( true ) {
              uVar26 = 0;
              cVar25 = '\0';
              pUStackY_1a0 = pUVar15;
              func_0x00e97d5c(pRVar9,0x1f,pTVar22);
              pUStackY_1a0 = pUVar15;
              pRVar9 = (RemotePlayer *)(*pTStackY_1b4->klass)(pvStackY_1b8,method_00);
              if (pRVar5 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e899f0();
LAB_0022dd60:
              pUStackY_1a0 = pUVar15;
              func_0x00e899f0();
LAB_0022dd66:
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              __Unwind_SjLj_Resume();
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              uVar28 = func_0x001c50f0(pRVar5);
              pRVar9 = (RemotePlayer *)uVar28;
              if ((bool)uVar26 || cVar25 != cVar24) {
                if (cRam0141e908 == '\x01') {
                  iVar12 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar12 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar28 >> 0x20),(int)pRVar9 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar12;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0),
                   pGVar19 != (GameWorld *)0x0)) {
                  pVVar10 = GameWorld::get_BattleInfo(pGVar19,(void *)0x0);
                  if (pVVar10 == (VSBattleInformation *)0x0) {
                    return;
                  }
                  pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar18 != (UserStateUI *)0x0) {
                    pUVar18->mVSBattleInformation = pVVar10;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            pUStackY_1a0 = pUVar15;
            UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar5,pRVar9,(void *)0x0);
            pRVar9 = unaff_r8;
            unaff_r10 = pTVar22;
          }
        }
        method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
      } while( true );
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar11;
    cRam0141e898 = '\x01';
  }
  if (*(Player **)(iVar12 + 0x10) != (Player *)0x0) {
    pPVar20 = Player::get_State(*(Player **)(iVar12 + 0x10),(void *)0x0);
    puVar3 = PTR_DAT_0127cc68;
    iVar21 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar3;
    }
    if (pPVar20 == *(PlayerState **)(*(int *)(iVar21 + 0x50) + 0x24)) {
      if (*(char *)(iVar12 + 0x24) == '\0') {
        *(undefined2 *)(iVar12 + 0x24) = 0x101;
        pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar18 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar18,true,(void *)0x0);
        iVar21 = *(int *)(iVar12 + 0x20);
        pUVar15 = (UnityEngine_GameObject *)0x0;
        if (iVar21 != 0) {
          pUVar15 = *(UnityEngine_GameObject **)(iVar21 + 0x9c);
        }
        if (iVar21 == 0 || pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
      }
      if ((*(Player **)(iVar12 + 0x10) != (Player *)0x0) &&
         (pTVar22 = Player::GetRebirthTimer(*(Player **)(iVar12 + 0x10),(void *)0x0),
         pTVar22 != (Timer *)0x0)) {
        bVar4 = Timer::Ready(pTVar22,(void *)0x0);
        if (bVar4) {
          return;
        }
        Timer::GetTimeSpan(pTVar22,(void *)0x0);
        pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar18 != (UserStateUI *)0x0) {
          uVar27._4_4_ = (float)extraout_r0_01;
          uVar27._0_4_ = (float)extraout_r0_01;
        }
        uVar28 = FloatVectorSub(0x40c0000040c00000,uVar27,2,0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        if (pUVar18 != (UserStateUI *)0x0) {
          pUVar18->mRebirthTime = (int)uVar28;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar12 + 0x25) == '\0') {
        return;
      }
      pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar18 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar18,false,(void *)0x0);
        *(undefined2 *)(iVar12 + 0x24) = 0;
        iVar21 = *(int *)(iVar12 + 0x20);
        iVar12 = 0;
        if (iVar21 != 0) {
          iVar12 = *(int *)(iVar21 + 0x9c);
        }
        if (iVar21 != 0 && iVar12 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar12,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_08 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_08,(void *)0x0);
  __this_08[1].klass = (void *)0x0;
  __this_08[1].monitor = (void *)0x0;
  return;
}



// void CoopHUDBattle__UpdateRemotePlayer (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a644

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateRemotePlayer(CoopHUDBattle *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UserStateUI *pUVar4;
  GameWorld *pGVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  RemotePlayer *pRVar6;
  undefined4 *puVar7;
  Player *pPVar8;
  UnityEngine_GameObject *pUVar9;
  RemotePlayer *pRVar10;
  VSBattleInformation *pVVar11;
  int iVar12;
  GameApp *pGVar13;
  GameMode *__this_01;
  PlayerState *pPVar14;
  int iVar15;
  Timer *__this_02;
  undefined4 extraout_r0;
  GameSubUI *__this_03;
  UnityEngine_GUILayoutEntry *extraout_r1;
  RemotePlayer *method_00;
  UnityEngine_GameObject *pUVar16;
  RemotePlayer *unaff_r8;
  UnityEngine_Transform *pUVar17;
  UnityEngine_Transform *unaff_r10;
  char cVar18;
  char cVar19;
  undefined1 uVar20;
  undefined1 in_q8 [16];
  undefined8 uVar21;
  undefined1 auStack_130 [4];
  RemotePlayer *pRStack_12c;
  undefined *puStack_128;
  UnityEngine_GUILayoutEntry *pUStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  UnityEngine_GameObject *pUStack_110;
  UnityEngine_Transform *pUStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  UnityEngine_GameObject *pUStack_100;
  UnityEngine_Transform *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  UnityEngine_Transform *pUStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  UnityEngine_Transform *pUStack_cc;
  UnityEngine_GameObject UStack_c8;
  UnityEngine_CharacterController *pUStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  Weapon *pWStack_ac;
  void *pvStack_a8;
  Timer *pTStack_a4;
  UserState *pUStack_a0;
  UnityEngine_Transform *pUStack_9c;
  RemotePlayer *pRStack_98;
  undefined1 auStack_94 [4];
  UnityEngine_GameObject *pUStack_90;
  Weapon *pWStack_8c;
  void *pvStack_88;
  undefined *puStack_7c;
  UnityEngine_Transform UStack_78;
  
  if (cRam0141e894 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar13,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsCoopMode(__this_01,(void *)0x0);
    cVar19 = cRam0141e8c4;
    if (!bVar2) {
      return;
    }
    if (__this->mHudBattle != (HUDBattle *)0x0) {
      UStack_78.monitor = (void *)((int)register0x00000054 + -8);
      UStack_78.m_UnityRuntimeReferenceData.cachedPtr = auStack_130;
      puStack_7c = PTR____gxx_personality_sj0_0127c070;
      UStack_78.klass = &UNK_0125b468;
      UStack_78.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_0022dbb3;
      __Unwind_SjLj_Register(auStack_94);
      if (cVar19 == '\0') {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar3;
        cRam0141e8c4 = '\x01';
      }
      pvStack_d4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pUStack_d0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pUStack_cc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pRVar6 = (RemotePlayer *)&UStack_c8;
      method_00 = (RemotePlayer *)0xffffffff;
      UStack_c8.klass = (void *)0x0;
      uStack_d8 = 0;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UStack_c8.monitor = pvStack_d4;
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_d0;
      UStack_c8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_cc;
      pUStack_a0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pUStack_a0,*(void **)PTR_DAT_0127ee1c);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pUVar17 = unaff_r10;
      if (pUVar4 == (UserStateUI *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e899f0();
        pUVar16 = &UStack_c8;
        cVar18 = SBORROW4((int)pvStack_88,1);
        cVar19 = (int)pvStack_88 + -1 < 0;
        uVar20 = pvStack_88 == (void *)0x1;
        if (!(bool)uVar20) goto LAB_0022dd72;
        puVar7 = (undefined4 *)___cxa_begin_catch(pWStack_8c);
        unaff_r8 = (RemotePlayer *)*puVar7;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        ___cxa_end_catch();
        method_00 = (RemotePlayer *)0x0;
      }
      else {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        method_00 = UserStateUI::GetRemotePlayerList(pUVar4,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pUVar16 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        cVar19 = (int)pGVar13 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        if (pGVar13 == (GameApp *)0x0) goto LAB_0022dd60;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pGVar5 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
        cVar19 = (int)pGVar5 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        if (pGVar5 == (GameWorld *)0x0) goto LAB_0022dd56;
        pUVar16 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_9c = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
        cVar19 = (int)method_00 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        if (method_00 == (RemotePlayer *)0x0) goto LAB_0022dd60;
        puStack_128 = PTR_DAT_0127edfc;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e8,method_00);
        UStack_c8.klass = pvStack_e8;
        UStack_c8.monitor = pvStack_e4;
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e0;
        UStack_c8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_dc;
        puStack_11c = (undefined4 *)PTR_DAT_0127ed38;
        puStack_120 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          pUStack_90 = (UnityEngine_GameObject *)0x12;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&UStack_c8,(void *)*puStack_11c);
          if (!bVar2) break;
          pUStack_90 = (UnityEngine_GameObject *)0x13;
          __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStack_c8,(void *)*puStack_120);
          if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x1;
            func_0x00e899f0();
            __this_00 = extraout_r1;
          }
          pUStack_90 = (UnityEngine_GameObject *)0x2;
          pUStack_124 = __this_00;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)__this_00,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x3;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0x4;
          pUVar16 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          pUStack_90 = (UnityEngine_GameObject *)0x5;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar2) goto LAB_0022da4e;
          pUStack_90 = (UnityEngine_GameObject *)0x6;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x7;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0x8;
          pUVar16 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          if (pUVar16 == (UnityEngine_GameObject *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x9;
            pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0xa;
          bVar2 = UnityEngine.GameObject::get_active(pUVar16,(void *)0x0);
          if (!bVar2) goto LAB_0022da4e;
          pUStack_90 = (UnityEngine_GameObject *)0xb;
          pRStack_12c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                                  ((UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
          if (pUStack_9c == (UnityEngine_Transform *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0xc;
            func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0xd;
          func_0x00e97d5c(&pUStack_b8,0x18,pUStack_9c);
          pUStack_90 = (UnityEngine_GameObject *)0xe;
          iVar12 = (*(code *)*puStack_b4)(pUStack_b8,pRStack_12c);
          if (iVar12 == 0) {
LAB_0022da4e:
            if (pUStack_a0 == (UserState *)0x0) {
              pUStack_90 = (UnityEngine_GameObject *)0xf;
              func_0x00e899f0();
            }
            pUStack_90 = (UnityEngine_GameObject *)0x10;
            func_0x00e97d5c(&uStack_b0,0x16,pUStack_a0);
            pUStack_90 = (UnityEngine_GameObject *)0x11;
            (*pWStack_ac->klass)(uStack_b0,pUStack_124);
          }
        }
        unaff_r8 = (RemotePlayer *)0x0;
        method_00 = (RemotePlayer *)0x97;
      }
      pRVar6 = (RemotePlayer *)&UStack_c8;
      pUVar16 = (UnityEngine_GameObject *)0xffffffff;
      pvStack_f8 = UStack_c8.klass;
      pvStack_f4 = UStack_c8.monitor;
      pUStack_f0 = (UnityEngine_GameObject *)UStack_c8.m_UnityRuntimeReferenceData.instanceID;
      pUStack_ec = UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar19 = iVar12 < 0;
      cVar18 = '\0';
      uVar20 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStack_a4->klass)(pvStack_a8);
      pRVar6 = (RemotePlayer *)0x0;
      if (method_00 != (RemotePlayer *)0x97) {
        cVar19 = (int)unaff_r8 < 0;
        uVar20 = unaff_r8 == (RemotePlayer *)0x0;
        cVar18 = '\0';
        pRVar6 = method_00;
        if (!(bool)uVar20) goto LAB_0022dd66;
      }
      cVar19 = (int)pUStack_a0 < 0;
      cVar18 = '\0';
      uVar20 = 1;
      pRStack_98 = pRVar6;
      if (pUStack_a0 == (UserState *)0x0) goto LAB_0022dd56;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pRStack_12c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_108,pUStack_a0);
      uStack_d8 = uStack_108;
      pvStack_d4 = pvStack_104;
      pUStack_d0 = pUStack_100;
      pUStack_cc = pUStack_fc;
      while( true ) {
        pUStack_90 = (UnityEngine_GameObject *)0x17;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_d8,(void *)*puStack_11c);
        pRVar6 = pRStack_12c;
        if (!bVar2) break;
        pUStack_90 = (UnityEngine_GameObject *)0x18;
        pUStack_124 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_d8,(void *)*puStack_120);
        pUStack_90 = (UnityEngine_GameObject *)0x14;
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar4 == (UserStateUI *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0x15;
          pUVar4 = (UserStateUI *)func_0x00e899f0();
        }
        pUStack_90 = (UnityEngine_GameObject *)0x16;
        UserStateUI::RemoveRemotePlayer
                  (pUVar4,(UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
      }
      method_00 = (RemotePlayer *)0xd7;
      pUVar16 = (UnityEngine_GameObject *)0xffffffff;
      uStack_118 = uStack_d8;
      pvStack_114 = pvStack_d4;
      pUStack_110 = pUStack_d0;
      pUStack_10c = pUStack_cc;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar19 = iVar12 < 0;
      cVar18 = '\0';
      uVar20 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStack_a4->klass)(pvStack_a8);
      cVar19 = (int)pUStack_9c < 0;
      cVar18 = '\0';
      uVar20 = 1;
      if (pUStack_9c == (UnityEngine_Transform *)0x0) goto LAB_0022dd56;
      method_00 = (RemotePlayer *)0x0;
      pUVar16 = (UnityEngine_GameObject *)0xffffffff;
      pRVar10 = (RemotePlayer *)&pvStack_a8;
      do {
        pUStack_90 = pUVar16;
        func_0x00e97d5c(pRVar10,0x14,pUStack_9c);
        pUStack_90 = pUVar16;
        iVar12 = (*pTStack_a4->klass)(pvStack_a8);
        if (iVar12 <= (int)method_00) {
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        pUStack_90 = pUVar16;
        func_0x00e97d5c(pRVar10,0x1f,pUStack_9c);
        pUStack_90 = pUVar16;
        pPVar8 = (Player *)(*pTStack_a4->klass)(pvStack_a8,method_00);
        cVar19 = (int)pPVar8 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        unaff_r8 = pRVar10;
        pUVar17 = unaff_r10;
        if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
        pUStack_90 = pUVar16;
        pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
        pUStack_90 = pUVar16;
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar18 = '\0';
        if (bVar2) {
          uVar20 = 0;
          cVar19 = '\0';
          pUStack_90 = pUVar16;
          func_0x00e97d5c(pRVar10,0x1f,pUStack_9c);
          pUStack_90 = pUVar16;
          pPVar8 = (Player *)(*pTStack_a4->klass)(pvStack_a8,method_00);
          if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
          uVar20 = 1;
          cVar19 = '\0';
          pUStack_90 = pUVar16;
          pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
          pUStack_90 = pUVar16;
          bVar2 = UnityEngine.GameObject::get_active(pUVar9,(void *)0x0);
          pUVar17 = pUStack_9c;
          cVar18 = SBORROW4((uint)bVar2,1);
          if (bVar2 == 1) {
            pUStack_90 = pUVar16;
            pRVar6 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            while( true ) {
              uVar20 = 0;
              cVar19 = '\0';
              pUStack_90 = pUVar16;
              func_0x00e97d5c(pRVar10,0x1f,pUVar17);
              pUStack_90 = pUVar16;
              pRVar10 = (RemotePlayer *)(*pTStack_a4->klass)(pvStack_a8,method_00);
              if (pRVar6 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e899f0();
LAB_0022dd60:
              pUStack_90 = pUVar16;
              func_0x00e899f0();
LAB_0022dd66:
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              __Unwind_SjLj_Resume();
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              uVar21 = func_0x001c50f0(pRVar6);
              pRVar10 = (RemotePlayer *)uVar21;
              if ((bool)uVar20 || cVar19 != cVar18) {
                if (cRam0141e908 == '\x01') {
                  iVar12 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar12 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar21 >> 0x20),(int)pRVar10 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar12;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 != (GameApp *)0x0) &&
                   (pGVar5 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar5 != (GameWorld *)0x0)
                   ) {
                  pVVar11 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
                  if (pVVar11 == (VSBattleInformation *)0x0) {
                    return;
                  }
                  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar4 != (UserStateUI *)0x0) {
                    pUVar4->mVSBattleInformation = pVVar11;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            pUStack_90 = pUVar16;
            UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar6,pRVar10,(void *)0x0);
            pRVar10 = unaff_r8;
            unaff_r10 = pUVar17;
          }
        }
        method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
      } while( true );
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141e898 = '\x01';
  }
  if (*(Player **)(iVar12 + 0x10) != (Player *)0x0) {
    pPVar14 = Player::get_State(*(Player **)(iVar12 + 0x10),(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar15 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    if (pPVar14 == *(PlayerState **)(*(int *)(iVar15 + 0x50) + 0x24)) {
      if (*(char *)(iVar12 + 0x24) == '\0') {
        *(undefined2 *)(iVar12 + 0x24) = 0x101;
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar4 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar4,true,(void *)0x0);
        iVar15 = *(int *)(iVar12 + 0x20);
        pUVar16 = (UnityEngine_GameObject *)0x0;
        if (iVar15 != 0) {
          pUVar16 = *(UnityEngine_GameObject **)(iVar15 + 0x9c);
        }
        if (iVar15 == 0 || pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      }
      if ((*(Player **)(iVar12 + 0x10) != (Player *)0x0) &&
         (__this_02 = Player::GetRebirthTimer(*(Player **)(iVar12 + 0x10),(void *)0x0),
         __this_02 != (Timer *)0x0)) {
        bVar2 = Timer::Ready(__this_02,(void *)0x0);
        if (bVar2) {
          return;
        }
        Timer::GetTimeSpan(__this_02,(void *)0x0);
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        uVar21 = in_q8._0_8_;
        if (pUVar4 != (UserStateUI *)0x0) {
          uVar21 = CONCAT44(extraout_r0,extraout_r0);
        }
        uVar21 = FloatVectorSub(0x40c0000040c00000,uVar21,2,0x20);
        uVar21 = FPToFixed(uVar21,0,0,3,0x20);
        if (pUVar4 != (UserStateUI *)0x0) {
          pUVar4->mRebirthTime = (int)uVar21;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar12 + 0x25) == '\0') {
        return;
      }
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar4,false,(void *)0x0);
        *(undefined2 *)(iVar12 + 0x24) = 0;
        iVar15 = *(int *)(iVar12 + 0x20);
        iVar12 = 0;
        if (iVar15 != 0) {
          iVar12 = *(int *)(iVar15 + 0x9c);
        }
        if (iVar15 != 0 && iVar12 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar12,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_03 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_03,(void *)0x0);
  __this_03[1].klass = (void *)0x0;
  __this_03[1].monitor = (void *)0x0;
  return;
}



// void CoopHUDBattle__UpdateRebirthTimer (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateRebirthTimer(CoopHUDBattle *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  PlayerState *pPVar4;
  int iVar5;
  UserStateUI *pUVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  Timer *__this_00;
  undefined4 extraout_r0;
  GameSubUI *__this_01;
  undefined8 in_d16;
  undefined8 uVar9;
  
  if (cRam0141e898 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141e898 = '\x01';
  }
  if (__this->mPlayer != (Player *)0x0) {
    pPVar4 = Player::get_State(__this->mPlayer,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (pPVar4 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x24)) {
      if (__this->mIsRebirthInit == false) {
        __this->mIsRebirthInit = true;
        __this->mIsLastStateRebirth = true;
        pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar6 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar6,true,(void *)0x0);
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateRebirth;
        }
        if (pHVar7 == (HUDBattle *)0x0 || pUVar8 == (UnityEngine_GameObject *)0x0)
        goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar8,true,(void *)0x0);
      }
      if ((__this->mPlayer != (Player *)0x0) &&
         (__this_00 = Player::GetRebirthTimer(__this->mPlayer,(void *)0x0),
         __this_00 != (Timer *)0x0)) {
        bVar2 = Timer::Ready(__this_00,(void *)0x0);
        if (bVar2) {
          return;
        }
        Timer::GetTimeSpan(__this_00,(void *)0x0);
        pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar6 != (UserStateUI *)0x0) {
          in_d16 = CONCAT44(extraout_r0,extraout_r0);
        }
        uVar9 = FloatVectorSub(0x40c0000040c00000,in_d16,2,0x20);
        uVar9 = FPToFixed(uVar9,0,0,3,0x20);
        if (pUVar6 != (UserStateUI *)0x0) {
          pUVar6->mRebirthTime = (int)uVar9;
          return;
        }
      }
    }
    else {
      if (__this->mIsLastStateRebirth == false) {
        return;
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar6,false,(void *)0x0);
        __this->mIsRebirthInit = false;
        __this->mIsLastStateRebirth = false;
        pHVar7 = __this->mHudBattle;
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pHVar7 != (HUDBattle *)0x0) {
          pUVar8 = pHVar7->stateRebirth;
        }
        if (pHVar7 != (HUDBattle *)0x0 && pUVar8 != (UnityEngine_GameObject *)0x0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar8,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_01 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_01,(void *)0x0);
  __this_01[1].klass = (void *)0x0;
  __this_01[1].monitor = (void *)0x0;
  return;
}



// void CoopHUDBattle__OnDestroy (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::OnDestroy(CoopHUDBattle *__this,void *method)

{
  GameSubUI::OnDestroy((GameSubUI *)__this,(void *)0x0);
  __this->mPlayer = (Player *)0x0;
  __this->mUserState = (UserState *)0x0;
  return;
}



