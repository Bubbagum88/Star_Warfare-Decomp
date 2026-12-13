// Boomer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Boomer__OnDead (Boomer_o* __this, const MethodInfo* method);
// RVA 0x106a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::OnDead(Boomer *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  Enemy *__this_00;
  Lobby *__this_01;
  GameApp *pGVar5;
  GameMode *pGVar6;
  LootManagerScript *__this_02;
  Timer *__this_03;
  int iVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  Prime31_ThreadingCallbackHelper *__this_04;
  UnityEngine_Transform *pUVar10;
  ObjectPool *__this_05;
  UnityEngine_Animation *__this_06;
  AudioManager *__this_07;
  void *method_00;
  System_String *path;
  undefined **ppuVar11;
  void *method_01;
  void *extraout_r1;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Object *pUVar13;
  float extraout_s0;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Quaternion UVar16;
  float d;
  undefined4 extraout_s3;
  float x;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar19;
  float x_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_00;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float z;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float z_00;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  undefined4 extraout_s7_00;
  float extraout_s7_01;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  float fVar22;
  undefined8 unaff_d9;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Object *pUStack_1c4;
  void *apvStack_1c0 [4];
  UnityEngine_Transform UStack_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [12];
  void *pvStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [24];
  void *apvStack_160 [4];
  UnityEngine_Transform UStack_150;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  void *apvStack_124 [3];
  UnityEngine_Transform UStack_118;
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [16];
  void *apvStack_c8 [3];
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [12];
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_38 [16];
  void *apvStack_28 [3];
  
  if (cRam0141cf88 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d8);
    method = PTR_DAT_0127d9fc;
    *(undefined4 *)PTR_DAT_0127d9fc = uVar3;
    cRam0141cf88 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,method);
  Enemy::StopAnimation((Enemy *)__this,method_00);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d9fc,(void *)0x0);
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = pUVar4;
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,__this->enemyTransform)
    ;
    UVar16 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
    UVar19.x = UVar16.w;
    UVar19.y = (float)extraout_s4;
    UVar19.w = (float)extraout_s6;
    UVar19.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar13,UVar16._0_12_,UVar19,apvStack_28[0]);
    return;
  }
  __this_00 = (Enemy *)func_0x00e899f0();
  if (cRam0141d15c == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013e);
    *(undefined4 *)PTR_DAT_0127d694 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013f);
    *(undefined4 *)PTR_DAT_0127d784 = uVar3;
    uVar3 = func_0x00e8f1d0(0x159);
    *(undefined4 *)PTR_DAT_0127d024 = uVar3;
    uVar3 = func_0x00e8f1d0(0x15a);
    *(undefined4 *)PTR_DAT_0127d028 = uVar3;
    uVar3 = func_0x00e8f1d0(0x15b);
    *(undefined4 *)PTR_DAT_0127d02c = uVar3;
    uVar3 = func_0x00e8f1d0(0x21e);
    *(undefined4 *)PTR_DAT_0127db14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x21f);
    *(undefined4 *)PTR_DAT_0127db18 = uVar3;
    uVar3 = func_0x00e8f1d0(0x220);
    *(undefined4 *)PTR_DAT_0127db1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x221);
    *(undefined4 *)PTR_DAT_0127db20 = uVar3;
    uVar3 = func_0x00e8f1d0(0x222);
    *(undefined4 *)PTR_DAT_0127db24 = uVar3;
    uVar3 = func_0x00e8f1d0(0x223);
    *(undefined4 *)PTR_DAT_0127db28 = uVar3;
    uVar3 = func_0x00e8f1d0(0x224);
    cRam0141d15c = '\x01';
    *(undefined4 *)PTR_DAT_0127db2c = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010b44c;
  bVar2 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (bVar2) {
LAB_0010ad76:
    if ((UnityEngine_Component *)__this_00->enemyTransform == (UnityEngine_Component *)0x0)
    goto LAB_0010b44c;
    __this_02 = (LootManagerScript *)
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)__this_00->enemyTransform,
                           *(void **)PTR_DAT_0127d694);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (__this_02 == (LootManagerScript *)0x0) goto LAB_0010b44c;
      LootManagerScript::OnLoot(__this_02,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0010b44c;
    bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
    if (bVar2) goto LAB_0010ad76;
  }
  puVar1 = PTR_DAT_0127cc1c;
  pUVar12 = __this_00->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0010b44c;
  UnityEngine.GameObject::set_layer
            (pUVar12,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),(void *)0x0);
  __this_03 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  fVar22 = extraout_s0;
  Timer::_ctor(__this_03,(void *)0x0);
  __this_00->deadRemoveBodyTimer = __this_03;
  if (__this_00->enemyType == 3) {
    __this_00->criticalAttacked = true;
  }
  if (__this_03 == (Timer *)0x0) goto LAB_0010b44c;
  Timer::SetTimer(__this_03,fVar22,false,(void *)(uint)(__this_00->criticalAttacked != false));
  func_0x00e97d5c(&uStack_88,0x26,__this_00);
  (*(code *)*puStack_84)(auStack_94,uStack_88);
  pUVar13 = (UnityEngine_Object *)0x0;
  iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this_00->bloodColor == 1) {
    pUVar13 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127db14,(void *)0x0);
    pUStack_1c4 = (UnityEngine_Object *)0x0;
    if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
      pUStack_1c4 = pUVar13;
    }
    path = *(System_String **)PTR_DAT_0127db18;
