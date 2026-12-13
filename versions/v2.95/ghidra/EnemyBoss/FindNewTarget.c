// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__FindNewTarget (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::FindNewTarget(EnemyBoss *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  int iVar4;
  RemotePlayer *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  UnityEngine_Transform *pUVar5;
  void *__this_04;
  undefined4 extraout_r0;
  Timer *pTVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var;
  undefined1 auVar13 [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  EnemyBoss *pEStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
  if (cRam0141d134 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc,iVar7,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141d134 = '\x01';
  }
  if (iVar7 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    iVar4 = Lobby::GetChannelID(__this_00,(void *)0x0);
    if (iVar4 == iVar7) {
      __this_01 = (RemotePlayer *)__this->player;
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_02 == (GameApp *)0x0) ||
         (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 == (GameWorld *)0x0))
      goto LAB_0010a6d0;
      __this_01 = GameWorld::GetRemotePlayerByUserID(__this_03,iVar7,(void *)0x0);
    }
    __this->targetPlayer = (Player *)__this_01;
    if (__this_01 != (RemotePlayer *)0x0) {
      pUVar5 = Player::GetTransform((Player *)__this_01,(void *)0x0);
      __this->target = pUVar5;
      return;
    }
  }
LAB_0010a6d0:
  iVar4 = func_0x00e899f0();
  uStack_18 = 0x10a6d5;
  uVar9 = 0x141cf78;
  pEStack_24 = __this;
  iStack_20 = iVar7;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf78 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar7;
    cRam0141cf78 = '\x01';
  }
  if (*(int **)(iVar4 + 0x360) != (int *)0x0) {
    iVar8 = **(int **)(iVar4 + 0x360);
    uVar9 = (uint)*(byte *)(iVar8 + 0xa8);
    if ((*(byte *)(iVar7 + 0xa8) <= uVar9) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
      func_0x00e97d5c(&uStack_2c,0x3b);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_30 = 0x10a751;
  uVar10 = 0x141cf7c;
  iStack_3c = iVar4;
  uStack_38 = uVar9;
  ppiStack_34 = &piStack_1c;
  if (cRam0141cf7c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar4;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(iVar7 + 0x360) != (int *)0x0) {
    iVar8 = **(int **)(iVar7 + 0x360);
    uVar10 = (uint)*(byte *)(iVar8 + 0xa8);
    if ((*(byte *)(iVar4 + 0xa8) <= uVar10) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4)) {
      func_0x00e97d5c(&uStack_44,0x3c);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  __this_04 = (void *)func_0x00e899f0();
  uStack_48 = 0x10a7cd;
  uStack_54 = iVar7;
  uStack_50 = uVar10;
  pppiStack_4c = &ppiStack_34;
  if (cRam0141cf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cf80 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)((int)__this_04 + 0x1fc) = uVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = uStack_50;
  iStack_58 = uStack_54;
  uStack_50 = 0x141d134;
  uStack_54 = uVar9;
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
  *(undefined4 *)((int)__this_04 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)__this_04 + 0xd0) = 0xc2c80000;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)__this_04 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
  *(undefined4 *)((int)__this_04 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)__this_04 + 0x104) = 0xffffffff;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x108) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x15c) = pTVar6;
  UVar12 = UnityEngine.Vector3::get_zero(&uStack_64,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar11 = UVar12._4_8_;
  *(undefined4 *)((int)__this_04 + 0x170) = uStack_5c;
  *(undefined8 *)((int)__this_04 + 0x168) = uStack_64;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
    uVar11 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  auVar13._4_8_ = uVar11;
  uVar11 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)__this_04 + 0x174) = (int)uVar11;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x17c) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1a0) = pTVar6;
  UnityEngine.Vector3::get_zero(&uStack_70,(void *)0x0);
  *(undefined4 *)((int)__this_04 + 0x1ac) = uStack_68;
  *(undefined8 *)((int)__this_04 + 0x1a4) = uStack_70;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1b4) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1bc) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)__this_04 + 0x1c4) = pTVar6;
  System.Object::_ctor(__this_04,(void *)0x0);
  return;
}
