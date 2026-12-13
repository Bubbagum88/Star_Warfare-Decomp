// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy___ctor (Enemy_o* __this, const MethodInfo* method);
// RVA 0x106858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::_ctor(Enemy *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float extraout_r0;
  int iVar4;
  Timer *pTVar5;
  undefined8 uVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  undefined1 auVar8 [12];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastReCheckPathTime = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  __this->lastAttackTime = -100.0;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  __this->runAnimationName = *(void **)(*(int *)(iVar4 + 0x50) + 0x5c);
  __this->onhitRate = 100.0;
  __this->lastTargetCode = -1;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->shoutAudioTimer = pTVar5;
  UVar7 = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar6 = UVar7._4_8_;
  (__this->smoothPos).z = fStack_18;
  (__this->smoothPos).x = (float)(undefined4)uStack_20;
  (__this->smoothPos).y = (float)uStack_20._4_4_;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar6 = extraout_var;
  }
  auVar8._0_4_ = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
  auVar8._4_8_ = uVar6;
  uVar6 = FixedToFP(auVar8._0_8_,0,0,0,0x20);
  __this->floorHeight = (float)uVar6;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->recordTimer = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar5;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->localScale).z = fStack_24;
  (__this->localScale).x = (float)(undefined4)uStack_2c;
  (__this->localScale).y = (float)uStack_2c._4_4_;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->mSlowDownTimer = pTVar5;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->mAimTimer = pTVar5;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