LAB_0010af74:
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar13 = pUVar4;
    }
  }
  else {
    pUStack_1c4 = (UnityEngine_Object *)0x0;
    if (__this_00->bloodColor == 0) {
      if (iVar7 < 0x32) {
        ppuVar11 = &PTR_DAT_0127d024;
      }
      else {
        ppuVar11 = &PTR_DAT_0127d028;
      }
      pUVar13 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
      pUStack_1c4 = (UnityEngine_Object *)0x0;
      if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
      {
        pUStack_1c4 = pUVar13;
      }
      UStack_a4.m_UnityRuntimeReferenceData.cachedPtr = (void *)(iVar7 % 3 + 1);
      pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                       &UStack_a4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      path = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d02c,pvVar8,(void *)0x0);
      goto LAB_0010af74;
    }
  }
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_a4,__this_00->enemyTransform);
    UVar15 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(auStack_bc,UVar15,d,(void *)0x0);
    b.y = (float)extraout_s4_00;
    b.x = (float)extraout_s3;
    b.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(apvStack_c8,UVar15,b,(void *)0x0);
    UVar16 = UnityEngine.Quaternion::get_identity(auStack_d8,(void *)0x0);
    rotation.x = UVar16.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6_00;
    rotation.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate((void *)0x0,pUStack_1c4,UVar16._0_12_,rotation,apvStack_c8[0]);
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_f0 + 0xc),__this_00->enemyTransform);
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        fVar22 = __this_00->floorHeight;
        auVar17._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_f0,__this_00->enemyTransform);
        auVar17._12_4_ = x;
        uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
        auVar18._8_8_ = auVar17._8_8_;
        auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar22),uVar14,2);
        uStack_f8 = 0;
        pvStack_fc = (void *)0x0;
        uStack_f4 = 0;
        UnityEngine.Vector3::_ctor(auVar18._0_12_,x,y,z,&pvStack_fc);
        UVar16 = UnityEngine.Quaternion::Euler
                           (&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,auVar18._0_4_,
                            auVar18._4_4_,auVar18._8_4_,(void *)0x0);
        rotation_00.x = UVar16.w;
        rotation_00.y = (float)extraout_s4_02;
        rotation_00.w = (float)extraout_s6_01;
        rotation_00.z = (float)extraout_s5_02;
        pUVar13 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar13,UVar16._0_12_,rotation_00,pvStack_fc);
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (pUVar13 != (UnityEngine_Object *)0x0) {
          if (pUVar13->klass != *(void **)PTR_DAT_0127c750) {
            pUVar13 = (UnityEngine_Object *)0x0;
          }
          pUVar12 = (UnityEngine_GameObject *)pUVar13;
        }
        if (__this_00->criticalAttacked == false) {
          if ((pUVar12 == (UnityEngine_GameObject *)0x0) ||
             (pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
             pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_0010b44c;
          UVar15 = UnityEngine.Transform::get_localScale(&UStack_118,pUVar9);
          UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_124,UVar15,d_00,(void *)0x0);
          UnityEngine.Transform::set_localScale(pUVar9,UVar15,apvStack_124[0]);
          __this_04 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (pUVar12,*(void **)PTR_DAT_0127d784);
          if (__this_04 == (Prime31_ThreadingCallbackHelper *)0x0) goto LAB_0010b44c;
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_04,true,(void *)0x0);
          __this_04->_actions = (void *)0x3dcccccd;
          *(undefined1 *)&__this_04[1].klass = 1;
          __this_04->_currentActions = (void *)0x3e99999a;
        }
        UVar15 = UnityEngine.Vector3::get_up(auStack_130,(void *)0x0);
        toDirection.y = (float)extraout_s4_03;
        toDirection.x = (float)extraout_s3_00;
        toDirection.z = extraout_s5_03;
        UnityEngine.Quaternion::FromToRotation(auStack_140,UVar15,toDirection,(void *)0x0);
        if (pUVar12 != (UnityEngine_GameObject *)0x0) {
          pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          pUVar10 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UVar19 = UnityEngine.Transform::get_rotation(&UStack_150,pUVar10);
            UVar16.y = (float)extraout_s5_04;
            UVar16.x = (float)extraout_s4_04;
            UVar16.z = (float)extraout_s6_02;
            UVar16.w = extraout_s7;
            UVar16 = UnityEngine.Quaternion::op_Multiply(apvStack_160,UVar19,UVar16,(void *)0x0);
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar9,UVar16,apvStack_160[0]);
              if (__this_00->criticalAttacked != false) {
                iVar7 = UnityEngine.Random::Range((void *)0x0,0,0x168,(void *)0x0);
                if (__this_00->gameWorld == (GameWorld *)0x0) goto LAB_0010b44c;
                __this_05 = GameWorld::GetDeadBodyPool
                                      (__this_00->gameWorld,__this_00->enemyType,(void *)0x0);
                if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_178 + 0xc),__this_00->enemyTransform);
                if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                fVar22 = __this_00->floorHeight;
                auVar20._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_178,__this_00->enemyTransform);
                auVar20._12_4_ = x_00;
                auVar21._8_8_ = auVar20._8_8_;
                auVar21._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar22),uVar14,2);
                uStack_180 = 0;
                pvStack_184 = (void *)0x0;
                uStack_17c = 0;
                UnityEngine.Vector3::_ctor(auVar21._0_12_,x_00,y_00,z_00,&pvStack_184);
                UVar15 = UnityEngine.Vector3::get_zero(auStack_190,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                UVar16 = UnityEngine.Quaternion::Euler
                                   (auStack_1a0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                                    UVar15.z,(void *)0x0);
                if ((__this_05 == (ObjectPool *)0x0) ||
                   (UVar15.x = UVar16.w, UVar15.y = (float)extraout_s4_05, UVar15.z = extraout_s5_05
                   , rotation_01.y = (float)extraout_s7_00, rotation_01.x = (float)extraout_s6_03,
                   rotation_01.w = (float)extraout_s9, rotation_01.z = (float)extraout_s8,
                   pUVar12 = ObjectPool::CreateObject
                                       (__this_05,UVar16._0_12_,UVar15,rotation_01,pvStack_184),
                   pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0010b44c;
                pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
                pUVar10 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
                if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UVar16 = UnityEngine.Transform::get_rotation(&UStack_1b0,pUVar10);
                rhs.y = (float)extraout_s5_06;
                rhs.x = (float)extraout_s4_06;
                rhs.z = (float)extraout_s6_04;
                rhs.w = extraout_s7_01;
                UVar16 = UnityEngine.Quaternion::op_Multiply(apvStack_1c0,UVar16,rhs,(void *)0x0);
                if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UnityEngine.Transform::set_rotation(pUVar9,UVar16,apvStack_1c0[0]);
                iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                __this_06 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
                if (iVar7 < 0x1e) {
                  if (__this_06 == (UnityEngine_Animation *)0x0) goto LAB_0010b44c;
                  ppuVar11 = &PTR_DAT_0127db1c;
                }
                else {
                  if (__this_06 == (UnityEngine_Animation *)0x0) goto LAB_0010b44c;
                  if (iVar7 < 0x41) {
                    ppuVar11 = &PTR_DAT_0127db20;
                  }
                  else {
                    ppuVar11 = &PTR_DAT_0127db24;
                  }
                }
                UnityEngine.Animation::Play(__this_06,*(System_String **)*ppuVar11,(void *)0x0);
              }
              iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              if (__this_07 != (AudioManager *)0x0) {
                if (iVar7 < 0x32) {
                  ppuVar11 = &PTR_DAT_0127db28;
                }
                else {
                  ppuVar11 = &PTR_DAT_0127db2c;
                }
                AudioManager::PlaySound(__this_07,*(System_String **)*ppuVar11,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar5 != (GameApp *)0x0) &&
                   (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
                  pvVar8 = method_01;
                  if (bVar2) {
                    Enemy::AddCashAndExpToPlayer(__this_00,method_01);
                    if (__this_00->player == (Player *)0x0) goto LAB_0010b44c;
                    Player::RecoveryWhenMakeKills(__this_00->player,(void *)0x0);
                    pvVar8 = extraout_r1;
                  }
                  __this_00->mAim = false;
                  __this_00->isAiming = false;
                  Enemy::StopGravityForceEffect(__this_00,pvVar8);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0010b44c:
  iVar7 = func_0x00e899f0();
  iVar7 = *(int *)(iVar7 + 0x10);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  if (pcRam01423de0 == (code *)0x0) {
    pcRam01423de0 =
         (code *)func_0x00e8c184("UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423de0)(iVar7);
  return;
}
