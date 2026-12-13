// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__CheckAttackShiled (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20daac

/* WARNING: Removing unreachable block (ram,0x0021deec) */
/* WARNING: Removing unreachable block (ram,0x0021def4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckAttackShiled(LocalPlayer *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  float extraout_r0;
  GameWorld *pGVar4;
  void *pvVar5;
  int iVar6;
  Player *__this_00;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  undefined4 uVar8;
  UnityEngine_GameObject *__this_02;
  System_String *pSVar9;
  Enemy *__this_03;
  float extraout_r0_01;
  DamageProperty *__this_04;
  uint uVar10;
  Timer *pTVar11;
  NetworkManager *__this_05;
  UnityEngine_Collider *c;
  float fVar12;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar13;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Transform UStack_74;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_50;
  undefined4 uStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if (cRam00e725a2 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x19b6);
    in_q0._4_8_ = extraout_var;
    cRam00e725a2 = '\x01';
  }
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  bVar1 = Player::IsPowerUp((Player *)__this,5,(void *)0x0);
  if (bVar1) {
    pTVar11 = __this->attackShiledTimer;
    if (pTVar11 == (Timer *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_00;
    }
    bVar1 = Timer::Ready(pTVar11,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        in_q0._0_4_ = func_0x00ba83b8();
        in_q0._4_8_ = extraout_var_01;
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_8_ = extraout_var_02;
      }
      pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
      if (pGVar3 == (GameMode *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_8_ = extraout_var_03;
      }
      bVar1 = GameMode::IsVSMode(pGVar3,(void *)0x0);
      fVar12 = in_q0._0_4_;
      if (bVar1) {
        if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
          fVar12 = (float)func_0x00ba83b8();
        }
        VSMath::GetDamageInVS((void *)0x0,fVar12,(void *)0x42c80000);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar2 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
        if (pGVar4 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pvVar5 = GameWorld::GetRemotePlayers(pGVar4,(void *)0x0);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_50,pvVar5);
        pvStack_40 = UStack_50.klass;
        pvStack_3c = UStack_50.monitor;
        pvStack_38 = UStack_50.m_CachedPtr;
        uStack_34 = uStack_44;
        while (iVar6 = func_0x0097fc68(&pvStack_40,_DAT_00e68928), iVar6 != 0) {
          __this_00 = (Player *)func_0x0097fd2c(&pvStack_40,_DAT_00e68924);
          if (__this_00 != (Player *)0x0) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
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
            bVar1 = GameMode::IsTeamMode(pGVar3,(void *)0x0);
            if ((!bVar1) ||
               (bVar1 = Player::IsSameTeam(__this_00,(Player *)__this,(void *)0x0), !bVar1)) {
              pUVar7 = Player::GetTransform((Player *)__this,(void *)0x0);
              if (pUVar7 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_5c,pUVar7);
              pUVar7 = Player::GetTransform(__this_00,(void *)0x0);
              if (pUVar7 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              a = UnityEngine.Transform::get_position(&UStack_68,pUVar7);
              uVar8 = extraout_s3;
              uVar13 = extraout_s4;
              fVar12 = extraout_s5;
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                a.x = (float)func_0x00ba83b8();
                a.y = (float)(int)extraout_var_04;
                a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
                uVar8 = extraout_s3_00;
                uVar13 = extraout_s4_00;
                fVar12 = extraout_s5_00;
              }
              b.y = (float)uVar13;
              b.x = (float)uVar8;
              b.z = fVar12;
              UnityEngine.Vector3::Distance((void *)0x0,a,b,UStack_5c.klass);
              if (extraout_r0_00 < 4.0) {
                iVar6 = Player::GetUserID(__this_00,(void *)0x0);
                __this_01 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
                PlayerHitPlayerRequest::_ctor
                          (__this_01,(short)(int)extraout_r0,iVar6,false,0,(void *)0x0);
                __this_05 = __this->networkMgr;
                if (__this_05 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                NetworkManager::SendRequest(__this_05,__this_01,(void *)0x0);
              }
            }
          }
        }
        func_0x0097fc48(&pvStack_40,_DAT_00e6892c);
      }
      else {
        pUVar7 = Player::GetTransform((Player *)__this,(void *)0x0);
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        position = UnityEngine.Transform::get_position(&UStack_50,pUVar7);
        fVar12 = extraout_s3_01;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          position.x = (float)func_0x00ba83b8();
          position.y = (float)(int)extraout_var_05;
          position.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          fVar12 = extraout_s3_02;
        }
        pvVar5 = UnityEngine.Physics::OverlapSphere
                           ((void *)0x0,position,fVar12,(int)UStack_50.klass,UStack_50.monitor);
        uVar10 = 0;
        while( true ) {
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar10) break;
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar10) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          c = *(UnityEngine_Collider **)((int)pvVar5 + uVar10 * 4 + 0x10);
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_02 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
          if (__this_02 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_02,(void *)0x0);
          if (pSVar9 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::StartsWith(pSVar9,_DAT_00e70a18,(void *)0x0);
          if (bVar1) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar2 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar4 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
            if (__this_02 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_02,(void *)0x0);
            if (pGVar4 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            __this_03 = GameWorld::GetEnemyByID(pGVar4,pSVar9,(void *)0x0);
            if (__this_03 != (Enemy *)0x0) {
              pUVar7 = Enemy::GetTransform(__this_03,(void *)0x0);
              if (pUVar7 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_50,pUVar7);
              pUVar7 = Player::GetTransform((Player *)__this,(void *)0x0);
              if (pUVar7 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              a_00 = UnityEngine.Transform::get_position(&UStack_74,pUVar7);
              uVar8 = extraout_s3_03;
              uVar13 = extraout_s4_01;
              fVar12 = extraout_s5_01;
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                a_00.x = (float)func_0x00ba83b8();
                a_00.y = (float)(int)extraout_var_06;
                a_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
                uVar8 = extraout_s3_04;
                uVar13 = extraout_s4_02;
                fVar12 = extraout_s5_02;
              }
              b_00.y = (float)uVar13;
              b_00.x = (float)uVar8;
              b_00.z = fVar12;
              UnityEngine.Vector3::Distance((void *)0x0,a_00,b_00,UStack_50.klass);
              if (extraout_r0_01 < 4.0) {
                __this_04 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
                DamageProperty::_ctor(__this_04,(void *)0x0);
                if (__this_04 == (DamageProperty *)0x0) {
                  func_0x00bbf674();
                  uRam00000029 = 1;
                  func_0x00bbf674();
                }
                else {
                  __this_04->isLocal = true;
                }
                __this_04->damage = 100;
                Enemy::HitEnemy(__this_03,__this_04,(void *)0x0);
              }
            }
          }
          uVar10 = uVar10 + 1;
        }
      }
      pTVar11 = __this->attackShiledTimer;
      if (pTVar11 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar11,(void *)0x0);
    }
  }
  return;
}
