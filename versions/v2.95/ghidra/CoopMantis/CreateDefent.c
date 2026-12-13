// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__CreateDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CreateDefent(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  EnemyBoss *pEVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *__this_00;
  int iVar8;
  Mantis *pMVar9;
  EnemyBoss *pEVar10;
  EnemyBoss *pEVar11;
  undefined4 uVar12;
  Timer *pTVar13;
  EnemyBoss *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyBoss *extraout_r0_02;
  float extraout_r0_03;
  Lobby *__this_01;
  GameApp *pGVar14;
  GameMode *pGVar15;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar16;
  NetworkManager *pNVar17;
  int iVar18;
  int iVar19;
  System_String *path;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar20;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_GameObject *pUVar21;
  Player *unaff_r5;
  Player *pPVar22;
  EnemyBoss *pEVar23;
  float fVar24;
  EnemyBoss *pEVar25;
  int *piVar26;
  EnemyBoss *unaff_r6;
  void *pvVar27;
  EnemyBoss *unaff_r8;
  EnemyBoss *pEVar28;
  EnemyBoss **ppEVar29;
  EnemyBoss *pEVar30;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  UnityEngine_Vector3 UVar31;
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float d;
  float d_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  float x;
  undefined1 auVar34 [16];
  float x_00;
  undefined1 auVar35 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  float d_01;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_08 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar46 [16];
  undefined4 extraout_s4;
  float y;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar47;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar48;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  EnemyBoss *pEStack_90;
  EnemyBoss *pEStack_8c;
  EnemyBoss *pEStack_88;
  EnemyBoss *pEStack_84;
  UnityEngine_GameObject *pUStack_80;
  UnityEngine_Transform *pUStack_7c;
  Mantis *pMStack_78;
  UnityEngine_Rigidbody *pUStack_74;
  UnityEngine_Transform *pUStack_70;
  UnityEngine_GameObject *pUStack_6c;
  Player *pPStack_68;
  UnityEngine_Rigidbody UStack_64;
  Player *pPStack_54;
  EnemyBoss *pEStack_50;
  UnityEngine_GameObject *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  GameWorld *pGStack_3c;
  UnityEngine_Animation UStack_38;
  Player *pPStack_24;
  
  if (cRam0141cfc8 == '\x01') {
    path = *(System_String **)PTR_DAT_0127da38;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar12;
    uVar12 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar12;
    path = (System_String *)func_0x00e8f1d0(0x1e7);
    *(System_String **)PTR_DAT_0127da38 = path;
    cRam0141cfc8 = '\x01';
  }
  pEVar6 = (EnemyBoss *)UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pEVar28 = (EnemyBoss *)0x0;
  if ((pEVar6 != (EnemyBoss *)0x0) && (pEVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pEVar28 = pEVar6;
  }
  pUVar21 = (UnityEngine_GameObject *)0x141cfc8;
  if (__this->bipObject == (UnityEngine_GameObject *)0x0) {
LAB_0010cac2:
    func_0x00e899f0();
    pPStack_24 = unaff_r5;
    UStack_38.monitor = unaff_r6;
LAB_0010cac6:
    __this->defentObj = (UnityEngine_GameObject *)0x0;
    pPVar22 = pPStack_24;
    pEVar6 = UStack_38.monitor;
  }
  else {
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar7 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010cac2;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,pUVar7);
    UVar32 = UnityEngine.Quaternion::get_identity(&pGStack_3c,(void *)0x0);
    UStack_64.m_UnityRuntimeReferenceData.instanceID = (int)pPStack_24;
    UStack_64.m_UnityRuntimeReferenceData.cachedPtr = pGStack_3c;
    pPStack_54 = UStack_38.klass;
    pEStack_50 = UStack_38.monitor;
    pUStack_4c = (UnityEngine_GameObject *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
    fStack_48 = 0.0;
    rotation.x = UVar32.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    __this_00 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pEVar28,UVar32._0_12_,rotation,
                           UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar21 = (UnityEngine_GameObject *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
    if ((__this_00 == (UnityEngine_Object *)0x0) || (__this_00->klass != *(void **)PTR_DAT_0127c750)
       ) goto LAB_0010cac6;
    __this->defentObj = (UnityEngine_GameObject *)__this_00;
    pPVar22 = pPStack_24;
    pEVar6 = UStack_38.monitor;
    if (__this_00 != (UnityEngine_Object *)0x0) {
      unaff_r5 = (Player *)
                 UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      unaff_r6 = UStack_38.monitor;
      if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
         (pUVar7 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
         unaff_r5 != (Player *)0x0)) {
        UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r5,pUVar7,(void *)0x0);
        puStack_40 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_44 = (undefined4 *)PTR_DAT_0127ca74;
        pEVar6 = (EnemyBoss *)0x4;
        do {
          pEVar28 = pEVar6;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0010cab6;
          unaff_r8 = __this->defentScript;
          pUVar7 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010cab6;
          unaff_r5 = (Player *)&pEVar28[-1].attackCount;
          pUVar7 = UnityEngine.Transform::GetChild(pUVar7,(int)unaff_r5,(void *)0x0);
          if ((pUVar7 == (UnityEngine_Transform *)0x0) ||
             (unaff_r6 = (EnemyBoss *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar7,(void *)*puStack_40),
             unaff_r8 == (EnemyBoss *)0x0)) goto LAB_0010cab6;
          if (unaff_r8->enemyTransform <= unaff_r5) {
            func_0x00e89b48();
            UVar32.x = (float)func_0x00e89944();
            UVar32.y = (float)extraout_var._0_4_;
            UVar32.z = (float)extraout_var._4_4_;
            UVar32.w = (float)extraout_var._8_4_;
          }
          if (unaff_r6 != (EnemyBoss *)0x0) {
            iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r8->klass + 0x18),unaff_r6->klass);
            UVar32.y = (float)extraout_var_00._0_4_;
            UVar32.z = (float)extraout_var_00._4_4_;
            UVar32.w = (float)extraout_var_00._8_4_;
            UVar32.x = extraout_s0;
            if (iVar8 == 0) goto LAB_0010caba;
          }
          (&unaff_r8->klass)[(int)pEVar28] = unaff_r6;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0010cab6;
          pUVar21 = __this->defentOnebyOneScript;
          pUVar7 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Transform *)0x0) ||
              (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,(int)unaff_r5,(void *)0x0),
              pUVar7 == (UnityEngine_Transform *)0x0)) ||
             (unaff_r6 = (EnemyBoss *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar7,(void *)*puStack_44),
             pUVar21 == (UnityEngine_GameObject *)0x0)) goto LAB_0010cab6;
          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r5) {
            func_0x00e89b48();
            UVar32.x = (float)func_0x00e89944();
            UVar32.y = (float)extraout_var_01._0_4_;
            UVar32.z = (float)extraout_var_01._4_4_;
            UVar32.w = (float)extraout_var_01._8_4_;
          }
          if (unaff_r6 != (EnemyBoss *)0x0) {
            iVar8 = func_0x00e87760(*(undefined4 *)((int)pUVar21->klass + 0x18),unaff_r6->klass);
            UVar32.y = (float)extraout_var_02._0_4_;
            UVar32.z = (float)extraout_var_02._4_4_;
            UVar32.w = (float)extraout_var_02._8_4_;
            UVar32.x = extraout_s0_00;
            if (iVar8 == 0) goto LAB_0010caba;
          }
          (&pUVar21->klass)[(int)pEVar28] = unaff_r6;
          pEVar6 = (EnemyBoss *)((int)&pEVar28->klass + 1);
        } while ((int)((int)&pEVar28[-1].attackCount + 1) < 3);
        if (__this->showDefentTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->showDefentTimer,UVar32.x,true,(void *)0x0);
          return;
        }
