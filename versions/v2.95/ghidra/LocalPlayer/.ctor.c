// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer___ctor (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x66c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::_ctor(LocalPlayer *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  Timer *pTVar7;
  NetworkTransform *__this_00;
  GameApp *__this_01;
  UserState *pUVar8;
  void *pvVar9;
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar10;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam0141c4a4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdb);
    *(undefined4 *)PTR_DAT_0127cc08 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c4a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccb4;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4,method);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->sendingTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->sendingShootDirTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->sendingVerifyTimer = pTVar7;
  UnityEngine.Vector3::get_zero(&fStack_2c,(void *)0x0);
  __this_00 = (NetworkTransform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc08);
  fVar5 = fStack_24;
  fVar4 = fStack_28;
  fVar3 = fStack_2c;
  System.Object::_ctor(__this_00,(void *)0x0);
  (__this_00-><Pos>k__BackingField).x = fVar3;
  (__this_00-><Pos>k__BackingField).y = fVar4;
  (__this_00-><Pos>k__BackingField).z = fVar5;
  __this_00-><Angle>k__BackingField = 0.0;
  __this_00-><TimeStamp>k__BackingField = 0;
  __this_00-><Run>k__BackingField = false;
  __this->lastTrans = __this_00;
  __this->lastWT = 1;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->hpRecoveryTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->uploadScoreTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->attackShiledTimer = pTVar7;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad);
  pvVar9 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar9 = *(void **)(*(int *)PTR_DAT_0127cc68 + 0x60), pvVar9 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar9 = extraout_r1;
  }
  Player::_ctor((Player *)__this,pvVar9);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    uVar10 = func_0x00e899f0();
    pvVar9 = (void *)uVar10;
    System.Object::_ctor(pvVar9,(void *)0x0);
    *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)((int)pvVar9 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar9 + 0x10) = extraout_r3;
    *(float *)((int)pvVar9 + 0x14) = fStack_2c;
    *(float *)((int)pvVar9 + 0x18) = fStack_28;
    *(undefined1 *)((int)pvVar9 + 0x1c) = fStack_24._0_1_;
    return;
  }
  pUVar8 = GameApp::GetUserState(__this_01,(void *)0x0);
  __this->userState = pUVar8;
  return;
}
