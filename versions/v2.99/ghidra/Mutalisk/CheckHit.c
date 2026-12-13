// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__CheckHit (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x430178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::CheckHit(Mutalisk *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  WWWBehaviorScript *pWVar6;
  undefined4 uVar7;
  EnemyShotRequest *__this_01;
  NetworkManager *__this_02;
  UnityEngine_Transform *pUVar8;
  WWWManager *pWVar9;
  MonsterConfig *pMVar10;
  void *pvVar11;
  int iVar12;
  float in_s0;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar17 [16];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar20;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar21;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar22;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined4 uVar23;
  undefined1 auStack_f4 [16];
  undefined1 auStack_e4 [12];
  WWWManager *pWStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  undefined1 auStack_cc [12];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a0;
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72e56 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x1c29);
    cRam00e72e56 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  pvStack_48 = (void *)0x0;
  uStack_58 = 0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    in_s0 = (float)func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      in_s0 = (float)func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      in_s0 = (float)func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  if (__this->attacked == false) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
    }
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),
                       in_s0,(void *)0x3f19999a);
    if (bVar1) {
      pUVar8 = __this->enemyTransform;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_64,pUVar8);
      pUVar8 = __this->enemyTransform;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_70,pUVar8);
      pUVar8 = __this->enemyTransform;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_7c,pUVar8);
      func_0x00ae7d38(&pvStack_48,UStack_64.klass,(float)UStack_70.monitor + 0.8,
                      UStack_7c.m_CachedPtr,0);
      pUVar8 = __this->target;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_88,pUVar8);
      pUVar8 = __this->target;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_94,pUVar8);
      pUVar8 = __this->target;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_a0,pUVar8);
      uStack_a8 = 0;
      uStack_ac = 0;
      uStack_b0 = 0;
      auVar14._0_4_ =
           func_0x00ae7d38(&uStack_b0,UStack_88.klass,(float)UStack_94.monitor + 0.6,
                           UStack_a0.m_CachedPtr,0);
      uVar21 = uStack_40;
      uVar7 = uStack_44;
      pvVar11 = pvStack_48;
      auVar14._4_12_ = extraout_var;
      uVar20 = extraout_s4;
      fVar22 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar14._0_4_ = func_0x00ba83b8();
        auVar14._4_12_ = extraout_var_00;
        uVar20 = extraout_s4_00;
        fVar22 = extraout_s5_00;
      }
      uVar23 = 0;
      UVar13.x = auVar14._12_4_;
      UVar13.y = (float)uVar20;
      UVar13.z = fVar22;
      uVar20 = uStack_a8;
      UnityEngine.Vector3::op_Subtraction(&uStack_c0,auVar14._0_12_,UVar13,(void *)0x0);
      uStack_58 = uStack_c0;
      uStack_54 = uStack_bc;
      uStack_50 = uStack_b8;
      auVar15._0_4_ =
           func_0x00ae8d14(auStack_cc,&uStack_58,0,uStack_bc,uVar20,pvVar11,uVar7,uVar21,uVar23);
      auVar15._4_12_ = extraout_var_01;
      auVar16._0_12_ =
           UnityEngine.Vector3::op_Multiply
                     (&pWStack_d8,auVar15._0_12_,extraout_var_01._8_4_,(void *)0x0);
      auVar16._12_4_ = extraout_s3;
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71234,(void *)0x0);
      pvVar11 = pvStack_48;
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != _DAT_00e64608) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar5 = (UnityEngine_GameObject *)pUVar4;
      }
      UVar13 = UnityEngine.Vector3::op_UnaryNegation(auStack_e4,auVar16._0_12_,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar17._0_4_ = func_0x00ba83b8();
        auVar17._4_12_ = extraout_var_02;
        UVar13 = auVar17._0_12_;
      }
      UVar18 = UnityEngine.Quaternion::LookRotation(auStack_f4,UVar13,(void *)0x0);
      uVar7 = extraout_s4_01;
      uVar21 = extraout_s5_01;
      uVar20 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar18.x = (float)func_0x00ba83b8();
        UVar18.y = (float)extraout_var_03._0_4_;
        UVar18.z = (float)extraout_var_03._4_4_;
        UVar18.w = (float)extraout_var_03._8_4_;
        uVar7 = extraout_s4_02;
        uVar21 = extraout_s5_02;
        uVar20 = extraout_s6_00;
      }
      rotation.x = UVar18.w;
      rotation.y = (float)uVar7;
      rotation.w = (float)uVar20;
      rotation.z = (float)uVar21;
      pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar5,UVar18._0_12_,rotation,pvVar11);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68b78);
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar6->mWWWManager = pWStack_d8;
      pWVar6[1].klass = pvStack_d4;
      pWVar6[1].monitor = pvStack_d0;
      pWVar9 = (WWWManager *)__this->attackDamage;
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar6[1].mWWWManager = pWVar9;
      pMVar10 = __this->monsterConfig;
      if (pMVar10 == (MonsterConfig *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = pMVar10->attack;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar11 + 0xc) == 0) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      iVar12 = *(int *)((int)pvVar11 + 0x10);
      if (iVar12 == 0) {
        func_0x00bbf674();
      }
      fVar22 = *(float *)(iVar12 + 0x18);
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        iRam00000020 = (int)fVar22;
        func_0x00bbf674();
        uRam00000024 = 0;
        func_0x00bbf674();
      }
      else {
        pWVar6[2].klass = (void *)(int)fVar22;
        pWVar6[2].monitor = (void *)0x0;
      }
      pWVar6[2].m_CachedPtr = (void *)0x1;
      pMVar10 = __this->monsterConfig;
      if (pMVar10 == (MonsterConfig *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = pMVar10->attack;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar11 + 0xc) == 0) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      iVar12 = *(int *)((int)pvVar11 + 0x10);
      if (iVar12 == 0) {
        func_0x00bbf674();
      }
      pvVar11 = *(void **)(iVar12 + 0x20);
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pWVar9 = (WWWManager *)__this->enemyType;
        pvRam00000018 = pvVar11;
        func_0x00bbf674();
      }
      else {
        pWVar6[1].m_CachedPtr = pvVar11;
        pWVar9 = (WWWManager *)__this->enemyType;
      }
      pWVar6[2].mWWWManager = pWVar9;
      __this->attacked = true;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (pGVar3 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(pGVar3,(void *)0x0);
      pvVar11 = pvStack_48;
      if (bVar1) {
        __this_01 = (EnemyShotRequest *)func_0x00bcd2dc(_DAT_00e65768);
        auVar19._4_12_ = extraout_var_04;
        auVar19._0_4_ = extraout_s0;
        speed.x = extraout_var_04._8_4_;
        speed.y = (float)extraout_s4_03;
        speed.z = extraout_s5_03;
        EnemyShotRequest::_ctor(__this_01,6,auVar19._0_12_,speed,pvVar11);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
        if (__this_02 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
      }
    }
  }
  return;
}
