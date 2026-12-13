// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__GunOn (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dad38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::GunOn(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  UnityEngine_GameObject *__this_00;
  System_String *pSVar3;
  GameApp *pGVar4;
  GameWorld *__this_01;
  Enemy *__this_02;
  EnemyState *pEVar5;
  DamageProperty *__this_03;
  int iVar6;
  GameMode *pGVar7;
  PlayerHitPlayerRequest *__this_04;
  NetworkManager *__this_05;
  float extraout_r0;
  void *method_00;
  void *extraout_r1;
  float fVar8;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  float fVar9;
  int unaff_r4;
  AdvancedMachineGun *unaff_r9;
  int unaff_r11;
  int unaff_pc;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 uStack00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  
  __this_00 = Enemy::GetEnemyByCollider
                        ((void *)(unaff_pc + -0x15ffffc9),
                         (UnityEngine_Collider *)
                         (unaff_r11 +
                         ((uint)(unaff_pc + unaff_r4) >> 0xe | (unaff_pc + unaff_r4) * 0x40000)),
                         (void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::StartsWith(pSVar3,_DAT_00e70a18,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameWorld::GetEnemyByID(__this_01,pSVar3,(void *)0x0);
    if (__this_02 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    pEVar5 = Enemy::GetState(__this_02,(void *)0x0);
    method_00 = (void *)(uint)*(byte *)(_DAT_00e64ff8 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
       (method_00 = *(void **)(_DAT_00e64ff8 + 0x60), method_00 == (void *)0x0)) {
      func_0x00ba83b8();
      method_00 = extraout_r1;
    }
    if (pEVar5 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
      __this_03 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
      DamageProperty::_ctor(__this_03,(void *)0x0);
      a.x = (float)func_0x00ae5b14(&uStack00000040,unaff_r11 + -0x58,0);
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      fVar8 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        fVar8 = extraout_s3_00;
      }
      UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0xf4),a,fVar8,(void *)0x0);
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      fVar8 = *(float *)(unaff_r11 + -0xf0);
      fVar9 = *(float *)(unaff_r11 + -0xec);
      (__this_03->hitForce).x = *(float *)(unaff_r11 + -0xf4);
      (__this_03->hitForce).y = fVar8;
      (__this_03->hitForce).z = fVar9;
      fVar8 = unaff_r9->damage;
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      __this_03->damage = (int)fVar8;
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      __this_03->criticalAttack = iVar6 < 0x28;
      func_0x00b85d28(&uStack00000040,unaff_r11 + -0x98,0);
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      (__this_03->hitpoint).x = uStack00000040;
      (__this_03->hitpoint).y = in_stack_00000044;
      (__this_03->hitpoint).z = in_stack_00000048;
      if (__this_03 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        uRam00000029 = 1;
        func_0x00bbf674();
      }
      else {
        __this_03->isLocal = true;
      }
      __this_03->wType = 0x15;
      if (__this_02 == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      Enemy::HitEnemy(__this_02,__this_03,(void *)0x0);
      method_00 = extraout_r1_04;
    }
    goto LAB_003ed278;
  }
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
    method_00 = extraout_r1_00;
    if (!bVar1) goto LAB_003ed278;
    fVar8 = unaff_r9->damage;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    iVar6 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
    bVar2 = (**(code **)((int)unaff_r9->klass + 0xe4))();
    __this_04 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
    PlayerHitPlayerRequest::_ctor(__this_04,(short)(int)fVar8,iVar6,false,bVar2,(void *)0x0);
  }
  else {
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    method_00 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
       (method_00 = *(void **)(_DAT_00e64ff4 + 0x60), method_00 == (void *)0x0)) {
      func_0x00ba83b8();
      method_00 = extraout_r1_01;
    }
    if (iVar6 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003ed278;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    method_00 = extraout_r1_02;
    if (iVar6 != 9) goto LAB_003ed278;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    iVar6 = CMIGift::GetIdByName((void *)0x0,pSVar3,(void *)0x0);
    fVar8 = unaff_r9->damage;
    bVar2 = (**(code **)((int)unaff_r9->klass + 0xe4))();
    __this_04 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65004);
    PlayerHitItemRequest::_ctor
              ((PlayerHitItemRequest *)__this_04,(short)(int)fVar8,iVar6,false,bVar2,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (__this_05 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  method_00 = extraout_r1_03;
LAB_003ed278:
  LaunchRPG(unaff_r9,method_00);
  unaff_r9->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  unaff_r9->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)unaff_r9,(void *)0x0);
  return;
}
