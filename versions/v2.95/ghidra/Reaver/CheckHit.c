// Reaver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Reaver__CheckHit (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b4b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::CheckHit(Reaver *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  int iVar7;
  float extraout_r0;
  UnityEngine_Object *pUVar8;
  UnityEngine_Object *pUVar9;
  void *pvVar10;
  MonsterConfig *pMVar11;
  NetworkManager *__this_01;
  int iVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar13;
  EnemyShotRequest *__this_02;
  UnityEngine_SpriteRenderer *pUVar14;
  undefined *unaff_r6;
  int iVar15;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar16;
  float x;
  float x_00;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar23;
  float d_01;
  undefined4 extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  EnemyShotRequest *pEStack_194;
  UnityEngine_SpriteRenderer *pUStack_190;
  undefined *puStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  EnemyShotRequest *pEStack_180;
  void *pvStack_17c;
  UnityEngine_SpriteRenderer *pUStack_178;
  undefined *puStack_174;
  UnityEngine_SpriteRenderer *pUStack_170;
  undefined4 uStack_16c;
  void *pvStack_168;
  undefined *puStack_164;
  void *pvStack_160;
  void *apvStack_15c [2];
  EnemyShotRequest *pEStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [8];
  undefined4 uStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  undefined *puStack_130;
  UnityEngine_SpriteRenderer *pUStack_12c;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  void *apvStack_11c [2];
  EnemyShotRequest *pEStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [8];
  undefined4 uStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  undefined *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [8];
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined1 auStack_80 [24];
  UnityEngine_Transform UStack_68;
  undefined8 uStack_50;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  UnityEngine_SpriteRenderer *pUStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  __this_02 = (EnemyShotRequest *)(auStack_48 + 0x18);
  pUVar14 = (UnityEngine_SpriteRenderer *)0x141d2f8;
  if (cRam0141d2f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar4;
    uVar4 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar4;
    uVar4 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar4;
    cRam0141d2f8 = '\x01';
    in_s0 = extraout_s0;
  }
  pUStack_40 = (UnityEngine_SpriteRenderer *)0x0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_3c = 0;
  auStack_48 = (undefined1  [4])0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
