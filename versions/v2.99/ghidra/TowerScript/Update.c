// TowerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TowerScript__Update (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x18dbd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerScript::Update(TowerScript *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  System_Collections_Hashtable *pSVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float extraout_r0;
  undefined4 uVar8;
  Enemy *pEVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_GameObject *pUVar12;
  ProjectileScript *__this_01;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *extraout_r1_02;
  Timer *pTVar13;
  Enemy *__this_05;
  ushort uVar14;
  float fVar15;
  Enemy *__this_06;
  uint uVar16;
  int iVar17;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar18;
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar24 [16];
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
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar25;
  float fVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_d8;
  UnityEngine_Transform UStack_cc;
  void *apvStack_bc [3];
  undefined1 auStack_b0 [12];
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UnityEngine_Transform UStack_88;
  UnityEngine_Transform UStack_7c;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72311 == '\0') {
    func_0x00b9583c(0x2a13);
    method = (void *)0x1;
    cRam00e72311 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pTVar13 = __this->fireTimer;
  if (pTVar13 == (Timer *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  bVar1 = Timer::Ready(pTVar13,method);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = GameWorld::GetEnemies(__this_00,(void *)0x0);
    if (pSVar3 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = (**(code **)((int)pSVar3->klass + 0x154))
                      (pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x158));
    uVar8 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    iVar5 = func_0x00bd28a4(uVar8,uVar4);
    if (pSVar3 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)((int)pSVar3->klass + 0x16c))
                              (pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x170));
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = *piVar6;
    if (*(ushort *)(iVar17 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e637b0) {
          puVar7 = (undefined4 *)
                   (iVar17 + *(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xcc);
          goto LAB_0019dda0;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar17 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e637b0,3);
LAB_0019dda0:
    (*(code *)*puVar7)(piVar6,iVar5,0,puVar7[1]);
    uVar16 = 0;
    fVar26 = 999999.0;
    __this_06 = (Enemy *)0x0;
    while( true ) {
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar16) break;
      if (*(uint *)(iVar5 + 0xc) <= uVar16) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      uVar8 = *(undefined4 *)(iVar5 + 0x10 + uVar16 * 4);
      if (pSVar3 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      pEVar9 = (Enemy *)(**(code **)((int)pSVar3->klass + 0x17c))
                                  (pSVar3,uVar8,*(undefined4 *)((int)pSVar3->klass + 0x180));
      __this_05 = (Enemy *)0x0;
      if (pEVar9 != (Enemy *)0x0) {
        if ((uint)*(byte *)(_DAT_00e64ff8 + 0xac) <= (uint)*(byte *)((int)pEVar9->klass + 0xac)) {
          if (*(int *)(*(int *)((int)pEVar9->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e64ff8 + 0xac) * 4 + -4) != _DAT_00e64ff8) {
            pEVar9 = (Enemy *)0x0;
          }
          __this_05 = pEVar9;
        }
      }
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_cc,pUVar10);
      if (__this_05 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = Enemy::GetTransform(__this_05,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar19._0_12_ = UnityEngine.Transform::get_position(&UStack_4c,pUVar10);
      auVar19._12_4_ = extraout_s3;
      uVar8 = extraout_s4;
      fVar15 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar19._0_4_ = func_0x00ba83b8();
        auVar19._4_12_ = extraout_var;
        uVar8 = extraout_s4_00;
        fVar15 = extraout_s5_00;
      }
      b.x = auVar19._12_4_;
      b.y = (float)uVar8;
      b.z = fVar15;
      UnityEngine.Vector3::Distance((void *)0x0,auVar19._0_12_,b,UStack_cc.klass);
      uVar16 = uVar16 + 1;
      if (extraout_r0 < fVar26 && extraout_r0 < __this->range) {
        __this_06 = __this_05;
        fVar26 = extraout_r0;
      }
    }
    if (__this_06 != (Enemy *)0x0) {
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_4c,pUVar10);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar18 = UnityEngine.Vector3::get_one(auStack_58,(void *)0x0);
      UVar18 = UnityEngine.Vector3::op_Multiply(auStack_64,UVar18,d,(void *)0x0);
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(auStack_70,UVar18,b_00,(void *)0x0);
      pUVar10 = Enemy::GetTransform(__this_06,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_7c,pUVar10);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar18 = UnityEngine.Transform::get_position(&UStack_88,pUVar10);
      uVar8 = 0;
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Subtraction(&uStack_98,UVar18,b_01,(void *)0x0);
      uStack_40 = uStack_98;
      uStack_3c = uStack_94;
      uStack_38 = uStack_90;
      auVar20._0_4_ =
           func_0x00ae8d14(&fStack_a4,&uStack_40,0,uStack_94,UStack_7c.m_CachedPtr,UStack_88.klass,
                           UStack_88.monitor,UStack_88.m_CachedPtr,uVar8);
      auVar20._4_12_ = extraout_var_00;
      UVar18 = UnityEngine.Vector3::op_Multiply
                         (auStack_b0,auVar20._0_12_,extraout_var_00._8_4_,(void *)0x0);
      b_02.y = (float)extraout_s4_03;
      b_02.x = (float)extraout_s3_02;
      b_02.z = extraout_s5_03;
      auVar21._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_bc,UVar18,b_02,(void *)0x0);
      auVar21._12_4_ = extraout_s3_03;
      pUVar11 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718d0,(void *)0x0);
      UVar18 = auVar21._0_12_;
      pUVar12 = (UnityEngine_GameObject *)0x0;
      if (pUVar11 != (UnityEngine_Object *)0x0) {
        if (pUVar11->klass != _DAT_00e64608) {
          pUVar11 = (UnityEngine_Object *)0x0;
        }
        pUVar12 = (UnityEngine_GameObject *)pUVar11;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar22._0_4_ = func_0x00ba83b8();
        auVar22._4_12_ = extraout_var_01;
        UVar18 = auVar22._0_12_;
      }
      UVar23 = UnityEngine.Quaternion::LookRotation(&UStack_cc,UVar18,(void *)0x0);
      uVar8 = extraout_s4_04;
      uVar4 = extraout_s5_04;
      uVar25 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar23.x = (float)func_0x00ba83b8();
        UVar23.y = (float)extraout_var_02._0_4_;
        UVar23.z = (float)extraout_var_02._4_4_;
        UVar23.w = (float)extraout_var_02._8_4_;
        uVar8 = extraout_s4_05;
        uVar4 = extraout_s5_05;
        uVar25 = extraout_s6_00;
      }
      rotation.x = UVar23.w;
      rotation.y = (float)uVar8;
      rotation.w = (float)uVar25;
      rotation.z = (float)uVar4;
      pUVar12 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar12,UVar23._0_12_,rotation,apvStack_bc[0]);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = (ProjectileScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar12,_DAT_00e68944);
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_01->dir).x = fStack_a4;
      (__this_01->dir).y = fStack_a0;
      (__this_01->dir).z = fStack_9c;
      fVar26 = __this->rocketFlySpeed;
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        fVar15 = __this->bombRange;
        fRam00000058 = fVar26;
        func_0x00bbf674();
        fRam00000054 = fVar15;
        func_0x00bbf674();
        uRam00000050 = 0;
        func_0x00bbf674();
        uRam00000068 = 0x41000000;
        iVar5 = __this->damage;
        func_0x00bbf674();
        iRam0000006c = iVar5;
        func_0x00bbf674();
      }
      else {
        __this_01->flySpeed = fVar26;
        __this_01->explodeRadius = __this->bombRange;
        __this_01->hitForce = 0.0;
        __this_01->life = 8.0;
        __this_01->damage = __this->damage;
      }
      ProjectileScript::set_GunType(__this_01,3,(void *)0x0);
      pUVar10 = Enemy::GetTransform(__this_06,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_d8,pUVar10);
      if (__this_01 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_01->targetPos).x = (float)UStack_d8.klass;
      (__this_01->targetPos).y = (float)UStack_d8.monitor;
      (__this_01->targetPos).z = (float)UStack_d8.m_CachedPtr;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (__this_02 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
      method_00 = extraout_r1_00;
      if (bVar1) {
        __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
        auVar24._4_12_ = extraout_var_03;
        auVar24._0_4_ = extraout_s0;
        UVar18.x = extraout_var_03._8_4_;
        UVar18.y = (float)extraout_s4_06;
        UVar18.z = extraout_s5_06;
        PlayerFireRocketRequest::_ctor(__this_03,3,auVar24._0_12_,UVar18,apvStack_bc[0]);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_04 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
        if (__this_04 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
        method_00 = extraout_r1_01;
      }
      pTVar13 = __this->fireTimer;
      if (pTVar13 == (Timer *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r1_02;
      }
      Timer::Do(pTVar13,method_00);
    }
  }
  return;
}
