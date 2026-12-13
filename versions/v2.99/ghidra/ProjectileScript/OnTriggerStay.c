// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript__OnTriggerStay (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x31d950

/* WARNING: Removing unreachable block (ram,0x0032dccc) */
/* WARNING: Removing unreachable block (ram,0x0032dcd4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::OnTriggerStay
               (ProjectileScript *__this,UnityEngine_Collider *other,void *method)

{
  bool bVar1;
  short sVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  DamageProperty *__this_01;
  System_String *pSVar6;
  GameWorld *__this_02;
  Enemy *__this_03;
  PenerateHitInfo *pPVar7;
  void *method_00;
  UnityEngine_Transform *method_01;
  RemotePlayer *peneratePlayer;
  GameMode *__this_04;
  CMIGift *gift;
  void *method_02;
  void *method_03;
  void *pvVar8;
  int iVar9;
  float time;
  UnityEngine_Vector3 UVar10;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  UnityEngine_Transform UStack_48;
  undefined4 uStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72a63 == '\0') {
    func_0x00b9583c(0x1fe5);
    cRam00e72a63 = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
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
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_01,(void *)0x0);
  iVar9 = __this->damage;
  if (__this_01 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iRam00000014 = iVar9;
    func_0x00bbf674();
    bVar1 = __this->isLocal;
    uRam00000028 = iVar5 < 0x50;
    func_0x00bbf674();
    iVar5 = __this->gunType;
    uRam00000029 = bVar1;
    func_0x00bbf674();
  }
  else {
    __this_01->damage = iVar9;
    __this_01->criticalAttack = iVar5 < 0x50;
    __this_01->isLocal = __this->isLocal;
    iVar5 = __this->gunType;
  }
  __this_01->wType = iVar5;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
  if (pSVar6 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar6,_DAT_00e70a18,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameWorld::GetEnemyByID(__this_02,pSVar6,(void *)0x0);
    if (__this_03 != (Enemy *)0x0) {
      pvVar8 = __this->penetratingTargets;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&UStack_48,pvVar8);
      pvStack_38 = UStack_48.klass;
      pvStack_34 = UStack_48.monitor;
      pvStack_30 = UStack_48.m_CachedPtr;
      uStack_2c = uStack_3c;
      do {
        iVar5 = func_0x00a16104(&pvStack_38,_DAT_00e68ea8);
        if (iVar5 == 0) {
          pPVar7 = (PenerateHitInfo *)0x0;
          break;
        }
        pPVar7 = (PenerateHitInfo *)func_0x00a16220(&pvStack_38,_DAT_00e68ea4);
        sVar2 = Enemy::get_EnemyID(__this_03,(void *)0x0);
        if (pPVar7 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while ((int)sVar2 != pPVar7->enemyID);
      func_0x00a16230(&pvStack_38,_DAT_00e68eac);
      if (pPVar7 == (PenerateHitInfo *)0x0) {
        pvVar8 = __this->penetratingTargets;
        sVar2 = Enemy::get_EnemyID(__this_03,(void *)0x0);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pPVar7 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
        PenerateHitInfo::_ctor(pPVar7,(int)sVar2,time,method_00);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar8,pPVar7,_DAT_00e68eb0);
      }
      else {
        bVar1 = PenerateHitInfo::CouldHit(pPVar7,(void *)0x0);
        if (!bVar1) goto LAB_0032de60;
      }
      method_01 = Enemy::GetTransform(__this_03,(void *)0x0);
      if (method_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_48,method_01);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar10 = UnityEngine.Vector3::get_up(auStack_54,(void *)0x0);
      UVar10 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar10,d,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(&fStack_6c,UVar10,b,(void *)0x0);
      if (__this_01 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      (__this_01->hitpoint).x = fStack_6c;
      (__this_01->hitpoint).y = fStack_68;
      (__this_01->hitpoint).z = fStack_64;
      Enemy::HitEnemy(__this_03,__this_01,(void *)0x0);
    }
  }
LAB_0032de60:
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    peneratePlayer = GameWorld::GetRemotePlayerByUserID(pGVar4,iVar5,(void *)0x0);
    if (peneratePlayer != (RemotePlayer *)0x0) {
      DoPenetrateDamage(__this,peneratePlayer,method_02);
    }
  }
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (__this_04 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = GameMode::get_ModePlay(__this_04,(void *)0x0);
    if ((iVar5 == 9) && (__this->isLocal != false)) {
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
      iVar5 = CMIGift::GetIdByName((void *)0x0,pSVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar4 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      gift = GameWorld::GetGiftWithId(pGVar4,iVar5,(void *)0x0);
      if (gift != (CMIGift *)0x0) {
        DoGiftDamage(__this,gift,method_03);
      }
    }
  }
  return;
}
