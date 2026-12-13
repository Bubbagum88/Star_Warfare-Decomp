// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword__MakeOneHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x17ddb8

/* WARNING: Removing unreachable block (ram,0x0018ef24) */
/* WARNING: Removing unreachable block (ram,0x0018e5d0) */
/* WARNING: Removing unreachable block (ram,0x0018e5dc) */
/* WARNING: Removing unreachable block (ram,0x0018ef2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::MakeOneHit(Sword *__this,int index,void *method)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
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
  DamageProperty *__this_01;
  GameMode *pGVar15;
  CMIGift *__this_02;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar16;
  RemotePlayer *__this_04;
  float extraout_r0_03;
  PlayerHitPlayerRequest *__this_05;
  AudioManager *__this_06;
  System_String *name;
  code *pcVar17;
  Player *pPVar18;
  Player *pPVar19;
  UnityEngine_GameObject *__this_07;
  ushort uVar20;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar21;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 position_00;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_05;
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
  undefined4 uVar22;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float fVar23;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  int iStack_12c;
  UnityEngine_Transform UStack_128;
  UnityEngine_Transform UStack_11c;
  UnityEngine_Transform UStack_110;
  UnityEngine_Transform UStack_104;
  undefined1 auStack_f8 [24];
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_d4 [16];
  int iStack_c4;
  int iStack_c0;
  bool bStack_bc;
  byte bStack_bb;
  undefined2 uStack_ba;
  UnityEngine_GameObject *pUStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [12];
  UnityEngine_Transform UStack_9c;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  void *pvStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  
  if (cRam00e722bb == '\0') {
    func_0x00b9583c(0x28c0);
    cRam00e722bb = '\x01';
  }
  uStack_44._0_1_ = false;
  uStack_44._1_1_ = 0;
  uStack_44._2_2_ = 0;
  iStack_48 = 0;
  iStack_4c = 0;
  uStack_54._0_1_ = false;
  uStack_54._1_1_ = 0;
  uStack_54._2_2_ = 0;
  iStack_58 = 0;
  iStack_5c = 0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (0.3 < extraout_r0 - __this->lastMakeOneHitTime) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastMakeOneHitTime = extraout_r0_00;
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
          goto LAB_0018df6c;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6370c,0);
LAB_0018df6c:
    piVar7 = (int *)(*(code *)*puVar9)(piVar7,puVar9[1]);
    bVar3 = false;
LAB_0018e014:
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
          goto LAB_0018e07c;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,1);
LAB_0018e07c:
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
            goto LAB_0018e108;
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,0);
LAB_0018e108:
      __this_00 = (Enemy *)(*(code *)*puVar9)(piVar7,puVar9[1]);
      if (__this_00 == (Enemy *)0x0) {
LAB_0018e178:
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
          goto LAB_0018e178;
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
          position = UnityEngine.Transform::get_position(&UStack_6c,pUVar14);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            position.x = (float)func_0x00bbf674();
            position.y = (float)(int)extraout_var;
            position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          UnityEngine.Transform::InverseTransformPoint(&UStack_78,position,pUVar13);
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
          uVar22 = extraout_s4;
          fVar23 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var_00;
            a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            uVar11 = extraout_s3_00;
            uVar22 = extraout_s4_00;
            fVar23 = extraout_s5_00;
          }
          b.y = (float)uVar22;
          b.x = (float)uVar11;
          b.z = fVar23;
          UnityEngine.Vector3::Distance((void *)0x0,a,b,UStack_84.klass);
          if ((0.0 < (float)pvVar10) && (extraout_r0_01 < 3.5)) {
            __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
            DamageProperty::_ctor(__this_01,(void *)0x0);
            fVar23 = __this->damage;
            if (__this_01 == (DamageProperty *)0x0) {
              func_0x00bbf674();
              iRam00000014 = (int)fVar23;
              func_0x00bbf674();
            }
            else {
              __this_01->damage = (int)fVar23;
            }
            __this_01->wType = 0xc;
            if (bVar2) {
              func_0x00bbf674();
            }
            pUVar13 = Enemy::GetTransform(__this_00,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_9c,pUVar13);
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar21 = UnityEngine.Vector3::get_up(auStack_a8,(void *)0x0);
            b_00.y = (float)extraout_s4_01;
            b_00.x = (float)extraout_s3_01;
            b_00.z = extraout_s5_01;
            UnityEngine.Vector3::op_Addition(&pUStack_b4,UVar21,b_00,(void *)0x0);
            if (__this_01 == (DamageProperty *)0x0) {
              func_0x00bbf674();
            }
            (__this_01->hitpoint).x = (float)pUStack_b4;
            (__this_01->hitpoint).y = fStack_b0;
            (__this_01->hitpoint).z = fStack_ac;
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
            bVar3 = true;
          }
        }
      }
      goto LAB_0018e014;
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
            goto LAB_0018e5a8;
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0018e5a8:
      (*(code *)*puVar9)(piVar7,puVar9[1]);
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar15 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar15 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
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
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                (auStack_d4 + 0xc,pvVar10);
      pvStack_50 = (void *)auStack_d4._12_4_;
      iStack_4c = iStack_c4;
      iStack_48 = iStack_c0;
      uStack_44._0_1_ = bStack_bc;
      uStack_44._1_1_ = bStack_bb;
      uStack_44._2_2_ = uStack_ba;
      while (iVar8 = func_0x0097fc68(&pvStack_50,_DAT_00e6893c), iVar8 != 0) {
        __this_02 = (CMIGift *)func_0x0097fd2c(&pvStack_50,_DAT_00e68938);
        if (__this_02 != (CMIGift *)0x0) {
          pPVar18 = __this->player;
          if (pPVar18 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
          UVar21 = CMIGift::GetPosition((CMIGift *)auStack_d4,__this_02);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            UVar21.x = (float)func_0x00bbf674();
            UVar21.y = (float)(int)extraout_var_01;
            UVar21.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          }
          UnityEngine.Transform::InverseTransformPoint(&UStack_e0,UVar21,pUVar13);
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
          uVar22 = extraout_s4_02;
          fVar23 = extraout_s5_02;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a_00.x = (float)func_0x00ba83b8();
            a_00.y = (float)(int)extraout_var_02;
            a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            uVar11 = extraout_s3_03;
            uVar22 = extraout_s4_03;
            fVar23 = extraout_s5_03;
          }
          b_01.y = (float)uVar22;
          b_01.x = (float)uVar11;
          b_01.z = fVar23;
          UnityEngine.Vector3::Distance((void *)0x0,a_00,b_01,(void *)auStack_f8._12_4_);
          if ((0.0 < (float)pvVar10) && (extraout_r0_02 < 3.5)) {
            fVar23 = __this->damage;
            iVar8 = CMIGift::GetId(__this_02,(void *)0x0);
            bVar1 = (**(code **)((int)__this->klass + 0xe4))
                              (__this,*(undefined4 *)((int)__this->klass + 0xe8));
            __this_03 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_03,(short)(int)fVar23,iVar8,false,bVar1,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar4 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pNVar16 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
            if (pNVar16 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(pNVar16,__this_03,(void *)0x0);
          }
        }
      }
      func_0x0097fc48(&pvStack_50,_DAT_00e68940);
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar15 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar15 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsVSMode(pGVar15,(void *)0x0);
    if (bVar2) {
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
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                (auStack_d4 + 0xc,pvVar10);
      pvStack_60 = (void *)auStack_d4._12_4_;
      iStack_5c = iStack_c4;
      iStack_58 = iStack_c0;
      uStack_54._0_1_ = bStack_bc;
      uStack_54._1_1_ = bStack_bb;
      uStack_54._2_2_ = uStack_ba;
LAB_0018eb74:
      iVar8 = func_0x0097fc68(&pvStack_60,_DAT_00e68928);
      if (iVar8 != 0) {
        pPVar18 = (Player *)func_0x0097fd2c(&pvStack_60,_DAT_00e68924);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = GameApp::GetGameMode(pGVar4,(void *)0x0);
        if (pGVar15 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
        if (bVar2) goto code_r0x0018ec04;
        goto LAB_0018ec64;
      }
      func_0x0097fc48(&pvStack_60,_DAT_00e6892c);
    }
    if (bVar3) {
      iVar8 = UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      iStack_12c = iVar8;
      pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_12c);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar9 = (undefined4 *)&DAT_00e71ccc;
    }
    else {
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      iStack_12c = index;
      pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_12c);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar9 = (undefined4 *)&DAT_00e71cd0;
    }
    name = System.String::Concat((void *)0x0,(void *)*puVar9,pvVar10,(void *)0x0);
    __this_07 = __this->gun;
    if (__this_07 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d4 + 0xc),pUVar13);
    if (__this_06 == (AudioManager *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var_05;
      pos.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    uVar11 = 0;
    AudioManager::PlaySoundAt(__this_06,name,pos,(void *)auStack_d4._12_4_);
    pcVar17 = *(code **)((int)__this->klass + 0x1ac);
    (*pcVar17)(__this,index,*(undefined4 *)((int)__this->klass + 0x1b0),pcVar17,iStack_c0,uVar11);
  }
  return;
code_r0x0018ec04:
  pGVar5 = __this->gameWorld;
  if (pPVar18 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = Player::GetUserID(pPVar18,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar5,iVar8,(void *)0x0);
  if ((__this_04 != (RemotePlayer *)0x0) &&
     (bVar2 = Player::IsSameTeam((Player *)__this_04,__this->player,(void *)0x0), !bVar2)) {
LAB_0018ec64:
    pPVar19 = __this->player;
    if (pPVar19 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = Player::GetTransform(pPVar19,(void *)0x0);
    if (pPVar18 == (Player *)0x0) {
      func_0x00bbf674();
    }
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
    if (pPVar18 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_01 = UnityEngine.Transform::get_position(&UStack_128,pUVar13);
    uVar11 = extraout_s3_04;
    uVar22 = extraout_s4_04;
    fVar23 = extraout_s5_04;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_01.x = (float)func_0x00ba83b8();
      a_01.y = (float)(int)extraout_var_04;
      a_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      uVar11 = extraout_s3_05;
      uVar22 = extraout_s4_05;
      fVar23 = extraout_s5_05;
    }
    b_02.y = (float)uVar22;
    b_02.x = (float)uVar11;
    b_02.z = fVar23;
    UnityEngine.Vector3::Distance((void *)0x0,a_01,b_02,UStack_11c.klass);
    if ((0.0 < (float)pvVar10) && (extraout_r0_03 < 3.5)) {
      fVar23 = __this->damage;
      if (pPVar18 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = Player::GetUserID(pPVar18,(void *)0x0);
      bVar1 = (**(code **)((int)__this->klass + 0xe4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xe8));
      __this_05 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
      PlayerHitPlayerRequest::_ctor(__this_05,(short)(int)fVar23,iVar8,false,bVar1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar16 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar16 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = true;
      NetworkManager::SendRequest(pNVar16,__this_05,(void *)0x0);
    }
  }
  goto LAB_0018eb74;
}
