// Boomer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Boomer___ctor (Boomer_o* __this, const MethodInfo* method);
// RVA 0x1067cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::_ctor(Boomer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  float extraout_r0;
  int iVar5;
  Timer *pTVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141cf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cf80 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3,method);
  pvVar4 = (void *)func_0x00e860a0(uVar3,4);
  __this->p = pvVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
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
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  __this->runAnimationName = *(void **)(*(int *)(iVar5 + 0x50) + 0x5c);
  __this->onhitRate = 100.0;
  __this->lastTargetCode = -1;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->shoutAudioTimer = pTVar6;
  UVar8 = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar7 = UVar8._4_8_;
  (__this->smoothPos).z = fStack_18;
  (__this->smoothPos).x = (float)(undefined4)uStack_20;
  (__this->smoothPos).y = (float)uStack_20._4_4_;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
    uVar7 = extraout_var;
  }
  auVar9._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
  auVar9._4_8_ = uVar7;
  uVar7 = FixedToFP(auVar9._0_8_,0,0,0,0x20);
  __this->floorHeight = (float)uVar7;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->recordTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar6;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->localScale).z = fStack_24;
  (__this->localScale).x = (float)(undefined4)uStack_2c;
  (__this->localScale).y = (float)uStack_2c._4_4_;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->mSlowDownTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->mAimTimer = pTVar6;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
