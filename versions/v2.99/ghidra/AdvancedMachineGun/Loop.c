// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__Loop (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d883c

/* WARNING: Removing unreachable block (ram,0x003e9bc0) */
/* WARNING: Removing unreachable block (ram,0x003e9194) */
/* WARNING: Removing unreachable block (ram,0x003e91a0) */
/* WARNING: Removing unreachable block (ram,0x003e9bc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Loop(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  System_Collections_Hashtable *pSVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  Enemy *__this_00;
  void *pvVar10;
  undefined4 uVar11;
  EnemyState *pEVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Transform *pUVar14;
  float extraout_r0_01;
  AdvancedMachineGun *pAVar15;
  float extraout_r0_02;
  System_String *message;
  DamageProperty *__this_01;
  GameMode *pGVar16;
  CMIGift *__this_02;
  float extraout_r0_03;
  float extraout_r0_04;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar17;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  PlayerHitPlayerRequest *__this_04;
  void *method_00;
  void *method_01;
  void *method_02;
  Player *pPVar18;
  Player *pPVar19;
  ushort uVar20;
  uint in_fpscr;
  uint uVar21;
  uint uVar22;
  float fVar23;
  UnityEngine_Vector3 UVar24;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 uVar25;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  int iVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Transform UStack_128;
  UnityEngine_Transform UStack_11c;
  UnityEngine_Transform UStack_110;
  UnityEngine_Transform UStack_104;
  undefined1 auStack_f8 [24];
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_d4 [40];
  undefined1 auStack_ac [12];
  UnityEngine_Transform UStack_a0;
  short sStack_92;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar23 = extraout_r0 - __this->lastMeleeAttackTime;
  uVar22 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.1) << 0x1f;
  uVar21 = uVar22 | (uint)NAN(fVar23) << 0x1c;
  if ((byte)(uVar22 >> 0x1f) != ((byte)(uVar21 >> 0x1c) & 1)) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastMeleeAttackTime = extraout_r0_00;
  if (cRam00e72caa == '\0') {
    func_0x00b9583c(0x79);
    cRam00e72caa = '\x01';
  }
  uStack_44._0_1_ = false;
  uStack_44._1_1_ = 0;
  uStack_44._2_2_ = 0;
  iStack_48 = 0;
  iStack_4c = 0;
  uStack_54 = 0;
  iStack_58 = 0;
  iStack_5c = 0;
  iStack_50 = 0;
  iStack_60 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = GameWorld::GetEnemies(pGVar5,(void *)0x0);
  iVar26 = (int)(__this->damage * 0.5);
  if (pSVar6 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = (int *)(**(code **)((int)pSVar6->klass + 0x174))
                            (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x178));
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *piVar7;
  if (*(ushort *)(iVar8 + 0xaa) != 0) {
    uVar20 = 0;
    do {
      if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8) == _DAT_00e6370c) {
        puVar9 = (undefined4 *)
                 (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8 + 4) * 8 + 0xb4);
        goto LAB_003e8a1c;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
  }
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6370c,0);
LAB_003e8a1c:
  piVar7 = (int *)(*(code *)*puVar9)(piVar7,puVar9[1]);
LAB_003e8ad4:
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *piVar7;
  if (*(ushort *)(iVar8 + 0xaa) != 0) {
    uVar20 = 0;
    do {
      if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8) == _DAT_00e63654) {
        puVar9 = (undefined4 *)
                 (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8 + 4) * 8 + 0xbc);
        goto LAB_003e8b3c;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
  }
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,1);
LAB_003e8b3c:
  iVar8 = (*(code *)*puVar9)(piVar7,puVar9[1]);
  if (iVar8 != 0) {
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar7;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar20 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8) == _DAT_00e63654) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8 + 4) * 8 + 0xb4);
          goto LAB_003e8bc4;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,0);
LAB_003e8bc4:
    __this_00 = (Enemy *)(*(code *)*puVar9)(piVar7,puVar9[1]);
    if (__this_00 == (Enemy *)0x0) {
LAB_003e8c34:
      func_0x00bbf674();
      __this_00 = (Enemy *)0x0;
      bVar2 = true;
    }
    else {
      pvVar10 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar10 + 0xac) < (uint)*(byte *)(_DAT_00e64ff8 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e64ff8 + 0xac) * 4 + -4)
          != _DAT_00e64ff8)) {
        func_0x00bec858(auStack_40,*(undefined4 *)((int)pvVar10 + 0x18));
        uVar11 = func_0x00bc0478(auStack_40[0]);
        func_0x00bbf534(uVar11,0);
        func_0x00bf260c(auStack_40);
        goto LAB_003e8c34;
      }
      bVar2 = false;
    }
    pEVar12 = Enemy::GetState(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar12 != (EnemyState *)**(undefined4 **)(_DAT_00e64ff8 + 0x50)) {
      if (bVar2) {
        func_0x00bbf674();
      }
      pEVar12 = Enemy::GetState(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
        pPVar18 = __this->player;
        if (pPVar18 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
        if (bVar2) {
          func_0x00bbf674();
        }
        pUVar14 = Enemy::GetTransform(__this_00,(void *)0x0);
        if (pUVar14 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar24 = UnityEngine.Transform::get_position(&UStack_6c,pUVar14);
        if (pUVar13 == (UnityEngine_Transform *)0x0) {
          UVar24.x = (float)func_0x00bbf674();
          UVar24.y = (float)(int)extraout_var;
          UVar24.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        }
        UnityEngine.Transform::InverseTransformPoint(&UStack_78,UVar24,pUVar13);
        pvVar10 = UStack_78.m_CachedPtr;
        pPVar18 = __this->player;
        if (pPVar18 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
        if (pUVar13 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_84,pUVar13);
        if (bVar2) {
          func_0x00bbf674();
        }
        pUVar13 = Enemy::GetTransform(__this_00,(void *)0x0);
        if (pUVar13 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        a = UnityEngine.Transform::get_position(&UStack_90,pUVar13);
        uVar11 = extraout_s3;
        uVar25 = extraout_s4;
        fVar23 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = (float)(int)extraout_var_00;
          a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          uVar11 = extraout_s3_00;
          uVar25 = extraout_s4_00;
          fVar23 = extraout_s5_00;
        }
        b.y = (float)uVar25;
        b.x = (float)uVar11;
        b.z = fVar23;
        UnityEngine.Vector3::Distance((void *)0x0,a,b,UStack_84.klass);
        uVar22 = uVar21 & 0xfffffff;
        uVar1 = uVar22 | (uint)((float)pvVar10 < 0.0) << 0x1f |
                (uint)((float)pvVar10 == 0.0) << 0x1e;
        uVar21 = uVar1 | (uint)NAN((float)pvVar10) << 0x1c;
        bVar3 = (byte)(uVar1 >> 0x18);
        if ((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar21 >> 0x1c) & 1)) &&
           (uVar21 = uVar22, extraout_r0_01 < __this->radius)) {
          pPVar18 = __this->player;
          if (pPVar18 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
          if (bVar2) {
            func_0x00bbf674();
          }
          pAVar15 = (AdvancedMachineGun *)Enemy::GetTransform(__this_00,(void *)0x0);
          GetHorizontalAbsAngle(pAVar15,pUVar13,(UnityEngine_Transform *)pAVar15,method_00);
          uVar21 = uVar22 & 0xfffffff;
          if (extraout_r0_02 < __this->angle) {
            if (bVar2) {
              func_0x00bbf674();
            }
            sStack_92 = Enemy::get_EnemyID(__this_00,(void *)0x0);
            pvVar10 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_92);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            message = System.String::Concat((void *)0x0,_DAT_00e70a64,pvVar10,(void *)0x0);
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
            DamageProperty::_ctor(__this_01,(void *)0x0);
            if (__this_01 == (DamageProperty *)0x0) {
              func_0x00bbf674();
              iRam00000014 = iVar26;
              func_0x00bbf674();
            }
            else {
              __this_01->damage = iVar26;
            }
            __this_01->wType = 0x15;
            if (bVar2) {
              func_0x00bbf674();
            }
            pUVar13 = Enemy::GetTransform(__this_00,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_a0,pUVar13);
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar24 = UnityEngine.Vector3::get_up(auStack_ac,(void *)0x0);
            b_00.y = (float)extraout_s4_01;
            b_00.x = (float)extraout_s3_01;
            b_00.z = extraout_s5_01;
            UnityEngine.Vector3::op_Addition(auStack_d4 + 0x1c,UVar24,b_00,(void *)0x0);
            if (__this_01 == (DamageProperty *)0x0) {
              func_0x00bbf674();
            }
            (__this_01->hitpoint).x = (float)auStack_d4._28_4_;
            (__this_01->hitpoint).y = (float)auStack_d4._32_4_;
            (__this_01->hitpoint).z = (float)auStack_d4._36_4_;
            if (__this_01 == (DamageProperty *)0x0) {
              func_0x00bbf674();
              uRam00000028 = 1;
              func_0x00bbf674();
            }
            else {
              __this_01->criticalAttack = true;
            }
            __this_01->isLocal = true;
            if (bVar2) {
              func_0x00bbf674();
            }
            Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
          }
        }
      }
    }
    goto LAB_003e8ad4;
  }
  piVar7 = (int *)func_0x00bcd4d4(piVar7,_DAT_00e6365c);
  if (piVar7 != (int *)0x0) {
    iVar8 = *piVar7;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar20 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8) == _DAT_00e6365c) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar20 * 8 + 4) * 8 + 0xb4);
          goto LAB_003e916c;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_003e916c:
    (*(code *)*puVar9)(piVar7,puVar9[1]);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar16 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (pGVar16 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = GameMode::get_ModePlay(pGVar16,(void *)0x0);
  if (iVar8 == 9) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar10 = GameWorld::GetCMIGifts(pGVar5,(void *)0x0);
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_d4 + 0xc,pvVar10);
    iStack_50 = auStack_d4._12_4_;
    iStack_4c = auStack_d4._16_4_;
    iStack_48 = auStack_d4._20_4_;
    uStack_44._0_1_ = (bool)auStack_d4[0x18];
    uStack_44._1_1_ = auStack_d4[0x19];
    uStack_44._2_2_ = auStack_d4._26_2_;
    while (iVar8 = func_0x0097fc68(&iStack_50,_DAT_00e6893c), iVar8 != 0) {
      __this_02 = (CMIGift *)func_0x0097fd2c(&iStack_50,_DAT_00e68938);
      if (__this_02 != (CMIGift *)0x0) {
        pUVar13 = CMIGift::GetTransform(__this_02,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pPVar18 = __this->player;
          if (pPVar18 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
          position = CMIGift::GetPosition((CMIGift *)auStack_d4,__this_02);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            position.x = (float)func_0x00bbf674();
            position.y = (float)(int)extraout_var_01;
            position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          }
          UnityEngine.Transform::InverseTransformPoint(&UStack_e0,position,pUVar13);
          pvVar10 = UStack_e0.m_CachedPtr;
          pPVar18 = __this->player;
          if (pPVar18 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f8 + 0xc),pUVar13);
          a_00 = CMIGift::GetPosition((CMIGift *)auStack_f8,__this_02);
          uVar11 = extraout_s3_02;
          uVar25 = extraout_s4_02;
          fVar23 = extraout_s5_02;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a_00.x = (float)func_0x00ba83b8();
            a_00.y = (float)(int)extraout_var_02;
            a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            uVar11 = extraout_s3_03;
            uVar25 = extraout_s4_03;
            fVar23 = extraout_s5_03;
          }
          b_01.y = (float)uVar25;
          b_01.x = (float)uVar11;
          b_01.z = fVar23;
          UnityEngine.Vector3::Distance((void *)0x0,a_00,b_01,(void *)auStack_f8._12_4_);
          uVar22 = uVar21 & 0xfffffff;
          uVar1 = uVar22 | (uint)((float)pvVar10 < 0.0) << 0x1f |
                  (uint)((float)pvVar10 == 0.0) << 0x1e;
          uVar21 = uVar1 | (uint)NAN((float)pvVar10) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if ((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar21 >> 0x1c) & 1)) &&
             (uVar21 = uVar22, extraout_r0_03 < __this->radius)) {
            pPVar18 = __this->player;
            if (pPVar18 == (Player *)0x0) {
              func_0x00bbf674();
            }
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            pAVar15 = (AdvancedMachineGun *)CMIGift::GetTransform(__this_02,(void *)0x0);
            GetHorizontalAbsAngle(pAVar15,pUVar13,(UnityEngine_Transform *)pAVar15,method_01);
            uVar21 = uVar22 & 0xfffffff;
            if (extraout_r0_04 < __this->angle) {
              fVar23 = __this->damage;
              iVar8 = CMIGift::GetId(__this_02,(void *)0x0);
              bVar3 = (**(code **)((int)__this->klass + 0xe4))
                                (__this,*(undefined4 *)((int)__this->klass + 0xe8));
              __this_03 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
              PlayerHitItemRequest::_ctor
                        (__this_03,(short)(int)fVar23,iVar8,false,bVar3,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar4 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar17 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
              if (pNVar17 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              NetworkManager::SendRequest(pNVar17,__this_03,(void *)0x0);
            }
          }
        }
      }
    }
    func_0x0097fc48(&iStack_50,_DAT_00e68940);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar16 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (pGVar16 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(pGVar16,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar23 = (float)VectorSignedToFloat(iVar26,(byte)(uVar21 >> 0x16) & 3);
    VSMath::GetDamageInVS((void *)0x0,fVar23,(void *)fVar23);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar10 = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_d4 + 0xc,pvVar10);
    iStack_60 = auStack_d4._12_4_;
    iStack_5c = auStack_d4._16_4_;
    iStack_58 = auStack_d4._20_4_;
    uStack_54._0_1_ = (bool)auStack_d4[0x18];
    uStack_54._1_1_ = auStack_d4[0x19];
    uStack_54._2_2_ = auStack_d4._26_2_;
    while (iVar26 = func_0x0097fc68(&iStack_60,_DAT_00e68928), iVar26 != 0) {
      pPVar18 = (Player *)func_0x0097fd2c(&iStack_60,_DAT_00e68924);
      if (pPVar18 != (Player *)0x0) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar16 = GameApp::GetGameMode(pGVar4,(void *)0x0);
        if (pGVar16 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
        if ((!bVar2) || (bVar2 = Player::IsSameTeam(pPVar18,__this->player,(void *)0x0), !bVar2)) {
          pPVar19 = __this->player;
          if (pPVar19 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = Player::GetTransform(pPVar19,(void *)0x0);
          pUVar14 = Player::GetTransform(pPVar18,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          position_00 = UnityEngine.Transform::get_position(&UStack_104,pUVar14);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            position_00.x = (float)func_0x00bbf674();
            position_00.y = (float)(int)extraout_var_03;
            position_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
          }
          UnityEngine.Transform::InverseTransformPoint(&UStack_110,position_00,pUVar13);
          pvVar10 = UStack_110.m_CachedPtr;
          pPVar19 = __this->player;
          if (pPVar19 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = Player::GetTransform(pPVar19,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_11c,pUVar13);
          pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          a_01 = UnityEngine.Transform::get_position(&UStack_128,pUVar13);
          uVar11 = extraout_s3_04;
          uVar25 = extraout_s4_04;
          fVar23 = extraout_s5_04;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a_01.x = (float)func_0x00ba83b8();
            a_01.y = (float)(int)extraout_var_04;
            a_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
            uVar11 = extraout_s3_05;
            uVar25 = extraout_s4_05;
            fVar23 = extraout_s5_05;
          }
          b_02.y = (float)uVar25;
          b_02.x = (float)uVar11;
          b_02.z = fVar23;
          UnityEngine.Vector3::Distance((void *)0x0,a_01,b_02,UStack_11c.klass);
          if ((0.0 < (float)pvVar10) && (extraout_r0_06 < __this->radius)) {
            pPVar19 = __this->player;
            if (pPVar19 == (Player *)0x0) {
              func_0x00bbf674();
            }
            pUVar13 = Player::GetTransform(pPVar19,(void *)0x0);
            pAVar15 = (AdvancedMachineGun *)Player::GetTransform(pPVar18,(void *)0x0);
            GetHorizontalAbsAngle(pAVar15,pUVar13,(UnityEngine_Transform *)pAVar15,method_02);
            if (extraout_r0_07 < __this->angle) {
              iVar26 = Player::GetUserID(pPVar18,(void *)0x0);
              __this_04 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
              PlayerHitPlayerRequest::_ctor
                        (__this_04,(short)(int)extraout_r0_05,iVar26,false,0x15,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar4 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pNVar17 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
              if (pNVar17 == (NetworkManager *)0x0) {
                func_0x00bbf674();
              }
              NetworkManager::SendRequest(pNVar17,__this_04,(void *)0x0);
            }
          }
        }
      }
    }
    func_0x0097fc48(&iStack_60,_DAT_00e6892c);
  }
  return;
}