LAB_0010cab6:
        func_0x00e899f0();
LAB_0010caba:
        func_0x00e89c8c();
        func_0x000eea40();
      }
      goto LAB_0010cac2;
    }
  }
  pMVar9 = (Mantis *)func_0x00e899f0();
  UStack_64.monitor = OnDead + 1;
  pUStack_6c = pUVar21;
  pPStack_68 = pPVar22;
  UStack_64.klass = (UnityEngine_Animation *)((int)register0x00000054 + -8);
  Mantis::OnDead(pMVar9,(void *)0x0);
  pUVar21 = pMVar9[1].enemyObject;
  if (pUVar21 != (UnityEngine_GameObject *)0x0) {
    *(undefined1 *)&pUVar21[0x3a].m_UnityRuntimeReferenceData.cachedPtr = 1;
    pUVar21[0x3b].klass = (void *)0x0;
    pUVar21[0x3b].monitor = (void *)0x0;
    *(undefined1 *)((int)&pUVar21[0x3b].m_UnityRuntimeReferenceData.instanceID + 1) = 1;
    return;
  }
  pEVar10 = (EnemyBoss *)func_0x00e899f0();
  pUStack_70 = (UnityEngine_Transform *)(ChangeStateAfterHit + 1);
  pMStack_78 = pMVar9;
  pUStack_74 = &UStack_64;
  func_0x00e97d5c(&pUStack_80,0x37,pEVar10);
  (*pUStack_7c->klass)(pUStack_80);
  pEVar10[1].ray.m_Direction.y = 0.0;
  pEVar10[1].ray.m_Direction.z = 0.0;
  if (pEVar10[1].runAnimationName != (void *)0x0) {
    *(undefined8 *)((int)pEVar10[1].runAnimationName + 0x3b0) = 0;
    return;
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  pEStack_84 = (EnemyBoss *)0x10cb37;
  pEStack_8c = (EnemyBoss *)0x0;
  ppEVar29 = &pEStack_90;
  pEVar25 = (EnemyBoss *)&pEStack_88;
  pEVar23 = (EnemyBoss *)0x141cfa0;
  pEStack_90 = pEVar10;
  pEStack_88 = (EnemyBoss *)&pUStack_74;
  if (cRam0141cfa0 == '\0') {
    uVar12 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar12;
    cRam0141cfa0 = '\x01';
  }
  pTVar13 = (Timer *)pEVar11[1].spawnCenter.x;
  if (pTVar13 == (Timer *)0x0) {
LAB_0010cba2:
    pEVar30 = (EnemyBoss *)0x10cba7;
    pEVar10 = (EnemyBoss *)func_0x00e899f0();
  }
  else {
    bVar4 = Timer::Ready(pTVar13,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound(pEVar11,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      pTVar13 = (Timer *)pEVar11[1].spawnCenter.x;
      if (pTVar13 == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(pTVar13,(void *)0x0);
    }
    pEVar10 = pEVar11;
    pEVar11 = pEStack_90;
    pEVar23 = pEStack_8c;
    pEVar25 = pEStack_88;
    ppEVar29 = (EnemyBoss **)&pUStack_80;
    pEVar30 = pEStack_84;
  }
  ppEVar29[-1] = pEVar30;
  ppEVar29[-2] = pEVar25;
  ppEVar29[-3] = pEVar6;
  ppEVar29[-4] = pEVar23;
  ppEVar29[-5] = pEVar11;
  if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
    pEVar6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppEVar29 + -8),pEVar10->enemyTransform);
    pEVar11 = (EnemyBoss *)pEVar10->enemyTransform;
    if (8.5 <= (float)ppEVar29[-7]) {
      if (pEVar11 != (EnemyBoss *)0x0) {
        pEVar6 = (EnemyBoss *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x17),pEVar11);
        if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(ppEVar29 + -0x1a),pEVar10->enemyTransform);
          auVar34._12_4_ = x;
          ppEVar29[-0x1c] = (EnemyBoss *)0x0;
          ppEVar29[-0x1d] = (EnemyBoss *)0x0;
          ppEVar29[-0x1b] = (EnemyBoss *)0x0;
          ppEVar29[-0x20] = (EnemyBoss *)0x0;
          UnityEngine.Vector3::_ctor(auVar34._0_12_,x,y,z,ppEVar29 + -0x1d);
          ppEVar29[-0x20] = (EnemyBoss *)0x0;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)pEVar11,auVar34._0_12_,ppEVar29[-0x1d]);
          return;
        }
      }
    }
    else {
      UVar31 = UnityEngine.Vector3::get_up(ppEVar29 + -0xb,(void *)0x0);
      ppEVar29[-0x20] = ppEVar29[-9];
      ppEVar29[-0x1f] = (EnemyBoss *)0x40000000;
      ppEVar29[-0x1e] = (EnemyBoss *)0x0;
      UVar31 = UnityEngine.Vector3::op_Multiply(ppEVar29 + -0xe,UVar31,d,(void *)0x0);
      ppEVar29[-0x20] = ppEVar29[-0xc];
      ppEVar29[-0x1f] = (EnemyBoss *)0x41080000;
      ppEVar29[-0x1e] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::op_Multiply(ppEVar29 + -0x11,UVar31,d_00,(void *)0x0);
      auVar33._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar33._4_12_ = extraout_var_03;
      ppEVar29[-0x20] = ppEVar29[-0xf];
      ppEVar29[-0x1f] = extraout_r0;
      ppEVar29[-0x1e] = (EnemyBoss *)0x0;
      UVar31 = UnityEngine.Vector3::op_Multiply
                         (ppEVar29 + -0x14,auVar33._0_12_,extraout_var_03._8_4_,(void *)0x0);
      if (pEVar11 != (EnemyBoss *)0x0) {
        ppEVar29[-0x20] = (EnemyBoss *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)pEVar11,UVar31,ppEVar29[-0x14]);
        return;
      }
    }
  }
  pMVar9 = (Mantis *)func_0x00e899f0();
  ppEVar29[-0x21] = (EnemyBoss *)0x10cc83;
  ppEVar29[-0x22] = (EnemyBoss *)(ppEVar29 + -2);
  ppEVar29[-0x23] = pEVar6;
  ppEVar29[-0x24] = pEVar10;
  ppEVar29[-0x25] = pEVar11;
  pEVar10 = (EnemyBoss *)0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar12 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar12;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
    pEVar6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppEVar29 + -0x2a),pMVar9->enemyTransform);
    if (pMVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
      auVar35._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)(ppEVar29 + -0x2d),pMVar9->enemyTransform);
      auVar35._12_4_ = x_00;
      ppEVar29[-0x2f] = (EnemyBoss *)0x0;
      ppEVar29[-0x30] = (EnemyBoss *)0x0;
      ppEVar29[-0x2e] = (EnemyBoss *)0x0;
      ppEVar29[-0x34] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::_ctor(auVar35._0_12_,x_00,y_00,z_00,ppEVar29 + -0x30);
      fVar24 = pMVar9[1].spawnCenter.y;
      pEVar10 = (EnemyBoss *)0x0;
      if (fVar24 != 0.0) {
        pvVar27 = pMVar9[1].monitor;
        uVar12 = extraout_s4_00;
        fVar47 = extraout_s5_00;
        if (*(void **)((int)fVar24 + 0xc) <= pvVar27) {
          func_0x00e89b48();
          auVar35._0_4_ = func_0x00e89944();
          auVar35._4_12_ = extraout_var_04;
          uVar12 = extraout_s4_01;
          fVar47 = extraout_s5_01;
        }
        iVar8 = (int)fVar24 + (int)pvVar27 * 0xc;
        pEVar6 = *(EnemyBoss **)(iVar8 + 0x10);
        pEVar25 = *(EnemyBoss **)(iVar8 + 0x14);
        pEVar10 = *(EnemyBoss **)(iVar8 + 0x18);
        ppEVar29[-0x34] = pEVar6;
        ppEVar29[-0x33] = pEVar25;
        ppEVar29[-0x32] = pEVar10;
        ppEVar29[-0x31] = (EnemyBoss *)0x0;
        UVar31.x = auVar35._12_4_;
        UVar31.y = (float)uVar12;
        UVar31.z = fVar47;
        UnityEngine.Vector3::Distance((void *)0x0,auVar35._0_12_,UVar31,ppEVar29[-0x30]);
        puVar3 = PTR_DAT_0127d6c8;
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pMVar9[1].patrolTarget.z) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
          func_0x00e97d5c(ppEVar29 + -0x27,0xd,pMVar9);
          (*ppEVar29[-0x26]->klass)(ppEVar29[-0x27],uVar12);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar9[1].spawnCenter.z = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
        func_0x00e97d5c(ppEVar29 + -0x27,0xd,pMVar9);
        auVar36._0_4_ = (*ppEVar29[-0x26]->klass)(ppEVar29[-0x27],uVar12);
        auVar36._4_12_ = extraout_var_05;
        UVar31 = auVar36._0_12_;
        fVar24 = pMVar9[1].spawnCenter.y;
        pEVar10 = (EnemyBoss *)0x0;
        if (fVar24 != 0.0) {
          pvVar27 = pMVar9[1].monitor;
          if (*(void **)((int)fVar24 + 0xc) <= pvVar27) {
            func_0x00e89b48();
            auVar37._0_4_ = func_0x00e89944();
            auVar37._4_12_ = extraout_var_06;
            UVar31 = auVar37._0_12_;
          }
          pvVar27 = *(void **)((int)fVar24 + (int)pvVar27 * 0xc + 0x10);
          ppEVar29[-0x34] = (EnemyBoss *)0x0;
          Mantis::set_DiveTargetPos(pMVar9,UVar31,pvVar27);
          return;
        }
      }
    }
  }
  pEVar25 = (EnemyBoss *)func_0x00e899f0();
  ppEVar29[-0x35] = (EnemyBoss *)(CoopFly + 1);
  ppEVar29[-0x36] = (EnemyBoss *)(ppEVar29 + -0x22);
  ppEVar29[-0x37] = pEVar6;
  ppEVar29[-0x38] = pEVar10;
  ppEVar29[-0x39] = (EnemyBoss *)pMVar9;
  ppEVar29[-0x3a] = (EnemyBoss *)__this;
  ppEVar29[-0x3b] = pEVar28;
  ppEVar29[-0x3c] = unaff_r8;
  pEVar10 = (EnemyBoss *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar12;
    cRam0141cfa8 = '\x01';
  }
  if (pEVar25->enemyObject != (UnityEngine_GameObject *)0x0) {
    pEVar11 = (EnemyBoss *)UnityEngine.GameObject::get_collider(pEVar25->enemyObject,(void *)0x0);
    pEVar10 = (EnemyBoss *)0x0;
    if ((pEVar11 != (EnemyBoss *)0x0) && (pEVar11->klass == *(void **)PTR_DAT_0127ca48)) {
      pEVar10 = pEVar11;
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pEVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(pEVar25,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (pEVar25->enemyTransform != (UnityEngine_Transform *)0x0) {
      pEVar28 = (EnemyBoss *)0x0;
      auVar38._0_12_ =
           UnityEngine.Transform::get_forward
                     ((UnityEngine_Transform *)(ppEVar29 + -0x3f),pEVar25->enemyTransform);
      auVar38._12_4_ = d_01;
      auVar39._4_12_ = auVar38._4_12_;
      auVar39._0_4_ = (EnemyBoss *)pEVar25[1].lastTarget.y;
      ppEVar29[-0x46] = (EnemyBoss *)0x0;
      ppEVar29[-0x47] = auVar39._0_4_;
      ppEVar29[-0x48] = ppEVar29[-0x3d];
      auVar40._0_8_ = auVar39._0_8_;
      auVar40._8_8_ = auVar38._8_8_;
      UnityEngine.Vector3::op_Multiply(ppEVar29 + -0x42,auVar40._0_12_,d_01,(void *)0x0);
      __this = (CoopMantis *)ppEVar29[-0x42];
      unaff_r8 = ppEVar29[-0x41];
      pEVar6 = ppEVar29[-0x40];
      auVar41._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar41._4_12_ = extraout_var_07;
      ppEVar29[-0x48] = pEVar6;
      ppEVar29[-0x47] = extraout_r0_02;
      ppEVar29[-0x46] = (EnemyBoss *)0x0;
      UVar31 = UnityEngine.Vector3::op_Multiply
                         (ppEVar29 + -0x45,auVar41._0_12_,extraout_var_07._8_4_,(void *)0x0);
      if (pEVar10 != (EnemyBoss *)0x0) {
        ppEVar29[-0x48] = (EnemyBoss *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pEVar10,UVar31,ppEVar29[-0x45]);
        goto LAB_0010ceda;
      }
    }
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  ppEVar29[-0x49] = (EnemyBoss *)(CloseToTargetPoint + 1);
  ppEVar29[-0x4a] = (EnemyBoss *)(ppEVar29 + -0x36);
  ppEVar29[-0x4b] = pEVar6;
  ppEVar29[-0x4c] = pEVar10;
  ppEVar29[-0x4d] = pEVar25;
  ppEVar29[-0x4e] = pEVar28;
  ppEVar29[-0x4f] = unaff_r8;
  ppEVar29[-0x51] = (EnemyBoss *)0x0;
  ppEVar29[-0x52] = (EnemyBoss *)0x0;
  ppEVar29[-0x50] = (EnemyBoss *)0x0;
  pEVar6 = (EnemyBoss *)pEVar11[1].deadRotation.w;
  if (pEVar6 != (EnemyBoss *)0x0) {
    pEVar25 = (EnemyBoss *)pEVar11[1].lastAttackTime;
    if ((EnemyBoss *)pEVar6->enemyTransform <= pEVar25) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar31 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(ppEVar29 + -0x55),pEVar11->enemyTransform);
      ppEVar29[-0x5d] = (EnemyBoss *)(&pEVar6->aimedTransform)[(int)pEVar25 * 3];
      ppEVar29[-0x5c] = ppEVar29[-0x55];
      ppEVar29[-0x5b] = ppEVar29[-0x54];
      ppEVar29[-0x5a] = ppEVar29[-0x53];
      ppEVar29[-0x59] = (EnemyBoss *)0x0;
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_02;
      UVar31 = UnityEngine.Vector3::op_Subtraction(ppEVar29 + -0x58,UVar31,b,(void *)0x0);
      ppEVar29[-0x50] = ppEVar29[-0x56];
      *(undefined8 *)(ppEVar29 + -0x52) = *(undefined8 *)(ppEVar29 + -0x58);
      ppEVar29[-0x51] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar31,ppEVar29 + -0x52);
      if (extraout_r0_03 < 9.0) {
        pEVar11[1].idleStartTime = pEVar11[1].lastAttackTime;
      }
      return;
    }
  }
  pMVar9 = (Mantis *)func_0x00e899f0();
  ppEVar29[-0x5e] = (EnemyBoss *)0x10cf9f;
  ppEVar29[-0x5f] = (EnemyBoss *)(ppEVar29 + -0x4a);
  ppEVar29[-0x60] = pEVar6;
  ppEVar29[-0x61] = pEVar10;
  ppEVar29[-0x62] = pEVar25;
  ppEVar29[-99] = (EnemyBoss *)__this;
  ppEVar29[-100] = pEVar28;
  ppEVar29[-0x65] = pEVar11;
  *(undefined8 *)(ppEVar29 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar12 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar12;
    uVar12 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar12;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar9[1].aStarPathFinding + 1) != '\0') {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
    func_0x00e97d5c(ppEVar29 + -0x69,0x36,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar15,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar9[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar9[1].dir.x == '\0') {
      func_0x00e97d5c(ppEVar29 + -0x69,0x38,pMVar9);
      fVar24 = (float)(*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
      if (fVar24 <= (float)pMVar9[1].collider) goto LAB_0010d38c;
      pMVar9[1].dir.y = pMVar9[1].lastTarget.z;
      puVar3 = PTR_DAT_0127cac4;
      pUVar21 = pMVar9[1].enemyObject;
      if (pUVar21 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar21[0x3b].klass = pUVar21[0x3a].klass;
      iVar8 = *(int *)puVar3;
      pvVar27 = pUVar21[9].monitor;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      puVar2 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar27 = pMVar9[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
          (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
          *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar9[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)pMVar9[1].enemyObject,method_00);
            pEVar28 = (EnemyBoss *)(uint)bVar5;
            if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              if (pEVar28 == (EnemyBoss *)0x0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pEVar28 = (EnemyBoss *)0x47;
      *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar7 = pMVar9->enemyTransform;
      ppEVar29[-0x79] = pEVar28;
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar9-><EnemyID>k__BackingField;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x72),pUVar7);
      pEVar28 = (EnemyBoss *)PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar9[1].monitor;
      pEVar16 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar45._4_12_ = extraout_var_11;
      auVar45._0_4_ = extraout_s0_04;
      ppEVar29[-0x7d] = ppEVar29[-0x71];
      ppEVar29[-0x7c] = ppEVar29[-0x70];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                (pEVar16,sVar1,0x47,auVar45._0_12_,(byte)ppEVar29[-0x72],ppEVar29[-0x7d]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar21 = pMVar9[1].enemyObject;
      pvVar27 = extraout_r1_00;
      if (pUVar21 != (UnityEngine_GameObject *)0x0) {
        pvVar27 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar21 == (UnityEngine_GameObject *)0x0 || pvVar27 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar21[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x75),pvVar27);
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar9[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar9 = (Mantis *)func_0x00e919f4(pEVar28->klass);
      auVar46._4_12_ = extraout_var_12;
      auVar46._0_4_ = extraout_s0_05;
      ppEVar29[-0x7d] = ppEVar29[-0x74];
      ppEVar29[-0x7c] = ppEVar29[-0x73];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar9,enemyID,(byte)ppEVar29[-0x79],auVar46._0_12_,
                 (byte)ppEVar29[-0x75],ppEVar29[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar8 = func_0x00e899f0();
      uVar20 = extraout_r2_02;
      piVar26 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar20 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar26;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar9->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar9->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar9,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar9,(void *)0x0);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar9,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar9,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(ppEVar29 + -0x69,0x1b,pMVar9);
      uVar48 = (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
      fVar24 = (float)uVar48;
      if (pMVar9->attackRange <= fVar24) goto LAB_0010d66a;
      pEVar28 = (EnemyBoss *)
                Enemy::GetNearestPlayer((Enemy *)pMVar9,(void *)((ulonglong)uVar48 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar9,(int)pEVar28,method_04);
      func_0x00e97d5c(ppEVar29 + -0x69,0x1c,pMVar9);
      fVar24 = (float)(*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
      if (pMVar9->groupAttackDistance <= fVar24) {
        iVar18 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar19 = Mantis::get_Probability4(pMVar9,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        uVar20 = *(ushort *)(iVar8 + 0xac) & 0x100;
        piVar26 = (int *)PTR_DAT_0127d7ec;
        if (iVar18 < iVar19) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
          func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
          (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
          bVar5 = 0xb;
          pvVar27 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      piVar26 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
    func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
    bVar5 = 0xc;
    pvVar27 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar9,(int)pEVar28,pvVar27);
    func_0x00e97d5c(ppEVar29 + -0x69,0x18,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar9-><EnemyID>k__BackingField;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(ppEVar29 + -0x78),pMVar9->enemyTransform);
        pMVar9 = (Mantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        auVar44._4_12_ = extraout_var_10;
        auVar44._0_4_ = extraout_s0_03;
        ppEVar29[-0x7d] = ppEVar29[-0x77];
        ppEVar29[-0x7c] = ppEVar29[-0x76];
        ppEVar29[-0x7b] = pEVar28;
        ppEVar29[-0x7a] = (EnemyBoss *)0x0;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar9,sVar1,bVar5,auVar44._0_12_,(int)ppEVar29[-0x78],
                   ppEVar29[-0x7d]);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar17,pMVar9,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar27 = pMVar9[1].enemyObject[9].monitor;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar27 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
      if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(ppEVar29 + -0x69,0xd);
        (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
        if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pEVar28 = (EnemyBoss *)0x47;
          *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar27 = pMVar9[1].enemyObject[9].monitor;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      puVar2 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar27 = pMVar9[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 0x14)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
          (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
          *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
          if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar12 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(ppEVar29 + -0x69,0xd);
            (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
            if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              func_0x00e97d5c(ppEVar29 + -0x69,0x3c);
              (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
              pEVar28 = (EnemyBoss *)0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar9[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint((CoopMantis *)pMVar9[1].enemyObject,method_01);
      pEVar28 = (EnemyBoss *)(uint)bVar5;
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (pEVar28 == (EnemyBoss *)0x0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar7 = pMVar9->enemyTransform;
      ppEVar29[-0x79] = pEVar28;
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar9-><EnemyID>k__BackingField;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x6c),pUVar7);
      puVar2 = PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar9[1].monitor;
      pEVar16 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar42._4_12_ = extraout_var_08;
      auVar42._0_4_ = extraout_s0_01;
      ppEVar29[-0x7d] = ppEVar29[-0x6b];
      ppEVar29[-0x7c] = ppEVar29[-0x6a];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                (pEVar16,sVar1,0x47,auVar42._0_12_,(byte)ppEVar29[-0x6c],ppEVar29[-0x7d]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar21 = pMVar9[1].enemyObject;
      pvVar27 = extraout_r1;
      if (pUVar21 != (UnityEngine_GameObject *)0x0) {
        pvVar27 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar21 == (UnityEngine_GameObject *)0x0 || pvVar27 == (void *)0x0) goto LAB_0010da26;
      iVar8 = pUVar21[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x6f),pvVar27);
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar9[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar9 = (Mantis *)func_0x00e919f4(*(undefined4 *)puVar2);
      auVar43._4_12_ = extraout_var_09;
      auVar43._0_4_ = extraout_s0_02;
      ppEVar29[-0x7d] = ppEVar29[-0x6e];
      ppEVar29[-0x7c] = ppEVar29[-0x6d];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar9,(short)iVar8,(byte)ppEVar29[-0x79],auVar43._0_12_,
                 (byte)ppEVar29[-0x6f],ppEVar29[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      fVar24 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar24 < pMVar9->startDiveDistance) || (*(char *)&pMVar9[1].dir.x == '\0')) {
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
        func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
        (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar9,(void *)0x0);
        pEVar28 = (EnemyBoss *)Enemy::GetNearestPlayer((Enemy *)pMVar9,method_03);
        bVar5 = 10;
        pvVar27 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar12 = **(undefined4 **)(iVar8 + 0x50);
        func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
        (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
        pEVar28 = (EnemyBoss *)Enemy::GetFarthestPlayer((Enemy *)pMVar9,method_02);
        pvVar27 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}