LAB_0012fa28:
    uVar26 = func_0x00e899f0();
    iVar13 = (int)((ulonglong)uVar26 >> 0x20);
    iVar7 = (int)uVar26;
    uStack_184 = 0x12fa2d;
    pEStack_194 = __this_02;
    pUStack_190 = pUVar14;
    puStack_18c = unaff_r6;
    puStack_188 = auStack_48 + 0x40;
    if (cRam0141d2fc == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127cac4;
    }
    else {
      iVar12 = func_0x00e8e7f8(0xe3);
      *(int *)PTR_DAT_0127cac4 = iVar12;
      cRam0141d2fc = '\x01';
    }
    iVar15 = *(int *)(iVar7 + 0x94);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)PTR_DAT_0127cac4;
    }
    if (iVar15 != **(int **)(iVar12 + 0x50)) {
      *(undefined1 *)(iVar7 + 0x78) = 1;
      if (iVar13 == 0) {
        iVar7 = func_0x00e899f0();
        *(undefined1 *)(iVar7 + 0xe0) = 0;
        return;
      }
      *(int *)(iVar7 + 0x6c) = *(int *)(iVar7 + 0x6c) - *(int *)(iVar13 + 0x14);
      *(undefined1 *)(iVar7 + 0xe0) = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar25._0_4_ = *(undefined4 *)(iVar7 + 0x200);
      auVar25._4_12_ = extraout_var_00;
      uVar26 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar25._0_8_,2,0x20);
      if (11.0 < (float)uVar26) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)(iVar7 + 200) = extraout_r0_01;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)(iVar7 + 0x200) = extraout_r0_02;
        puVar1 = PTR_DAT_0127cac4;
        iVar13 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_19c,0xd,iVar7);
        (*(code *)*puStack_198)(uStack_19c,uVar4);
      }
    }
    return;
  }
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0012fa28;
    bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
  }
  pUVar14 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127c980;
  if (__this->attacked == false) {
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar7 = *(int *)pUVar14;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),in_s0,
                       (void *)0x3f19999a);
    if (bVar3) {
      func_0x00e97d5c(&uStack_38,0x26,__this);
      (*(code *)*uStack_34)(&UStack_68.m_UnityRuntimeReferenceData.cachedPtr,uStack_38);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        __this_02 = (EnemyShotRequest *)0x0;
        UnityEngine.Transform::get_position(&UStack_68,__this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (undefined *)__this->floorHeight;
          UVar16 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_80 + 0xc),__this->enemyTransform);
          pEStack_180 = (EnemyShotRequest *)0x0;
          UnityEngine.Vector3::_ctor(UVar16,x,y,z,&uStack_44);
          pUVar14 = UStack_68.klass;
          if (__this->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_80,__this->target);
            if (__this->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_98 + 0xc),__this->target);
              if (__this->target != (UnityEngine_Transform *)0x0) {
                auVar17._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_98,__this->target);
                auVar17._12_4_ = x_00;
                auVar18._8_8_ = auVar17._8_8_;
                auVar18._0_8_ =
                     FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_88),
                                    0x3fc000003fc00000,2);
                uStack_a0 = 0;
                uStack_a4 = 0;
                uStack_9c = 0;
                pEStack_180 = (EnemyShotRequest *)0x0;
                UnityEngine.Vector3::_ctor(auVar18._0_12_,x_00,y_00,z_00,&uStack_a4);
                pEStack_180 = (EnemyShotRequest *)uStack_9c;
                pvStack_17c = (void *)uStack_44;
                pUStack_178 = pUStack_40;
                puStack_174 = (undefined *)uStack_3c;
                pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                UVar16.x = auVar18._12_4_;
                UVar16.y = (float)extraout_s4;
                UVar16.z = extraout_s5;
                UVar16 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_b0,auVar18._0_12_,UVar16,(void *)0x0);
                auStack_48 = (undefined1  [4])uStack_a8;
                uStack_50 = uStack_b0;
                UnityEngine.Vector3::get_magnitude(UVar16,&uStack_50);
                UnityEngine.Physics::get_gravity(auStack_bc,(void *)0x0);
                UnityEngine.Vector3::get_up(auStack_c8,(void *)0x0);
                auVar19._12_4_ = extraout_r0;
                auVar19._8_4_ = extraout_r0;
                auVar19._0_8_ = 0x4140000041400000;
                auVar20._4_12_ = auVar19._4_12_;
                auVar20._0_4_ = extraout_r0 / 12.0;
                pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                pEStack_180 = (EnemyShotRequest *)uStack_c0;
                uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_b8),
                                         0xbf000000bf000000,2,0x20);
                auVar21._0_8_ = auVar20._0_8_;
                uVar26 = FloatVectorMult(auVar21._0_8_,uVar26,2,0x20);
                uVar26 = FloatVectorMult(auVar21._0_8_,uVar26,2,0x20);
                auVar21._8_8_ = FloatVectorAdd(uVar26,0xc0000000c0000000,2);
                auVar22._4_12_ = auVar21._4_12_;
                auVar22._0_4_ = (float)auVar21._8_8_ / auVar20._0_4_;
                pvStack_17c = (void *)auVar22._0_4_;
                UVar16 = UnityEngine.Vector3::op_Multiply
                                   (auStack_d4,auVar22._0_12_,
                                    (float)((ulonglong)auVar21._8_8_ >> 0x20),(void *)0x0);
                UVar16 = UnityEngine.Vector3::get_normalized(UVar16,auStack_e0);
                pEStack_180 = (EnemyShotRequest *)uStack_d8;
                pvStack_17c = (void *)0x41400000;
                pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_ec,UVar16,d,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uStack_cc;
                pvStack_17c = (void *)uStack_ec;
                pUStack_178 = (UnityEngine_SpriteRenderer *)uStack_e8;
                puStack_174 = (undefined *)uStack_e4;
                pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                b.y = (float)extraout_s4_00;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_00;
                UnityEngine.Vector3::op_Addition(&pvStack_f8,UVar16,b,(void *)0x0);
                pvStack_168 = pvStack_f8;
                pvStack_160 = pvStack_f4;
                puStack_164 = puStack_f0;
                pUVar8 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dd28,(void *)0x0);
                uVar4 = uStack_3c;
                pUVar9 = (UnityEngine_Object *)0x0;
                if (pUVar8 != (UnityEngine_Object *)0x0) {
                  if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar8 = (UnityEngine_Object *)0x0;
                  }
                  pUVar9 = pUVar8;
                }
                UVar16 = UnityEngine.Vector3::get_up(auStack_104,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uStack_fc;
                pvStack_17c = (void *)0x40000000;
                pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_110,UVar16,d_00,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uVar4;
                pvStack_17c = (void *)uStack_110;
                pUStack_178 = (UnityEngine_SpriteRenderer *)uStack_10c;
                puStack_174 = (undefined *)uStack_108;
                pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                b_00.y = (float)extraout_s4_01;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_01;
                UVar16 = UnityEngine.Vector3::op_Addition(apvStack_11c,UVar16,b_00,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)puStack_164;
                pvStack_17c = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_UnaryNegation(auStack_128,UVar16,(void *)0x0);
                pEStack_180 = (EnemyShotRequest *)uStack_120;
                pvStack_17c = (void *)0x0;
                UVar23 = UnityEngine.Quaternion::LookRotation(&pvStack_138,UVar16,(void *)0x0);
                pEStack_180 = pEStack_114;
                pvStack_17c = pvStack_138;
                pUStack_178 = pvStack_134;
                puStack_174 = puStack_130;
                pUStack_170 = pUStack_12c;
                uStack_16c = 0;
                rotation.x = UVar23.w;
                rotation.y = (float)extraout_s4_02;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_02;
                pUVar9 = UnityEngine.Object::Instantiate
                                   ((void *)0x0,pUVar9,UVar23._0_12_,rotation,apvStack_11c[0]);
                __this_02 = pEStack_114;
                pUVar14 = pUStack_12c;
                unaff_r6 = puStack_130;
                if ((((pUVar9 != (UnityEngine_Object *)0x0) &&
                     (pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
                    (pUVar9 != (UnityEngine_Object *)0x0)) &&
                   (pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((UnityEngine_GameObject *)pUVar9,*(void **)PTR_DAT_0127d790
                                        ), pvVar2 = pvStack_168,
                   pUVar14 != (UnityEngine_SpriteRenderer *)0x0)) {
                  pUVar14[2].m_UnityRuntimeReferenceData.instanceID = 1;
                  pUVar14[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x2;
                  pUVar14[1].klass = pvStack_168;
                  pUVar14[1].monitor = pvStack_160;
                  pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)puStack_164;
                  pvVar10 = (void *)__this->attackDamage;
                  pUVar14[2].klass = pvVar10;
                  pUVar14[2].monitor = pvVar10;
                  pMVar11 = __this->monsterConfig;
                  if (pMVar11 != (MonsterConfig *)0x0) {
                    unaff_r6 = pMVar11->attack;
                  }
                  if (pMVar11 != (MonsterConfig *)0x0 && unaff_r6 != (undefined *)0x0) {
                    if (*(int *)(unaff_r6 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)(unaff_r6 + 0x10) != 0) {
                      pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                           *(void **)(*(int *)(unaff_r6 + 0x10) + 0x14);
                      unaff_r6 = PTR_DAT_0127cb14;
                      pUVar14[3].klass = (void *)__this->enemyType;
                      __this->attacked = true;
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar5 != (GameApp *)0x0) &&
                         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0),
                         pGVar6 != (GameMode *)0x0)) {
                        bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
                        uVar4 = uStack_3c;
                        pUVar14 = pUStack_40;
                        if (!bVar3) {
                          return;
                        }
                        UVar16 = UnityEngine.Vector3::get_up(auStack_144,(void *)0x0);
                        pEStack_180 = (EnemyShotRequest *)uStack_13c;
                        pvStack_17c = (void *)0x40000000;
                        pUStack_178 = (UnityEngine_SpriteRenderer *)0x0;
                        UVar16 = UnityEngine.Vector3::op_Multiply
                                           (&uStack_150,UVar16,d_01,(void *)0x0);
                        pEStack_180 = (EnemyShotRequest *)uVar4;
                        pvStack_17c = (void *)uStack_150;
                        pUStack_178 = (UnityEngine_SpriteRenderer *)uStack_14c;
                        puStack_174 = (undefined *)uStack_148;
                        pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                        b_01.y = (float)extraout_s4_03;
                        b_01.x = (float)extraout_s3_01;
                        b_01.z = extraout_s5_03;
                        UnityEngine.Vector3::op_Addition(apvStack_15c,UVar16,b_01,(void *)0x0);
                        __this_02 = (EnemyShotRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                        auVar24._4_12_ = extraout_var;
                        auVar24._0_4_ = extraout_s0_00;
                        pEStack_180 = pEStack_154;
                        pvStack_17c = pvVar2;
                        pUStack_178 = pvStack_160;
                        puStack_174 = puStack_164;
                        pUStack_170 = (UnityEngine_SpriteRenderer *)0x0;
                        speed.x = extraout_var._8_4_;
                        speed.y = (float)extraout_s4_04;
                        speed.z = extraout_s5_04;
                        EnemyShotRequest::_ctor(__this_02,5,auVar24._0_12_,speed,apvStack_15c[0]);
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar5 != (GameApp *)0x0) &&
                           (__this_01 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
                           __this_01 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_01,__this_02,(void *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0012fa28;
    }
  }
  return;
}
