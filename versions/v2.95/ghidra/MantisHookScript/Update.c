// MantisHookScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisHookScript__Update (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x1294c8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::Update(MantisHookScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 pos;
  double dVar2;
  UnityEngine_Vector3 UVar3;
  ulonglong uVar4;
  MantisHookScript *pMVar5;
  bool bVar6;
  UnityEngine_Camera *__this_00;
  ScreenBloodScript *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar7;
  AudioManager *pAVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float method_00;
  undefined4 *puVar9;
  GameMode *pGVar10;
  NetworkManager *pNVar11;
  undefined4 uVar12;
  UnityEngine_Transform *pUVar13;
  int iVar14;
  float extraout_r0_04;
  UnityEngine_GameObject *pUVar15;
  int iVar16;
  System_String *pSVar17;
  GameApp *pGVar18;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  SendPacketCache *__this_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *pvVar19;
  void *method_01;
  System_AsyncCallback *__this_05;
  undefined *puVar20;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  UnityEngine_Component *__this_06;
  undefined *puVar21;
  undefined *extraout_r1;
  void *method_07;
  int extraout_r1_00;
  void *method_08;
  void *extraout_r2;
  void *method_09;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_14;
  void *method_15;
  void *method_16;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined4 unaff_r4;
  System_String *b;
  char *pcVar22;
  undefined4 *puVar23;
  UnityEngine_Transform *unaff_r6;
  UnityEngine_Vector3 *method_17;
  int iVar24;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  float min;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar25;
  float max;
  float fVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float fVar27;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  ulonglong unaff_d8;
  undefined4 *unaff_s20;
  undefined8 uVar28;
  undefined8 uVar29;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  UnityEngine_Vector3 b_00;
  undefined1 auStackY_250 [128];
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  undefined1 ***pppuStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  ulonglong uStack_160;
  undefined1 **ppuStack_100;
  undefined4 uStack_fc;
  System_TimeSpan SStack_e4;
  float fStack_d8;
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_bc;
  undefined4 *puStack_ac;
  MantisHookScript *pMStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  UnityEngine_Transform *pUStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  float fStack_8c;
  char *pcStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float *pfStack_7c;
  float *pfStack_78;
  UnityEngine_Vector3 *pUStack_74;
  void *apvStack_70 [3];
  float fStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  void *pvStack_48;
  undefined8 uStack_40;
  float fStack_38;
  undefined1 auStack_34 [4];
  void *pvStack_30;
  undefined1 auStack_2c [4];
  
  if (cRam0141d2a8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141d2a8 = '\x01';
  }
  pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pcVar22 = &cRam0141d2a8;
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_34,pUVar13);
    puVar21 = PTR_DAT_0127cb44;
    fVar25 = UVar3.y;
    fVar26 = UVar3.z;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),pvStack_30);
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c(UVar3.x);
      iVar14 = *(int *)puVar21;
      fVar25 = extraout_s1_02;
      fVar26 = extraout_s2;
    }
    method_17 = &__this->speed;
    uVar29 = FixedToFP(CONCAT44(fVar25,*(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar29 = FloatVectorAdd(uVar29,0,2);
    if ((float)uVar29 <= (float)pvStack_30) {
      pfStack_7c = &(__this->speed).z;
      pfStack_78 = &(__this->speed).y;
    }
    else {
      pfStack_78 = &(__this->speed).y;
      *pfStack_78 = 0.0;
      UVar3.z = fVar26;
      UVar3.x = (float)(int)uVar29;
      UVar3.y = (float)(int)((ulonglong)uVar29 >> 0x20);
      UnityEngine.Vector3::Normalize(UVar3,method_17);
      pfStack_7c = &(__this->speed).z;
      puStack_90 = (undefined4 *)*pfStack_7c;
      fStack_8c = __this->speedValue;
      pcStack_88 = (char *)0x0;
      a.y = (float)extraout_s1_03;
      a.x = fStack_8c;
      a.z = extraout_s2_00;
      UnityEngine.Vector3::op_Multiply(&uStack_40,a,d,(void *)0x0);
      (__this->speed).z = fStack_38;
      method_17->x = (float)(undefined4)uStack_40;
      method_17->y = (float)uStack_40._4_4_;
    }
    unaff_r4 = 0;
    pUStack_74 = method_17;
    pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pcVar22 = (char *)(__this->speed).x;
    unaff_r10 = (undefined4 *)(__this->speed).y;
    unaff_r8 = (undefined4 *)(__this->speed).z;
    fVar25 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    pcStack_88 = (char *)0x0;
    a_00.y = (float)extraout_s1_04;
    a_00.x = fVar25;
    a_00.z = extraout_s2_01;
    puStack_90 = unaff_r8;
    fStack_8c = extraout_r0_04;
    UVar3 = UnityEngine.Vector3::op_Multiply
                      (&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,a_00,d_00,(void *)0x0);
    unaff_r6 = (UnityEngine_Transform *)0x0;
    if (pUVar13 != (UnityEngine_Transform *)0x0) {
      puStack_90 = (undefined4 *)0x0;
      fStack_8c = 0.0;
      UnityEngine.Transform::Translate
                (pUVar13,UVar3,(int)UStack_58.m_UnityRuntimeReferenceData.cachedPtr,pvStack_48);
      unaff_r6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar13 != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (undefined4 *)0x0;
        UVar3 = UnityEngine.Transform::get_position(&UStack_58,pUVar13);
        puStack_90 = (undefined4 *)*pfStack_7c;
        fStack_8c = 10.0;
        pcStack_88 = (char *)0x0;
        UVar3 = UnityEngine.Vector3::op_Multiply(&fStack_64,UVar3,d_01,(void *)0x0);
        puStack_90 = (undefined4 *)UStack_58.m_UnityRuntimeReferenceData.instanceID;
        fStack_8c = fStack_64;
        pcStack_88 = pcStack_60;
        uStack_84 = uStack_5c;
        uStack_80 = 0;
        b_00.y = (float)extraout_s4;
        b_00.x = (float)extraout_s3;
        b_00.z = extraout_s5;
        UVar3 = UnityEngine.Vector3::op_Addition(apvStack_70,UVar3,b_00,(void *)0x0);
        unaff_r4 = uStack_5c;
        pcVar22 = pcStack_60;
        if (unaff_r6 != (UnityEngine_Transform *)0x0) {
          puStack_90 = (undefined4 *)0x0;
          UnityEngine.Transform::LookAt(unaff_r6,UVar3,apvStack_70[0]);
          return;
        }
      }
    }
  }
  uVar29 = func_0x00e899f0();
  __this_06 = (UnityEngine_Component *)((ulonglong)uVar29 >> 0x20);
  uStack_94 = 0x12d677;
  puStack_ac = unaff_r8;
  pMStack_a8 = (MantisHookScript *)unaff_r10;
  uStack_a4 = (char *)unaff_r4;
  pcStack_a0 = pcVar22;
  pUStack_9c = unaff_r6;
  puStack_98 = auStack_2c + 0x24;
  if (cRam0141d2ac == '\0') {
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    cRam0141d2ac = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
  }
  if ((__this_06 == (UnityEngine_Component *)0x0) ||
     (pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0),
     pUVar15 == (UnityEngine_GameObject *)0x0)) {
LAB_0012d920:
    func_0x00e899f0();
    return;
  }
  iVar14 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
  puVar21 = PTR_DAT_0127cc1c;
  iVar16 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar21;
  }
  if (iVar14 != *(int *)(*(int *)(iVar16 + 0x50) + 0x14)) {
    pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
    if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0012d920;
    iVar14 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
    iVar16 = *(int *)puVar21;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar21;
    }
    if (iVar14 != *(int *)(*(int *)(iVar16 + 0x50) + 0x24)) {
      pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
      if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0012d920;
      iVar14 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
      iVar16 = *(int *)puVar21;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar21;
      }
      if (iVar14 != *(int *)(*(int *)(iVar16 + 0x50) + 8)) {
        pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0012d920;
        iVar14 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
        iVar16 = *(int *)puVar21;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar21;
        }
        if (iVar14 != *(int *)(*(int *)(iVar16 + 0x50) + 4)) {
          pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
          if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0012d920;
          iVar14 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
          iVar16 = *(int *)puVar21;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar21;
          }
          if (iVar14 != *(int *)(*(int *)(iVar16 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
  if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0012d920;
  pSVar17 = UnityEngine.GameObject::get_tag(pUVar15,(void *)0x0);
  puVar20 = PTR_DAT_0127ccac;
  iVar14 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar20;
  }
  b = *(System_String **)(*(int *)(iVar14 + 0x50) + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar6 = System.String::op_Inequality((void *)0x0,pSVar17,b,(void *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar29,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 == (GameApp *)0x0) ||
     (__this_02 = GameApp::GetGameWorld(pGVar18,(void *)0x0), __this_02 == (GameWorld *)0x0))
  goto LAB_0012d920;
  __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
  pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
  if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0012d920;
  iVar14 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
  iVar16 = *(int *)puVar21;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar21;
  }
  if (iVar14 != *(int *)(*(int *)(iVar16 + 0x50) + 0x14)) {
    return;
  }
  if (__this_03 == (LocalPlayer *)0x0) goto LAB_0012d920;
  puVar21 = ((UnityEngine_Component *)uVar29)[1].m_UnityRuntimeReferenceData.cachedPtr;
  uStack_bc = unaff_d8;
  if (cRam0141c594 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd,puVar21,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar12;
    uVar12 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar12;
    uVar12 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar12;
    cRam0141c594 = '\x01';
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03->defentObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pvVar7 = extraout_r2;
  if (bVar6) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pAVar8 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar8,10,method_09);
      pvVar7 = extraout_r2_00;
      if (extraout_r0_00 <= extraout_r0) goto LAB_0007d284;
      Player::ShowDefent((Player *)__this_03,method_03);
      pvVar7 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pAVar8 = AudioManager::GetInstance(pvVar7,method_04);
      pUVar13 = __this_03->playerTransform;
      if (pUVar13 != (UnityEngine_Transform *)0x0) {
        if ((int)pvVar7 < 0x32) {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_c8,pUVar13);
          fVar25 = UVar3.x;
          fVar26 = UVar3.y;
          fVar27 = UVar3.z;
          if (pAVar8 != (AudioManager *)0x0) {
            puVar23 = &uStack_c8;
            puVar9 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d4,pUVar13);
          fVar25 = UVar3.x;
          fVar26 = UVar3.y;
          fVar27 = UVar3.z;
          if (pAVar8 != (AudioManager *)0x0) {
            puVar23 = (undefined4 *)auStack_d4;
            puVar9 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            pos.y = fVar26;
            pos.x = fVar25;
            pos.z = fVar27;
            AudioManager::PlaySoundSingleAt(pAVar8,(System_String *)*puVar9,pos,(void *)*puVar23);
            pAVar8 = (AudioManager *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar18 != (GameApp *)0x0) &&
               (pGVar10 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
              bVar6 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
              if (!bVar6) {
                return;
              }
              __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              PlayerOnHitRequest::_ctor((PlayerOnHitRequest *)__this_03,0,false,0,(void *)0x0);
              if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar18 != (GameApp *)0x0) &&
                 (pNVar11 = GameApp::GetNetworkManager(pGVar18,(void *)0x0),
                 pNVar11 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar11,__this_03,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_0007d284:
    pAVar8 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar8,8,pvVar7);
      Player::GetDamageReduceItemAssist((Player *)__this_03,method_05);
      if (__this_03->playerSkill != (PlayerSkill *)0x0) {
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
        uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
        uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
        PlayerSkill::GetSkill(__this_03->playerSkill,0x1c,method_10);
        uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
        uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
        bVar6 = Player::IsPowerUp((Player *)__this_03,2,method_11);
        uVar12 = extraout_s0;
        if (bVar6) {
          uVar12 = 0x3e199998;
        }
        uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1,uVar12),2,0x20);
        bVar6 = Player::IsPowerUp((Player *)__this_03,3,method_12);
        uVar12 = extraout_s0_00;
        if (bVar6) {
          uVar12 = 0x3f333333;
        }
        uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1_00,uVar12),2,0x20);
        bVar6 = Player::IsPowerUp((Player *)__this_03,8,method_13);
        uVar28 = FixedToFP(CONCAT44(puVar21,puVar21),0,0,0,0x20);
        uVar12 = extraout_s0_01;
        if (bVar6) {
          uVar12 = 0xbf19999a;
        }
        uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1_01,uVar12),2,0x20);
        uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
        bVar6 = Player::InPlayingState((Player *)__this_03,method_06);
        puVar20 = PTR_DAT_0127cb14;
        if (!bVar6) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar18 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
          uVar29 = FPToFixed(uVar29,0,0,3,0x20);
          puVar21 = (undefined *)uVar29;
          bVar6 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
          pvVar7 = extraout_r2_01;
          if (!bVar6) goto LAB_0007d3de;
          __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          iVar14 = 0;
          PlayerOnHitRequest::_ctor
                    ((PlayerOnHitRequest *)__this_03,(short)uVar29,false,0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar18 != (GameApp *)0x0) &&
             (pNVar11 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pUVar13 = pUStack_9c,
             pMVar5 = pMStack_a8, uVar4 = uStack_bc, pNVar11 != (NetworkManager *)0x0)) {
            pvVar7 = (void *)0x0;
            pUStack_9c = (UnityEngine_Transform *)pcStack_a0;
            pcStack_a0 = uStack_a4;
            __this_04 = pNVar11->sendPacketCache;
            if (__this_04 == (SendPacketCache *)0x0) {
              __this_04 = (SendPacketCache *)func_0x00e899f0();
              pvVar7 = extraout_r2_03;
            }
            SendPacketCache::AddPacket(__this_04,__this_03,pvVar7);
            uStack_a4 = pcStack_a0;
            pcStack_a0 = (char *)pUStack_9c;
            puStack_ac = &pMVar5->klass;
            pMStack_a8 = __this;
            pUStack_9c = pUVar13;
            if (cRam0141dd30 == '\0') {
              uVar12 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar12;
              uVar12 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
              uVar12 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
              uVar12 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar12;
              uVar12 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar12;
              uVar12 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
            }
            puVar21 = PTR_DAT_0127e81c;
            uStack_bc = uStack_bc & 0xffffffff00000000;
            pNVar11->packetNum = pNVar11->packetNum + 1;
            iVar24 = pNVar11->byteNum;
            iVar16 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar21);
            if (iVar16 != 0) {
              uVar12 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar21);
              func_0x00e97d5c((int)&uStack_bc + 4,4,uVar12);
              iVar16 = (*(code *)*unaff_s20)(uStack_bc._4_4_);
              if (iVar16 != 0) {
                if (*(uint *)(iVar16 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar21 = PTR_DAT_0127c1ec;
                pNVar11->byteNum = iVar24 + (uint)*(byte *)(iVar16 + 0x11) + 2;
                iVar16 = *(int *)puVar21;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now
                          ((System_DateTime *)(auStack_d4 + 8),(void *)0x0,(void *)0x0);
                d1.kind = (int)uStack_c4;
                d1.ticks._ticks._0_4_ = auStack_d4._8_4_;
                d1.ticks._ticks._4_4_ = uStack_c8;
                System.DateTime::op_Subtraction
                          ((System_TimeSpan *)auStack_d4,(void *)0x0,d1,pNVar11->lastTime,
                           (void *)0x0);
                uStack_bc = CONCAT44(uStack_bc._4_4_,auStack_d4._4_4_);
                __this_07._ticks._4_4_ = 0;
                __this_07._ticks._0_4_ = auStack_d4 + 0x14;
                dVar2 = System.TimeSpan::get_TotalSeconds(__this_07,method_14);
                puVar20 = PTR_DAT_0127cb14;
                if ((float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_05) <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c((float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_05),
                                  (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
                }
                pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar16 = pNVar11->packetNum;
                __this_08._ticks._4_4_ = 0;
                __this_08._ticks._0_4_ = auStack_d4 + 0x14;
                System.TimeSpan::get_TotalSeconds(__this_08,method_15);
                if (pGVar18 != (GameApp *)0x0) {
                  uVar29 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                  pGVar18->AverageSendPacket =
                       (float)uVar29 /
                       (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06);
                  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar16 = pNVar11->byteNum;
                  __this_09._ticks._4_4_ = 0;
                  __this_09._ticks._0_4_ = auStack_d4 + 0x14;
                  System.TimeSpan::get_TotalSeconds(__this_09,method_16);
                  if (pGVar18 != (GameApp *)0x0) {
                    uVar29 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                    pGVar18->AverageSendByte =
                         (float)uVar29 /
                         (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_07);
                    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar18 != (GameApp *)0x0) {
                      if (50.0 < pGVar18->AverageSendPacket) {
                        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar18 == (GameApp *)0x0) goto LAB_001a293e;
                        fStack_d8 = pGVar18->AverageSendPacket;
                        pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d8)
                        ;
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar17 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar7,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
                      }
                      pNVar11->packetNum = 0;
                      pNVar11->byteNum = 0;
                      iVar16 = *(int *)puVar21;
                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now
                                ((System_DateTime *)&SStack_e4,(void *)0x0,(void *)0x0);
                      (pNVar11->lastTime).kind = iVar14;
                      (pNVar11->lastTime).ticks._ticks = SStack_e4._ticks;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar14 = -(int)extraout_r1;
            uStack_fc = 0x1a2943;
            puVar21 = extraout_r1;
            ppuStack_100 = &puStack_98;
            if (cRam0141dd28 == '\0') {
              uVar12 = func_0x00e8e7f8(0x2f2);
              puVar21 = PTR_DAT_0127e81c;
              *(undefined4 *)PTR_DAT_0127e81c = uVar12;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar14 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar14 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
                bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar14 + 0x38),puVar21);
                cVar1 = bVar6;
                if (!bVar6) {
                  cVar1 = *(char *)(iVar14 + 0x40);
                }
                if (bVar6 || cVar1 != '\0') {
                  return;
                }
                if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
                  pvVar7 = SendPacketCache::SendPacket
                                     (*(SendPacketCache **)(iVar14 + 0x38),method_07);
                  pvVar7 = (void *)func_0x001a2a3c(pvVar7,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar1 = cRam0141dd74;
                  pvVar19 = *(void **)(iVar14 + 0x18);
                  if (pvVar19 != (void *)0x0) {
                    pppuStack_174 = &ppuStack_100;
                    uStack_160 = uVar4;
                    puStack_16c = auStackY_250 + 0x80;
                    puStack_17c = PTR____gxx_personality_sj0_0127c070;
                    puStack_178 = &UNK_0125aa84;
                    puStack_170 = &UNK_001a2d6d;
                    __Unwind_SjLj_Register(auStack_194);
                    if (cVar1 == '\0') {
                      uStack_190 = 0xffffffff;
                      uVar12 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                      uStack_190 = 0xffffffff;
                      uVar12 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                      uStack_190 = 0xffffffff;
                      uVar12 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                      uStack_190 = 0xffffffff;
                      uVar12 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                      uStack_190 = 0xffffffff;
                      uVar12 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
                    }
                    if (pvVar7 == (void *)0x0) {
                      uStack_190 = 1;
                      func_0x00e899f0();
                    }
                    uStack_190 = 2;
                    func_0x00e97d5c(&uStack_1a4,4,pvVar7);
                    uStack_190 = 3;
                    iVar14 = (*(code *)*puStack_1a0)(uStack_1a4);
                    iVar16 = *(int *)((int)pvVar19 + 0x30);
                    if (iVar16 == 0) {
                      uStack_190 = 4;
                      iVar16 = func_0x00e899f0();
                      iVar14 = extraout_r2_04;
                    }
                    if (iVar14 == 0) {
                      uStack_190 = 5;
                      iVar16 = func_0x00e899f0();
                      iVar14 = extraout_r2_05;
                    }
                    iVar24 = *(int *)(iVar16 + 0xc);
                    method_01 = *(void **)PTR_DAT_0127e82c;
                    uStack_190 = 6;
                    __this_05 = (System_AsyncCallback *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uStack_190 = 7;
                    System.AsyncCallback::_ctor(__this_05,pvVar19,method_01,(void *)0x0);
                    iVar16 = *(int *)((int)pvVar19 + 0x30);
                    if (iVar16 == 0) {
                      uStack_190 = 8;
                      func_0x00e899f0();
                      iVar14 = extraout_r1_00;
                      iVar16 = extraout_r2_06;
                    }
                    uVar29 = CONCAT44(iVar14,iVar24);
                    if (iVar24 == 0) {
                      uStack_190 = 9;
                      uVar29 = func_0x00e899f0();
                      iVar16 = extraout_r2_07;
                    }
                    pvVar19 = (void *)((ulonglong)uVar29 >> 0x20);
                    uStack_190 = 10;
                    System.Net.Sockets.Socket::BeginSend
                              ((System_Net_Sockets_Socket *)uVar29,pvVar19,0,
                               *(int *)((int)pvVar19 + 0xc),0,__this_05,*(void **)(iVar16 + 0xc),
                               (void *)0x0);
                    uStack_190 = 0xb;
                    UnityEngine.Debug::Log((void *)0x0,pvVar7,(void *)0x0);
                    __Unwind_SjLj_Unregister(auStack_194);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
    pvVar7 = extraout_r2_02;
LAB_0007d3de:
  } while (pAVar8->klass == (PlayerSkill *)0x0);
  PlayerSkill::GetSkill(pAVar8->klass,0x2e,pvVar7);
  if (0.0 < method_00) {
    Player::AddTempBuff((Player *)__this_03,8,2,method_00,(void *)method_00);
  }
  puVar20 = puVar21;
  if (cRam0141c584 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar12;
    uVar12 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar12;
    uVar12 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar12;
    uVar12 = func_0x00e8f1d0(0x171);
    puVar20 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar12;
    cRam0141c584 = '\x01';
  }
  bVar6 = Player::InPlayingState((Player *)__this_03,puVar20);
  if (bVar6) {
    iVar14 = __this_03-><Hp>k__BackingField - (int)puVar21;
    __this_03-><Hp>k__BackingField = iVar14;
    pvVar7 = (void *)UnityEngine.Mathf::Clamp
                               ((void *)0x0,iVar14,0,__this_03-><MaxHp>k__BackingField,(void *)0x0);
    __this_03-><Hp>k__BackingField = (int)pvVar7;
    if ((int)pvVar7 < 1) {
      func_0x00e97d5c(&puStack_ac,0x13,__this_03);
      (*pMStack_a8->klass)(puStack_ac);
      puVar20 = PTR_DAT_0127cc68;
      iVar14 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar20;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x10);
      func_0x00e97d5c(&puStack_ac,5,__this_03);
      (*pMStack_a8->klass)(puStack_ac,uVar12);
    }
    else {
      pAVar8 = AudioManager::GetInstance(pvVar7,method_02);
      if (pAVar8 == (AudioManager *)0x0) goto LAB_0007ce8c;
      AudioManager::PlaySound(pAVar8,*(System_String **)PTR_DAT_0127d088,method_08);
    }
    __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_00 == (UnityEngine_Camera *)0x0) ||
       (pUVar13 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar13 == (UnityEngine_Transform *)0x0)) {
LAB_0007ce8c:
      uVar29 = func_0x00e899f0();
      iVar14 = (int)uVar29;
      uStack_bc = CONCAT44(&puStack_98,__this_03);
      iVar16 = *(int *)(iVar14 + 0x124) - (int)((ulonglong)uVar29 >> 0x20);
      *(int *)(iVar14 + 0x124) = iVar16;
      iVar16 = UnityEngine.Mathf::Clamp((void *)0x0,iVar16,0,*(int *)(iVar14 + 0x128),(void *)0x0);
      *(int *)(iVar14 + 0x124) = iVar16;
      return;
    }
    pUVar13 = UnityEngine.Transform::Find(pUVar13,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      if ((pUVar13 == (UnityEngine_Transform *)0x0) ||
         (__this_01 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar13,*(void **)PTR_DAT_0127ca80),
         __this_01 == (ScreenBloodScript *)0x0)) goto LAB_0007ce8c;
      uVar29 = FixedToFP(CONCAT44(puVar21,puVar21),0,0,0,0x20);
      ScreenBloodScript::NewBlood(__this_01,(float)uVar29,(void *)(float)uVar29);
    }
  }
  __this_03-><NeverGotHit>k__BackingField = false;
  return;
}
