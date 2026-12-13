// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__ChangeTarget (Enemy_o* __this, UnityEngine_Vector3_o target, int32_t targetCode, bool fly, const MethodInfo* method);
// RVA 0x119e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::ChangeTarget(Enemy *__this,UnityEngine_Vector3 target,int targetCode,bool fly,
                        void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  Lobby *__this_00;
  EnemyMoveRequest *pEVar7;
  RemotePlayer *pRVar8;
  int iVar9;
  GameApp *pGVar10;
  GameMode *__this_01;
  NetworkManager *__this_02;
  GameWorld *__this_03;
  UnityEngine_Transform *pUVar11;
  int iVar12;
  EnemyMoveRequest *__this_04;
  void *method_00;
  EnemyMoveRequest *unaff_r6;
  float unaff_r8;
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
  EnemyMoveRequest *in_stack_00000000;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [24];
  UnityEngine_Transform UStack_1a8;
  undefined4 *puStack_198;
  undefined8 uStack_194;
  undefined8 uStack_18c;
  float fStack_184;
  float fStack_180;
  int iStack_17c;
  EnemyMoveRequest *pEStack_178;
  EnemyMoveRequest *pEStack_174;
  undefined1 **ppuStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  UnityEngine_Transform UStack_140;
  undefined4 *puStack_130;
  undefined1 *puStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_e4;
  float fStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [16];
  float fStack_b0;
  EnemyMoveRequest *pEStack_ac;
  float fStack_a8;
  undefined1 auStack_a4 [16];
  int iStack_94;
  bool bStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [16];
  float fStack_58;
  EnemyMoveRequest *pEStack_54;
  float fStack_50;
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d130 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1d8);
    *(undefined4 *)PTR_DAT_0127d744 = uVar6;
    cRam0141d130 = '\x01';
  }
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  __this_04 = (EnemyMoveRequest *)0x141d130;
  if (__this_00 != (Lobby *)0x0) {
    __this_04 = (EnemyMoveRequest *)0x0;
    bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    unaff_r6 = in_stack_00000000;
    if (bVar4) {
      bVar4 = (EnemyMoveRequest *)__this->lastTargetCode != in_stack_00000000;
      unaff_r8 = (float)(uint)bVar4;
      __this_04 = (EnemyMoveRequest *)(uint)(in_stack_00000000 == (EnemyMoveRequest *)0x0);
      if (__this->catchPlayerTargetChangeTimer != (Timer *)0x0) {
        bVar5 = Timer::Ready(__this->catchPlayerTargetChangeTimer,(void *)0x0);
        if (bVar5) {
          if (__this->catchPlayerTargetChangeTimer == (Timer *)0x0) goto LAB_0011e1cc;
          Timer::Do(__this->catchPlayerTargetChangeTimer,(void *)0x0);
        }
        else if (!bVar4 && in_stack_00000000 != (EnemyMoveRequest *)0x0) {
          return;
        }
        (__this->lastTarget).x = (float)targetCode;
        (__this->lastTarget).y = (float)(uint)fly;
        (__this->lastTarget).z = (float)method;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar13 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_4c,__this->enemyTransform);
          pEStack_54 = (EnemyMoveRequest *)0x0;
          fStack_58 = 0.0;
          fStack_50 = 0.0;
          UnityEngine.Vector3::_ctor(UVar13,x,y,z,&fStack_58);
          targetCode = (int)fStack_50;
          unaff_r6 = pEStack_54;
          unaff_r8 = fStack_58;
          func_0x00e97d5c(&uStack_28,0x16,__this);
          __this_04 = (EnemyMoveRequest *)*uStack_24;
          (*(code *)__this_04)(uStack_28,unaff_r8,unaff_r6,targetCode);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            targetCode = 0;
            UnityEngine.Transform::get_rotation
                      ((UnityEngine_Transform *)(auStack_74 + 0xc),__this->enemyTransform);
            (__this->enemyRotation).x = (float)auStack_68._0_4_;
            (__this->enemyRotation).y = (float)auStack_68._4_4_;
            (__this->enemyRotation).z = (float)auStack_68._8_4_;
            (__this->enemyRotation).w = (float)auStack_68._12_4_;
            __this_04 = (EnemyMoveRequest *)(auStack_74 + 0xc);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              unaff_r8 = (__this->lastTarget).x;
              unaff_r6 = (EnemyMoveRequest *)(__this->lastTarget).y;
              UVar13 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_74,__this->enemyTransform);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_80,UVar13,b,(void *)0x0);
              uStack_2c = uStack_78;
              uStack_34 = uStack_80;
              UnityEngine.Vector3::get_normalized(UVar13,&uStack_8c);
              puVar1 = PTR_DAT_0127cb14;
              (__this->dir).z = fStack_84;
              (__this->dir).x = (float)(undefined4)uStack_8c;
              (__this->dir).y = (float)uStack_8c._4_4_;
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_04 = in_stack_00000000;
              if ((pGVar10 != (GameApp *)0x0) &&
                 (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                 __this_01 != (GameMode *)0x0)) {
                bVar4 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
                if (!bVar4) {
LAB_0011e0c6:
                  __this->lastTargetCode = (int)in_stack_00000000;
                  return;
                }
                if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_a4 + 0xc),__this->enemyTransform);
                  method_00 = (void *)(__this->lastTarget).x;
                  targetCode = (int)(__this->lastTarget).z;
                  unaff_r8 = (float)(int)__this-><EnemyID>k__BackingField;
                  unaff_r6 = (EnemyMoveRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
                  auVar14._4_12_ = extraout_var;
                  auVar14._0_4_ = extraout_s0;
                  UVar13.x = extraout_var._8_4_;
                  UVar13.y = (float)extraout_s4_00;
                  UVar13.z = extraout_s5_00;
                  EnemyMoveRequest::_ctor
                            (unaff_r6,auVar14._0_12_,UVar13,auStack_a4._12_2_,iStack_94,bStack_90,
                             method_00);
                  iVar9 = *(int *)puVar1;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar10 != (GameApp *)0x0) &&
                     (__this_02 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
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
      (__this->lastTarget).x = (float)targetCode;
      (__this->lastTarget).y = (float)(uint)fly;
      (__this->lastTarget).z = (float)method;
      if (in_stack_00000000 != (EnemyMoveRequest *)0x0) {
        if (__this->player == (Player *)0x0) goto LAB_0011e1cc;
        pEVar7 = (EnemyMoveRequest *)Player::GetUserID(__this->player,(void *)0x0);
        if (pEVar7 == in_stack_00000000) {
          pRVar8 = (RemotePlayer *)__this->player;
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 == (GameApp *)0x0) ||
             (__this_03 = GameApp::GetGameWorld(pGVar10,(void *)0x0), __this_03 == (GameWorld *)0x0)
             ) goto LAB_0011e1cc;
          pRVar8 = GameWorld::GetRemotePlayerByUserID(__this_03,(int)in_stack_00000000,(void *)0x0);
        }
        __this->targetPlayer = (Player *)pRVar8;
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar13 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_a4,__this->enemyTransform);
        pEStack_ac = (EnemyMoveRequest *)0x0;
        fStack_b0 = 0.0;
        fStack_a8 = 0.0;
        UnityEngine.Vector3::_ctor(UVar13,x_00,y_00,z_00,&fStack_b0);
        unaff_r8 = fStack_a8;
        unaff_r6 = pEStack_ac;
        targetCode = (int)fStack_b0;
        func_0x00e97d5c(&uStack_28,0x16,__this);
        __this_04 = (EnemyMoveRequest *)*uStack_24;
        (*(code *)__this_04)(uStack_28,targetCode,unaff_r6,unaff_r8);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          __this_04 = (EnemyMoveRequest *)(auStack_cc + 0xc);
          unaff_r8 = 0.0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)__this_04,__this->enemyTransform);
          (__this->enemyRotation).x = (float)auStack_c0._0_4_;
          (__this->enemyRotation).y = (float)auStack_c0._4_4_;
          (__this->enemyRotation).z = (float)auStack_c0._8_4_;
          (__this->enemyRotation).w = (float)auStack_c0._12_4_;
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar13 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_cc,__this->enemyTransform);
            b_00.y = (float)extraout_s4_01;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_01;
            UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_d8,UVar13,b_00,(void *)0x0);
            uStack_38 = uStack_d0;
            uStack_40 = uStack_d8;
            UnityEngine.Vector3::get_normalized(UVar13,&uStack_e4);
            (__this->dir).z = fStack_dc;
            (__this->dir).x = (float)(undefined4)uStack_e4;
            (__this->dir).y = (float)uStack_e4._4_4_;
            return;
          }
        }
      }
    }
  }
