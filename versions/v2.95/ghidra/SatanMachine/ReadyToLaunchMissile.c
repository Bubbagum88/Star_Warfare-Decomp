// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ReadyToLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12e7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToLaunchMissile(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *pvVar4;
  int iVar5;
  Player *__this_02;
  int iVar6;
  undefined4 extraout_r0;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d34c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d34c = '\x01';
  }
  func_0x00e97d5c(&uStack_28,0x18,__this);
  (*(code *)*puStack_24)(uStack_28);
  if (__this-><IsDoLaunchMissile>k__BackingField != (void *)0x0) {
    pvVar4 = __this-><IsDoLaunchMissile>k__BackingField;
    uVar7 = 0;
    do {
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_00 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)
           ) {
          pvVar4 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
          pvVar3 = __this->launchMissileTarget;
          if (pvVar3 != (void *)0x0 && pvVar4 != (void *)0x0) {
            func_0x00e97d5c(&uStack_28,0x14);
            iVar6 = (*(code *)*puStack_24)(uStack_28);
            iVar6 = ___divsi3(*(undefined4 *)((int)pvVar3 + 0xc),iVar6 + 1);
            pvVar3 = __this->launchMissileTarget;
            if (pvVar3 != (void *)0x0) {
              uVar7 = 0;
              goto LAB_001328e8;
            }
          }
        }
        break;
      }
      pvVar3 = pvVar4;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar3 = __this-><IsDoLaunchMissile>k__BackingField;
      }
      *(undefined1 *)((int)pvVar4 + uVar7 + 0x10) = 0;
      pvVar4 = pvVar3;
      uVar7 = uVar7 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  goto LAB_00132994;
LAB_001328e8:
  iVar5 = *(int *)((int)pvVar3 + 0xc);
  uVar8 = iVar5 - iVar6;
  if ((int)uVar7 < (int)uVar8) {
    func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
    uVar2 = ___divsi3(uVar7,iVar6);
    __this_02 = (Player *)(*(code *)*puStack_24)(uStack_28,uVar2);
    if (__this_02 == (Player *)0x0) goto LAB_00132994;
    iVar5 = Player::GetUserID(__this_02,(void *)0x0);
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar7 * 4;
    uVar7 = uVar7 + 1;
    *(int *)((int)pvVar3 + iVar1 + 0x10) = iVar5;
    pvVar3 = __this->launchMissileTarget;
    if (pvVar3 == (void *)0x0) goto LAB_00132994;
    goto LAB_001328e8;
  }
  if (pvVar3 == (void *)0x0) goto LAB_00132988;
  while( true ) {
    if (iVar5 <= (int)uVar8) {
      return;
    }
    if (__this->player == (Player *)0x0) break;
    iVar6 = Player::GetUserID(__this->player,(void *)0x0);
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)((int)pvVar3 + uVar8 * 4 + 0x10) = iVar6;
    pvVar3 = __this->launchMissileTarget;
    if (pvVar3 == (void *)0x0) {
LAB_00132988:
      func_0x00e899f0();
      return;
    }
    iVar5 = *(int *)((int)pvVar3 + 0xc);
    uVar8 = uVar8 + 1;
  }
LAB_00132994:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 0x2d4) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar6 + 0x294) = extraout_r0;
  return;
}
