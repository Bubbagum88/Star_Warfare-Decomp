// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToLaunchMissileA (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToLaunchMissileA(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  int iVar3;
  int iVar4;
  Player *pPVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  
  if (cRam00e7241a == '\0') {
    func_0x00b9583c(0x238b);
    cRam00e7241a = '\x01';
  }
  if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x18),
             *(undefined4 *)((int)__this->klass + 0x120));
  if (cRam00e72419 == '\0') {
    func_0x00b9583c(0x238a);
    cRam00e72419 = '\x01';
  }
  (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
  uVar9 = 0;
  while( true ) {
    pvVar8 = __this-><IsDoLaunchMissile>k__BackingField;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar8 + 0xc) <= (int)uVar9) break;
    pvVar8 = __this-><IsDoLaunchMissile>k__BackingField;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)pvVar8 + uVar9 + 0x10) = 0;
    uVar9 = uVar9 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
  pvVar6 = __this->launchMissileTarget;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68a50);
  iVar3 = func_0x00112e1c(*(undefined4 *)((int)pvVar6 + 0xc),iVar3 + 1);
  uVar9 = 0;
  while( true ) {
    pvVar7 = __this->launchMissileTarget;
    pvVar6 = pvVar7;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
      pvVar6 = __this->launchMissileTarget;
    }
    if (*(int *)((int)pvVar7 + 0xc) - iVar3 <= (int)uVar9) break;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = func_0x00112e1c(uVar9,iVar3);
    pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar8,iVar4,_DAT_00e68a4c);
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = Player::GetUserID(pPVar5,(void *)0x0);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = uVar9 * 4;
    uVar9 = uVar9 + 1;
    *(int *)((int)pvVar6 + iVar1 + 0x10) = iVar4;
  }
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = *(int *)((int)pvVar6 + 0xc) - iVar3;
  while( true ) {
    pvVar8 = __this->launchMissileTarget;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar8 + 0xc) <= (int)uVar9) break;
    pPVar5 = __this->player;
    pvVar8 = __this->launchMissileTarget;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetUserID(pPVar5,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = uVar9 * 4;
    uVar9 = uVar9 + 1;
    *(int *)((int)pvVar8 + iVar4 + 0x10) = iVar3;
  }
  return;
}