LAB_0011e1cc:
  iVar9 = func_0x00e899f0();
  uStack_108 = 0x11e1d1;
  if (*(Player **)(iVar9 + 0x68) == (Player *)0x0) {
    return;
  }
  puStack_10c = auStack_4c + 0x44;
  pUVar11 = Player::GetTransform(*(Player **)(iVar9 + 0x68),(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_140,pUVar11);
    if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_140.klass);
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_158 + 0xc),*(void **)(iVar9 + 0xc));
      if (*(Player **)(iVar9 + 0x68) != (Player *)0x0) {
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_148);
        __this_04 = (EnemyMoveRequest *)0x0;
        pUVar11 = Player::GetTransform(*(Player **)(iVar9 + 0x68),(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_158,pUVar11)
          ;
          uStack_160 = 0;
          uStack_164 = 0;
          uStack_15c = 0;
          puStack_168 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(UVar13,x_01,y_01,z_01,&uStack_164);
          uVar3 = uStack_15c;
          uVar2 = uStack_160;
          uVar6 = uStack_164;
          func_0x00e97d5c(&UStack_140.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar9);
          puStack_168 = puStack_130;
          (*(code *)*puStack_130)
                    (UStack_140.m_UnityRuntimeReferenceData.cachedPtr,uVar6,uVar2,uVar3);
          return;
        }
      }
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_16c = 0x11e279;
  uStack_194 = unaff_d8;
  uStack_18c = unaff_d10;
  fStack_184 = unaff_r8;
  fStack_180 = (float)targetCode;
  iStack_17c = iVar9;
  pEStack_178 = __this_04;
  pEStack_174 = unaff_r6;
  ppuStack_170 = &puStack_10c;
  if ((*(UnityEngine_Component **)(iVar12 + 0x1c) != (UnityEngine_Component *)0x0) &&
     (pUVar11 = UnityEngine.Component::get_transform
                          (*(UnityEngine_Component **)(iVar12 + 0x1c),(void *)0x0),
     pUVar11 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_1a8,pUVar11);
    if (*(void **)(iVar12 + 0xc) != (void *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_1c0 + 0xc),*(void **)(iVar12 + 0xc));
      if ((*(UnityEngine_Component **)(iVar12 + 0x1c) != (UnityEngine_Component *)0x0) &&
         (pUVar11 = UnityEngine.Component::get_transform
                              (*(UnityEngine_Component **)(iVar12 + 0x1c),(void *)0x0),
         pUVar11 != (UnityEngine_Transform *)0x0)) {
        UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1c0,pUVar11);
        uStack_1c8 = 0;
        uStack_1cc = 0;
        uStack_1c4 = 0;
        UnityEngine.Vector3::_ctor(UVar13,x_02,y_02,z_02,&uStack_1cc);
        uVar3 = uStack_1c4;
        uVar2 = uStack_1c8;
        uVar6 = uStack_1cc;
        func_0x00e97d5c(&UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar12);
        (*(code *)*puStack_198)
                  (UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr,uVar6,uVar2,uVar3,puStack_198);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
