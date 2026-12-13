// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__LookAtPoint (Enemy_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x119de8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtPoint(Enemy *__this,UnityEngine_Vector3 target,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  EnemyMoveRequest *userID;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  Lobby *__this_00;
  EnemyMoveRequest *pEVar6;
  RemotePlayer *pRVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *__this_01;
  NetworkManager *__this_02;
  GameWorld *__this_03;
  int iVar10;
  UnityEngine_Transform *pUVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  EnemyMoveRequest *__this_04;
  void *method_00;
  EnemyMoveRequest *unaff_r6;
  uint unaff_r8;
  undefined4 uVar12;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar13;
  float x;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  float x_00;
  undefined4 extraout_s3_00;
  float x_01;
  float x_02;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  float y_01;
  float y_02;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float z_01;
  float z_02;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar15;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1cc [24];
  UnityEngine_Transform UStack_1b4;
  undefined4 *puStack_1a4;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  uint uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  EnemyMoveRequest *pEStack_184;
  EnemyMoveRequest *pEStack_180;
  int ***pppiStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [16];
  undefined4 uStack_154;
  UnityEngine_Transform UStack_14c;
  undefined4 *puStack_13c;
  int **ppiStack_118;
  undefined4 uStack_114;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [20];
  EnemyMoveRequest *pEStack_b8;
  uint uStack_b4;
  undefined1 auStack_b0 [16];
  int iStack_a0;
  bool bStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [20];
  EnemyMoveRequest *pEStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_14;
  undefined4 uStack_10;
  EnemyMoveRequest *pEStack_c;
  
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    pEStack_c = (EnemyMoveRequest *)0x0;
    UnityEngine.Transform::LookAt(__this->enemyTransform,target,method);
    return;
  }
  uVar15 = func_0x00e899f0();
  uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar10 = (int)uVar15;
  uStack_10 = 0x11de07;
  piStack_14 = (int *)(auStack_58 + 0x50);
  if (cRam0141d130 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d8);
    *(undefined4 *)PTR_DAT_0127d744 = uVar5;
    cRam0141d130 = '\x01';
  }
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  userID = pEStack_c;
  __this_04 = (EnemyMoveRequest *)0x141d130;
  if (__this_00 != (Lobby *)0x0) {
    __this_04 = (EnemyMoveRequest *)0x0;
    bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    unaff_r6 = userID;
    if (bVar3) {
      bVar3 = *(EnemyMoveRequest **)(iVar10 + 0x104) != userID;
      unaff_r8 = (uint)bVar3;
      __this_04 = (EnemyMoveRequest *)(uint)(userID == (EnemyMoveRequest *)0x0);
      if (*(Timer **)(iVar10 + 0x108) != (Timer *)0x0) {
        bVar4 = Timer::Ready(*(Timer **)(iVar10 + 0x108),(void *)0x0);
        if (bVar4) {
          if (*(Timer **)(iVar10 + 0x108) == (Timer *)0x0) goto LAB_0011e1cc;
          Timer::Do(*(Timer **)(iVar10 + 0x108),(void *)0x0);
        }
        else if (!bVar3 && userID != (EnemyMoveRequest *)0x0) {
          return;
        }
        *(undefined4 *)(iVar10 + 0x40) = uVar12;
        *(undefined4 *)(iVar10 + 0x44) = extraout_r2;
        *(undefined4 *)(iVar10 + 0x48) = extraout_r3;
        if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
          UVar13 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_58,*(void **)(iVar10 + 0xc));
          pEStack_60 = (EnemyMoveRequest *)0x0;
          auStack_74._16_4_ = 0;
          uStack_5c = 0;
          UnityEngine.Vector3::_ctor(UVar13,x,y,z,auStack_74 + 0x10);
          uVar12 = uStack_5c;
          unaff_r6 = pEStack_60;
          unaff_r8 = auStack_74._16_4_;
          func_0x00e97d5c(&uStack_34,0x16,iVar10);
          __this_04 = (EnemyMoveRequest *)*puStack_30;
          (*(code *)__this_04)(uStack_34,unaff_r8,unaff_r6,uVar12);
          if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
            uVar12 = 0;
            UnityEngine.Transform::get_rotation
                      ((UnityEngine_Transform *)(auStack_80 + 0xc),*(void **)(iVar10 + 0xc));
            *(undefined8 *)(iVar10 + 0x180) = auStack_74._0_8_;
            *(undefined8 *)(iVar10 + 0x188) = auStack_74._8_8_;
            __this_04 = (EnemyMoveRequest *)(auStack_80 + 0xc);
            if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
              unaff_r8 = *(uint *)(iVar10 + 0x40);
              unaff_r6 = *(EnemyMoveRequest **)(iVar10 + 0x44);
              UVar13 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_80,*(void **)(iVar10 + 0xc));
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_8c,UVar13,b,(void *)0x0);
              uStack_38 = uStack_84;
              uStack_40 = uStack_8c;
              UnityEngine.Vector3::get_normalized(UVar13,&uStack_98);
              puVar1 = PTR_DAT_0127cb14;
              *(undefined4 *)(iVar10 + 0x5c) = uStack_90;
              *(undefined8 *)(iVar10 + 0x54) = uStack_98;
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_04 = pEStack_c;
              if ((pGVar9 != (GameApp *)0x0) &&
                 (__this_01 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_01 != (GameMode *)0x0
                 )) {
                bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
                if (!bVar3) {
LAB_0011e0c6:
                  *(EnemyMoveRequest **)(iVar10 + 0x104) = __this_04;
                  return;
                }
                if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_b0 + 0xc),*(void **)(iVar10 + 0xc));
                  method_00 = *(void **)(iVar10 + 0x40);
                  uVar12 = *(undefined4 *)(iVar10 + 0x48);
                  unaff_r8 = (uint)*(short *)(iVar10 + 0x1e8);
                  unaff_r6 = (EnemyMoveRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
                  auVar14._4_12_ = extraout_var;
                  auVar14._0_4_ = extraout_s0;
                  UVar13.x = extraout_var._8_4_;
                  UVar13.y = (float)extraout_s4_00;
                  UVar13.z = extraout_s5_00;
                  EnemyMoveRequest::_ctor
                            (unaff_r6,auVar14._0_12_,UVar13,auStack_b0._12_2_,iStack_a0,bStack_9c,
                             method_00);
                  iVar8 = *(int *)puVar1;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  __this_04 = pEStack_c;
                  if ((pGVar9 != (GameApp *)0x0) &&
                     (__this_02 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                     __this_02 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(__this_02,unaff_r6,(void *)0x0);
                    goto LAB_0011e0c6;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      *(undefined4 *)(iVar10 + 0x40) = uVar12;
      *(undefined4 *)(iVar10 + 0x44) = extraout_r2;
      *(undefined4 *)(iVar10 + 0x48) = extraout_r3;
      if (userID != (EnemyMoveRequest *)0x0) {
        if (*(Player **)(iVar10 + 0x50) == (Player *)0x0) goto LAB_0011e1cc;
        pEVar6 = (EnemyMoveRequest *)Player::GetUserID(*(Player **)(iVar10 + 0x50),(void *)0x0);
        if (pEVar6 == userID) {
          pRVar7 = *(RemotePlayer **)(iVar10 + 0x50);
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (__this_03 = GameApp::GetGameWorld(pGVar9,(void *)0x0), __this_03 == (GameWorld *)0x0))
          goto LAB_0011e1cc;
          pRVar7 = GameWorld::GetRemotePlayerByUserID(__this_03,(int)userID,(void *)0x0);
        }
        *(RemotePlayer **)(iVar10 + 0x68) = pRVar7;
      }
      if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
        UVar13 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_b0,*(void **)(iVar10 + 0xc));
        pEStack_b8 = (EnemyMoveRequest *)0x0;
        auStack_cc._16_4_ = 0;
        uStack_b4 = 0;
        UnityEngine.Vector3::_ctor(UVar13,x_00,y_00,z_00,auStack_cc + 0x10);
        unaff_r8 = uStack_b4;
        unaff_r6 = pEStack_b8;
        uVar12 = auStack_cc._16_4_;
        func_0x00e97d5c(&uStack_34,0x16,iVar10);
        __this_04 = (EnemyMoveRequest *)*puStack_30;
        (*(code *)__this_04)(uStack_34,uVar12,unaff_r6,unaff_r8);
        if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
          __this_04 = (EnemyMoveRequest *)(auStack_d8 + 0xc);
          unaff_r8 = 0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)__this_04,*(void **)(iVar10 + 0xc));
          *(undefined8 *)(iVar10 + 0x180) = auStack_cc._0_8_;
          *(undefined8 *)(iVar10 + 0x188) = auStack_cc._8_8_;
          if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
            UVar13 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_d8,*(void **)(iVar10 + 0xc));
            b_00.y = (float)extraout_s4_01;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_01;
            UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_e4,UVar13,b_00,(void *)0x0);
            uStack_44 = uStack_dc;
            uStack_4c = uStack_e4;
            UnityEngine.Vector3::get_normalized(UVar13,&uStack_f0);
            *(undefined4 *)(iVar10 + 0x5c) = uStack_e8;
            *(undefined8 *)(iVar10 + 0x54) = uStack_f0;
            return;
          }
        }
      }
    }
  }
