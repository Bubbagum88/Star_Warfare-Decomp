// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__CheckHit (Reaver_o* __this, const MethodInfo* method);
// RVA 0x32c2f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::CheckHit(Reaver *__this,void *method)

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
  void *pvVar10;
  MonsterConfig *pMVar11;
  int iVar12;
  float in_s0;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  float d;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_03 [12];
  float d_01;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar25;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar26;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar27;
  float fVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined4 uVar29;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [12];
  void *apvStack_11c [3];
  undefined1 auStack_110 [12];
  undefined1 auStack_104 [12];
  WWWManager *pWStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [4];
  float fStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72a91 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x21a1);
    cRam00e72a91 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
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
      (**(code **)((int)__this->klass + 0x1e4))
                (auStack_138,__this,*(undefined4 *)((int)__this->klass + 0x1e8));
      pUVar8 = __this->enemyTransform;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_64,pUVar8);
      pUVar8 = __this->enemyTransform;
      fVar28 = __this->floorHeight;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_70,pUVar8);
      func_0x00ae7d38(&uStack_48,UStack_64.klass,fVar28,UStack_70.m_CachedPtr,0);
      pUVar8 = __this->target;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_7c,pUVar8);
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
      uStack_98 = 0;
      uStack_9c = 0;
      uStack_a0 = 0;
      auVar14._0_4_ =
           func_0x00ae7d38(&uStack_a0,UStack_7c.klass,(float)UStack_88.monitor + 1.5,
                           UStack_94.m_CachedPtr,0);
      uVar27 = uStack_40;
      uVar26 = uStack_44;
      uVar7 = uStack_48;
      auVar14._4_12_ = extraout_var;
      uVar25 = extraout_s4;
      fVar28 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar14._0_4_ = func_0x00ba83b8();
        auVar14._4_12_ = extraout_var_00;
        uVar25 = extraout_s4_00;
        fVar28 = extraout_s5_00;
      }
      uVar29 = 0;
      UVar13.x = auVar14._12_4_;
      UVar13.y = (float)uVar25;
      UVar13.z = fVar28;
      uVar25 = uStack_98;
      UnityEngine.Vector3::op_Subtraction(&uStack_b0,auVar14._0_12_,UVar13,(void *)0x0);
      uStack_58 = uStack_b0;
      uStack_54 = uStack_ac;
      uStack_50 = uStack_a8;
      fVar28 = (float)func_0x00af8f10(&uStack_58,0,uStack_ac,uStack_a8,uVar25,uVar7,uVar26,uVar27,
                                      uVar29);
      UnityEngine.Physics::get_gravity(auStack_bc,(void *)0x0);
      auVar15._0_12_ = UnityEngine.Vector3::get_up(auStack_c8,(void *)0x0);
      auVar15._12_4_ = d;
      auVar16._4_12_ = auVar15._4_12_;
      auVar16._0_4_ = 0x41400000;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_4_ = fVar28;
      auVar17._12_4_ = d;
      auVar18._4_12_ = auVar17._4_12_;
      auVar18._0_4_ = fVar28 / 12.0;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_4_ = auVar18._0_4_ * auVar18._0_4_ * fStack_b8 * -0.5 + -2.0;
      auVar19._12_4_ = d;
      auVar20._4_12_ = auVar19._4_12_;
      auVar20._0_4_ = auVar19._8_4_ / auVar18._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_d4,auVar20._0_12_,d,(void *)0x0);
      auVar21._0_4_ = func_0x00ae8d14(auStack_e0,&uStack_58,0);
      auVar21._4_12_ = extraout_var_01;
      UVar13 = UnityEngine.Vector3::op_Multiply
                         (auStack_ec,auVar21._0_12_,extraout_var_01._8_4_,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&pWStack_f8,UVar13,b,(void *)0x0);
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71238,(void *)0x0);
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != _DAT_00e64608) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar5 = (UnityEngine_GameObject *)pUVar4;
      }
      UVar13 = UnityEngine.Vector3::get_up(auStack_104,(void *)0x0);
      UVar13 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar13,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_02;
      UVar13 = UnityEngine.Vector3::op_Addition(apvStack_11c,UVar13,b_00,(void *)0x0);
      UVar13 = UnityEngine.Vector3::op_UnaryNegation(auStack_128,UVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar22._0_4_ = func_0x00ba83b8();
        auVar22._4_12_ = extraout_var_02;
        UVar13 = auVar22._0_12_;
      }
      UVar23 = UnityEngine.Quaternion::LookRotation(auStack_138,UVar13,(void *)0x0);
      uVar7 = extraout_s4_03;
      uVar26 = extraout_s5_03;
      uVar27 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar23.x = (float)func_0x00ba83b8();
        UVar23.y = (float)extraout_var_03._0_4_;
        UVar23.z = (float)extraout_var_03._4_4_;
        UVar23.w = (float)extraout_var_03._8_4_;
        uVar7 = extraout_s4_04;
        uVar26 = extraout_s5_04;
        uVar27 = extraout_s6_00;
      }
      rotation.x = UVar23.w;
      rotation.y = (float)uVar7;
      rotation.w = (float)uVar27;
      rotation.z = (float)uVar26;
      pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar5,UVar23._0_12_,rotation,apvStack_11c[0]);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68b78);
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        uRam00000024 = 1;
        func_0x00bbf674();
        uRam00000028 = 2;
        func_0x00bbf674();
      }
      else {
        pWVar6[2].monitor = (void *)0x1;
        pWVar6[2].m_CachedPtr = (void *)0x2;
      }
      pWVar6->mWWWManager = pWStack_f8;
      pWVar6[1].klass = pvStack_f4;
      pWVar6[1].monitor = pvStack_f0;
      pWVar9 = (WWWManager *)__this->attackDamage;
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pvVar10 = (void *)__this->attackDamage;
        pWRam0000001c = pWVar9;
        func_0x00bbf674();
      }
      else {
        pWVar6[1].mWWWManager = pWVar9;
        pvVar10 = (void *)__this->attackDamage;
      }
      pWVar6[2].klass = pvVar10;
      pMVar11 = __this->monsterConfig;
      if (pMVar11 == (MonsterConfig *)0x0) {
        func_0x00bbf674();
      }
      pvVar10 = pMVar11->attack;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar10 + 0xc) == 0) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      iVar12 = *(int *)((int)pvVar10 + 0x10);
      if (iVar12 == 0) {
        func_0x00bbf674();
      }
      pvVar10 = *(void **)(iVar12 + 0x14);
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pWVar9 = (WWWManager *)__this->enemyType;
        pvRam00000018 = pvVar10;
        func_0x00bbf674();
      }
      else {
        pWVar6[1].m_CachedPtr = pvVar10;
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
      if (bVar1) {
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar13 = UnityEngine.Vector3::get_up(auStack_138,(void *)0x0);
        UVar13 = UnityEngine.Vector3::op_Multiply(&UStack_64,UVar13,d_01,(void *)0x0);
        b_01.y = (float)extraout_s4_05;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(&UStack_70,UVar13,b_01,(void *)0x0);
        __this_01 = (EnemyShotRequest *)func_0x00bcd2dc(_DAT_00e65768);
        auVar24._4_12_ = extraout_var_04;
        auVar24._0_4_ = extraout_s0;
        speed.x = extraout_var_04._8_4_;
        speed.y = (float)extraout_s4_06;
        speed.z = extraout_s5_06;
        EnemyShotRequest::_ctor(__this_01,5,auVar24._0_12_,speed,UStack_70.klass);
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
