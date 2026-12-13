// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Robot___ctor (Robot_o* __this, const MethodInfo* method);
// RVA 0x25cecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::_ctor(Robot *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  TimeManager *__this_00;
  GameApp *__this_01;
  Lobby *__this_02;
  UnityEngine_GameObject *__this_03;
  InputInfo *__this_04;
  System_Collections_Hashtable *__this_05;
  Timer *pTVar4;
  RobotState *pRVar5;
  undefined4 extraout_r0;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float period;
  float interval;
  float interval_00;
  undefined8 uVar12;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (cRam0141ec54 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x309);
    *(undefined4 *)PTR_DAT_0127e890 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x138);
    *(undefined4 *)PTR_DAT_0127d7b8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x44f);
    *(undefined4 *)PTR_DAT_0127f4ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x450);
    *(undefined4 *)PTR_DAT_0127f4f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x451);
    *(undefined4 *)PTR_DAT_0127f4f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x452);
    cRam0141ec54 = '\x01';
    *(undefined4 *)PTR_DAT_0127f4f8 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127e890;
  __this->userName = (void *)**(undefined4 **)(iVar3 + 0x50);
  __this_00 = (TimeManager *)func_0x00e919f4(*(undefined4 *)puVar1);
  TimeManager::_ctor(__this_00,(void *)0x0);
  __this->timeMgr = __this_00;
  __this_01 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb14);
  GameApp::_ctor(__this_01,(void *)0x0);
  __this->gameApp = __this_01;
  __this_02 = (Lobby *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe4);
  Lobby::_ctor(__this_02,(void *)0x0);
  __this->lobby = __this_02;
  __this_03 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(__this_03,(void *)0x0);
  __this->o = __this_03;
  __this_04 = (InputInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8);
  InputInfo::_ctor(__this_04,(void *)0x0);
  __this->inputInfo = __this_04;
  __this_05 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_05,(void *)0x0);
  __this->enemyList = __this_05;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->spawnEnemyTimer = pTVar4;
  __this->maxPlayer = 3;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4ec);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->IdleState = pRVar5;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f4);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->MasterInRoomState = pRVar5;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f0);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->InRoomState = pRVar5;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f8);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->PlayingState = pRVar5;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->sendingTimer = pTVar4;
  System.Object::_ctor(__this,(void *)0x0);
  if (__this->timeMgr != (TimeManager *)0x0) {
    TimeManager::Init(__this->timeMgr,(void *)0x0);
    if (__this->timeMgr != (TimeManager *)0x0) {
      TimeManager::setMaxLoopTimes(__this->timeMgr,-1,(void *)0x0);
      if (__this->timeMgr != (TimeManager *)0x0) {
        TimeManager::setPeriod(__this->timeMgr,period,(void *)0x3f800000);
        __this->State = __this->IdleState;
        if (__this->spawnEnemyTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->spawnEnemyTimer,interval,false,(void *)0x0);
          if (__this->sendingTimer != (Timer *)0x0) {
            Timer::SetTimer(__this->sendingTimer,interval_00,true,(void *)0x0);
            if (__this->lobby != (Lobby *)0x0) {
              __this->lobby-><IsMasterPlayer>k__BackingField = false;
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  *(int *)((int)uVar12 + 0x40) = iVar3;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = extraout_r0;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ec60 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec60 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb64;
  iVar11 = *(int *)(iVar3 + 0x2c);
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_48);
  if (iVar11 != 0) {
    func_0x00e97d5c(&uStack_44,0x1e,iVar11);
    piVar6 = (int *)(*(code *)*puStack_40)(uStack_44,uVar2);
    if (piVar6 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar8 <= *(byte *)(*piVar6 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar6 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar6 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar6[2],(void *)0x0);
        iVar3 = *(int *)(iVar3 + 0x2c);
        uVar2 = func_0x00e91990(*(undefined4 *)puVar1,auStack_4c);
        if (iVar3 != 0) {
          func_0x00e97d5c(&uStack_44,0x25,iVar3);
          (*(code *)*puStack_40)(uStack_44,uVar2);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_74,0x17);
    uVar2 = (*(code *)*puStack_70)(uStack_74);
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    iVar11 = func_0x00e860a0(uVar10,uVar2);
    if (*(int *)(iVar3 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_74,0x1c);
      iVar7 = (*(code *)*puStack_70)(uStack_74);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_74,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_70)(uStack_74,iVar11,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar11 != 0) {
          uVar8 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar3 + 0x2c);
            if ((int)*(uint *)(iVar11 + 0xc) <= (int)uVar8) break;
            if (*(uint *)(iVar11 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar11 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_74,0x1e,iVar7);
            piVar6 = (int *)(*(code *)*puStack_70)(uStack_74,uVar2);
            if (piVar6 == (int *)0x0) goto LAB_00261454;
            uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar6 + 0xa8) < uVar9) ||
                (*(int *)(*(int *)(*piVar6 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
               (piVar6 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar6[2],(void *)0x0);
            uVar8 = uVar8 + 1;
          }
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_74,0x22,iVar7);
            (*(code *)*puStack_70)(uStack_74);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}
