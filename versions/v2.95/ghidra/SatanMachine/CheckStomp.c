// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__CheckStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e3e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::CheckStomp(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  void *pvVar7;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameMode *__this_02;
  PlayerOnKnockedRequest *__this_03;
  NetworkManager *__this_04;
  int iVar12;
  GameWorld *__this_05;
  int iVar13;
  Player *__this_06;
  undefined4 extraout_r0;
  void *method_00;
  UnityEngine_Transform *pUVar14;
  uint uVar15;
  undefined *puVar16;
  uint uVar17;
  UnityEngine_Object *original;
  float speed;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion UVar19;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float x_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  float fVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 uVar23;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  SatanMachine *pSStack_130;
  undefined *puStack_12c;
  undefined8 uStack_128;
  undefined *puStack_120;
  UnityEngine_Transform ***pppUStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined *puStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 auStack_100 [2];
  undefined *puStack_f8;
  undefined1 auStack_f4 [20];
  undefined4 uStack_e0;
  undefined1 auStack_dc [24];
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  UnityEngine_Transform *pUStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UnityEngine_Transform **ppUStack_a0;
  undefined4 uStack_9c;
  UnityEngine_GameObject *pUStack_98;
  UnityEngine_Transform *pUStack_94;
  UnityEngine_Animation *pUStack_90;
  UnityEngine_Rigidbody *pUStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined4 uStack_84;
  int iStack_80;
  void *pvStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  UnityEngine_Transform *pUStack_44;
  UnityEngine_Animation *pUStack_40;
  UnityEngine_Rigidbody *pUStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Transform *apUStack_34 [2];
  UnityEngine_Transform *pUStack_2c;
  
  if (cRam0141d348 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x254);
    *(undefined4 *)PTR_DAT_0127dd54 = uVar4;
    uVar4 = func_0x00e8f1d0(0x255);
    *(undefined4 *)PTR_DAT_0127dd58 = uVar4;
    cRam0141d348 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd54,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    original = pUVar5;
  }
  Enemy::GetPosition((Enemy *)apUStack_34,__this);
  UVar19 = UnityEngine.Quaternion::get_identity(&pUStack_44,(void *)0x0);
  pUStack_98 = (UnityEngine_GameObject *)pUStack_2c;
  pUStack_94 = pUStack_44;
  pUStack_90 = pUStack_40;
  pUStack_8c = pUStack_3c;
  pUStack_88 = pUStack_38;
  uStack_84 = 0;
  rotation.x = UVar19.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  UnityEngine.Object::Instantiate((void *)0x0,original,UVar19._0_12_,rotation,apUStack_34[0]);
  EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd58,method_00);
  Enemy::GetPosition((Enemy *)auStack_50,__this);
  UVar18 = Enemy::GetPosition((Enemy *)auStack_5c,__this);
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  pUStack_98 = (UnityEngine_GameObject *)0x0;
  UnityEngine.Vector3::_ctor(UVar18,x,y,z,&uStack_68);
  UVar18 = UnityEngine.Vector3::get_up(&uStack_74,(void *)0x0);
  pUStack_98 = (UnityEngine_GameObject *)uStack_60;
  pUStack_94 = (UnityEngine_Transform *)uStack_74;
  pUStack_90 = (UnityEngine_Animation *)uStack_70;
  pUStack_8c = (UnityEngine_Rigidbody *)uStack_6c;
  pUStack_88 = (UnityEngine_Transform *)0x0;
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_00;
  auVar20._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_80,UVar18,b,(void *)0x0);
  puVar2 = PTR_DAT_0127cc1c;
  auVar20._12_4_ = extraout_s3_00;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  fVar21 = __this->startStompDistance;
  uVar22 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar21);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00e97f1c();
    auVar20._4_12_ = extraout_var;
    iVar6 = *(int *)puVar2;
  }
  pUStack_90 = (UnityEngine_Animation *)0x0;
  pUStack_94 = (UnityEngine_Transform *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0x14) & 0x1f));
  pUStack_98 = (UnityEngine_GameObject *)fVar21;
  pvVar7 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar20._0_12_,auVar20._12_4_,iStack_80,pvStack_7c);
  pUVar14 = pUStack_38;
  pvVar8 = pvStack_7c;
  iVar6 = iStack_78;
  if (pvVar7 != (void *)0x0) {
    iVar6 = (int)pvVar7 + 0x10;
    pUVar14 = (UnityEngine_Transform *)0x0;
    while( true ) {
      if ((int)*(UnityEngine_Transform **)((int)pvVar7 + 0xc) <= (int)pUVar14) {
        return;
      }
      if (*(UnityEngine_Transform **)((int)pvVar7 + 0xc) <= pUVar14) {
        func_0x00e89b48();
        auVar20._0_4_ = func_0x00e89944();
        auVar20._4_12_ = extraout_var_00;
      }
      __this_00 = *(UnityEngine_Component **)(iVar6 + (int)pUVar14 * 4);
      if ((__this_00 == (UnityEngine_Component *)0x0) ||
         (__this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
         __this_01 == (UnityEngine_GameObject *)0x0)) break;
      pvVar8 = (void *)UnityEngine.GameObject::get_layer(__this_01,(void *)0x0);
      iVar9 = *(int *)puVar2;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        auVar20._0_4_ = func_0x00e97f1c();
        auVar20._4_12_ = extraout_var_01;
        iVar9 = *(int *)puVar2;
      }
      if (pvVar8 == *(void **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        if (__this->player == (Player *)0x0) break;
        Player::OnHit(__this->player,__this->stompDamage,(void *)0x0);
        CheckKnocked(__this,auVar20._0_4_,(void *)__this->stompKnockSpeed);
      }
      pUVar14 = (UnityEngine_Transform *)((int)&pUVar14->klass + 1);
    }
  }
  uVar23 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar9 = (int)uVar23;
  uStack_9c = 0x13261b;
  puVar16 = (undefined *)0x141d380;
  uStack_b8 = uVar22;
  iStack_b0 = iVar6;
  pUStack_ac = pUVar14;
  pvStack_a8 = pvVar7;
  pvStack_a4 = pvVar8;
  ppUStack_a0 = apUStack_34 + 0xb;
  if (cRam0141d380 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar10;
    cRam0141d380 = '\x01';
  }
  uStack_c0 = 0;
  pvStack_c4 = (void *)0x0;
  uStack_bc = 0;
  if ((*(Player **)(iVar9 + 0x50) != (Player *)0x0) &&
     (pUVar14 = Player::GetTransform(*(Player **)(iVar9 + 0x50),(void *)0x0),
     pUVar14 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStack_dc + 0xc),pUVar14);
    if (*(Player **)(iVar9 + 0x50) != (Player *)0x0) {
      puVar16 = (undefined *)0x0;
      pUVar14 = Player::GetTransform(*(Player **)(iVar9 + 0x50),(void *)0x0);
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UVar18 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_dc,pUVar14);
        uStack_114 = 0;
        UnityEngine.Vector3::_ctor(UVar18,x_00,y_00,z_00,&pvStack_c4);
        if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_f4 + 0xc),*(void **)(iVar9 + 0xc));
          if (*(Player **)(iVar9 + 0x50) != (Player *)0x0) {
            iVar6 = 0;
            pUVar14 = Player::GetTransform(*(Player **)(iVar9 + 0x50),(void *)0x0);
            if (pUVar14 != (UnityEngine_Transform *)0x0) {
              UVar18 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_f4,pUVar14);
              uStack_114 = uStack_e0;
              pvStack_110 = (void *)auStack_f4._0_4_;
              puStack_10c = (undefined *)auStack_f4._4_4_;
              iStack_108 = auStack_f4._8_4_;
              uStack_104 = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UVar18 = UnityEngine.Vector3::op_Subtraction(auStack_100,UVar18,b_00,(void *)0x0);
              uStack_114 = auStack_100[0];
              pvStack_110 = (void *)0x0;
              puStack_10c = puStack_f8;
              iStack_108 = 0;
              to.y = (float)b_00.y;
              to.x = (float)extraout_s3_02;
              to.z = b_00.z;
              UnityEngine.Vector3::Angle((void *)0x0,UVar18,to,pvStack_c4);
              uVar22 = FloatVectorNeg(CONCAT44(uVar4,uVar4),2,2);
              puVar16 = puStack_f8;
              uVar23 = CONCAT44(auStack_f4._4_4_,iVar9);
              if (*(Player **)(iVar9 + 0x50) != (Player *)0x0) {
                pvVar8 = (void *)uVar22;
                Player::OnKnocked(*(Player **)(iVar9 + 0x50),90.0,pvVar8);
                puVar16 = PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                uVar23 = CONCAT44(auStack_f4._4_4_,pvVar8);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (__this_02 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                   uVar23 = CONCAT44(auStack_f4._4_4_,pvVar8), __this_02 != (GameMode *)0x0)) {
                  bVar3 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  __this_03 = (PlayerOnKnockedRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                  PlayerOnKnockedRequest::_ctor(__this_03,speed,pvVar8);
                  if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  uVar23 = CONCAT44(__this_03,pvVar8);
                  if ((pGVar11 != (GameApp *)0x0) &&
                     (__this_04 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                     uVar23 = CONCAT44(__this_03,pvVar8), __this_04 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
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
  iVar9 = func_0x00e899f0();
  uStack_118 = 0x1327ef;
  puStack_12c = puVar2;
  iStack_134 = iVar6;
  pSStack_130 = __this;
  puStack_120 = puVar16;
  pppUStack_11c = &ppUStack_a0;
  uStack_128 = uVar23;
  if (cRam0141d34c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_13c,0x18,iVar9);
  (*(code *)*puStack_138)(uStack_13c);
  if (*(int *)(iVar9 + 0x334) != 0) {
    uVar15 = 0;
    iVar6 = *(int *)(iVar9 + 0x334);
    do {
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar15) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          __this_05 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          if (__this_05 != (GameWorld *)0x0) {
            pvVar8 = GameWorld::GetRemotePlayers(__this_05,(void *)0x0);
            iVar6 = *(int *)(iVar9 + 0x2dc);
            if (iVar6 != 0 && pvVar8 != (void *)0x0) {
              func_0x00e97d5c(&uStack_13c,0x14);
              iVar12 = (*(code *)*puStack_138)(uStack_13c);
              iVar6 = ___divsi3(*(undefined4 *)(iVar6 + 0xc),iVar12 + 1);
              iVar12 = *(int *)(iVar9 + 0x2dc);
              if (iVar12 != 0) {
                uVar15 = 0;
                goto LAB_001328e8;
              }
            }
          }
        }
        break;
      }
      iVar12 = iVar6;
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar12 = *(int *)(iVar9 + 0x334);
      }
      iVar6 = iVar6 + uVar15;
      uVar15 = uVar15 + 1;
      *(undefined1 *)(iVar6 + 0x10) = 0;
      iVar6 = iVar12;
    } while (iVar12 != 0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar13 = *(int *)(iVar12 + 0xc);
  uVar17 = iVar13 - iVar6;
  if ((int)uVar15 < (int)uVar17) {
    func_0x00e97d5c(&uStack_13c,0x1f,pvVar8);
    uVar4 = ___divsi3(uVar15,iVar6);
    __this_06 = (Player *)(*(code *)*puStack_138)(uStack_13c,uVar4);
    if (__this_06 == (Player *)0x0) goto LAB_00132994;
    iVar13 = Player::GetUserID(__this_06,(void *)0x0);
    if (*(uint *)(iVar12 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar15 * 4;
    uVar15 = uVar15 + 1;
    *(int *)(iVar12 + iVar1 + 0x10) = iVar13;
    iVar12 = *(int *)(iVar9 + 0x2dc);
    if (iVar12 == 0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (iVar12 == 0) goto LAB_00132988;
  while( true ) {
    if (iVar13 <= (int)uVar17) {
      return;
    }
    if (*(Player **)(iVar9 + 0x50) == (Player *)0x0) break;
    iVar6 = Player::GetUserID(*(Player **)(iVar9 + 0x50),(void *)0x0);
    if (*(uint *)(iVar12 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)(iVar12 + uVar17 * 4 + 0x10) = iVar6;
    iVar12 = *(int *)(iVar9 + 0x2dc);
    if (iVar12 == 0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar13 = *(int *)(iVar12 + 0xc);
    uVar17 = uVar17 + 1;
  }
LAB_00132994:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 0x2d4) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar6 + 0x294) = extraout_r0;
  return;
}
