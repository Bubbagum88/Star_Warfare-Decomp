// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__OnTriggerEnter (ReflectionFirelineScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x38dc0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::OnTriggerEnter
               (ReflectionFirelineScript *__this,UnityEngine_Collider *other,void *method)

{
  uint uVar1;
  bool bVar2;
  System_DateTime d1;
  byte bVar3;
  System_DateTime d2;
  bool bVar4;
  short sVar5;
  short sVar6;
  void *pvVar7;
  GameApp *pGVar8;
  GameMode *pGVar9;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  DamageProperty *pDVar12;
  System_String *pSVar13;
  GameWorld *pGVar14;
  Enemy *__this_00;
  EnemyState *pEVar15;
  RemotePlayer *__this_01;
  Player *pPVar16;
  int iVar17;
  PlayerHitPlayerRequest *__this_02;
  PlayerHitItemRequest *__this_03;
  Enemy *__this_04;
  UnityEngine_Object *pUVar18;
  WWWBehaviorScript *pWVar19;
  ReflectionEnemyRequest *__this_05;
  NetworkManager *pNVar20;
  void *method_00;
  void *method_01;
  void *method_02;
  float fVar21;
  float fVar22;
  SendPacketCache *__this_06;
  float fVar23;
  Timer *pTVar24;
  uint uVar25;
  uint in_fpscr;
  float in_s0;
  double dVar26;
  UnityEngine_Vector3 UVar27;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s3;
  undefined1 auVar28 [16];
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_01 [12];
  float d_00;
  undefined4 extraout_s3_01;
  float d_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar32;
  undefined4 extraout_s6_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar33;
  undefined4 uVar34;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [16];
  void *apvStack_14c [3];
  UnityEngine_Transform *pUStack_140;
  WWWManager *pWStack_13c;
  UnityEngine_Rigidbody *pUStack_138;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [12];
  WWWManager *pWStack_110;
  UnityEngine_Animation *pUStack_10c;
  UnityEngine_Rigidbody *pUStack_108;
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  UnityEngine_Transform *apUStack_c4 [3];
  AStarPathFinding *pAStack_b8;
  Timer *pTStack_b4;
  Player *pPStack_b0;
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  UnityEngine_Transform *pUStack_94;
  UnityEngine_Animation *pUStack_90;
  UnityEngine_Rigidbody *pUStack_8c;
  AStarPathFinding *pAStack_88;
  Timer *pTStack_84;
  Player *pPStack_80;
  float in_stack_ffffff88;
  GameWorld *in_stack_ffffff8c;
  Player *in_stack_ffffff90;
  Player *pPStack_64;
  AStarPathFinding *pAStack_60;
  Timer *pTStack_5c;
  Player *pPStack_58;
  Timer *pTStack_54;
  undefined1 auStack_50 [8];
  void *pvStack_48;
  void *pvStack_44;
  Player *pPStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72b9a == '\0') {
    in_s0 = (float)func_0x00b9583c(0x2222);
    cRam00e72b9a = '\x01';
    in_s1 = extraout_s1;
  }
  if (__this->isTouch == false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
      in_s1 = extraout_s1_00;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      in_s0 = (float)func_0x00bbf674();
      in_s1 = extraout_s1_01;
    }
    pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (pGVar9 == (GameMode *)0x0) {
      in_s0 = (float)func_0x00bbf674();
      in_s1 = extraout_s1_02;
    }
    bVar4 = GameMode::IsVSMode(pGVar9,(void *)0x0);
    if ((bVar4) && (__this->isLocal != false)) {
      if (other == (UnityEngine_Collider *)0x0) {
        in_s0 = (float)func_0x00bbf674();
        in_s1 = extraout_s1_03;
      }
      pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        in_s0 = (float)func_0x00bbf674();
        in_s1 = extraout_s1_04;
      }
      iVar11 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        in_s0 = (float)func_0x00ba83b8();
        in_s1 = extraout_s1_05;
      }
      if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
        return;
      }
    }
    if (__this->isLocal == false) {
      UnityEngine.MonoBehaviour::InvokeRepeating
                ((UnityEngine_MonoBehaviour *)__this,_DAT_00e719cc,in_s0,in_s1,(void *)0x3f800000);
    }
    else {
      pDVar12 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
      DamageProperty::_ctor(pDVar12,(void *)0x0);
      fVar23 = (__this->hitForce).x;
      fVar21 = (__this->hitForce).y;
      fVar22 = (__this->hitForce).z;
      if (pDVar12 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      (pDVar12->hitForce).x = fVar23;
      (pDVar12->hitForce).y = fVar21;
      (pDVar12->hitForce).z = fVar22;
      fVar21 = __this->damage;
      if (pDVar12 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        iRam00000014 = (int)fVar21;
        bVar4 = __this->criticalAttack;
        func_0x00bbf674();
        bVar2 = __this->isLocal;
        uRam00000028 = bVar4;
        func_0x00bbf674();
        iVar11 = __this->wType;
        uRam00000029 = bVar2;
        func_0x00bbf674();
      }
      else {
        pDVar12->damage = (int)fVar21;
        pDVar12->criticalAttack = __this->criticalAttack;
        pDVar12->isLocal = __this->isLocal;
        iVar11 = __this->wType;
      }
      pDVar12->wType = iVar11;
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar10 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = System.String::StartsWith(pSVar13,_DAT_00e70a18,(void *)0x0);
      if (bVar4) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar14 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
        if (pGVar14 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = GameWorld::GetEnemyByID(pGVar14,pSVar13,(void *)0x0);
        if (__this_00 == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        pEVar15 = Enemy::GetState(__this_00,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (pEVar15 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
          __this->isTouch = true;
          if (__this_00 == (Enemy *)0x0) {
            func_0x00bbf674();
          }
          Enemy::HitEnemy(__this_00,pDVar12,(void *)0x0);
          if (cRam00e72b9e == '\0') {
            func_0x00b9583c(0x2224);
            cRam00e72b9e = '\x01';
          }
          func_0x00112de0(auStack_50,0x18);
          pPStack_58 = (Player *)0x0;
          pTStack_5c = (Timer *)0x0;
          pAStack_60 = (AStarPathFinding *)0x0;
          if (((ReflectionFirelineScript *)(uint)__this->isLocal != (ReflectionFirelineScript *)0x0)
             && (__this_04 = GetNearestAimEnemy((ReflectionFirelineScript *)(uint)__this->isLocal,
                                                __this_00,method_01), __this_04 != (Enemy *)0x0)) {
            func_0x00112de0(auStack_50,0x18);
            Enemy::GetPosition((Enemy *)(auStack_50 + -0x1c),__this_04);
            if (__this_00 == (Enemy *)0x0) {
              func_0x00bbf674();
            }
            auVar28._0_12_ = Enemy::GetPosition((Enemy *)(auStack_a0 + 0x28),__this_00);
            auVar28._12_4_ = extraout_s3;
            uVar34 = extraout_s4;
            fVar21 = extraout_s5;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              auVar28._0_4_ = func_0x00ba83b8();
              auVar28._4_12_ = extraout_var;
              uVar34 = extraout_s4_00;
              fVar21 = extraout_s5_00;
            }
            uVar33 = 0;
            UVar27.x = auVar28._12_4_;
            UVar27.y = (float)uVar34;
            UVar27.z = fVar21;
            UnityEngine.Vector3::op_Subtraction(&pAStack_88,auVar28._0_12_,UVar27,(void *)0x0);
            pAStack_60 = pAStack_88;
            pTStack_5c = pTStack_84;
            pPStack_58 = pPStack_80;
            func_0x00ae8d14(&pUStack_94,&pAStack_60,0,pTStack_84,pPStack_64,in_stack_ffffff88,
                            in_stack_ffffff8c,in_stack_ffffff90,uVar33);
            if (__this_00 == (Enemy *)0x0) {
              func_0x00bbf674();
            }
            UVar27 = Enemy::GetPosition((Enemy *)auStack_a0,__this_00);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStack_ac,UVar27,d,(void *)0x0);
            uVar34 = 0;
            b.y = (float)extraout_s4_01;
            b.x = (float)extraout_s3_00;
            b.z = extraout_s5_01;
            UnityEngine.Vector3::op_Addition(&pAStack_b8,UVar27,b,(void *)0x0);
            func_0x00ae8cd0(auStack_50,pAStack_b8,pTStack_b4,pPStack_b0,pUStack_94,pUStack_90,
                            pUStack_8c,0,uVar34);
            pUVar18 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718dc,(void *)0x0);
            pUVar10 = (UnityEngine_GameObject *)0x0;
            if (pUVar18 != (UnityEngine_Object *)0x0) {
              if (pUVar18->klass != _DAT_00e64608) {
                pUVar18 = (UnityEngine_Object *)0x0;
              }
              pUVar10 = (UnityEngine_GameObject *)pUVar18;
            }
            Enemy::GetPosition((Enemy *)apUStack_c4,__this_04);
            UVar27 = Enemy::GetPosition((Enemy *)auStack_d0,__this_04);
            if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
              auVar29._0_4_ = func_0x00ba83b8();
              auVar29._4_12_ = extraout_var_00;
              UVar27 = auVar29._0_12_;
            }
            UVar30 = UnityEngine.Quaternion::LookRotation(auStack_e0,UVar27,(void *)0x0);
            uVar34 = extraout_s4_02;
            uVar33 = extraout_s5_02;
            uVar32 = extraout_s6;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              UVar30.x = (float)func_0x00ba83b8();
              UVar30.y = (float)extraout_var_01._0_4_;
              UVar30.z = (float)extraout_var_01._4_4_;
              UVar30.w = (float)extraout_var_01._8_4_;
              uVar34 = extraout_s4_03;
              uVar33 = extraout_s5_03;
              uVar32 = extraout_s6_00;
            }
            rotation.x = UVar30.w;
            rotation.y = (float)uVar34;
            rotation.w = (float)uVar32;
            rotation.z = (float)uVar33;
            pUVar10 = UnityEngine.Object::Instantiate<GameObject>
                                ((void *)0x0,pUVar10,UVar30._0_12_,rotation,apUStack_c4[0]);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pWVar19 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e691e8)
            ;
            if (__this_00 == (Enemy *)0x0) {
              func_0x00bbf674();
            }
            Enemy::GetPosition((Enemy *)auStack_ec,__this_00);
            UVar27 = UnityEngine.Vector3::get_up(auStack_f8,(void *)0x0);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStack_104,UVar27,d_00,(void *)0x0);
            b_00.y = (float)extraout_s4_04;
            b_00.x = (float)extraout_s3_01;
            b_00.z = extraout_s5_04;
            UnityEngine.Vector3::op_Addition(&pWStack_110,UVar27,b_00,(void *)0x0);
            if (pWVar19 == (WWWBehaviorScript *)0x0) {
              func_0x00bbf674();
            }
            pWVar19->mWWWManager = pWStack_110;
            pWVar19[1].klass = pUStack_10c;
            pWVar19[1].monitor = pUStack_108;
            Enemy::GetPosition((Enemy *)auStack_11c,__this_04);
            UVar27 = UnityEngine.Vector3::get_up(auStack_128,(void *)0x0);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStack_134,UVar27,d_01,(void *)0x0);
            b_01.y = (float)extraout_s4_05;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_05;
            UnityEngine.Vector3::op_Addition(&pUStack_140,UVar27,b_01,(void *)0x0);
            pWVar19[1].m_CachedPtr = pUStack_140;
            pWVar19[1].mWWWManager = pWStack_13c;
            pWVar19[2].klass = pUStack_138;
            pUVar18 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
            pUVar10 = (UnityEngine_GameObject *)0x0;
            if (pUVar18 != (UnityEngine_Object *)0x0) {
              if (pUVar18->klass != _DAT_00e64608) {
                pUVar18 = (UnityEngine_Object *)0x0;
              }
              pUVar10 = (UnityEngine_GameObject *)pUVar18;
            }
            Enemy::GetPosition((Enemy *)apvStack_14c,__this_04);
            UVar30 = UnityEngine.Quaternion::get_identity(auStack_15c,(void *)0x0);
            rotation_00.x = UVar30.w;
            rotation_00.y = (float)extraout_s4_06;
            rotation_00.w = (float)extraout_s6_01;
            rotation_00.z = (float)extraout_s5_06;
            UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar10,UVar30._0_12_,rotation_00,apvStack_14c[0]);
            pDVar12 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
            DamageProperty::_ctor(pDVar12,(void *)0x0);
            auVar31._0_4_ = func_0x00ae5b14(auStack_168,auStack_50,0);
            auVar31._4_12_ = extraout_var_02;
            UnityEngine.Vector3::op_Multiply
                      (&fStack_174,auVar31._0_12_,extraout_var_02._8_4_,(void *)0x0);
            if (pDVar12 == (DamageProperty *)0x0) {
              func_0x00bbf674();
            }
            (pDVar12->hitForce).x = fStack_174;
            (pDVar12->hitForce).y = fStack_170;
            (pDVar12->hitForce).z = fStack_16c;
            fVar21 = __this->damage;
            if (pDVar12 == (DamageProperty *)0x0) {
              func_0x00bbf674();
            }
            pDVar12->damage = (int)fVar21 / 2;
            iVar11 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            if (pDVar12 == (DamageProperty *)0x0) {
              func_0x00bbf674();
              uRam00000018 = 0x29;
              func_0x00bbf674();
              bVar4 = __this->isLocal;
              uRam00000028 = iVar11 < 0x28;
              func_0x00bbf674();
            }
            else {
              pDVar12->wType = 0x29;
              pDVar12->criticalAttack = iVar11 < 0x28;
              bVar4 = __this->isLocal;
            }
            pDVar12->isLocal = bVar4;
            Enemy::HitEnemy(__this_04,pDVar12,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
            if (pGVar9 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
            if (bVar4) {
              if (__this_00 == (Enemy *)0x0) {
                func_0x00bbf674();
              }
              sVar5 = Enemy::get_EnemyID(__this_00,(void *)0x0);
              sVar6 = Enemy::get_EnemyID(__this_04,(void *)0x0);
              __this_05 = (ReflectionEnemyRequest *)func_0x00bcd2dc(_DAT_00e65918);
              ReflectionEnemyRequest::_ctor(__this_05,(int)sVar5,(int)sVar6,method_02);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar20 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
              if (pNVar20 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              NetworkManager::SendRequest(pNVar20,__this_05,(void *)0x0);
            }
          }
          return;
        }
      }
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if ((iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) && (__this->isLocal != false))
      {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar9 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = GameMode::IsVSMode(pGVar9,(void *)0x0);
        if (bVar4) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
          if (pGVar9 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = GameMode::IsTeamMode(pGVar9,(void *)0x0);
          if (bVar4) {
            if (pUVar10 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
            iVar11 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar14 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
            if (pGVar14 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            __this_01 = GameWorld::GetRemotePlayerByUserID(pGVar14,iVar11,(void *)0x0);
            if ((__this_01 != (RemotePlayer *)0x0) &&
               (bVar4 = Player::IsSameTeam((Player *)__this_01,__this->localPlayer,(void *)0x0),
               bVar4)) {
              return;
            }
          }
          __this->isTouch = true;
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar14 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
          iVar11 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
          if (pGVar14 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          pPVar16 = GameWorld::GetPlayerByUserID(pGVar14,iVar11,(void *)0x0);
          fVar21 = __this->damage;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
          iVar17 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
          iVar11 = __this->wType;
          __this_02 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor
                    (__this_02,(short)(int)fVar21,iVar17,true,(byte)iVar11,(void *)0x0);
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar20 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
          if (pNVar20 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar20,__this_02,(void *)0x0);
          ReflectionAttack(__this,pPVar16,method_00);
        }
      }
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar11 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
        if (pGVar9 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = GameMode::get_ModePlay(pGVar9,(void *)0x0);
        if (iVar11 == 9) {
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
          iVar11 = CMIGift::GetIdByName((void *)0x0,pSVar13,(void *)0x0);
          bVar3 = (byte)__this->wType;
          pTVar24 = (Timer *)(uint)bVar3;
          fVar21 = __this->damage;
          __this_03 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
          pPVar16 = (Player *)0x0;
          PlayerHitItemRequest::_ctor(__this_03,(short)(int)fVar21,iVar11,false,bVar3,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar20 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
          if (pNVar20 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          __this_06 = pNVar20->sendPacketCache;
          if (__this_06 == (SendPacketCache *)0x0) {
            func_0x00bbf674(pNVar20,__this_03,0);
          }
          SendPacketCache::AddPacket(__this_06,__this_03,(void *)0x0);
          if (cRam00e7293e == '\0') {
            func_0x00b9583c(0x1cfb);
            cRam00e7293e = '\x01';
          }
          uStack_3c = (Timer *)0x0;
          pPStack_40 = (Player *)0x0;
          pNVar20->packetNum = pNVar20->packetNum + 1;
          iVar11 = pNVar20->byteNum;
          if (__this_03 == (PlayerHitItemRequest *)0x0) {
            func_0x00bbf674();
            __this_03 = (PlayerHitItemRequest *)0x0;
          }
          else {
            pvVar7 = __this_03->klass;
            if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
               (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 +
                        -4) != _DAT_00e657dc)) {
              func_0x00bec858(auStack_50 + 0x18,*(undefined4 *)((int)pvVar7 + 0x18));
              uVar34 = func_0x00bc0478(pTVar24);
              func_0x00bbf534(uVar34,0);
              func_0x00bf260c(auStack_50 + 0x18);
              func_0x00bbf674();
            }
            pvVar7 = __this_03->klass;
            if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
               (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 +
                        -4) != _DAT_00e657dc)) {
              func_0x00bec858(auStack_50 + 0x1c,*(undefined4 *)((int)pvVar7 + 0x18));
              uVar34 = func_0x00bc0478(pPVar16);
              __this_03 = (PlayerHitItemRequest *)0x0;
              func_0x00bbf534(uVar34,0);
              func_0x00bf260c(auStack_50 + 0x1c);
            }
          }
          iVar17 = (**(code **)((int)__this_03->klass + 0xd4))
                             (__this_03,*(undefined4 *)((int)__this_03->klass + 0xd8));
          if (iVar17 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar17 + 0xc) < 2) {
            uVar34 = func_0x00bc04b4();
            func_0x00bbf534(uVar34,0);
          }
          pNVar20->byteNum = iVar11 + (uint)*(byte *)(iVar17 + 0x11) + 2;
          if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          System.DateTime::get_Now((System_DateTime *)auStack_50,(void *)0x0,(void *)0x0);
          pTStack_5c = (Timer *)&(pNVar20->lastTime).kind;
          d1.ticks._ticks._4_4_ = auStack_50._4_4_;
          d1.ticks._ticks._0_4_ = auStack_50._0_4_;
          pAStack_60 = (AStarPathFinding *)0x0;
          d1.kind = (int)pvStack_48;
          d2.ticks._ticks._4_4_ = (int)(pNVar20->lastTime).ticks._ticks;
          d2.ticks._ticks._0_4_ = pvStack_44;
          d2.kind = *(int *)((int)&(pNVar20->lastTime).ticks._ticks + 4);
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)&pPStack_58,(void *)0x0,d1,d2,*(void **)pTStack_5c);
          uStack_3c = pTStack_54;
          pPStack_40 = pPStack_58;
          dVar26 = (double)func_0x00946ae8(&pPStack_40,0);
          fVar21 = (float)dVar26;
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar21 < 1.0) << 0x1f |
                  (uint)(fVar21 == 1.0) << 0x1e;
          uVar25 = uVar1 | (uint)NAN(fVar21) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar11 = pNVar20->packetNum;
            dVar26 = (double)func_0x00946ae8(&pPStack_40,0);
            if (pGVar8 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            fVar21 = (float)VectorSignedToFloat(iVar11,(byte)(uVar25 >> 0x16) & 3);
            pGVar8->AverageSendPacket = fVar21 / (float)dVar26;
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar11 = pNVar20->byteNum;
            dVar26 = (double)func_0x00946ae8(&pPStack_40,0);
            if (pGVar8 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            fVar21 = (float)VectorSignedToFloat(iVar11,(byte)(uVar25 >> 0x16) & 3);
            pGVar8->AverageSendByte = fVar21 / (float)dVar26;
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            if (50.0 < pGVar8->AverageSendPacket) {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              auStack_50._0_4_ = pGVar8->AverageSendPacket;
              pvVar7 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_50);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar13 = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar7,(void *)0x0);
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
            }
            pNVar20->packetNum = 0;
            pNVar20->byteNum = 0;
            if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            System.DateTime::get_Now((System_DateTime *)auStack_50,(void *)0x0,(void *)0x0);
            *(undefined4 *)&(pNVar20->lastTime).ticks._ticks = auStack_50._0_4_;
            *(undefined4 *)((int)&(pNVar20->lastTime).ticks._ticks + 4) = auStack_50._4_4_;
            pTStack_5c->klass = pvStack_48;
            pTStack_5c->monitor = pvStack_44;
          }
          return;
        }
      }
    }
  }
  return;
}
