// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__loadParameters (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c061c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::loadParameters(SatanMachine *__this,void *method)

{
  void *pvVar1;
  DeviceLogUI *pDVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  Timer *__this_00;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  int *piVar8;
  float extraout_s0;
  float interval;
  DeviceLogUI *pDStack_28;
  
  if (cRam00e7240d == '\0') {
    func_0x00b9583c(0x2384);
    cRam00e7240d = '\x01';
  }
  __this->rageAttackMaxTimes = 2;
  __this->giftBombTotal = 8;
  __this->launchMissileMaxTimes = 6;
  uVar4 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar4,0xc);
  __this->launchMissileTarget = pvVar1;
  uVar4 = _DAT_00e65144;
  iVar7 = __this->launchMissileMaxTimes;
  func_0x00b89484(_DAT_00e65144);
  pvVar1 = (void *)func_0x00bd28a4(uVar4,iVar7 << 1);
  __this->launchMissileEffect = pvVar1;
  uVar4 = _DAT_00e65144;
  iVar7 = __this->giftBombTotal;
  func_0x00b89484(_DAT_00e65144);
  pvVar1 = (void *)func_0x00bd28a4(uVar4,iVar7);
  __this->jokeBalls = pvVar1;
  __this_00 = __this->mPlayerHitTimer;
  interval = extraout_s0;
  if (__this_00 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  pDStack_28 = (DeviceLogUI *)0x0;
  Timer::SetTimer(__this_00,interval,false,(void *)0x1);
  pDVar2 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71a70,(void *)0x0);
  if (pDVar2 != (DeviceLogUI *)0x0) {
    if (pDVar2->klass != _DAT_00e64608) {
      pDVar2 = (DeviceLogUI *)0x0;
    }
    pDStack_28 = pDVar2;
  }
  iVar7 = 4;
  while( true ) {
    pvVar1 = __this->launchMissileEffect;
    uVar5 = iVar7 - 4;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar1 + 0xc) <= (int)uVar5) break;
    piVar8 = __this->launchMissileEffect;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDStack_28,_DAT_00e683b0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pDVar2 != (DeviceLogUI *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pDVar2,*(undefined4 *)(*piVar8 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar8[3] <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar8[iVar7] = (int)pDVar2;
    pvVar1 = __this->launchMissileEffect;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar1 + iVar7 * 4);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_gameObject(pUVar6,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
    iVar7 = iVar7 + 1;
  }
  pDStack_28 = (DeviceLogUI *)0x0;
  pDVar2 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71a74,(void *)0x0);
  if (pDVar2 != (DeviceLogUI *)0x0) {
    if (pDVar2->klass != _DAT_00e64608) {
      pDVar2 = (DeviceLogUI *)0x0;
    }
    pDStack_28 = pDVar2;
  }
  iVar7 = 4;
  while( true ) {
    pvVar1 = __this->jokeBalls;
    uVar5 = iVar7 - 4;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar1 + 0xc) <= (int)uVar5) break;
    piVar8 = __this->jokeBalls;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDStack_28,_DAT_00e683b0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pDVar2 != (DeviceLogUI *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pDVar2,*(undefined4 *)(*piVar8 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar8[3] <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar8[iVar7] = (int)pDVar2;
    pvVar1 = __this->jokeBalls;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar1 + iVar7 * 4);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_gameObject(pUVar6,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
    iVar7 = iVar7 + 1;
  }
  __this->stompInterval = 15.0;
  __this->missileInterval = 10.0;
  __this->laserInterval = 30.0;
  __this->giftBombInterval = 60.0;
  __this->startStompDistance = 15.0;
  __this->startLaserDistance = 20.0;
  __this->hp = 1200000;
  pvVar1 = __this->maxIdleTime;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = 0x3e4ccccd;
  pvVar1 = __this->maxCatchingTime;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = 0x40000000;
  pvVar1 = __this->maxRunTime;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = 0x41100000;
  pvVar1 = __this->maxIdleTime;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x14) = 0x3dcccccd;
  pvVar1 = __this->maxCatchingTime;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x14) = 0x40000000;
  pvVar1 = __this->maxRunTime;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x14) = 0x41380000;
  pvVar1 = __this->maxRunTime;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  __this->runSpeed = *(float *)((int)pvVar1 + 0x10);
  __this->turnSpeed = 0.1;
  __this->whirlDamage = 10000;
  __this->stompDamage = 10000;
  __this->touchDamage = 1000;
  __this->whirlKnockSpeed = 0.3;
  __this->stompKnockSpeed = 0.04;
  __this->touchKnockSpeed = 0.15;
  return;
}
