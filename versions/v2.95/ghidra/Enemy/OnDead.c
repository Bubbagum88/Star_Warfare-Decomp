// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__OnDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x106b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnDead(Enemy *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  LootManagerScript *__this_01;
  Timer *__this_02;
  int iVar6;
  void *pvVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *pUVar9;
  Prime31_ThreadingCallbackHelper *__this_03;
  UnityEngine_Transform *pUVar10;
  ObjectPool *__this_04;
  UnityEngine_Animation *__this_05;
  AudioManager *__this_06;
  System_String *path;
  undefined **ppuVar11;
  void *method_00;
  void *extraout_r1;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Object *pUVar13;
  float extraout_s0;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar16;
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
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y_00;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float z_00;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  float extraout_s7;
  undefined4 extraout_s7_00;
  float extraout_s7_01;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  float fVar22;
  undefined8 unaff_d9;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Object *pUStack_174;
  void *apvStack_170 [4];
  UnityEngine_Transform UStack_160;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [12];
  void *pvStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [24];
  void *apvStack_110 [4];
  UnityEngine_Transform UStack_100;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [12];
  void *apvStack_d4 [3];
  UnityEngine_Transform UStack_c8;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [16];
  void *apvStack_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  UnityEngine_Transform UStack_54;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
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
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0010b44c;
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (bVar2) {
LAB_0010ad76:
    if ((UnityEngine_Component *)__this->enemyTransform == (UnityEngine_Component *)0x0)
    goto LAB_0010b44c;
    __this_01 = (LootManagerScript *)
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)__this->enemyTransform,
                           *(void **)PTR_DAT_0127d694);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (__this_01 == (LootManagerScript *)0x0) goto LAB_0010b44c;
      LootManagerScript::OnLoot(__this_01,(void *)0x0);
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_0010b44c;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (bVar2) goto LAB_0010ad76;
  }
  puVar1 = PTR_DAT_0127cc1c;
  pUVar12 = __this->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0010b44c;
  UnityEngine.GameObject::set_layer
            (pUVar12,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),(void *)0x0);
  __this_02 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  fVar22 = extraout_s0;
  Timer::_ctor(__this_02,(void *)0x0);
  __this->deadRemoveBodyTimer = __this_02;
  if (__this->enemyType == 3) {
    __this->criticalAttacked = true;
  }
  if (__this_02 == (Timer *)0x0) goto LAB_0010b44c;
  Timer::SetTimer(__this_02,fVar22,false,(void *)(uint)(__this->criticalAttacked != false));
  func_0x00e97d5c(&uStack_38,0x26,__this);
  (*(code *)*puStack_34)(auStack_44,uStack_38);
  pUVar13 = (UnityEngine_Object *)0x0;
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this->bloodColor == 1) {
    pUVar13 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127db14,(void *)0x0);
    pUStack_174 = (UnityEngine_Object *)0x0;
    if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
      pUStack_174 = pUVar13;
    }
    path = *(System_String **)PTR_DAT_0127db18;
