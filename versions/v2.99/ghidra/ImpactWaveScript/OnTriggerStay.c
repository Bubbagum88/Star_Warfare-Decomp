// ImpactWaveScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ImpactWaveScript__OnTriggerStay (ImpactWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1e97c0

/* WARNING: Removing unreachable block (ram,0x001f9ed4) */
/* WARNING: Removing unreachable block (ram,0x001f9edc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::OnTriggerStay
               (ImpactWaveScript *__this,UnityEngine_Collider *other,void *method)

{
  bool bVar1;
  short sVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  UnityEngine_GameObject *__this_01;
  int iVar4;
  DamageProperty *__this_02;
  System_String *pSVar5;
  GameWorld *pGVar6;
  Enemy *__this_03;
  PenerateHitInfo *pPVar7;
  void *method_00;
  UnityEngine_Transform *method_01;
  CMIGift *__this_04;
  void *method_02;
  int itemID;
  PlayerHitItemRequest *__this_05;
  NetworkManager *__this_06;
  RemotePlayer *peneratePlayer;
  void *method_03;
  void *pvVar8;
  int iVar9;
  float time;
  float time_00;
  UnityEngine_Vector3 UVar10;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  bool *pbStack_8c;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e724eb == '\0') {
    func_0x00b9583c(0x157c);
    cRam00e724eb = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  if (__this->isPenerating == false) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  __this_02 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_02,(void *)0x0);
  iVar9 = __this->damage;
  if (__this_02 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iRam00000014 = iVar9;
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    uRam00000028 = iVar4 < 0x50;
    func_0x00bbf674();
    iVar4 = __this->gunType;
    uRam00000029 = bVar1;
    func_0x00bbf674();
  }
  else {
    __this_02->damage = iVar9;
    __this_02->criticalAttack = iVar4 < 0x50;
    __this_02->isLocal = __this->isLocal;
    iVar4 = __this->gunType;
  }
  pbStack_8c = &__this->isLocal;
  __this_02->wType = iVar4;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar5,_DAT_00e70a18,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameWorld::GetEnemyByID(pGVar6,pSVar5,(void *)0x0);
    if (__this_03 != (Enemy *)0x0) {
      pvVar8 = __this->penetratingTargets;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&UStack_58,pvVar8);
      pvStack_38 = UStack_58.klass;
      pvStack_34 = UStack_58.monitor;
      pvStack_30 = UStack_58.m_CachedPtr;
      uStack_2c = uStack_4c;
      do {
        iVar4 = func_0x00a16104(&pvStack_38,_DAT_00e68ea8);
        if (iVar4 == 0) {
          func_0x00a16230(&pvStack_38,_DAT_00e68eac);
          pvVar8 = __this->penetratingTargets;
          sVar2 = Enemy::get_EnemyID(__this_03,(void *)0x0);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pPVar7 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
          PenerateHitInfo::_ctor(pPVar7,(int)sVar2,time,method_00);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar8,pPVar7,_DAT_00e68eb0);
          goto LAB_001f9be8;
        }
        pPVar7 = (PenerateHitInfo *)func_0x00a16220(&pvStack_38,_DAT_00e68ea4);
        sVar2 = Enemy::get_EnemyID(__this_03,(void *)0x0);
        if (pPVar7 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while ((int)sVar2 != pPVar7->enemyID);
      func_0x00a16230(&pvStack_38,_DAT_00e68eac);
      bVar1 = PenerateHitInfo::CouldHit(pPVar7,(void *)0x0);
      if (bVar1) {
LAB_001f9be8:
        method_01 = Enemy::GetTransform(__this_03,(void *)0x0);
        if (method_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_58,method_01);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar10 = UnityEngine.Vector3::get_up(auStack_64,(void *)0x0);
        UVar10 = UnityEngine.Vector3::op_Multiply(auStack_70,UVar10,d,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(&fStack_7c,UVar10,b,(void *)0x0);
        if (__this_02 == (DamageProperty *)0x0) {
          func_0x00bbf674();
        }
        (__this_02->hitpoint).x = fStack_7c;
        (__this_02->hitpoint).y = fStack_78;
        (__this_02->hitpoint).z = fStack_74;
        Enemy::HitEnemy(__this_03,__this_02,(void *)0x0);
      }
    }
  }
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UnityEngine.GameObject::get_layer(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
    iVar4 = CMIGift::GetIdByName((void *)0x0,pSVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameWorld::GetGiftWithId(pGVar6,iVar4,(void *)0x0);
    if (__this_04 != (CMIGift *)0x0) {
      pvVar8 = __this->penetratingTargets;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&UStack_58,pvVar8);
      pvStack_48 = UStack_58.klass;
      pvStack_44 = UStack_58.monitor;
      pvStack_40 = UStack_58.m_CachedPtr;
      uStack_3c = uStack_4c;
      do {
        iVar4 = func_0x00a16104(&pvStack_48,_DAT_00e68ea8);
        if (iVar4 == 0) {
          pPVar7 = (PenerateHitInfo *)0x0;
          break;
        }
        pPVar7 = (PenerateHitInfo *)func_0x00a16220(&pvStack_48,_DAT_00e68ea4);
        iVar4 = CMIGift::GetId(__this_04,(void *)0x0);
        if (pPVar7 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while (iVar4 != pPVar7->enemyID);
      func_0x00a16230(&pvStack_48,_DAT_00e68eac);
      if (pPVar7 == (PenerateHitInfo *)0x0) {
        pvVar8 = __this->penetratingTargets;
        iVar4 = CMIGift::GetId(__this_04,(void *)0x0);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pPVar7 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
        PenerateHitInfo::_ctor(pPVar7,iVar4,time_00,method_02);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar8,pPVar7,_DAT_00e68eb0);
      }
      else {
        bVar1 = PenerateHitInfo::CouldHit(pPVar7,(void *)0x0);
        if (!bVar1) goto LAB_001fa060;
      }
      if (*pbStack_8c != false) {
        iVar4 = __this->damage;
        itemID = CMIGift::GetId(__this_04,(void *)0x0);
        iVar9 = __this->gunType;
        __this_05 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
        PlayerHitItemRequest::_ctor(__this_05,(short)iVar4,itemID,false,(byte)iVar9,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_06 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (__this_06 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
      }
    }
  }
LAB_001fa060:
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UnityEngine.GameObject::get_layer(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
    iVar4 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    peneratePlayer = GameWorld::GetRemotePlayerByUserID(__this_00,iVar4,(void *)0x0);
    if (peneratePlayer != (RemotePlayer *)0x0) {
      DoPenetrateDamage(__this,peneratePlayer,method_03);
    }
  }
  return;
}