LAB_0011e1cc:
  iVar10 = func_0x00e899f0();
  uStack_114 = 0x11e1d1;
  if (*(Player **)(iVar10 + 0x68) == (Player *)0x0) {
    return;
  }
  ppiStack_118 = &piStack_14;
  pUVar11 = Player::GetTransform(*(Player **)(iVar10 + 0x68),(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_14c,pUVar11);
    if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_14c.klass);
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_164 + 0xc),*(void **)(iVar10 + 0xc));
      if (*(Player **)(iVar10 + 0x68) != (Player *)0x0) {
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_154);
        __this_04 = (EnemyMoveRequest *)0x0;
        pUVar11 = Player::GetTransform(*(Player **)(iVar10 + 0x68),(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_164,pUVar11)
          ;
          uStack_16c = 0;
          uStack_170 = 0;
          uStack_168 = 0;
          puStack_174 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(UVar13,x_01,y_01,z_01,&uStack_170);
          uVar2 = uStack_168;
          uVar5 = uStack_16c;
          uVar12 = uStack_170;
          func_0x00e97d5c(&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar10);
          puStack_174 = puStack_13c;
          (*(code *)*puStack_13c)
                    (UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,uVar12,uVar5,uVar2);
          return;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_178 = 0x11e279;
  uStack_1a0 = unaff_d8;
  uStack_198 = unaff_d10;
  uStack_190 = unaff_r8;
  uStack_18c = uVar12;
  iStack_188 = iVar10;
  pEStack_184 = __this_04;
  pEStack_180 = unaff_r6;
  pppiStack_17c = &ppiStack_118;
  if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
     (pUVar11 = UnityEngine.Component::get_transform
                          (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
     pUVar11 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_1b4,pUVar11);
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_1cc + 0xc),*(void **)(iVar8 + 0xc));
      if ((*(UnityEngine_Component **)(iVar8 + 0x1c) != (UnityEngine_Component *)0x0) &&
         (pUVar11 = UnityEngine.Component::get_transform
                              (*(UnityEngine_Component **)(iVar8 + 0x1c),(void *)0x0),
         pUVar11 != (UnityEngine_Transform *)0x0)) {
        UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1cc,pUVar11);
        uStack_1d4 = 0;
        uStack_1d8 = 0;
        uStack_1d0 = 0;
        UnityEngine.Vector3::_ctor(UVar13,x_02,y_02,z_02,&uStack_1d8);
        uVar2 = uStack_1d0;
        uVar5 = uStack_1d4;
        uVar12 = uStack_1d8;
        func_0x00e97d5c(&UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar8);
        (*(code *)*puStack_1a4)
                  (UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr,uVar12,uVar5,uVar2,puStack_1a4);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
