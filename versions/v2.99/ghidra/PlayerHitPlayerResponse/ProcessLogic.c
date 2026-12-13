// PlayerHitPlayerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerHitPlayerResponse__ProcessLogic (PlayerHitPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x311724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerResponse::ProcessLogic(PlayerHitPlayerResponse *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  UnityEngine_Quaternion rhs_00;
  bool bVar1;
  byte bVar2;
  FloorInfo *pFVar3;
  UnityEngine_Object *pUVar4;
  System_String *path;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  Lobby *__this_03;
  int iVar7;
  RemotePlayer *__this_04;
  float method_00;
  PlayerSkill *pPVar8;
  float method_01;
  ObjectPool *__this_05;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  Timer *pTVar9;
  UnityEngine_GameObject *pUVar10;
  uint uVar11;
  FadeInAlphaAnimationScript *__this_06;
  UnityEngine_Transform *pUVar12;
  void *pvVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  UnityEngine_Vector3 extraout_var_03;
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar20 [16];
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_06 [12];
  undefined1 auVar21 [16];
  float d_02;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar23;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar24;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar25;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined4 uVar27;
  void *pvStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 auStack_f8 [2];
  UnityEngine_Object *pUStack_f0;
  void *apvStack_ec [3];
  undefined1 auStack_e0 [4];
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_bc [12];
  UnityEngine_Transform UStack_b0;
  undefined4 uStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  undefined1 auStack_88 [8];
  void *pvStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_48;
  int iStack_3c;
  undefined8 in_stack_ffffffc8;
  
  if (cRam00e72a1a == '\0') {
    func_0x00b9583c(0x1f51);
    cRam00e72a1a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 != (GameWorld *)0x0) &&
     (__this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0), __this_02 != (LocalPlayer *)0x0)) {
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = Lobby::GetChannelID(__this_03,(void *)0x0);
    if (__this->playerID == iVar7) {
      if (__this->block != false) {
        if (cRam00e729dc == '\0') {
          func_0x00b9583c(0x1f29,0);
          cRam00e729dc = '\x01';
        }
        UStack_48.m_CachedPtr = (void *)0x0;
        UStack_48.monitor = (void *)0x0;
        UStack_48.klass = (void *)0x0;
        pTVar9 = __this_02->showDefentTimer;
        if (pTVar9 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Timer::Ready(pTVar9,(void *)0x0);
        if (bVar1) {
          iVar7 = UnityEngine.Random::Range((void *)0x0,-0x50,0x50,(void *)0x0);
          pUVar10 = __this_02->defentObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          pUVar12 = __this_02->playerTransform;
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar18 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar12);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            UVar18.x = (float)func_0x00bbf674();
            UVar18.y = (float)extraout_var_02._0_4_;
            UVar18.z = (float)extraout_var_02._4_4_;
            UVar18.w = (float)extraout_var_02._8_4_;
          }
          UnityEngine.Transform::set_rotation(pUVar6,UVar18,UStack_58.klass);
          pUVar10 = __this_02->defentObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          auVar19._0_12_ = UnityEngine.Vector3::get_up(&uStack_64,(void *)0x0);
          auVar19._12_4_ = extraout_s3_01;
          UVar16 = auVar19._4_12_;
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            func_0x00ba83b8();
            UVar16 = extraout_var_03;
          }
          fVar15 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          UnityEngine.Quaternion::AngleAxis(&pvStack_74,fVar15,UVar16,(void *)0x0);
          pUVar12 = __this_02->playerTransform;
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar18 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_88 + 4),pUVar12);
          rhs_00.y = (float)extraout_s5_05;
          rhs_00.x = (float)extraout_s4_05;
          rhs_00.z = (float)extraout_s6_03;
          rhs_00.w = extraout_s7_00;
          value_00 = UnityEngine.Quaternion::op_Multiply(&UStack_94,UVar18,rhs_00,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            value_00.x = (float)func_0x00bbf674();
            value_00.y = (float)extraout_var_04._0_4_;
            value_00.z = (float)extraout_var_04._4_4_;
            value_00.w = (float)extraout_var_04._8_4_;
          }
          UnityEngine.Transform::set_rotation(pUVar6,value_00,UStack_94.klass);
          pUVar10 = __this_02->defentObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_forward(&pvStack_a0,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            auVar20._0_4_ = func_0x00bbf674();
            auVar20._4_12_ = extraout_var_05;
            UVar16 = auVar20._0_12_;
          }
          uVar27 = 0;
          UnityEngine.Transform::TransformDirection(&UStack_b0,UVar16,pUVar6);
          UStack_48.klass = UStack_b0.klass;
          UStack_48.monitor = UStack_b0.monitor;
          UStack_48.m_CachedPtr = UStack_b0.m_CachedPtr;
          func_0x00ae8d14(auStack_bc,&UStack_48,0,UStack_b0.monitor,uStack_98,uVar27);
          pUVar10 = __this_02->defentObj;
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          pUVar12 = __this_02->playerTransform;
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar16 = UnityEngine.Transform::get_position(&UStack_c8,pUVar12);
          UVar16 = UnityEngine.Vector3::op_Multiply(&UStack_dc.m_CachedPtr,UVar16,d_00,(void *)0x0);
          b_00.y = (float)extraout_s4_06;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_06;
          UnityEngine.Vector3::op_Addition(auStack_e0,UVar16,b_00,(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_up(apvStack_ec,(void *)0x0);
          UVar16 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar16,d_01,(void *)0x0);
          b_01.y = (float)extraout_s4_07;
          b_01.x = (float)extraout_s3_03;
          b_01.z = extraout_s5_07;
          UVar16 = UnityEngine.Vector3::op_Addition(&pvStack_104,UVar16,b_01,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            auVar21._0_4_ = func_0x00bbf674();
            auVar21._4_12_ = extraout_var_06;
            UVar16 = auVar21._0_12_;
          }
          UnityEngine.Transform::set_position(pUVar6,UVar16,pvStack_104);
          iVar7 = 4;
          do {
            pvVar13 = __this_02->defentOnebyOneScript;
            uVar11 = iVar7 - 4;
            if (pvVar13 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar11) {
              uVar27 = func_0x00bc04b4();
              func_0x00bbf534(uVar27,0);
            }
            iVar14 = *(int *)((int)pvVar13 + iVar7 * 4);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (iVar14 == 0) {
              func_0x00bbf674();
            }
            fVar15 = (float)VectorSignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar14 + 0x10) = fVar15 * 0.05 + extraout_r0;
            pvVar13 = __this_02->defentScript;
            if (pvVar13 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar11) {
              uVar27 = func_0x00bc04b4();
              func_0x00bbf534(uVar27,0);
            }
            __this_06 = *(FadeInAlphaAnimationScript **)((int)pvVar13 + iVar7 * 4);
            if (__this_06 == (FadeInAlphaAnimationScript *)0x0) {
              func_0x00bbf674();
            }
            FadeInAlphaAnimationScript::FadeIn(__this_06,(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 != 7);
          pTVar9 = __this_02->showDefentTimer;
          if (pTVar9 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::Do(pTVar9,(void *)0x0);
        }
        return;
      }
      Player::UnderAttackSetHP((Player *)__this_02,__this->m_hp,(void *)0x0);
      bVar2 = __this->weaponType;
      if (bVar2 == 0x26 || bVar2 == 0x12) {
        Player::SlowDownEffect((Player *)__this_02,(void *)0x0);
        bVar2 = __this->weaponType;
      }
      if (bVar2 == 0x27) {
        Player::SetAimEffect((Player *)__this_02,(void *)0x0);
      }
      pPVar8 = Player::GetSkills((Player *)__this_02,(void *)0x0);
      pvVar13 = extraout_r2_01;
      if (pPVar8 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
        pvVar13 = extraout_r2_02;
      }
      PlayerSkill::GetSkill(pPVar8,0x2e,pvVar13);
      if (0.0 < method_01) {
        UStack_94.monitor = (void *)0x0;
        Player::AddTempBuff((Player *)__this_02,8,2,method_01,(void *)method_01);
      }
    }
    else {
      __this_04 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->playerID,(void *)0x0);
      if (__this_04 != (RemotePlayer *)0x0) {
        Player::UnderAttackSetHP((Player *)__this_04,__this->m_hp,(void *)0x0);
        if ((*(uint *)&__this->block & 0xff) == 0) {
          uVar11 = *(uint *)&__this->block >> 0x10;
          if ((uVar11 & 0xff) == 0x26 || (uVar11 & 0xff) == 0x12) {
            Player::SlowDownEffect((Player *)__this_04,(void *)0x0);
            uVar11 = (uint)__this->weaponType;
          }
          if ((uVar11 & 0xff) == 0x27) {
            Player::SetAimEffect((Player *)__this_04,(void *)0x0);
          }
          pPVar8 = Player::GetSkills((Player *)__this_04,(void *)0x0);
          pvVar13 = extraout_r2;
          if (pPVar8 == (PlayerSkill *)0x0) {
            func_0x00bbf674();
            pvVar13 = extraout_r2_00;
          }
          PlayerSkill::GetSkill(pPVar8,0x2e,pvVar13);
          if (0.0 < method_00) {
            UStack_94.monitor = (void *)0x0;
            Player::AddTempBuff((Player *)__this_04,8,2,method_00,(void *)method_00);
          }
          if (__this->criticalDamage != false) {
            if (cRam00e729cb == '\0') {
              func_0x00b9583c(0x1efb,0);
              cRam00e729cb = '\x01';
            }
            iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            pFVar3 = Player::GetGround((Player *)__this_04,method_02);
            if (iVar7 < 0x32) {
              pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711e0,(void *)0x0);
            }
            else {
              pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711e4,(void *)0x0);
            }
            pUVar10 = (UnityEngine_GameObject *)0x0;
            if (pUVar4 != (UnityEngine_Object *)0x0) {
              if (pUVar4->klass != _DAT_00e64608) {
                pUVar4 = (UnityEngine_Object *)0x0;
              }
              pUVar10 = (UnityEngine_GameObject *)pUVar4;
            }
            iStack_3c = iVar7 % 3 + 1;
            pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_3c);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            path = System.String::Concat((void *)0x0,_DAT_00e711e8,pvVar13,(void *)0x0);
            pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
            pUVar4 = (UnityEngine_Object *)0x0;
            if (pUVar5 != (UnityEngine_Object *)0x0) {
              if (pUVar5->klass != _DAT_00e64608) {
                pUVar5 = (UnityEngine_Object *)0x0;
              }
              pUVar4 = pUVar5;
            }
            pUVar6 = __this_04->playerTransform;
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_48,pUVar6);
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar16 = UnityEngine.Vector3::get_up(&UStack_58.monitor,(void *)0x0);
            UVar16 = UnityEngine.Vector3::op_Multiply(&pvStack_60,UVar16,d,(void *)0x0);
            pvStack_104 = UStack_58.klass;
            pvStack_100 = (void *)0x0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::op_Addition(&pvStack_6c,UVar16,b,(void *)0x0);
            if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pUStack_f0 = pUVar4;
            UVar17 = UnityEngine.Quaternion::get_identity(&pvStack_7c,(void *)0x0);
            uVar27 = extraout_s4_00;
            uVar23 = extraout_s5_00;
            uVar24 = extraout_s6;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              UVar17.x = (float)func_0x00ba83b8();
              UVar17.y = (float)extraout_var._0_4_;
              UVar17.z = (float)extraout_var._4_4_;
              UVar17.w = (float)extraout_var._8_4_;
              uVar27 = extraout_s4_01;
              uVar23 = extraout_s5_01;
              uVar24 = extraout_s6_00;
            }
            uStack_fc = _DAT_00e68900;
            pvStack_104 = pvStack_74;
            pvStack_100 = pvStack_70;
            rotation.x = UVar17.w;
            rotation.y = (float)uVar27;
            rotation.w = (float)uVar24;
            rotation.z = (float)uVar23;
            UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar10,UVar17._0_12_,rotation,pvStack_6c);
            pUVar6 = __this_04->playerTransform;
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_88,pUVar6);
            if (pFVar3 == (FloorInfo *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = __this_04->playerTransform;
            fVar15 = pFVar3->height;
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_94,pUVar6);
            uStack_98 = 0;
            uStack_9c = 0;
            pvStack_a0 = (void *)0x0;
            fVar15 = (float)func_0x00ae7d38(&pvStack_a0,auStack_88._0_4_,fVar15 + 0.1,
                                            UStack_94.m_CachedPtr,0);
            UVar18 = UnityEngine.Quaternion::Euler
                               (&UStack_b0,fVar15,extraout_var_00._0_4_,extraout_var_00._4_4_,
                                (void *)0x0);
            uStack_fc = _DAT_00e68900;
            pvStack_104 = UStack_b0.m_CachedPtr;
            pvStack_100 = (void *)uStack_a4;
            rotation_00.x = UVar18.w;
            rotation_00.y = (float)extraout_s4_02;
            rotation_00.w = (float)extraout_s6_01;
            rotation_00.z = (float)extraout_s5_02;
            pUVar10 = UnityEngine.Object::Instantiate<GameObject>
                                ((void *)0x0,(UnityEngine_GameObject *)pUStack_f0,UVar18._0_12_,
                                 rotation_00,pvStack_a0);
            UVar16 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
            pvStack_104 = (void *)(pFVar3->normal).z;
            pvStack_100 = (void *)0x0;
            toDirection.y = (float)extraout_s4_03;
            toDirection.x = (float)extraout_s3_00;
            toDirection.z = extraout_s5_03;
            UnityEngine.Quaternion::FromToRotation(auStack_cc,UVar16,toDirection,(void *)0x0);
            if (pUVar10 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
              pUVar6 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              pUVar6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            }
            pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar18 = UnityEngine.Transform::get_rotation(&UStack_dc,pUVar12);
            pvStack_104 = UStack_dc.monitor;
            pvStack_100 = UStack_dc.m_CachedPtr;
            uStack_fc = uStack_d0;
            auStack_f8[0] = 0;
            rhs.y = (float)extraout_s5_04;
            rhs.x = (float)extraout_s4_04;
            rhs.z = (float)extraout_s6_02;
            rhs.w = extraout_s7;
            value = UnityEngine.Quaternion::op_Multiply(apvStack_ec,UVar18,rhs,(void *)0x0);
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              value.x = (float)func_0x00bbf674();
              value.y = (float)extraout_var_01._0_4_;
              value.z = (float)extraout_var_01._4_4_;
              value.w = (float)extraout_var_01._8_4_;
            }
            UnityEngine.Transform::set_rotation(pUVar6,value,apvStack_ec[0]);
            return;
          }
          pTVar9 = Player::GetLastBloodEffectTimer((Player *)__this_04,(void *)0x0);
          if (pTVar9 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = Timer::Ready(pTVar9,(void *)0x0);
          if (bVar1) {
            __this_05 = GameWorld::GetHitBloodPool(__this_01,(void *)0x0);
            pUVar6 = Player::GetTransform((Player *)__this_04,(void *)0x0);
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_88 + 0x58),pUVar6)
            ;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar16 = UnityEngine.Vector3::get_up(&iStack_3c,(void *)0x0);
            UStack_94.monitor = (void *)((ulonglong)in_stack_ffffffc8 >> 0x20);
            UStack_94.m_CachedPtr = (void *)0x3fc00000;
            auStack_88._0_4_ = (void *)0x0;
            UVar16 = UnityEngine.Vector3::op_Multiply(&UStack_48,UVar16,d_02,(void *)0x0);
            UStack_94.m_CachedPtr = UStack_48.klass;
            auStack_88._0_4_ = UStack_48.monitor;
            auStack_88._4_4_ = UStack_48.m_CachedPtr;
            pvStack_80 = (void *)0x0;
            b_02.y = (float)extraout_s4_08;
            b_02.x = (float)extraout_s3_04;
            b_02.z = extraout_s5_08;
            UnityEngine.Vector3::op_Addition(&UStack_58.monitor,UVar16,b_02,(void *)0x0);
            UnityEngine.Vector3::get_zero(&pvStack_60,(void *)0x0);
            if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar22 = UnityEngine.Quaternion::get_identity(&pvStack_70,(void *)0x0);
            uVar27 = extraout_s4_09;
            fVar15 = extraout_s5_09;
            uVar23 = extraout_s6_04;
            uVar24 = extraout_s7_01;
            uVar25 = extraout_s8;
            uVar26 = extraout_s9;
            if (__this_05 == (ObjectPool *)0x0) {
              UVar22.x = (float)func_0x00bbf674();
              UVar22.y = (float)extraout_var_07._0_4_;
              UVar22.z = (float)extraout_var_07._4_4_;
              UVar22.w = (float)extraout_var_07._8_4_;
              uVar27 = extraout_s4_10;
              fVar15 = extraout_s5_10;
              uVar23 = extraout_s6_05;
              uVar24 = extraout_s7_02;
              uVar25 = extraout_s8_00;
              uVar26 = extraout_s9_00;
            }
            UStack_94.monitor = pvStack_60;
            UStack_94.m_CachedPtr = pvStack_5c;
            auStack_88._0_4_ = UStack_58.klass;
            auStack_88._4_4_ = pvStack_70;
            pvStack_80 = pvStack_6c;
            pvStack_7c = pvStack_68;
            uStack_78 = uStack_64;
            pvStack_74 = (void *)0x0;
            UVar16.x = UVar22.w;
            UVar16.y = (float)uVar27;
            UVar16.z = fVar15;
            rotation_01.y = (float)uVar24;
            rotation_01.x = (float)uVar23;
            rotation_01.w = (float)uVar26;
            rotation_01.z = (float)uVar25;
            ObjectPool::CreateObject(__this_05,UVar22._0_12_,UVar16,rotation_01,UStack_58.monitor);
            pTVar9 = Player::GetLastBloodEffectTimer((Player *)__this_04,(void *)0x0);
            if (pTVar9 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::Do(pTVar9,(void *)0x0);
          }
        }
      }
    }
  }
  return;
}