LAB_0010af74:
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar13 = pUVar8;
    }
  }
  else {
    pUStack_174 = (UnityEngine_Object *)0x0;
    if (__this->bloodColor == 0) {
      if (iVar6 < 0x32) {
        ppuVar11 = &PTR_DAT_0127d024;
      }
      else {
        ppuVar11 = &PTR_DAT_0127d028;
      }
      pUVar13 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
      pUStack_174 = (UnityEngine_Object *)0x0;
      if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
      {
        pUStack_174 = pUVar13;
      }
      UStack_54.m_UnityRuntimeReferenceData.cachedPtr = (void *)(iVar6 % 3 + 1);
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                       &UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      path = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d02c,pvVar7,(void *)0x0);
      goto LAB_0010af74;
    }
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_54,__this->enemyTransform);
    UVar15 = UnityEngine.Vector3::get_up(auStack_60,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(auStack_6c,UVar15,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_78,UVar15,b,(void *)0x0);
    UVar16 = UnityEngine.Quaternion::get_identity(auStack_88,(void *)0x0);
    UVar19.x = UVar16.w;
    UVar19.y = (float)extraout_s4_00;
    UVar19.w = (float)extraout_s6;
    UVar19.z = (float)extraout_s5_00;
    UnityEngine.Object::Instantiate((void *)0x0,pUStack_174,UVar16._0_12_,UVar19,apvStack_78[0]);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_a0 + 0xc),__this->enemyTransform);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        fVar22 = __this->floorHeight;
        auVar17._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_a0,__this->enemyTransform);
        auVar17._12_4_ = x;
        uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
        auVar18._8_8_ = auVar17._8_8_;
        auVar18._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar22),uVar14,2);
        uStack_a8 = 0;
        pvStack_ac = (void *)0x0;
        uStack_a4 = 0;
        UnityEngine.Vector3::_ctor(auVar18._0_12_,x,y,z,&pvStack_ac);
        UVar16 = UnityEngine.Quaternion::Euler
                           (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,auVar18._0_4_,
                            auVar18._4_4_,auVar18._8_4_,(void *)0x0);
        rotation.x = UVar16.w;
        rotation.y = (float)extraout_s4_01;
        rotation.w = (float)extraout_s6_00;
        rotation.z = (float)extraout_s5_01;
        pUVar13 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar13,UVar16._0_12_,rotation,pvStack_ac);
        pUVar12 = (UnityEngine_GameObject *)0x0;
        if (pUVar13 != (UnityEngine_Object *)0x0) {
          if (pUVar13->klass != *(void **)PTR_DAT_0127c750) {
            pUVar13 = (UnityEngine_Object *)0x0;
          }
          pUVar12 = (UnityEngine_GameObject *)pUVar13;
        }
        if (__this->criticalAttacked == false) {
          if ((pUVar12 == (UnityEngine_GameObject *)0x0) ||
             (pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
             pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_0010b44c;
          UVar15 = UnityEngine.Transform::get_localScale(&UStack_c8,pUVar9);
          UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_d4,UVar15,d_00,(void *)0x0);
          UnityEngine.Transform::set_localScale(pUVar9,UVar15,apvStack_d4[0]);
          __this_03 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (pUVar12,*(void **)PTR_DAT_0127d784);
          if (__this_03 == (Prime31_ThreadingCallbackHelper *)0x0) goto LAB_0010b44c;
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_03,true,(void *)0x0);
          __this_03->_actions = (void *)0x3dcccccd;
          *(undefined1 *)&__this_03[1].klass = 1;
          __this_03->_currentActions = (void *)0x3e99999a;
        }
        UVar15 = UnityEngine.Vector3::get_up(auStack_e0,(void *)0x0);
        toDirection.y = (float)extraout_s4_02;
        toDirection.x = (float)extraout_s3_00;
        toDirection.z = extraout_s5_02;
        UnityEngine.Quaternion::FromToRotation(auStack_f0,UVar15,toDirection,(void *)0x0);
        if (pUVar12 != (UnityEngine_GameObject *)0x0) {
          pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          pUVar10 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UVar19 = UnityEngine.Transform::get_rotation(&UStack_100,pUVar10);
            UVar16.y = (float)extraout_s5_03;
            UVar16.x = (float)extraout_s4_03;
            UVar16.z = (float)extraout_s6_01;
            UVar16.w = extraout_s7;
            UVar16 = UnityEngine.Quaternion::op_Multiply(apvStack_110,UVar19,UVar16,(void *)0x0);
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar9,UVar16,apvStack_110[0]);
              if (__this->criticalAttacked != false) {
                iVar6 = UnityEngine.Random::Range((void *)0x0,0,0x168,(void *)0x0);
                if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0010b44c;
                __this_04 = GameWorld::GetDeadBodyPool
                                      (__this->gameWorld,__this->enemyType,(void *)0x0);
                if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_128 + 0xc),__this->enemyTransform);
                if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                fVar22 = __this->floorHeight;
                auVar20._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_128,__this->enemyTransform);
                auVar20._12_4_ = x_00;
                auVar21._8_8_ = auVar20._8_8_;
                auVar21._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar22),uVar14,2);
                uStack_130 = 0;
                pvStack_134 = (void *)0x0;
                uStack_12c = 0;
                UnityEngine.Vector3::_ctor(auVar21._0_12_,x_00,y_00,z_00,&pvStack_134);
                UVar15 = UnityEngine.Vector3::get_zero(auStack_140,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                UVar16 = UnityEngine.Quaternion::Euler
                                   (auStack_150,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                                    UVar15.z,(void *)0x0);
                if ((__this_04 == (ObjectPool *)0x0) ||
                   (UVar15.x = UVar16.w, UVar15.y = (float)extraout_s4_04, UVar15.z = extraout_s5_04
                   , rotation_00.y = (float)extraout_s7_00, rotation_00.x = (float)extraout_s6_02,
                   rotation_00.w = (float)extraout_s9, rotation_00.z = (float)extraout_s8,
                   pUVar12 = ObjectPool::CreateObject
                                       (__this_04,UVar16._0_12_,UVar15,rotation_00,pvStack_134),
                   pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0010b44c;
                pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
                pUVar10 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
                if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UVar16 = UnityEngine.Transform::get_rotation(&UStack_160,pUVar10);
                rhs.y = (float)extraout_s5_05;
                rhs.x = (float)extraout_s4_05;
                rhs.z = (float)extraout_s6_03;
                rhs.w = extraout_s7_01;
                UVar16 = UnityEngine.Quaternion::op_Multiply(apvStack_170,UVar16,rhs,(void *)0x0);
                if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0010b44c;
                UnityEngine.Transform::set_rotation(pUVar9,UVar16,apvStack_170[0]);
                iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                __this_05 = UnityEngine.GameObject::get_animation(pUVar12,(void *)0x0);
                if (iVar6 < 0x1e) {
                  if (__this_05 == (UnityEngine_Animation *)0x0) goto LAB_0010b44c;
                  ppuVar11 = &PTR_DAT_0127db1c;
                }
                else {
                  if (__this_05 == (UnityEngine_Animation *)0x0) goto LAB_0010b44c;
                  if (iVar6 < 0x41) {
                    ppuVar11 = &PTR_DAT_0127db20;
                  }
                  else {
                    ppuVar11 = &PTR_DAT_0127db24;
                  }
                }
                UnityEngine.Animation::Play(__this_05,*(System_String **)*ppuVar11,(void *)0x0);
              }
              iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              if (__this_06 != (AudioManager *)0x0) {
                if (iVar6 < 0x32) {
                  ppuVar11 = &PTR_DAT_0127db28;
                }
                else {
                  ppuVar11 = &PTR_DAT_0127db2c;
                }
                AudioManager::PlaySound(__this_06,*(System_String **)*ppuVar11,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar4 != (GameApp *)0x0) &&
                   (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
                  pvVar7 = method_00;
                  if (bVar2) {
                    AddCashAndExpToPlayer(__this,method_00);
                    if (__this->player == (Player *)0x0) goto LAB_0010b44c;
                    Player::RecoveryWhenMakeKills(__this->player,(void *)0x0);
                    pvVar7 = extraout_r1;
                  }
                  __this->mAim = false;
                  __this->isAiming = false;
                  StopGravityForceEffect(__this,pvVar7);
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
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x10);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  if (pcRam01423de0 == (code *)0x0) {
    pcRam01423de0 =
         (code *)func_0x00e8c184("UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423de0)(iVar6);
  return;
}
