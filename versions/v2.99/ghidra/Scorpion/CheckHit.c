// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__CheckHit (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca974

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::CheckHit(Scorpion *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *pGVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  WWWBehaviorScript *pWVar6;
  EnemyShotRequest *__this_01;
  NetworkManager *__this_02;
  UnityEngine_Transform *pUVar7;
  WWWManager *pWVar8;
  WWWManager *pWVar9;
  float in_s0;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  float d;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_03 [12];
  float d_01;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar22;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar23;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar24;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar25;
  float fVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined4 uVar27;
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
  
  if (cRam00e7244e == '\0') {
    in_s0 = (float)func_0x00b9583c(0x23da);
    cRam00e7244e = '\x01';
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
      pUVar7 = __this->enemyTransform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_64,pUVar7);
      pUVar7 = __this->enemyTransform;
      fVar26 = __this->floorHeight;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_70,pUVar7);
      func_0x00ae7d38(&uStack_48,UStack_64.klass,fVar26,UStack_70.m_CachedPtr,0);
      pUVar7 = __this->target;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
      pUVar7 = __this->target;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_88,pUVar7);
      pUVar7 = __this->target;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_94,pUVar7);
      uStack_98 = 0;
      uStack_9c = 0;
      uStack_a0 = 0;
      auVar11._0_4_ =
           func_0x00ae7d38(&uStack_a0,UStack_7c.klass,(float)UStack_88.monitor + 1.5,
                           UStack_94.m_CachedPtr,0);
      uVar25 = uStack_40;
      uVar24 = uStack_44;
      uVar23 = uStack_48;
      auVar11._4_12_ = extraout_var;
      uVar22 = extraout_s4;
      fVar26 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar11._0_4_ = func_0x00ba83b8();
        auVar11._4_12_ = extraout_var_00;
        uVar22 = extraout_s4_00;
        fVar26 = extraout_s5_00;
      }
      uVar27 = 0;
      UVar10.x = auVar11._12_4_;
      UVar10.y = (float)uVar22;
      UVar10.z = fVar26;
      uVar22 = uStack_98;
      UnityEngine.Vector3::op_Subtraction(&uStack_b0,auVar11._0_12_,UVar10,(void *)0x0);
      uStack_58 = uStack_b0;
      uStack_54 = uStack_ac;
      uStack_50 = uStack_a8;
      fVar26 = (float)func_0x00af8f10(&uStack_58,0,uStack_ac,uStack_a8,uVar22,uVar23,uVar24,uVar25,
                                      uVar27);
      UnityEngine.Physics::get_gravity(auStack_bc,(void *)0x0);
      auVar12._0_12_ = UnityEngine.Vector3::get_up(auStack_c8,(void *)0x0);
      auVar12._12_4_ = d;
      auVar13._4_12_ = auVar12._4_12_;
      auVar13._0_4_ = 0x41400000;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_4_ = fVar26;
      auVar14._12_4_ = d;
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = fVar26 / 12.0;
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_4_ = auVar15._0_4_ * auVar15._0_4_ * fStack_b8 * -0.5 + -2.0;
      auVar16._12_4_ = d;
      auVar17._4_12_ = auVar16._4_12_;
      auVar17._0_4_ = auVar16._8_4_ / auVar15._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_d4,auVar17._0_12_,d,(void *)0x0);
      auVar18._0_4_ = func_0x00ae8d14(auStack_e0,&uStack_58,0);
      auVar18._4_12_ = extraout_var_01;
      UVar10 = UnityEngine.Vector3::op_Multiply
                         (auStack_ec,auVar18._0_12_,extraout_var_01._8_4_,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&pWStack_f8,UVar10,b,(void *)0x0);
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71230,(void *)0x0);
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != _DAT_00e64608) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar5 = (UnityEngine_GameObject *)pUVar4;
      }
      UVar10 = UnityEngine.Vector3::get_up(auStack_104,(void *)0x0);
      UVar10 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar10,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_02;
      UVar10 = UnityEngine.Vector3::op_Addition(apvStack_11c,UVar10,b_00,(void *)0x0);
      UVar10 = UnityEngine.Vector3::op_UnaryNegation(auStack_128,UVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar19._0_4_ = func_0x00ba83b8();
        auVar19._4_12_ = extraout_var_02;
        UVar10 = auVar19._0_12_;
      }
      UVar20 = UnityEngine.Quaternion::LookRotation(auStack_138,UVar10,(void *)0x0);
      uVar23 = extraout_s4_03;
      uVar24 = extraout_s5_03;
      uVar25 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar20.x = (float)func_0x00ba83b8();
        UVar20.y = (float)extraout_var_03._0_4_;
        UVar20.z = (float)extraout_var_03._4_4_;
        UVar20.w = (float)extraout_var_03._8_4_;
        uVar23 = extraout_s4_04;
        uVar24 = extraout_s5_04;
        uVar25 = extraout_s6_00;
      }
      rotation.x = UVar20.w;
      rotation.y = (float)uVar23;
      rotation.w = (float)uVar25;
      rotation.z = (float)uVar24;
      pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar5,UVar20._0_12_,rotation,apvStack_11c[0]);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68b78);
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        uRam00000024 = 1;
        func_0x00bbf674();
        uRam00000028 = 0;
        func_0x00bbf674();
      }
      else {
        pWVar6[2].monitor = (void *)0x1;
        pWVar6[2].m_CachedPtr = (void *)0x0;
      }
      pWVar6->mWWWManager = pWStack_f8;
      pWVar6[1].klass = pvStack_f4;
      pWVar6[1].monitor = pvStack_f0;
      pWVar8 = (WWWManager *)__this->attackDamage;
      if (pWVar6 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pWVar9 = (WWWManager *)__this->enemyType;
        pWRam0000001c = pWVar8;
        func_0x00bbf674();
      }
      else {
        pWVar6[1].mWWWManager = pWVar8;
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
        UVar10 = UnityEngine.Vector3::get_up(auStack_138,(void *)0x0);
        UVar10 = UnityEngine.Vector3::op_Multiply(&UStack_64,UVar10,d_01,(void *)0x0);
        b_01.y = (float)extraout_s4_05;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(&UStack_70,UVar10,b_01,(void *)0x0);
        __this_01 = (EnemyShotRequest *)func_0x00bcd2dc(_DAT_00e65768);
        auVar21._4_12_ = extraout_var_04;
        auVar21._0_4_ = extraout_s0;
        speed.x = extraout_var_04._8_4_;
        speed.y = (float)extraout_s4_06;
        speed.z = extraout_s5_06;
        EnemyShotRequest::_ctor(__this_01,2,auVar21._0_12_,speed,UStack_70.klass);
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
