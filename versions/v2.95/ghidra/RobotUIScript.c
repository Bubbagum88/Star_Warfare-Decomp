// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// RobotRoom_o* RobotUIScript__FindIdleRoom (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25c1a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RobotRoom * RobotUIScript::FindIdleRoom(RobotUIScript *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [12];
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  RobotUIScript *pRStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ec80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba5c;
  puStack_70 = &UNK_00260303;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x459);
    *(undefined4 *)PTR_DAT_0127f384 = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000258);
    *(undefined4 *)PTR_DAT_0127f40c = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000259);
    *(undefined4 *)PTR_DAT_0127f334 = uVar3;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025a);
    *(undefined4 *)PTR_DAT_0127f2e4 = uVar3;
    cRam0141ec80 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->rooms == (void *)0x0) {
    pRStack_90 = (RobotUIScript *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pRStack_90 = (RobotUIScript *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->rooms);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e4;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f334;
    do {
      pRStack_90 = (RobotUIScript *)0x2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) {
        iVar6 = 0x48;
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
        goto LAB_0026033a;
      }
      pRStack_90 = (RobotUIScript *)0x3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        pRStack_90 = (RobotUIScript *)0x1;
        func_0x00e899f0();
      }
    } while (pUVar4->maxWidth != 0.0);
    iVar6 = 0x4a;
LAB_0026033a:
    unaff_r8 = 0;
    __this = (RobotUIScript *)0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    pRStack_90 = (RobotUIScript *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f384);
    if (iVar5 != 0) {
      pRStack_90 = (RobotUIScript *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pRStack_90 = (RobotUIScript *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar6 == 0x48) || (iVar6 != 0x4a)) {
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return (RobotRoom *)pUVar4;
    }
  }
  pRStack_90 = __this;
  func_0x00e899f0();
  pRStack_90 = (RobotUIScript *)0xffffffff;
  __Unwind_SjLj_Resume();
  pRStack_90 = (RobotUIScript *)0xffffffff;
  func_0x00237844(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RobotUIScript__LoginUser (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25d510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::LoginUser(RobotUIScript *__this,void *method)

{
  undefined4 uVar1;
  NetworkManager *__this_00;
  Robot *__this_01;
  void *arg1;
  System_String *value;
  PlayerLoginRequest *__this_02;
  RobotStatistics *pRVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ec8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x453);
    *(undefined4 *)PTR_DAT_0127f500 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x54f);
    *(undefined4 *)PTR_DAT_0127f674 = uVar1;
    uVar1 = func_0x00e8f1d0(0x550);
    *(undefined4 *)PTR_DAT_0127f678 = uVar1;
    uVar1 = func_0x00e8f1d0(900);
    method = PTR_DAT_0127e61c;
    cRam0141ec8c = '\x01';
    *(undefined4 *)PTR_DAT_0127e61c = uVar1;
  }
  __this_00 = (NetworkManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df28,method);
  NetworkManager::_ctor(__this_00,true,(void *)0x0);
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f500);
  __this_01 = (Robot *)uVar4;
  Robot::_ctor(__this_01,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_01 != (Robot *)0x0) {
    __this_01->network = __this_00;
  }
  if (__this_01 != (Robot *)0x0 && __this_00 != (NetworkManager *)0x0) {
    NetworkManager::StartNetworkRobot
              (__this_00,__this_01,*(System_String **)PTR_DAT_0127f674,0x1f9f,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_28 = __this->userID + 1;
    __this->userID = iStack_28;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
    value = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f678,arg1,(void *)0x0);
    __this_02 = (PlayerLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(__this_02,(void *)0x0);
    if (__this_02 != (PlayerLoginRequest *)0x0) {
      __this_02->userName = value;
      __this_02->passWord = *(void **)PTR_DAT_0127e61c;
      NetworkManager::SendRequest(__this_00,__this_02,(void *)0x0);
      __this_01->userName = value;
      if ((UnityEngine_Object *)__this_01->o != (UnityEngine_Object *)0x0) {
        UnityEngine.Object::set_name((UnityEngine_Object *)__this_01->o,value,(void *)0x0);
        __this_01->id = __this->userID;
        if (__this_01->timeMgr != (TimeManager *)0x0) {
          TimeManager::Init(__this_01->timeMgr,(void *)0x0);
          __this_01->uiScript = __this;
          if (__this->robots != (void *)0x0) {
            func_0x00e97d5c(&uStack_24,0x16);
            (*(code *)*puStack_20)(uStack_24,__this_01);
            pRVar2 = __this->robotStatistics;
            if (pRVar2 != (RobotStatistics *)0x0) {
              pRVar2->robotLoginNumber = pRVar2->robotLoginNumber + 1;
              return;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
  return;
}



// void RobotUIScript___ctor (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25d780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::_ctor(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  Timer *pTVar4;
  RobotStatistics *__this_00;
  int iVar5;
  
  if (cRam0141ec74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x455);
    *(undefined4 *)PTR_DAT_0127f4cc = uVar2;
    uVar2 = func_0x00e8e7f8(0x456);
    *(undefined4 *)PTR_DAT_0127f4bc = uVar2;
    uVar2 = func_0x00e8e7f8(0x457);
    *(undefined4 *)PTR_DAT_0127f4e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x458);
    *(undefined4 *)PTR_DAT_0127f4fc = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000255);
    *(undefined4 *)PTR_DAT_0127f464 = uVar2;
    uVar2 = func_0x00e8e864(0x80000256);
    *(undefined4 *)PTR_DAT_0127f468 = uVar2;
    uVar2 = func_0x00e8e864(0x80000257);
    *(undefined4 *)PTR_DAT_0127f4dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x4ef);
    method = PTR_DAT_0127f198;
    cRam0141ec74 = '\x01';
    *(undefined4 *)PTR_DAT_0127f198 = uVar2;
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4cc,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127f464);
  __this->robots = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4bc);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127f468);
  __this->rooms = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e0);
  System.Collections.Generic.Queue<Task>::_ctor(pvVar3,*(void **)PTR_DAT_0127f4dc);
  __this->tasks = pvVar3;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->getRoomListTimer = pTVar4;
  __this_00 = (RobotStatistics *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4fc);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->robotStatistics = __this_00;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->doStatisticsTimer = pTVar4;
  puVar1 = PTR_DAT_0127c380;
  __this->startUserID = *(void **)PTR_DAT_0127f198;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  __this->exceptionStr = (void *)**(undefined4 **)(iVar5 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// RobotRoom_o* RobotUIScript__GetRobotRoom (RobotUIScript_o* __this, int16_t id, const MethodInfo* method);
// RVA 0x25d988

/* WARNING: Removing unreachable block (ram,0x00261c20) */
/* WARNING: Removing unreachable block (ram,0x00261c50) */
/* WARNING: Removing unreachable block (ram,0x00261c40) */
/* WARNING: Removing unreachable block (ram,0x00261c6a) */
/* WARNING: Removing unreachable block (ram,0x00261c7a) */
/* WARNING: Removing unreachable block (ram,0x00261c8e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RobotRoom * RobotUIScript::GetRobotRoom(RobotUIScript *__this,short id,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  void *routine;
  void *method_00;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float interval;
  float interval_00;
  undefined1 auStack_d0 [8];
  uint uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ec78;
  iVar6 = (int)id;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar8 = 0x141ec78;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba70;
  puStack_70 = &UNK_00261af7;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x459);
    *(undefined4 *)PTR_DAT_0127f384 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000258);
    *(undefined4 *)PTR_DAT_0127f40c = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000259);
    *(undefined4 *)PTR_DAT_0127f334 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025a);
    *(undefined4 *)PTR_DAT_0127f2e4 = uVar3;
    cRam0141ec78 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->rooms == (void *)0x0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->rooms);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e4;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f334;
    uStack_c8 = (uint)(ushort)id;
    do {
      iStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) {
        iVar7 = 0x49;
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
        goto LAB_00261b2e;
      }
      iStack_90 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e899f0();
      }
    } while (*(ushort *)&pUVar4->minWidth != uStack_c8);
    iVar7 = 0x4b;
LAB_00261b2e:
    uVar8 = 0;
    iVar6 = -1;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    iStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f384);
    if (iVar5 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar7 == 0x49) || (iVar7 != 0x4b)) {
        pUVar4 = (UnityEngine_GUILayoutEntry *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return (RobotRoom *)pUVar4;
    }
  }
  iStack_90 = iVar6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iStack_90 = 0xffffffff;
  interval = (float)func_0x00237844(uVar8);
  Timer::SetTimer((Timer *)0xfab4f737,interval,true,(void *)0x0);
  Timer::SetTimer((Timer *)0xf0002900,interval_00,false,(void *)0x0);
  routine = LoginUsers((RobotUIScript *)0x261e90,100,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)0x261e90,routine,(void *)0x0);
                    /* WARNING: Read-only address (ram,0x00261ec4) is written */
  uRam00261ec4 = 1;
  return (RobotRoom *)0x1;
}



// void RobotUIScript__Start (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dbdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Start(RobotUIScript *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *method_00;
  float in_s0;
  float interval;
  undefined8 uVar4;
  
  if (__this->getRoomListTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->getRoomListTimer,in_s0,true,(void *)0x0);
    if (__this->doStatisticsTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->doStatisticsTimer,interval,false,(void *)0x0);
      pvVar1 = LoginUsers(__this,100,method_00);
      UnityEngine.MonoBehaviour::StartCoroutine
                ((UnityEngine_MonoBehaviour *)__this,pvVar1,(void *)0x0);
      __this->running = true;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (cRam0141ec90 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127f52c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x45b);
    *(undefined4 *)PTR_DAT_0127f52c = uVar2;
    cRam0141ec90 = '\x01';
  }
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  System.Object::_ctor(pvVar1,(void *)0x0);
  if (pvVar1 == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  *(undefined4 *)((int)pvVar1 + 0xc) = uVar3;
  *(undefined4 *)((int)pvVar1 + 0x18) = uVar3;
  *(int *)((int)pvVar1 + 0x1c) = (int)uVar4;
  return;
}



// System_Collections_IEnumerator_o* RobotUIScript__LoginUsers (RobotUIScript_o* __this, int32_t number, const MethodInfo* method);
// RVA 0x25dc24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RobotUIScript::LoginUsers(RobotUIScript *__this,int number,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141ec90 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f52c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x45b);
    *(undefined4 *)PTR_DAT_0127f52c = uVar1;
    cRam0141ec90 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  *(int *)((int)pvVar2 + 0xc) = number;
  *(int *)((int)pvVar2 + 0x18) = number;
  *(RobotUIScript **)((int)pvVar2 + 0x1c) = __this;
  return pvVar2;
}



// void RobotUIScript__StopThreadReceiver (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dc94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::StopThreadReceiver(RobotUIScript *__this,void *method)

{
  return;
}



// void RobotUIScript__StopThreadSender (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dc98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::StopThreadSender(RobotUIScript *__this,void *method)

{
  return;
}



// void RobotUIScript__Close (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dc9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Close(RobotUIScript *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141ec7c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar1;
    cRam0141ec7c = '\x01';
  }
  if (__this->running != false) {
    __this->running = false;
  }
  return;
}



// bool RobotUIScript__IsRunning (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dcdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RobotUIScript::IsRunning(RobotUIScript *__this,void *method)

{
  return __this->running;
}



// void RobotUIScript__SetRunning (RobotUIScript_o* __this, bool run, const MethodInfo* method);
// RVA 0x25dce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::SetRunning(RobotUIScript *__this,bool run,void *method)

{
  __this->running = run;
  return;
}



// void RobotUIScript__ClearRoom (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dcec

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x0026246a) */
/* WARNING: Removing unreachable block (ram,0x002624f0) */
/* WARNING: Removing unreachable block (ram,0x00262502) */
/* WARNING: Removing unreachable block (ram,0x002625ee) */
/* WARNING: Removing unreachable block (ram,0x002625f4) */
/* WARNING: Removing unreachable block (ram,0x002625a0) */
/* WARNING: Removing unreachable block (ram,0x002625ca) */
/* WARNING: Removing unreachable block (ram,0x002625cc) */
/* WARNING: Removing unreachable block (ram,0x002625d2) */
/* WARNING: Removing unreachable block (ram,0x002624b6) */
/* WARNING: Removing unreachable block (ram,0x00262514) */
/* WARNING: Removing unreachable block (ram,0x002624ca) */
/* WARNING: Removing unreachable block (ram,0x00262504) */
/* WARNING: Removing unreachable block (ram,0x0026250a) */
/* WARNING: Removing unreachable block (ram,0x002624ae) */
/* WARNING: Removing unreachable block (ram,0x002624d2) */
/* WARNING: Removing unreachable block (ram,0x002624d8) */
/* WARNING: Removing unreachable block (ram,0x002624da) */
/* WARNING: Removing unreachable block (ram,0x002624dc) */
/* WARNING: Removing unreachable block (ram,0x0026251e) */
/* WARNING: Removing unreachable block (ram,0x00262536) */
/* WARNING: Removing unreachable block (ram,0x00262524) */
/* WARNING: Removing unreachable block (ram,0x002624de) */
/* WARNING: Removing unreachable block (ram,0x002624e4) */
/* WARNING: Removing unreachable block (ram,0x0026252c) */
/* WARNING: Removing unreachable block (ram,0x002624ea) */
/* WARNING: Removing unreachable block (ram,0x00262464) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Removing unreachable block (ram,0x00262462) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::ClearRoom(RobotUIScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect position_03;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect position_04;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect position_05;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect position_06;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect position_07;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect position_08;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect position_09;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect position_10;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect position_11;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect position_12;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  SendPacketCache *__this_14;
  int iVar11;
  undefined4 extraout_r0;
  GameApp *pGVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar13;
  System_AsyncCallback *__this_15;
  undefined4 uVar14;
  Robot *pRVar15;
  NetworkManager *pNVar16;
  int iVar17;
  UnityEngine_GUILayoutEntry *pUVar18;
  undefined4 uVar19;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  System_String *pSVar20;
  void *pvVar21;
  void *arg1;
  Task *pTVar22;
  CreateRoomRequest *pCVar23;
  RobotUIScript *pRVar24;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  int extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  Robot *extraout_r2_05;
  GetRoomListRequest *request;
  GetRoomListRequest *extraout_r2_06;
  GetRoomListRequest *extraout_r2_07;
  void *pvVar25;
  void *method_06;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2_08;
  CreateRoomRequest *extraout_r2_09;
  UnityEngine_GUILayoutEntry *extraout_r2_10;
  CreateRoomRequest *extraout_r2_11;
  void *method_08;
  Robot *extraout_r3;
  Robot *extraout_r3_00;
  int iVar26;
  undefined4 unaff_r6;
  uint uVar27;
  System_AsyncCallback *pSVar28;
  undefined4 *puVar29;
  undefined4 unaff_r8;
  undefined *puVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 uVar31;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 uVar32;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 uVar33;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float fVar34;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar35;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar36;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar37;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar38;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar39;
  undefined4 *puVar40;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar41;
  undefined1 auStackY_6b0 [128];
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 *puStack_5dc;
  int iStack_5d8;
  undefined1 auStack_5d4 [4];
  undefined4 *puStack_5d0;
  undefined *puStack_5bc;
  undefined *puStack_5b8;
  int *piStack_5b4;
  undefined *puStack_5b0;
  undefined1 *puStack_5ac;
  System_String *pSStack_5a0;
  void *pvStack_59c;
  undefined4 uStack_598;
  undefined4 *puStack_594;
  int aiStack_548 [2];
  undefined4 *puStack_50c;
  System_String *pSStack_4e8;
  void *pvStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  System_String *pSStack_4d8;
  void *pvStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  System_String *pSStack_4c8;
  void *pvStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined4 uStack_4a8;
  void *pvStack_4a4;
  undefined4 uStack_4a0;
  undefined4 *puStack_49c;
  System_String *pSStack_498;
  void *pvStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_478;
  void *pvStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  System_String *pSStack_468;
  void *pvStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  System_String *pSStack_458;
  void *pvStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  System_String *pSStack_448;
  void *pvStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  System_String *pSStack_438;
  void *pvStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  System_String *pSStack_428;
  void *pvStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_400;
  void *pvStack_3fc;
  int iStack_3f8;
  System_AsyncCallback *pSStack_3f4;
  void *pvStack_3f0;
  System_String *pSStack_3ec;
  void *pvStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  System_String *pSStack_3d8;
  void *pvStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  System_String *pSStack_3c8;
  void *pvStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined *puStack_3b8;
  int **ppiStack_3b4;
  undefined *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  void *pvStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined8 in_stack_fffffc78;
  ulonglong uVar42;
  undefined8 in_stack_fffffc90;
  undefined8 in_stack_fffffc98;
  undefined1 auStack_35e [30];
  int *piStack_340;
  undefined4 uStack_33c;
  System_DateTime SStack_324;
  undefined8 in_stack_fffffce8;
  System_DateTime SStack_30c;
  undefined4 uStack_300;
  undefined4 in_stack_fffffd08;
  undefined4 uStack_2f4;
  undefined1 auStack_2e2 [10];
  int aiStack_2d8 [2];
  undefined1 auStack_2d0 [8];
  int iStack_2c8;
  undefined8 uStack_29c;
  undefined8 uStack_294;
  undefined1 auStack_284 [4];
  undefined4 uStack_280;
  undefined *puStack_26c;
  undefined *puStack_268;
  int *piStack_264;
  undefined *puStack_260;
  undefined1 *puStack_25c;
  int aiStack_1f8 [2];
  undefined4 *puStack_1f0;
  GetRoomListRequest *pGStack_1ec;
  undefined4 *puStack_1e8;
  UnityEngine_GUILayoutEntry *pUStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1b4 [4];
  uint uStack_1b0;
  undefined *puStack_19c;
  undefined *puStack_198;
  int *piStack_194;
  undefined *puStack_190;
  undefined1 *puStack_18c;
  int aiStack_128 [2];
  undefined1 auStack_120 [12];
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  Robot *pRStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  RobotUIScript *pRStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->rooms != (void *)0x0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar41 = func_0x00e899f0();
  uStack_14 = 0x261d0f;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar41 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*puStack_20)(uStack_24,(int)((ulonglong)uVar41 >> 0x20));
    return;
  }
  pRStack_c8 = (RobotUIScript *)func_0x00e899f0();
  cVar1 = cRam0141ec84;
  uStack_28 = 0x261d37;
  puStack_9c = auStack_120;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125ba84;
  puStack_a0 = &UNK_00261f99;
  pppiStack_a4 = &ppiStack_2c;
  ppiStack_2c = &piStack_18;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar14;
    cRam0141ec84 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (pRStack_c8->getRoomListTimer == (Timer *)0x0) {
LAB_0026208c:
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_c0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_c0 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_c8->getRoomListTimer,(void *)0x0);
    if (bVar10) {
      uStack_c0 = 0xffffffff;
      RefreshRoomList(pRStack_c8,method_01);
      if (pRStack_c8->getRoomListTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_c0 = 0xffffffff;
      Timer::Do(pRStack_c8->getRoomListTimer,(void *)0x0);
    }
    if (pRStack_c8->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
    uStack_c0 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_c8->doStatisticsTimer,(void *)0x0);
    if (bVar10) {
      uStack_c0 = 0xffffffff;
      DoStatistics(pRStack_c8,method_02);
      if (pRStack_c8->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_c0 = 0xffffffff;
      Timer::Do(pRStack_c8->doStatisticsTimer,(void *)0x0);
    }
    if (pRStack_c8->robots == (void *)0x0) goto LAB_0026208c;
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f8,pRStack_c8->robots);
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    puStack_110 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_114 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_c0 = 9;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_e8,(void *)*puStack_110);
      if (!bVar10) break;
      uStack_c0 = 10;
      pRVar15 = (Robot *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_e8,(void *)*puStack_114);
      if (pRVar15 == (Robot *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        pRVar15 = extraout_r3;
      }
      if (pRVar15->State == (RobotState *)0x0) {
        uStack_c0 = 2;
        func_0x00e899f0();
        pRVar15 = extraout_r3_00;
      }
      uStack_c0 = 3;
      pRStack_10c = pRVar15;
      func_0x00e97d5c(&uStack_d8,4);
      uStack_c0 = 4;
      (*(code *)*puStack_d4)(uStack_d8,pRStack_10c);
      pNVar16 = pRStack_10c->network;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_c0 = 5;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
      }
      uStack_c0 = 6;
      NetworkManager::SendData(pNVar16,(void *)0x0);
      pNVar16 = pRStack_10c->network;
      pRVar15 = pRStack_10c;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_c0 = 7;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        pRVar15 = extraout_r2_05;
      }
      uStack_c0 = 8;
      NetworkManager::ProcessRobotReceivedPackets(pNVar16,pRVar15,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      if (pRStack_c8->tasks != (void *)0x0) {
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d0,6);
        uStack_c0 = 0xffffffff;
        iVar17 = (*(code *)*puStack_cc)(uStack_d0);
        if (iVar17 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_c4);
          return;
        }
        if (pRStack_c8->tasks != (void *)0x0) {
          uStack_c0 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (pRStack_c8->tasks,*(void **)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  iVar17 = func_0x00237844(unaff_r8);
  aiStack_128[0] = (int)&ppiStack_2c * 8;
  aiStack_128[1] = 0x2620b3;
  puStack_18c = (undefined1 *)&puStack_1f0;
  uVar27 = (uint)bRam0141ec94;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  puStack_198 = &UNK_0125baa4;
  puStack_190 = &UNK_00262281;
  piStack_194 = aiStack_128;
  __Unwind_SjLj_Register(auStack_1b4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    bRam0141ec94 = 1;
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffc90 >> 0x20);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1cc = 0;
  if (*(void **)(iVar17 + 0x10) == (void *)0x0) {
    uStack_1b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1cc,*(void **)(iVar17 + 0x10));
    puStack_1e0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_1b0 = 6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_1cc,(void *)*puStack_1e0);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffc90 >> 0x20);
      if (!bVar10) break;
      uStack_1b0 = 7;
      pUStack_1e4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1cc,(void *)*puStack_1e8);
      uStack_1b0 = 1;
      pGStack_1ec = (GetRoomListRequest *)func_0x00e919f4(*puStack_1f0);
      uStack_1b0 = 2;
      GetRoomListRequest::_ctor(pGStack_1ec,0,0,(void *)0x0);
      pUVar18 = pUStack_1e4;
      request = pGStack_1ec;
      if (pUStack_1e4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_1b0 = 3;
        pUVar18 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        request = extraout_r2_06;
      }
      pNVar16 = (NetworkManager *)pUVar18->minWidth;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_1b0 = 4;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        request = extraout_r2_07;
      }
      uStack_1b0 = 5;
      NetworkManager::SendRequest(pNVar16,request,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar27 = 0xffffffff;
    uStack_1dc = uStack_1cc;
    uStack_1d8 = uStack_1c8;
    uStack_1d4 = uStack_1c4;
    uStack_1d0 = uStack_1c0;
    uStack_1b0 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      __Unwind_SjLj_Unregister(auStack_1b4);
      return;
    }
  }
  uStack_1b0 = uVar27;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_1b0 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141ec98;
  aiStack_1f8[0] = (int)aiStack_128 * 8;
  aiStack_1f8[1] = 0x262357;
  puStack_25c = auStack_2d0;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  puStack_268 = &UNK_0125bac0;
  puStack_260 = &UNK_00262541;
  iStack_2c8 = iVar17;
  piStack_264 = aiStack_1f8;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar1 == '\0') {
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    cRam0141ec98 = '\x01';
  }
  uStack_29c = 0;
  uStack_294 = 0;
  iVar17 = *(int *)(iVar17 + 0x20);
  *(undefined4 *)(iVar17 + 0x14) = 0;
  *(undefined8 *)(iVar17 + 0xc) = 0;
  uStack_280 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2d8[0] = (int)aiStack_1f8 * 8;
  aiStack_2d8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar19 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar19;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_390 = (undefined4)unaff_d10;
  uStack_38c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar25 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar25);
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar30 = PTR_DAT_0127e81c;
      uStack_300 = 0;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar26 = *(int *)(iVar17 + 0x30);
      iVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
      if (iVar11 != 0) {
        uVar14 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
        func_0x00e97d5c(auStack_2e2 + -0x16,4,uVar14);
        iVar11 = (*(code *)*uStack_2f4)(in_stack_fffffd08);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar30 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar26 + (uint)*(byte *)(iVar11 + 0x11) + 2;
          iVar11 = *(int *)puVar30;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_30c,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_30c.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_30c.ticks._ticks;
          d1.kind = SStack_30c.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_35e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          uStack_300 = (undefined4)((ulonglong)in_stack_fffffce8 >> 0x20);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = &uStack_300;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_03);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar14 = *(undefined4 *)(iVar17 + 0x2c);
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = &uStack_300;
          System.TimeSpan::get_TotalSeconds(__this_20,method_04);
          if (pGVar12 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            pGVar12->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar14 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = &uStack_300;
            System.TimeSpan::get_TotalSeconds(__this_21,method_05);
            if (pGVar12 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              pGVar12->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                if (50.0 < pGVar12->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_35e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar11 = *(int *)puVar30;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_324,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_324.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_324.ticks._ticks._4_4_,(undefined4)SStack_324.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_33c = 0x1a2943;
      puVar30 = extraout_r1;
      piStack_340 = aiStack_2d8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        puVar30 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar10 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar30);
          cVar1 = bVar10;
          if (!bVar10) {
            cVar1 = *(char *)(iVar17 + 0x40);
          }
          if (bVar10 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar13 = (System_String *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_3e8 = *(void **)(iVar17 + 0x18);
            if (pvStack_3e8 != (void *)0x0) {
              ppiStack_3b4 = &piStack_340;
              puStack_3ac = (undefined4 *)((int)register0x00000054 + -0x410);
              puStack_3bc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_3b8 = &UNK_0125aa84;
              puStack_3b0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_3d4);
              if (cVar1 == '\0') {
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pSVar13 == (System_String *)0x0) {
                uStack_3d0 = 1;
                func_0x00e899f0();
              }
              uStack_3d0 = 2;
              pSStack_3ec = pSVar13;
              func_0x00e97d5c(&uStack_3e4,4,pSVar13);
              uStack_3d0 = 3;
              pvStack_3f0 = (void *)(*(code *)*puStack_3e0)(uStack_3e4);
              iVar17 = *(int *)((int)pvStack_3e8 + 0x30);
              if (iVar17 == 0) {
                uStack_3d0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_3f0 = extraout_r2_01;
              }
              if (pvStack_3f0 == (void *)0x0) {
                uStack_3d0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_3f0 = extraout_r2_02;
              }
              iStack_3f8 = *(int *)(iVar17 + 0xc);
              pSStack_3f4 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_3d0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar28 = pSStack_3f4;
              uStack_3d0 = 7;
              pSStack_3f4 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_3e8,pSVar28,(void *)0x0);
              pSVar28 = pSStack_3f4;
              iVar17 = *(int *)((int)pvStack_3e8 + 0x30);
              pvVar25 = pvStack_3f0;
              if (iVar17 == 0) {
                uStack_3d0 = 8;
                func_0x00e899f0();
                pvVar25 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar41 = CONCAT44(pvVar25,iStack_3f8);
              if (iStack_3f8 == 0) {
                uStack_3d0 = 9;
                uVar41 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar25 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_3d0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar25,0,*(int *)((int)pvVar25 + 0xc),
                         0,pSVar28,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_3d0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_3ec,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_3d4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_324.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_324.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_324.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_30c.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_30c.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_30c.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar42 = (ulonglong)uVar27;
  uStack_300 = unaff_r8;
  __Unwind_SjLj_Register(auStack_35e + -0x16);
  uVar19 = extraout_s0;
  uVar31 = extraout_s1;
  uVar32 = extraout_s2;
  fVar34 = extraout_s3;
  fVar35 = extraout_s4;
  fVar36 = extraout_s5;
  fVar37 = extraout_s6;
  fVar38 = extraout_s7;
  if (cVar1 == '\0') {
    uVar19 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar19;
    uVar19 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar19;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar19;
    uVar19 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar19;
    uVar19 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar19;
    uVar19 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar19;
    uVar19 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar19;
    uVar19 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar19;
    uVar19 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar19;
    uVar19 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar19;
    uVar19 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar19;
    uVar19 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar19;
    uVar19 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar19;
    uVar19 = extraout_s0_00;
    uVar31 = extraout_s1_00;
    uVar32 = extraout_s2_00;
    fVar34 = extraout_s3_00;
    fVar35 = extraout_s4_00;
    fVar36 = extraout_s5_00;
    fVar37 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  pSVar13 = (System_String *)0x0;
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar40 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_398 = 0;
  uStack_3a8 = 0;
  puStack_3b8 = (undefined *)0x0;
  pSStack_3c8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar31;
  __this_00.m_XMin = (float)uVar19;
  __this_00.m_Width = (float)uVar32;
  __this_00.m_Height = fVar34;
  pvStack_3c4 = pvVar25;
  uStack_3c0 = uVar39;
  puStack_3bc = puVar40;
  ppiStack_3b4 = pvVar25;
  puStack_3b0 = (undefined *)uVar39;
  puStack_3ac = puVar40;
  pvStack_3a4 = pvVar25;
  uStack_3a0 = uVar39;
  puStack_39c = puVar40;
  pvStack_394 = pvVar25;
  uStack_390 = uVar39;
  uStack_38c = puVar40;
  UnityEngine.Rect::_ctor(__this_00,fVar35,fVar36,fVar37,fVar38,&pSStack_3c8);
  puVar30 = PTR_DAT_0127c248;
  pSVar28 = *(System_AsyncCallback **)((int)uVar42 + 0x2c);
  uVar19 = extraout_s0_01;
  uVar31 = extraout_s1_01;
  uVar32 = extraout_s2_01;
  fVar34 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar19 = extraout_s0_02;
    uVar31 = extraout_s1_02;
    uVar32 = extraout_s2_02;
    fVar34 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar31;
  position.m_XMin = (float)uVar19;
  position.m_Width = (float)uVar32;
  position.m_Height = fVar34;
  pSVar20 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_3c8,pvStack_3c4);
  *(System_String **)((int)uVar42 + 0x2c) = pSVar20;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_3d8 = pSVar13;
  pvStack_3d4 = pvVar25;
  uStack_3d0 = uVar39;
  puStack_3cc = puVar40;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_3d8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar42 + 0x20);
  puVar9 = puVar30;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar30 = puVar9;
    puStack_50c = &pSVar28->klass;
    func_0x00e899f0();
  }
  else {
    uStack_3dc = *(undefined4 *)(iVar17 + 8);
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3dc);
    puVar6 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar21,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_3d8,pvStack_3d4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_3ec = pSVar13;
    pvStack_3e8 = pvVar25;
    uStack_3e4 = uVar39;
    puStack_3e0 = puVar40;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_3ec);
    iVar17 = *(int *)((int)uVar42 + 0x20);
    pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_3f0 = *(void **)(iVar17 + 0xc);
    uVar19 = 0xffffffff;
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_3f0);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar21,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_3ec,pvStack_3e8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_400 = pSVar13;
    pvStack_3fc = pvVar25;
    iStack_3f8 = uVar39;
    pSStack_3f4 = (System_AsyncCallback *)puVar40;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_400);
    iVar17 = (int)uVar42;
    if (*(int *)(iVar17 + 0x20) == 0) {
      func_0x00e899f0();
      uVar31 = extraout_s0_28;
      uVar32 = extraout_s1_28;
      uVar33 = extraout_s2_28;
      fVar34 = extraout_s3_28;
      fVar35 = extraout_s4_08;
      fVar36 = extraout_s5_08;
      fVar37 = extraout_s6_08;
      fVar38 = extraout_s7_08;
LAB_00262f3a:
      puStack_50c = (undefined4 *)0x0;
      uVar41 = CONCAT44(uVar19,iVar17);
      __this_10.m_YMin = (float)uVar32;
      __this_10.m_XMin = (float)uVar31;
      __this_10.m_Width = (float)uVar33;
      __this_10.m_Height = fVar34;
      pSStack_498 = pSVar13;
      pvStack_494 = pvVar25;
      uStack_490 = uVar39;
      puStack_48c = puVar40;
      UnityEngine.Rect::_ctor(__this_10,fVar35,fVar36,fVar37,fVar38,&pSStack_498);
      uVar19 = extraout_s0_29;
      uVar31 = extraout_s1_29;
      uVar32 = extraout_s2_29;
      fVar34 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_30;
        uVar31 = extraout_s1_30;
        uVar32 = extraout_s2_30;
        fVar34 = extraout_s3_30;
      }
      pSVar28 = (System_AsyncCallback *)puStack_48c;
      position_09.m_YMin = (float)uVar31;
      position_09.m_XMin = (float)uVar19;
      position_09.m_Width = (float)uVar32;
      position_09.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_498,pvStack_494);
      uVar19 = extraout_s0_31;
      uVar31 = extraout_s1_31;
      uVar32 = extraout_s2_31;
      fVar34 = extraout_s3_31;
      fVar35 = extraout_s4_09;
      fVar36 = extraout_s5_09;
      fVar37 = extraout_s6_09;
      fVar38 = extraout_s7_09;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar41 + 0x10);
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4a8,pvVar21);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_3a8 = uStack_4a8;
        pvStack_3a4 = pvStack_4a4;
        uStack_3a0 = uStack_4a0;
        puStack_39c = puStack_49c;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_3a8,*(void **)puVar9), bVar10) {
          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_3a8,*(void **)puVar7);
          if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar18 = extraout_r2_10;
          }
          if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
            pSVar20 = (System_String *)pUVar18->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Concat
                                ((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0);
            pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar16 = (NetworkManager *)pUVar18->minWidth;
            if (pNVar16 == (NetworkManager *)0x0) {
              pNVar16 = (NetworkManager *)func_0x00e899f0();
              pCVar23 = extraout_r2_11;
            }
            NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_4b8 = CONCAT44(pvStack_3a4,uStack_3a8);
          auVar3._8_4_ = uStack_3a0;
          auVar3._0_8_ = uStack_4b8;
          auVar3._12_4_ = puStack_39c;
          uStack_4b0 = auVar3._8_8_;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar11 == 0) break;
          func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc78 >> 0x20))((int)in_stack_fffffc78);
          uVar19 = extraout_s0_33;
          uVar31 = extraout_s1_33;
          uVar32 = extraout_s2_33;
          fVar34 = extraout_s3_33;
          fVar35 = extraout_s4_11;
          fVar36 = extraout_s5_11;
          fVar37 = extraout_s6_11;
          fVar38 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_50c == (undefined4 *)0x0) {
            puStack_50c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_50c);
          puVar29 = puStack_50c;
          if ((int)in_stack_fffffc98 != 1) goto LAB_00263510;
          puStack_50c = (undefined4 *)___cxa_begin_catch();
          puStack_50c = (undefined4 *)*puStack_50c;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar41 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar24 = (RobotUIScript *)uVar41;
        __this_11.m_YMin = (float)uVar31;
        __this_11.m_XMin = (float)uVar19;
        __this_11.m_Width = (float)uVar32;
        __this_11.m_Height = fVar34;
        pSStack_4c8 = pSVar13;
        pvStack_4c4 = pvVar25;
        uStack_4c0 = uVar39;
        puStack_4bc = puVar40;
        UnityEngine.Rect::_ctor(__this_11,fVar35,fVar36,fVar37,fVar38,&pSStack_4c8);
        uVar14 = extraout_s0_34;
        uVar19 = extraout_s1_34;
        uVar31 = extraout_s2_34;
        fVar34 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_35;
          uVar19 = extraout_s1_35;
          uVar31 = extraout_s2_35;
          fVar34 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar19;
        position_10.m_XMin = (float)uVar14;
        position_10.m_Width = (float)uVar31;
        position_10.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_4c8,pvStack_4c4);
        uVar14 = extraout_s0_36;
        uVar19 = extraout_s1_36;
        uVar31 = extraout_s2_36;
        fVar34 = extraout_s3_36;
        fVar35 = extraout_s4_12;
        fVar36 = extraout_s5_12;
        fVar37 = extraout_s6_12;
        fVar38 = extraout_s7_12;
        if (bVar10) {
          pvVar21 = pRVar24->tasks;
          pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar22,(void *)0x0);
          pTVar22->taskID = 0x65;
          puVar29 = (undefined4 *)0xffffffff;
          if (pvVar21 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
          uVar14 = extraout_s0_37;
          uVar19 = extraout_s1_37;
          uVar31 = extraout_s2_37;
          fVar34 = extraout_s3_37;
          fVar35 = extraout_s4_13;
          fVar36 = extraout_s5_13;
          fVar37 = extraout_s6_13;
          fVar38 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar19;
        __this_12.m_XMin = (float)uVar14;
        __this_12.m_Width = (float)uVar31;
        __this_12.m_Height = fVar34;
        pSStack_4d8 = pSVar13;
        pvStack_4d4 = pvVar25;
        uStack_4d0 = uVar39;
        puStack_4cc = puVar40;
        UnityEngine.Rect::_ctor(__this_12,fVar35,fVar36,fVar37,fVar38,&pSStack_4d8);
        uVar14 = extraout_s0_38;
        uVar19 = extraout_s1_38;
        uVar31 = extraout_s2_38;
        fVar34 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_39;
          uVar19 = extraout_s1_39;
          uVar31 = extraout_s2_39;
          fVar34 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar19;
        position_11.m_XMin = (float)uVar14;
        position_11.m_Width = (float)uVar31;
        position_11.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_4d8,pvStack_4d4);
        uVar14 = extraout_s0_40;
        uVar19 = extraout_s1_40;
        uVar31 = extraout_s2_40;
        fVar34 = extraout_s3_40;
        fVar35 = extraout_s4_14;
        fVar36 = extraout_s5_14;
        fVar37 = extraout_s6_14;
        fVar38 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar24,(void *)0xffffffff);
          uVar14 = extraout_s0_41;
          uVar19 = extraout_s1_41;
          uVar31 = extraout_s2_41;
          fVar34 = extraout_s3_41;
          fVar35 = extraout_s4_15;
          fVar36 = extraout_s5_15;
          fVar37 = extraout_s6_15;
          fVar38 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar19;
        __this_13.m_XMin = (float)uVar14;
        __this_13.m_Width = (float)uVar31;
        __this_13.m_Height = fVar34;
        pSStack_4e8 = pSVar13;
        pvStack_4e4 = pvVar25;
        uStack_4e0 = uVar39;
        puStack_4dc = puVar40;
        UnityEngine.Rect::_ctor(__this_13,fVar35,fVar36,fVar37,fVar38,&pSStack_4e8);
        uVar14 = extraout_s0_42;
        uVar19 = extraout_s1_42;
        uVar31 = extraout_s2_42;
        fVar34 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_43;
          uVar19 = extraout_s1_43;
          uVar31 = extraout_s2_43;
          fVar34 = extraout_s3_43;
        }
        pSVar28 = (System_AsyncCallback *)puStack_4dc;
        position_12.m_YMin = (float)uVar19;
        position_12.m_XMin = (float)uVar14;
        position_12.m_Width = (float)uVar31;
        position_12.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_4e8,pvStack_4e4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_35e + -0x16);
          return;
        }
        puVar9 = puVar30;
        if (pRVar24->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_3b8,pRVar24->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_3b8,*(void **)puVar5), bVar10) {
          pRVar24 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_3b8,*(void **)puVar9);
          MasterStartGame(pRVar24,(Robot *)pRVar24,method_08);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc78 >> 0x20))((int)in_stack_fffffc78);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x404);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar21,(void *)0x0);
      pSVar28 = pSStack_3f4;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_400,pvStack_3fc);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_414 = pSVar13;
      pvVar21 = pvVar25;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_414);
      iVar17 = *(int *)((int)uVar42 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_418 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_418);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_414,pvVar21);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_428 = pSVar13;
      pvStack_424 = pvVar25;
      uStack_420 = uVar39;
      puStack_41c = puVar40;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_428);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_428,pvStack_424);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_438 = pSVar13;
      pvStack_434 = pvVar25;
      uStack_430 = uVar39;
      puStack_42c = puVar40;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_438);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_438,pvStack_434);
      uVar19 = extraout_s0_15;
      uVar31 = extraout_s1_15;
      uVar32 = extraout_s2_15;
      fVar34 = extraout_s3_15;
      fVar35 = extraout_s4_01;
      fVar36 = extraout_s5_01;
      fVar37 = extraout_s6_01;
      fVar38 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,1,method_06);
        uVar19 = extraout_s0_16;
        uVar31 = extraout_s1_16;
        uVar32 = extraout_s2_16;
        fVar34 = extraout_s3_16;
        fVar35 = extraout_s4_02;
        fVar36 = extraout_s5_02;
        fVar37 = extraout_s6_02;
        fVar38 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar31;
      __this_07.m_XMin = (float)uVar19;
      __this_07.m_Width = (float)uVar32;
      __this_07.m_Height = fVar34;
      pSStack_448 = pSVar13;
      pvStack_444 = pvVar25;
      uStack_440 = uVar39;
      puStack_43c = puVar40;
      UnityEngine.Rect::_ctor(__this_07,fVar35,fVar36,fVar37,fVar38,&pSStack_448);
      uVar19 = extraout_s0_17;
      uVar31 = extraout_s1_17;
      uVar32 = extraout_s2_17;
      fVar34 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_18;
        uVar31 = extraout_s1_18;
        uVar32 = extraout_s2_18;
        fVar34 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar31;
      position_06.m_XMin = (float)uVar19;
      position_06.m_Width = (float)uVar32;
      position_06.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_448,pvStack_444);
      uVar19 = extraout_s0_19;
      uVar31 = extraout_s1_19;
      uVar32 = extraout_s2_19;
      fVar34 = extraout_s3_19;
      fVar35 = extraout_s4_03;
      fVar36 = extraout_s5_03;
      fVar37 = extraout_s6_03;
      fVar38 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,10,method_07);
        uVar19 = extraout_s0_20;
        uVar31 = extraout_s1_20;
        uVar32 = extraout_s2_20;
        fVar34 = extraout_s3_20;
        fVar35 = extraout_s4_04;
        fVar36 = extraout_s5_04;
        fVar37 = extraout_s6_04;
        fVar38 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar31;
      __this_08.m_XMin = (float)uVar19;
      __this_08.m_Width = (float)uVar32;
      __this_08.m_Height = fVar34;
      pSStack_458 = pSVar13;
      pvStack_454 = pvVar25;
      uStack_450 = uVar39;
      puStack_44c = puVar40;
      UnityEngine.Rect::_ctor(__this_08,fVar35,fVar36,fVar37,fVar38,&pSStack_458);
      uVar19 = extraout_s0_21;
      uVar31 = extraout_s1_21;
      uVar32 = extraout_s2_21;
      fVar34 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_22;
        uVar31 = extraout_s1_22;
        uVar32 = extraout_s2_22;
        fVar34 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar31;
      position_07.m_XMin = (float)uVar19;
      position_07.m_Width = (float)uVar32;
      position_07.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_458,pvStack_454);
      uVar31 = extraout_s0_23;
      uVar32 = extraout_s1_23;
      uVar33 = extraout_s2_23;
      fVar34 = extraout_s3_23;
      fVar35 = extraout_s4_05;
      fVar36 = extraout_s5_05;
      fVar37 = extraout_s6_05;
      fVar38 = extraout_s7_05;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar42 + 0x18);
        pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar22,(void *)0x0);
        pTVar22->taskID = 100;
        pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
        uVar31 = extraout_s0_24;
        uVar32 = extraout_s1_24;
        uVar33 = extraout_s2_24;
        fVar34 = extraout_s3_24;
        fVar35 = extraout_s4_06;
        fVar36 = extraout_s5_06;
        fVar37 = extraout_s6_06;
        fVar38 = extraout_s7_06;
      }
      uVar19 = 0;
      __this_09.m_YMin = (float)uVar32;
      __this_09.m_XMin = (float)uVar31;
      __this_09.m_Width = (float)uVar33;
      __this_09.m_Height = fVar34;
      pSStack_468 = pSVar13;
      pvStack_464 = pvVar25;
      uStack_460 = uVar39;
      puStack_45c = puVar40;
      UnityEngine.Rect::_ctor(__this_09,fVar35,fVar36,fVar37,fVar38,&pSStack_468);
      uVar31 = extraout_s0_25;
      uVar32 = extraout_s1_25;
      uVar33 = extraout_s2_25;
      fVar34 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar31 = extraout_s0_26;
        uVar32 = extraout_s1_26;
        uVar33 = extraout_s2_26;
        fVar34 = extraout_s3_26;
      }
      pSVar28 = (System_AsyncCallback *)puStack_45c;
      position_08.m_YMin = (float)uVar32;
      position_08.m_XMin = (float)uVar31;
      position_08.m_Width = (float)uVar33;
      position_08.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_468,pvStack_464);
      iVar17 = (int)uVar42;
      uVar31 = extraout_s0_27;
      uVar32 = extraout_s1_27;
      uVar33 = extraout_s2_27;
      fVar34 = extraout_s3_27;
      fVar35 = extraout_s4_07;
      fVar36 = extraout_s5_07;
      fVar37 = extraout_s6_07;
      fVar38 = extraout_s7_07;
      if (!bVar10) goto LAB_00262f3a;
      puVar9 = puVar30;
      if (*(void **)(iVar17 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_478,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_398 = uStack_478;
      pvStack_394 = pvStack_474;
      uStack_390 = uStack_470;
      uStack_38c = puStack_46c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_398,*(void **)puVar9);
        iVar17 = (int)uVar42;
        if (!bVar10) break;
        pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_398,*(void **)puVar7);
        if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar18 = extraout_r2_08;
        }
        if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
          pSVar20 = (System_String *)pUVar18->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar16 = (NetworkManager *)pUVar18->minWidth;
          if (pNVar16 == (NetworkManager *)0x0) {
            pNVar16 = (NetworkManager *)func_0x00e899f0();
            pCVar23 = extraout_r2_09;
          }
          NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
        }
      }
      puStack_50c = (undefined4 *)0x0;
      uStack_488 = CONCAT44(pvStack_394,uStack_398);
      auVar4._8_4_ = uStack_390;
      auVar4._0_8_ = uStack_488;
      auVar4._12_4_ = uStack_38c;
      uStack_480 = auVar4._8_8_;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar11 != 0) {
        func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc78 >> 0x20))((int)in_stack_fffffc78);
        uVar19 = 0;
        uVar31 = extraout_s0_32;
        uVar32 = extraout_s1_32;
        uVar33 = extraout_s2_32;
        fVar34 = extraout_s3_32;
        fVar35 = extraout_s4_10;
        fVar36 = extraout_s5_10;
        fVar37 = extraout_s6_10;
        fVar38 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar29 = puStack_50c;
LAB_0026350a:
  uVar14 = func_0x00e899f0();
LAB_00263510:
  iStack_5d8 = __Unwind_SjLj_Resume(uVar14);
  cVar1 = cRam0141eca0;
  aiStack_548[0] = (int)(auStack_2e2 + -6) * 8;
  aiStack_548[1] = 0x26351b;
  piStack_5b4 = aiStack_548;
  puStack_5ac = auStackY_6b0 + 0x80;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  puStack_5b8 = &UNK_0125bb10;
  puStack_5b0 = &UNK_00263757;
  pSStack_5a0 = pSVar13;
  pvStack_59c = pvVar25;
  uStack_598 = uVar39;
  puStack_594 = puVar40;
  __Unwind_SjLj_Register(auStack_5d4);
  if (cVar1 == '\0') {
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar14;
  }
  uStack_5ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5f0 = 0;
  if (*(void **)(iStack_5d8 + 0x10) == (void *)0x0) {
    puStack_5d0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_600,*(void **)(iStack_5d8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar30 = PTR_DAT_0127c380;
    uStack_5f0 = uStack_600;
    uStack_5ec = uStack_5fc;
    uStack_5e8 = uStack_5f8;
    uStack_5e4 = uStack_5f4;
    while( true ) {
      puStack_5d0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_5f0,*(void **)puVar9);
      if (!bVar10) break;
      puStack_5d0 = (undefined4 *)0x7;
      pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5f0,*(void **)puVar6);
      if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_5d0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar18 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar18->minWidth != (NetworkManager *)0x0) {
        puStack_5d0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar18->minWidth,(void *)0x0);
        pSVar13 = (System_String *)pUVar18->maxWidth;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          puStack_5d0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_5d0 = (undefined4 *)0x4;
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar13,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_5d0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      }
    }
    puVar30 = (undefined *)0x0;
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5d0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_5d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5e0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5dc)(uStack_5e0);
      if (cRam0141ec7c == '\0') {
        puStack_5d0 = (undefined4 *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar14;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5d8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5d8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5d4);
      return;
    }
  }
  puStack_5d0 = puVar29;
  func_0x00e899f0();
  puStack_5d0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar30);
  puStack_5d0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar29 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar14);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar17 + 0x54) = __this_18;
  *(undefined4 *)(iVar17 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}



// void RobotUIScript__AddRoom (RobotUIScript_o* __this, RobotRoom_o* room, const MethodInfo* method);
// RVA 0x25dd10

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x0026246a) */
/* WARNING: Removing unreachable block (ram,0x002624f0) */
/* WARNING: Removing unreachable block (ram,0x00262502) */
/* WARNING: Removing unreachable block (ram,0x002625ee) */
/* WARNING: Removing unreachable block (ram,0x002625f4) */
/* WARNING: Removing unreachable block (ram,0x002625a0) */
/* WARNING: Removing unreachable block (ram,0x002625ca) */
/* WARNING: Removing unreachable block (ram,0x002625cc) */
/* WARNING: Removing unreachable block (ram,0x002625d2) */
/* WARNING: Removing unreachable block (ram,0x002624b6) */
/* WARNING: Removing unreachable block (ram,0x00262514) */
/* WARNING: Removing unreachable block (ram,0x002624ca) */
/* WARNING: Removing unreachable block (ram,0x00262504) */
/* WARNING: Removing unreachable block (ram,0x0026250a) */
/* WARNING: Removing unreachable block (ram,0x002624ae) */
/* WARNING: Removing unreachable block (ram,0x002624d2) */
/* WARNING: Removing unreachable block (ram,0x002624d8) */
/* WARNING: Removing unreachable block (ram,0x002624da) */
/* WARNING: Removing unreachable block (ram,0x002624dc) */
/* WARNING: Removing unreachable block (ram,0x0026251e) */
/* WARNING: Removing unreachable block (ram,0x00262536) */
/* WARNING: Removing unreachable block (ram,0x00262524) */
/* WARNING: Removing unreachable block (ram,0x002624de) */
/* WARNING: Removing unreachable block (ram,0x002624e4) */
/* WARNING: Removing unreachable block (ram,0x0026252c) */
/* WARNING: Removing unreachable block (ram,0x002624ea) */
/* WARNING: Removing unreachable block (ram,0x00262464) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Removing unreachable block (ram,0x00262462) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::AddRoom(RobotUIScript *__this,RobotRoom *room,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect position_03;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect position_04;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect position_05;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect position_06;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect position_07;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect position_08;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect position_09;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect position_10;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect position_11;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect position_12;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  SendPacketCache *__this_14;
  int iVar11;
  undefined4 extraout_r0;
  GameApp *pGVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar13;
  System_AsyncCallback *__this_15;
  undefined4 uVar14;
  Robot *pRVar15;
  NetworkManager *pNVar16;
  int iVar17;
  UnityEngine_GUILayoutEntry *pUVar18;
  undefined4 uVar19;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  System_String *pSVar20;
  void *pvVar21;
  void *arg1;
  Task *pTVar22;
  CreateRoomRequest *pCVar23;
  RobotUIScript *pRVar24;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  int extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  Robot *extraout_r2_05;
  GetRoomListRequest *request;
  GetRoomListRequest *extraout_r2_06;
  GetRoomListRequest *extraout_r2_07;
  void *pvVar25;
  void *method_06;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2_08;
  CreateRoomRequest *extraout_r2_09;
  UnityEngine_GUILayoutEntry *extraout_r2_10;
  CreateRoomRequest *extraout_r2_11;
  void *method_08;
  Robot *extraout_r3;
  Robot *extraout_r3_00;
  int iVar26;
  undefined4 unaff_r6;
  uint uVar27;
  System_AsyncCallback *pSVar28;
  undefined4 *puVar29;
  undefined4 unaff_r8;
  undefined *puVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 uVar31;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 uVar32;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 uVar33;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float fVar34;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar35;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar36;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar37;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar38;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar39;
  undefined4 *puVar40;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar41;
  undefined1 auStackY_6a0 [128];
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 *puStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 *puStack_5c0;
  undefined *puStack_5ac;
  undefined *puStack_5a8;
  int *piStack_5a4;
  undefined *puStack_5a0;
  undefined1 *puStack_59c;
  System_String *pSStack_590;
  void *pvStack_58c;
  undefined4 uStack_588;
  undefined4 *puStack_584;
  int aiStack_538 [2];
  undefined4 *puStack_4fc;
  System_String *pSStack_4d8;
  void *pvStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  System_String *pSStack_4c8;
  void *pvStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  System_String *pSStack_4b8;
  void *pvStack_4b4;
  undefined4 uStack_4b0;
  undefined4 *puStack_4ac;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined4 uStack_498;
  void *pvStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  System_String *pSStack_488;
  void *pvStack_484;
  undefined4 uStack_480;
  undefined4 *puStack_47c;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined4 uStack_468;
  void *pvStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  System_String *pSStack_458;
  void *pvStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  System_String *pSStack_448;
  void *pvStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  System_String *pSStack_438;
  void *pvStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  System_String *pSStack_428;
  void *pvStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  System_String *pSStack_418;
  void *pvStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_3f0;
  void *pvStack_3ec;
  int iStack_3e8;
  System_AsyncCallback *pSStack_3e4;
  void *pvStack_3e0;
  System_String *pSStack_3dc;
  void *pvStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  System_String *pSStack_3c8;
  void *pvStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  System_String *pSStack_3b8;
  void *pvStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined *puStack_3a8;
  int **ppiStack_3a4;
  undefined *puStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  void *pvStack_394;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  undefined4 uStack_388;
  void *pvStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 in_stack_fffffc88;
  ulonglong uVar42;
  undefined8 in_stack_fffffca0;
  undefined8 in_stack_fffffca8;
  undefined1 auStack_34e [30];
  int *piStack_330;
  undefined4 uStack_32c;
  System_DateTime SStack_314;
  undefined8 in_stack_fffffcf8;
  System_DateTime SStack_2fc;
  undefined4 uStack_2f0;
  undefined4 in_stack_fffffd18;
  undefined4 uStack_2e4;
  undefined1 auStack_2d2 [10];
  int aiStack_2c8 [2];
  undefined1 auStack_2c0 [8];
  int iStack_2b8;
  undefined8 uStack_28c;
  undefined8 uStack_284;
  undefined1 auStack_274 [4];
  undefined4 uStack_270;
  undefined *puStack_25c;
  undefined *puStack_258;
  int *piStack_254;
  undefined *puStack_250;
  undefined1 *puStack_24c;
  int aiStack_1e8 [2];
  undefined4 *puStack_1e0;
  GetRoomListRequest *pGStack_1dc;
  undefined4 *puStack_1d8;
  UnityEngine_GUILayoutEntry *pUStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *piStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int aiStack_118 [2];
  undefined1 auStack_110 [12];
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  Robot *pRStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  RobotUIScript *pRStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->rooms != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x16);
    (*(code *)*puStack_10)(iStack_14,room);
    return;
  }
  pRStack_b8 = (RobotUIScript *)func_0x00e899f0();
  cVar1 = cRam0141ec84;
  uStack_18 = 0x261d37;
  puStack_8c = auStack_110;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125ba84;
  puStack_90 = &UNK_00261f99;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    uStack_b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar14;
    cRam0141ec84 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pRStack_b8->getRoomListTimer == (Timer *)0x0) {
LAB_0026208c:
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_b0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_b0 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_b8->getRoomListTimer,(void *)0x0);
    if (bVar10) {
      uStack_b0 = 0xffffffff;
      RefreshRoomList(pRStack_b8,method_01);
      if (pRStack_b8->getRoomListTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_b0 = 0xffffffff;
      Timer::Do(pRStack_b8->getRoomListTimer,(void *)0x0);
    }
    if (pRStack_b8->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
    uStack_b0 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_b8->doStatisticsTimer,(void *)0x0);
    if (bVar10) {
      uStack_b0 = 0xffffffff;
      DoStatistics(pRStack_b8,method_02);
      if (pRStack_b8->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_b0 = 0xffffffff;
      Timer::Do(pRStack_b8->doStatisticsTimer,(void *)0x0);
    }
    if (pRStack_b8->robots == (void *)0x0) goto LAB_0026208c;
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pRStack_b8->robots);
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    uStack_d0 = uStack_e0;
    uStack_cc = uStack_dc;
    puStack_100 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_104 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_b0 = 9;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_d8,(void *)*puStack_100);
      if (!bVar10) break;
      uStack_b0 = 10;
      pRVar15 = (Robot *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_d8,(void *)*puStack_104);
      if (pRVar15 == (Robot *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        pRVar15 = extraout_r3;
      }
      if (pRVar15->State == (RobotState *)0x0) {
        uStack_b0 = 2;
        func_0x00e899f0();
        pRVar15 = extraout_r3_00;
      }
      uStack_b0 = 3;
      pRStack_fc = pRVar15;
      func_0x00e97d5c(&uStack_c8,4);
      uStack_b0 = 4;
      (*(code *)*puStack_c4)(uStack_c8,pRStack_fc);
      pNVar16 = pRStack_fc->network;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_b0 = 5;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
      }
      uStack_b0 = 6;
      NetworkManager::SendData(pNVar16,(void *)0x0);
      pNVar16 = pRStack_fc->network;
      pRVar15 = pRStack_fc;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_b0 = 7;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        pRVar15 = extraout_r2_05;
      }
      uStack_b0 = 8;
      NetworkManager::ProcessRobotReceivedPackets(pNVar16,pRVar15,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    uStack_f0 = uStack_d0;
    uStack_ec = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      if (pRStack_b8->tasks != (void *)0x0) {
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c0,6);
        uStack_b0 = 0xffffffff;
        iVar17 = (*(code *)*puStack_bc)(uStack_c0);
        if (iVar17 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_b4);
          return;
        }
        if (pRStack_b8->tasks != (void *)0x0) {
          uStack_b0 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (pRStack_b8->tasks,*(void **)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  iVar17 = func_0x00237844(unaff_r8);
  aiStack_118[0] = (int)&piStack_1c * 8;
  aiStack_118[1] = 0x2620b3;
  puStack_17c = (undefined1 *)&puStack_1e0;
  uVar27 = (uint)bRam0141ec94;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_0125baa4;
  puStack_180 = &UNK_00262281;
  piStack_184 = aiStack_118;
  __Unwind_SjLj_Register(auStack_1a4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    bRam0141ec94 = 1;
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffca0 >> 0x20);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1bc = 0;
  if (*(void **)(iVar17 + 0x10) == (void *)0x0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1bc,*(void **)(iVar17 + 0x10));
    puStack_1d0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1e0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_1a0 = 6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_1bc,(void *)*puStack_1d0);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffca0 >> 0x20);
      if (!bVar10) break;
      uStack_1a0 = 7;
      pUStack_1d4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1bc,(void *)*puStack_1d8);
      uStack_1a0 = 1;
      pGStack_1dc = (GetRoomListRequest *)func_0x00e919f4(*puStack_1e0);
      uStack_1a0 = 2;
      GetRoomListRequest::_ctor(pGStack_1dc,0,0,(void *)0x0);
      pUVar18 = pUStack_1d4;
      request = pGStack_1dc;
      if (pUStack_1d4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_1a0 = 3;
        pUVar18 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        request = extraout_r2_06;
      }
      pNVar16 = (NetworkManager *)pUVar18->minWidth;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_1a0 = 4;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        request = extraout_r2_07;
      }
      uStack_1a0 = 5;
      NetworkManager::SendRequest(pNVar16,request,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar27 = 0xffffffff;
    uStack_1cc = uStack_1bc;
    uStack_1c8 = uStack_1b8;
    uStack_1c4 = uStack_1b4;
    uStack_1c0 = uStack_1b0;
    uStack_1a0 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1a8)(uStack_1ac);
      __Unwind_SjLj_Unregister(auStack_1a4);
      return;
    }
  }
  uStack_1a0 = uVar27;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_1a0 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141ec98;
  aiStack_1e8[0] = (int)aiStack_118 * 8;
  aiStack_1e8[1] = 0x262357;
  puStack_24c = auStack_2c0;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  puStack_258 = &UNK_0125bac0;
  puStack_250 = &UNK_00262541;
  iStack_2b8 = iVar17;
  piStack_254 = aiStack_1e8;
  __Unwind_SjLj_Register(auStack_274);
  if (cVar1 == '\0') {
    uStack_270 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uStack_270 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_270 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uStack_270 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uStack_270 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    cRam0141ec98 = '\x01';
  }
  uStack_28c = 0;
  uStack_284 = 0;
  iVar17 = *(int *)(iVar17 + 0x20);
  *(undefined4 *)(iVar17 + 0x14) = 0;
  *(undefined8 *)(iVar17 + 0xc) = 0;
  uStack_270 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2c8[0] = (int)aiStack_1e8 * 8;
  aiStack_2c8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar19 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar19;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_380 = (undefined4)unaff_d10;
  uStack_37c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar25 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar25);
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar30 = PTR_DAT_0127e81c;
      uStack_2f0 = 0;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar26 = *(int *)(iVar17 + 0x30);
      iVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
      if (iVar11 != 0) {
        uVar14 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
        func_0x00e97d5c(auStack_2d2 + -0x16,4,uVar14);
        iVar11 = (*(code *)*uStack_2e4)(in_stack_fffffd18);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar30 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar26 + (uint)*(byte *)(iVar11 + 0x11) + 2;
          iVar11 = *(int *)puVar30;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_2fc,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_2fc.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_2fc.ticks._ticks;
          d1.kind = SStack_2fc.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_34e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          uStack_2f0 = (undefined4)((ulonglong)in_stack_fffffcf8 >> 0x20);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = &uStack_2f0;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_03);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar14 = *(undefined4 *)(iVar17 + 0x2c);
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = &uStack_2f0;
          System.TimeSpan::get_TotalSeconds(__this_20,method_04);
          if (pGVar12 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            pGVar12->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar14 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = &uStack_2f0;
            System.TimeSpan::get_TotalSeconds(__this_21,method_05);
            if (pGVar12 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              pGVar12->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                if (50.0 < pGVar12->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_34e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar11 = *(int *)puVar30;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_314,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_314.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_314.ticks._ticks._4_4_,(undefined4)SStack_314.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_32c = 0x1a2943;
      puVar30 = extraout_r1;
      piStack_330 = aiStack_2c8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        puVar30 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar10 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar30);
          cVar1 = bVar10;
          if (!bVar10) {
            cVar1 = *(char *)(iVar17 + 0x40);
          }
          if (bVar10 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar13 = (System_String *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_3d8 = *(void **)(iVar17 + 0x18);
            if (pvStack_3d8 != (void *)0x0) {
              ppiStack_3a4 = &piStack_330;
              puStack_39c = (undefined4 *)((int)register0x00000054 + -0x400);
              puStack_3ac = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_3a8 = &UNK_0125aa84;
              puStack_3a0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_3c4);
              if (cVar1 == '\0') {
                uStack_3c0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_3c0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_3c0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_3c0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_3c0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pSVar13 == (System_String *)0x0) {
                uStack_3c0 = 1;
                func_0x00e899f0();
              }
              uStack_3c0 = 2;
              pSStack_3dc = pSVar13;
              func_0x00e97d5c(&uStack_3d4,4,pSVar13);
              uStack_3c0 = 3;
              pvStack_3e0 = (void *)(*(code *)*puStack_3d0)(uStack_3d4);
              iVar17 = *(int *)((int)pvStack_3d8 + 0x30);
              if (iVar17 == 0) {
                uStack_3c0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_3e0 = extraout_r2_01;
              }
              if (pvStack_3e0 == (void *)0x0) {
                uStack_3c0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_3e0 = extraout_r2_02;
              }
              iStack_3e8 = *(int *)(iVar17 + 0xc);
              pSStack_3e4 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_3c0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar28 = pSStack_3e4;
              uStack_3c0 = 7;
              pSStack_3e4 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_3d8,pSVar28,(void *)0x0);
              pSVar28 = pSStack_3e4;
              iVar17 = *(int *)((int)pvStack_3d8 + 0x30);
              pvVar25 = pvStack_3e0;
              if (iVar17 == 0) {
                uStack_3c0 = 8;
                func_0x00e899f0();
                pvVar25 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar41 = CONCAT44(pvVar25,iStack_3e8);
              if (iStack_3e8 == 0) {
                uStack_3c0 = 9;
                uVar41 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar25 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_3c0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar25,0,*(int *)((int)pvVar25 + 0xc),
                         0,pSVar28,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_3c0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_3dc,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_3c4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_314.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_314.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_314.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_2fc.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_2fc.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_2fc.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar42 = (ulonglong)uVar27;
  uStack_2f0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_34e + -0x16);
  uVar19 = extraout_s0;
  uVar31 = extraout_s1;
  uVar32 = extraout_s2;
  fVar34 = extraout_s3;
  fVar35 = extraout_s4;
  fVar36 = extraout_s5;
  fVar37 = extraout_s6;
  fVar38 = extraout_s7;
  if (cVar1 == '\0') {
    uVar19 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar19;
    uVar19 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar19;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar19;
    uVar19 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar19;
    uVar19 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar19;
    uVar19 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar19;
    uVar19 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar19;
    uVar19 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar19;
    uVar19 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar19;
    uVar19 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar19;
    uVar19 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar19;
    uVar19 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar19;
    uVar19 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar19;
    uVar19 = extraout_s0_00;
    uVar31 = extraout_s1_00;
    uVar32 = extraout_s2_00;
    fVar34 = extraout_s3_00;
    fVar35 = extraout_s4_00;
    fVar36 = extraout_s5_00;
    fVar37 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  pSVar13 = (System_String *)0x0;
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar40 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_388 = 0;
  uStack_398 = 0;
  puStack_3a8 = (undefined *)0x0;
  pSStack_3b8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar31;
  __this_00.m_XMin = (float)uVar19;
  __this_00.m_Width = (float)uVar32;
  __this_00.m_Height = fVar34;
  pvStack_3b4 = pvVar25;
  uStack_3b0 = uVar39;
  puStack_3ac = puVar40;
  ppiStack_3a4 = pvVar25;
  puStack_3a0 = (undefined *)uVar39;
  puStack_39c = puVar40;
  pvStack_394 = pvVar25;
  uStack_390 = uVar39;
  puStack_38c = puVar40;
  pvStack_384 = pvVar25;
  uStack_380 = uVar39;
  uStack_37c = puVar40;
  UnityEngine.Rect::_ctor(__this_00,fVar35,fVar36,fVar37,fVar38,&pSStack_3b8);
  puVar30 = PTR_DAT_0127c248;
  pSVar28 = *(System_AsyncCallback **)((int)uVar42 + 0x2c);
  uVar19 = extraout_s0_01;
  uVar31 = extraout_s1_01;
  uVar32 = extraout_s2_01;
  fVar34 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar19 = extraout_s0_02;
    uVar31 = extraout_s1_02;
    uVar32 = extraout_s2_02;
    fVar34 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar31;
  position.m_XMin = (float)uVar19;
  position.m_Width = (float)uVar32;
  position.m_Height = fVar34;
  pSVar20 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_3b8,pvStack_3b4);
  *(System_String **)((int)uVar42 + 0x2c) = pSVar20;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_3c8 = pSVar13;
  pvStack_3c4 = pvVar25;
  uStack_3c0 = uVar39;
  puStack_3bc = puVar40;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_3c8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar42 + 0x20);
  puVar9 = puVar30;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar30 = puVar9;
    puStack_4fc = &pSVar28->klass;
    func_0x00e899f0();
  }
  else {
    uStack_3cc = *(undefined4 *)(iVar17 + 8);
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3cc);
    puVar6 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar21,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_3c8,pvStack_3c4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_3dc = pSVar13;
    pvStack_3d8 = pvVar25;
    uStack_3d4 = uVar39;
    puStack_3d0 = puVar40;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_3dc);
    iVar17 = *(int *)((int)uVar42 + 0x20);
    pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_3e0 = *(void **)(iVar17 + 0xc);
    uVar19 = 0xffffffff;
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_3e0);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar21,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_3dc,pvStack_3d8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_3f0 = pSVar13;
    pvStack_3ec = pvVar25;
    iStack_3e8 = uVar39;
    pSStack_3e4 = (System_AsyncCallback *)puVar40;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_3f0);
    iVar17 = (int)uVar42;
    if (*(int *)(iVar17 + 0x20) == 0) {
      func_0x00e899f0();
      uVar31 = extraout_s0_28;
      uVar32 = extraout_s1_28;
      uVar33 = extraout_s2_28;
      fVar34 = extraout_s3_28;
      fVar35 = extraout_s4_08;
      fVar36 = extraout_s5_08;
      fVar37 = extraout_s6_08;
      fVar38 = extraout_s7_08;
LAB_00262f3a:
      puStack_4fc = (undefined4 *)0x0;
      uVar41 = CONCAT44(uVar19,iVar17);
      __this_10.m_YMin = (float)uVar32;
      __this_10.m_XMin = (float)uVar31;
      __this_10.m_Width = (float)uVar33;
      __this_10.m_Height = fVar34;
      pSStack_488 = pSVar13;
      pvStack_484 = pvVar25;
      uStack_480 = uVar39;
      puStack_47c = puVar40;
      UnityEngine.Rect::_ctor(__this_10,fVar35,fVar36,fVar37,fVar38,&pSStack_488);
      uVar19 = extraout_s0_29;
      uVar31 = extraout_s1_29;
      uVar32 = extraout_s2_29;
      fVar34 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_30;
        uVar31 = extraout_s1_30;
        uVar32 = extraout_s2_30;
        fVar34 = extraout_s3_30;
      }
      pSVar28 = (System_AsyncCallback *)puStack_47c;
      position_09.m_YMin = (float)uVar31;
      position_09.m_XMin = (float)uVar19;
      position_09.m_Width = (float)uVar32;
      position_09.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_488,pvStack_484);
      uVar19 = extraout_s0_31;
      uVar31 = extraout_s1_31;
      uVar32 = extraout_s2_31;
      fVar34 = extraout_s3_31;
      fVar35 = extraout_s4_09;
      fVar36 = extraout_s5_09;
      fVar37 = extraout_s6_09;
      fVar38 = extraout_s7_09;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar41 + 0x10);
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_498,pvVar21);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_398 = uStack_498;
        pvStack_394 = pvStack_494;
        uStack_390 = uStack_490;
        puStack_38c = puStack_48c;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_398,*(void **)puVar9), bVar10) {
          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_398,*(void **)puVar7);
          if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar18 = extraout_r2_10;
          }
          if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
            pSVar20 = (System_String *)pUVar18->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Concat
                                ((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0);
            pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar16 = (NetworkManager *)pUVar18->minWidth;
            if (pNVar16 == (NetworkManager *)0x0) {
              pNVar16 = (NetworkManager *)func_0x00e899f0();
              pCVar23 = extraout_r2_11;
            }
            NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_4a8 = CONCAT44(pvStack_394,uStack_398);
          auVar3._8_4_ = uStack_390;
          auVar3._0_8_ = uStack_4a8;
          auVar3._12_4_ = puStack_38c;
          uStack_4a0 = auVar3._8_8_;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar11 == 0) break;
          func_0x00e97d9c(auStack_34e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc88 >> 0x20))((int)in_stack_fffffc88);
          uVar19 = extraout_s0_33;
          uVar31 = extraout_s1_33;
          uVar32 = extraout_s2_33;
          fVar34 = extraout_s3_33;
          fVar35 = extraout_s4_11;
          fVar36 = extraout_s5_11;
          fVar37 = extraout_s6_11;
          fVar38 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_4fc == (undefined4 *)0x0) {
            puStack_4fc = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_4fc);
          puVar29 = puStack_4fc;
          if ((int)in_stack_fffffca8 != 1) goto LAB_00263510;
          puStack_4fc = (undefined4 *)___cxa_begin_catch();
          puStack_4fc = (undefined4 *)*puStack_4fc;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar41 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar24 = (RobotUIScript *)uVar41;
        __this_11.m_YMin = (float)uVar31;
        __this_11.m_XMin = (float)uVar19;
        __this_11.m_Width = (float)uVar32;
        __this_11.m_Height = fVar34;
        pSStack_4b8 = pSVar13;
        pvStack_4b4 = pvVar25;
        uStack_4b0 = uVar39;
        puStack_4ac = puVar40;
        UnityEngine.Rect::_ctor(__this_11,fVar35,fVar36,fVar37,fVar38,&pSStack_4b8);
        uVar14 = extraout_s0_34;
        uVar19 = extraout_s1_34;
        uVar31 = extraout_s2_34;
        fVar34 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_35;
          uVar19 = extraout_s1_35;
          uVar31 = extraout_s2_35;
          fVar34 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar19;
        position_10.m_XMin = (float)uVar14;
        position_10.m_Width = (float)uVar31;
        position_10.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_4b8,pvStack_4b4);
        uVar14 = extraout_s0_36;
        uVar19 = extraout_s1_36;
        uVar31 = extraout_s2_36;
        fVar34 = extraout_s3_36;
        fVar35 = extraout_s4_12;
        fVar36 = extraout_s5_12;
        fVar37 = extraout_s6_12;
        fVar38 = extraout_s7_12;
        if (bVar10) {
          pvVar21 = pRVar24->tasks;
          pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar22,(void *)0x0);
          pTVar22->taskID = 0x65;
          puVar29 = (undefined4 *)0xffffffff;
          if (pvVar21 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
          uVar14 = extraout_s0_37;
          uVar19 = extraout_s1_37;
          uVar31 = extraout_s2_37;
          fVar34 = extraout_s3_37;
          fVar35 = extraout_s4_13;
          fVar36 = extraout_s5_13;
          fVar37 = extraout_s6_13;
          fVar38 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar19;
        __this_12.m_XMin = (float)uVar14;
        __this_12.m_Width = (float)uVar31;
        __this_12.m_Height = fVar34;
        pSStack_4c8 = pSVar13;
        pvStack_4c4 = pvVar25;
        uStack_4c0 = uVar39;
        puStack_4bc = puVar40;
        UnityEngine.Rect::_ctor(__this_12,fVar35,fVar36,fVar37,fVar38,&pSStack_4c8);
        uVar14 = extraout_s0_38;
        uVar19 = extraout_s1_38;
        uVar31 = extraout_s2_38;
        fVar34 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_39;
          uVar19 = extraout_s1_39;
          uVar31 = extraout_s2_39;
          fVar34 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar19;
        position_11.m_XMin = (float)uVar14;
        position_11.m_Width = (float)uVar31;
        position_11.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_4c8,pvStack_4c4);
        uVar14 = extraout_s0_40;
        uVar19 = extraout_s1_40;
        uVar31 = extraout_s2_40;
        fVar34 = extraout_s3_40;
        fVar35 = extraout_s4_14;
        fVar36 = extraout_s5_14;
        fVar37 = extraout_s6_14;
        fVar38 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar24,(void *)0xffffffff);
          uVar14 = extraout_s0_41;
          uVar19 = extraout_s1_41;
          uVar31 = extraout_s2_41;
          fVar34 = extraout_s3_41;
          fVar35 = extraout_s4_15;
          fVar36 = extraout_s5_15;
          fVar37 = extraout_s6_15;
          fVar38 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar19;
        __this_13.m_XMin = (float)uVar14;
        __this_13.m_Width = (float)uVar31;
        __this_13.m_Height = fVar34;
        pSStack_4d8 = pSVar13;
        pvStack_4d4 = pvVar25;
        uStack_4d0 = uVar39;
        puStack_4cc = puVar40;
        UnityEngine.Rect::_ctor(__this_13,fVar35,fVar36,fVar37,fVar38,&pSStack_4d8);
        uVar14 = extraout_s0_42;
        uVar19 = extraout_s1_42;
        uVar31 = extraout_s2_42;
        fVar34 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_43;
          uVar19 = extraout_s1_43;
          uVar31 = extraout_s2_43;
          fVar34 = extraout_s3_43;
        }
        pSVar28 = (System_AsyncCallback *)puStack_4cc;
        position_12.m_YMin = (float)uVar19;
        position_12.m_XMin = (float)uVar14;
        position_12.m_Width = (float)uVar31;
        position_12.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_4d8,pvStack_4d4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_34e + -0x16);
          return;
        }
        puVar9 = puVar30;
        if (pRVar24->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_3a8,pRVar24->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_3a8,*(void **)puVar5), bVar10) {
          pRVar24 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_3a8,*(void **)puVar9);
          MasterStartGame(pRVar24,(Robot *)pRVar24,method_08);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_34e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc88 >> 0x20))((int)in_stack_fffffc88);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x3f4);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar21,(void *)0x0);
      pSVar28 = pSStack_3e4;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_3f0,pvStack_3ec);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_404 = pSVar13;
      pvVar21 = pvVar25;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_404);
      iVar17 = *(int *)((int)uVar42 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_408 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_408);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_404,pvVar21);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_418 = pSVar13;
      pvStack_414 = pvVar25;
      uStack_410 = uVar39;
      puStack_40c = puVar40;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_418);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_418,pvStack_414);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_428 = pSVar13;
      pvStack_424 = pvVar25;
      uStack_420 = uVar39;
      puStack_41c = puVar40;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_428);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_428,pvStack_424);
      uVar19 = extraout_s0_15;
      uVar31 = extraout_s1_15;
      uVar32 = extraout_s2_15;
      fVar34 = extraout_s3_15;
      fVar35 = extraout_s4_01;
      fVar36 = extraout_s5_01;
      fVar37 = extraout_s6_01;
      fVar38 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,1,method_06);
        uVar19 = extraout_s0_16;
        uVar31 = extraout_s1_16;
        uVar32 = extraout_s2_16;
        fVar34 = extraout_s3_16;
        fVar35 = extraout_s4_02;
        fVar36 = extraout_s5_02;
        fVar37 = extraout_s6_02;
        fVar38 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar31;
      __this_07.m_XMin = (float)uVar19;
      __this_07.m_Width = (float)uVar32;
      __this_07.m_Height = fVar34;
      pSStack_438 = pSVar13;
      pvStack_434 = pvVar25;
      uStack_430 = uVar39;
      puStack_42c = puVar40;
      UnityEngine.Rect::_ctor(__this_07,fVar35,fVar36,fVar37,fVar38,&pSStack_438);
      uVar19 = extraout_s0_17;
      uVar31 = extraout_s1_17;
      uVar32 = extraout_s2_17;
      fVar34 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_18;
        uVar31 = extraout_s1_18;
        uVar32 = extraout_s2_18;
        fVar34 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar31;
      position_06.m_XMin = (float)uVar19;
      position_06.m_Width = (float)uVar32;
      position_06.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_438,pvStack_434);
      uVar19 = extraout_s0_19;
      uVar31 = extraout_s1_19;
      uVar32 = extraout_s2_19;
      fVar34 = extraout_s3_19;
      fVar35 = extraout_s4_03;
      fVar36 = extraout_s5_03;
      fVar37 = extraout_s6_03;
      fVar38 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,10,method_07);
        uVar19 = extraout_s0_20;
        uVar31 = extraout_s1_20;
        uVar32 = extraout_s2_20;
        fVar34 = extraout_s3_20;
        fVar35 = extraout_s4_04;
        fVar36 = extraout_s5_04;
        fVar37 = extraout_s6_04;
        fVar38 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar31;
      __this_08.m_XMin = (float)uVar19;
      __this_08.m_Width = (float)uVar32;
      __this_08.m_Height = fVar34;
      pSStack_448 = pSVar13;
      pvStack_444 = pvVar25;
      uStack_440 = uVar39;
      puStack_43c = puVar40;
      UnityEngine.Rect::_ctor(__this_08,fVar35,fVar36,fVar37,fVar38,&pSStack_448);
      uVar19 = extraout_s0_21;
      uVar31 = extraout_s1_21;
      uVar32 = extraout_s2_21;
      fVar34 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_22;
        uVar31 = extraout_s1_22;
        uVar32 = extraout_s2_22;
        fVar34 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar31;
      position_07.m_XMin = (float)uVar19;
      position_07.m_Width = (float)uVar32;
      position_07.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_448,pvStack_444);
      uVar31 = extraout_s0_23;
      uVar32 = extraout_s1_23;
      uVar33 = extraout_s2_23;
      fVar34 = extraout_s3_23;
      fVar35 = extraout_s4_05;
      fVar36 = extraout_s5_05;
      fVar37 = extraout_s6_05;
      fVar38 = extraout_s7_05;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar42 + 0x18);
        pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar22,(void *)0x0);
        pTVar22->taskID = 100;
        pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
        uVar31 = extraout_s0_24;
        uVar32 = extraout_s1_24;
        uVar33 = extraout_s2_24;
        fVar34 = extraout_s3_24;
        fVar35 = extraout_s4_06;
        fVar36 = extraout_s5_06;
        fVar37 = extraout_s6_06;
        fVar38 = extraout_s7_06;
      }
      uVar19 = 0;
      __this_09.m_YMin = (float)uVar32;
      __this_09.m_XMin = (float)uVar31;
      __this_09.m_Width = (float)uVar33;
      __this_09.m_Height = fVar34;
      pSStack_458 = pSVar13;
      pvStack_454 = pvVar25;
      uStack_450 = uVar39;
      puStack_44c = puVar40;
      UnityEngine.Rect::_ctor(__this_09,fVar35,fVar36,fVar37,fVar38,&pSStack_458);
      uVar31 = extraout_s0_25;
      uVar32 = extraout_s1_25;
      uVar33 = extraout_s2_25;
      fVar34 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar31 = extraout_s0_26;
        uVar32 = extraout_s1_26;
        uVar33 = extraout_s2_26;
        fVar34 = extraout_s3_26;
      }
      pSVar28 = (System_AsyncCallback *)puStack_44c;
      position_08.m_YMin = (float)uVar32;
      position_08.m_XMin = (float)uVar31;
      position_08.m_Width = (float)uVar33;
      position_08.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_458,pvStack_454);
      iVar17 = (int)uVar42;
      uVar31 = extraout_s0_27;
      uVar32 = extraout_s1_27;
      uVar33 = extraout_s2_27;
      fVar34 = extraout_s3_27;
      fVar35 = extraout_s4_07;
      fVar36 = extraout_s5_07;
      fVar37 = extraout_s6_07;
      fVar38 = extraout_s7_07;
      if (!bVar10) goto LAB_00262f3a;
      puVar9 = puVar30;
      if (*(void **)(iVar17 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_468,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_388 = uStack_468;
      pvStack_384 = pvStack_464;
      uStack_380 = uStack_460;
      uStack_37c = puStack_45c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_388,*(void **)puVar9);
        iVar17 = (int)uVar42;
        if (!bVar10) break;
        pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_388,*(void **)puVar7);
        if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar18 = extraout_r2_08;
        }
        if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
          pSVar20 = (System_String *)pUVar18->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar16 = (NetworkManager *)pUVar18->minWidth;
          if (pNVar16 == (NetworkManager *)0x0) {
            pNVar16 = (NetworkManager *)func_0x00e899f0();
            pCVar23 = extraout_r2_09;
          }
          NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
        }
      }
      puStack_4fc = (undefined4 *)0x0;
      uStack_478 = CONCAT44(pvStack_384,uStack_388);
      auVar4._8_4_ = uStack_380;
      auVar4._0_8_ = uStack_478;
      auVar4._12_4_ = uStack_37c;
      uStack_470 = auVar4._8_8_;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar11 != 0) {
        func_0x00e97d9c(auStack_34e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc88 >> 0x20))((int)in_stack_fffffc88);
        uVar19 = 0;
        uVar31 = extraout_s0_32;
        uVar32 = extraout_s1_32;
        uVar33 = extraout_s2_32;
        fVar34 = extraout_s3_32;
        fVar35 = extraout_s4_10;
        fVar36 = extraout_s5_10;
        fVar37 = extraout_s6_10;
        fVar38 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar29 = puStack_4fc;
LAB_0026350a:
  uVar14 = func_0x00e899f0();
LAB_00263510:
  iStack_5c8 = __Unwind_SjLj_Resume(uVar14);
  cVar1 = cRam0141eca0;
  aiStack_538[0] = (int)(auStack_2d2 + -6) * 8;
  aiStack_538[1] = 0x26351b;
  piStack_5a4 = aiStack_538;
  puStack_59c = auStackY_6a0 + 0x80;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  puStack_5a8 = &UNK_0125bb10;
  puStack_5a0 = &UNK_00263757;
  pSStack_590 = pSVar13;
  pvStack_58c = pvVar25;
  uStack_588 = uVar39;
  puStack_584 = puVar40;
  __Unwind_SjLj_Register(auStack_5c4);
  if (cVar1 == '\0') {
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar14;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar14;
  }
  uStack_5dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5e0 = 0;
  if (*(void **)(iStack_5c8 + 0x10) == (void *)0x0) {
    puStack_5c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5f0,*(void **)(iStack_5c8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar30 = PTR_DAT_0127c380;
    uStack_5e0 = uStack_5f0;
    uStack_5dc = uStack_5ec;
    uStack_5d8 = uStack_5e8;
    uStack_5d4 = uStack_5e4;
    while( true ) {
      puStack_5c0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_5e0,*(void **)puVar9);
      if (!bVar10) break;
      puStack_5c0 = (undefined4 *)0x7;
      pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5e0,*(void **)puVar6);
      if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_5c0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar18 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar18->minWidth != (NetworkManager *)0x0) {
        puStack_5c0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar18->minWidth,(void *)0x0);
        pSVar13 = (System_String *)pUVar18->maxWidth;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          puStack_5c0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_5c0 = (undefined4 *)0x4;
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar13,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_5c0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      }
    }
    puVar30 = (undefined *)0x0;
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5c0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_5c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5d0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5cc)(uStack_5d0);
      if (cRam0141ec7c == '\0') {
        puStack_5c0 = (undefined4 *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar14;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5c8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5c8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5c4);
      return;
    }
  }
  puStack_5c0 = puVar29;
  func_0x00e899f0();
  puStack_5c0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar30);
  puStack_5c0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar29 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar14);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar17 + 0x54) = __this_18;
  *(undefined4 *)(iVar17 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}



// void RobotUIScript__Update (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dd38

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x0026246a) */
/* WARNING: Removing unreachable block (ram,0x002624f0) */
/* WARNING: Removing unreachable block (ram,0x00262502) */
/* WARNING: Removing unreachable block (ram,0x002625ee) */
/* WARNING: Removing unreachable block (ram,0x002625f4) */
/* WARNING: Removing unreachable block (ram,0x002625a0) */
/* WARNING: Removing unreachable block (ram,0x002625ca) */
/* WARNING: Removing unreachable block (ram,0x002625cc) */
/* WARNING: Removing unreachable block (ram,0x002625d2) */
/* WARNING: Removing unreachable block (ram,0x002624b6) */
/* WARNING: Removing unreachable block (ram,0x00262514) */
/* WARNING: Removing unreachable block (ram,0x002624ca) */
/* WARNING: Removing unreachable block (ram,0x00262504) */
/* WARNING: Removing unreachable block (ram,0x0026250a) */
/* WARNING: Removing unreachable block (ram,0x002624ae) */
/* WARNING: Removing unreachable block (ram,0x002624d2) */
/* WARNING: Removing unreachable block (ram,0x002624d8) */
/* WARNING: Removing unreachable block (ram,0x002624da) */
/* WARNING: Removing unreachable block (ram,0x002624dc) */
/* WARNING: Removing unreachable block (ram,0x0026251e) */
/* WARNING: Removing unreachable block (ram,0x00262536) */
/* WARNING: Removing unreachable block (ram,0x00262524) */
/* WARNING: Removing unreachable block (ram,0x002624de) */
/* WARNING: Removing unreachable block (ram,0x002624e4) */
/* WARNING: Removing unreachable block (ram,0x0026252c) */
/* WARNING: Removing unreachable block (ram,0x002624ea) */
/* WARNING: Removing unreachable block (ram,0x00262464) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Removing unreachable block (ram,0x00262462) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Update(RobotUIScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect position_03;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect position_04;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect position_05;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect position_06;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect position_07;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect position_08;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect position_09;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect position_10;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect position_11;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect position_12;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  SendPacketCache *__this_14;
  int iVar11;
  undefined4 extraout_r0;
  GameApp *pGVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar13;
  System_AsyncCallback *__this_15;
  undefined4 uVar14;
  Robot *pRVar15;
  NetworkManager *pNVar16;
  int iVar17;
  UnityEngine_GUILayoutEntry *pUVar18;
  undefined4 uVar19;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  System_String *pSVar20;
  void *pvVar21;
  void *arg1;
  Task *pTVar22;
  CreateRoomRequest *pCVar23;
  RobotUIScript *pRVar24;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  int extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  Robot *extraout_r2_05;
  GetRoomListRequest *request;
  GetRoomListRequest *extraout_r2_06;
  GetRoomListRequest *extraout_r2_07;
  void *pvVar25;
  void *method_06;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2_08;
  CreateRoomRequest *extraout_r2_09;
  UnityEngine_GUILayoutEntry *extraout_r2_10;
  CreateRoomRequest *extraout_r2_11;
  void *method_08;
  Robot *extraout_r3;
  Robot *extraout_r3_00;
  int iVar26;
  undefined4 unaff_r6;
  uint uVar27;
  System_AsyncCallback *pSVar28;
  undefined4 *puVar29;
  undefined4 unaff_r8;
  undefined *puVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 uVar31;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 uVar32;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 uVar33;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float fVar34;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar35;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar36;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar37;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar38;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar39;
  undefined4 *puVar40;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar41;
  undefined1 auStackY_680 [128];
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 *puStack_5ac;
  int iStack_5a8;
  undefined1 auStack_5a4 [4];
  undefined4 *puStack_5a0;
  undefined *puStack_58c;
  undefined *puStack_588;
  int *piStack_584;
  undefined *puStack_580;
  undefined1 *puStack_57c;
  System_String *pSStack_570;
  void *pvStack_56c;
  undefined4 uStack_568;
  undefined4 *puStack_564;
  int aiStack_518 [2];
  undefined4 *puStack_4dc;
  System_String *pSStack_4b8;
  void *pvStack_4b4;
  undefined4 uStack_4b0;
  undefined4 *puStack_4ac;
  System_String *pSStack_4a8;
  void *pvStack_4a4;
  undefined4 uStack_4a0;
  undefined4 *puStack_49c;
  System_String *pSStack_498;
  void *pvStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_478;
  void *pvStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  System_String *pSStack_468;
  void *pvStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined4 uStack_448;
  void *pvStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  System_String *pSStack_438;
  void *pvStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  System_String *pSStack_428;
  void *pvStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  System_String *pSStack_418;
  void *pvStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  System_String *pSStack_408;
  void *pvStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  System_String *pSStack_3f8;
  void *pvStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3d0;
  void *pvStack_3cc;
  int iStack_3c8;
  System_AsyncCallback *pSStack_3c4;
  void *pvStack_3c0;
  System_String *pSStack_3bc;
  void *pvStack_3b8;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 uStack_3ac;
  System_String *pSStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  System_String *pSStack_398;
  void *pvStack_394;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  undefined *puStack_388;
  int **ppiStack_384;
  undefined *puStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  void *pvStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  void *pvStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined8 in_stack_fffffca8;
  ulonglong uVar42;
  undefined8 in_stack_fffffcc0;
  undefined8 in_stack_fffffcc8;
  undefined1 auStack_32e [30];
  int *piStack_310;
  undefined4 uStack_30c;
  System_DateTime SStack_2f4;
  undefined8 in_stack_fffffd18;
  System_DateTime SStack_2dc;
  undefined4 uStack_2d0;
  undefined4 in_stack_fffffd38;
  undefined4 uStack_2c4;
  undefined1 auStack_2b2 [10];
  int aiStack_2a8 [2];
  undefined1 auStack_2a0 [8];
  int iStack_298;
  undefined8 uStack_26c;
  undefined8 uStack_264;
  undefined1 auStack_254 [4];
  undefined4 uStack_250;
  undefined *puStack_23c;
  undefined *puStack_238;
  int *piStack_234;
  undefined *puStack_230;
  undefined1 *puStack_22c;
  int aiStack_1c8 [2];
  undefined4 *puStack_1c0;
  GetRoomListRequest *pGStack_1bc;
  undefined4 *puStack_1b8;
  UnityEngine_GUILayoutEntry *pUStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined1 auStack_184 [4];
  uint uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int *piStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int aiStack_f8 [2];
  undefined1 auStack_f0 [12];
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  Robot *pRStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  RobotUIScript *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141ec84;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba84;
  puStack_70 = &UNK_00261f99;
  pRStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar14;
    cRam0141ec84 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pRStack_98->getRoomListTimer == (Timer *)0x0) {
LAB_0026208c:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_90 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_98->getRoomListTimer,(void *)0x0);
    if (bVar10) {
      uStack_90 = 0xffffffff;
      RefreshRoomList(pRStack_98,method_01);
      if (pRStack_98->getRoomListTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_90 = 0xffffffff;
      Timer::Do(pRStack_98->getRoomListTimer,(void *)0x0);
    }
    if (pRStack_98->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
    uStack_90 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_98->doStatisticsTimer,(void *)0x0);
    if (bVar10) {
      uStack_90 = 0xffffffff;
      DoStatistics(pRStack_98,method_02);
      if (pRStack_98->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_90 = 0xffffffff;
      Timer::Do(pRStack_98->doStatisticsTimer,(void *)0x0);
    }
    if (pRStack_98->robots == (void *)0x0) goto LAB_0026208c;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pRStack_98->robots);
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_e4 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_90 = 9;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_b8,(void *)*puStack_e0);
      if (!bVar10) break;
      uStack_90 = 10;
      pRVar15 = (Robot *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_b8,(void *)*puStack_e4);
      if (pRVar15 == (Robot *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pRVar15 = extraout_r3;
      }
      if (pRVar15->State == (RobotState *)0x0) {
        uStack_90 = 2;
        func_0x00e899f0();
        pRVar15 = extraout_r3_00;
      }
      uStack_90 = 3;
      pRStack_dc = pRVar15;
      func_0x00e97d5c(&uStack_a8,4);
      uStack_90 = 4;
      (*(code *)*puStack_a4)(uStack_a8,pRStack_dc);
      pNVar16 = pRStack_dc->network;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_90 = 5;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
      }
      uStack_90 = 6;
      NetworkManager::SendData(pNVar16,(void *)0x0);
      pNVar16 = pRStack_dc->network;
      pRVar15 = pRStack_dc;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_90 = 7;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        pRVar15 = extraout_r2_05;
      }
      uStack_90 = 8;
      NetworkManager::ProcessRobotReceivedPackets(pNVar16,pRVar15,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (pRStack_98->tasks != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,6);
        uStack_90 = 0xffffffff;
        iVar17 = (*(code *)*puStack_9c)(uStack_a0);
        if (iVar17 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (pRStack_98->tasks != (void *)0x0) {
          uStack_90 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (pRStack_98->tasks,*(void **)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar17 = func_0x00237844(unaff_r8);
  aiStack_f8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_f8[1] = 0x2620b3;
  puStack_15c = (undefined1 *)&puStack_1c0;
  uVar27 = (uint)bRam0141ec94;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125baa4;
  puStack_160 = &UNK_00262281;
  piStack_164 = aiStack_f8;
  __Unwind_SjLj_Register(auStack_184);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    bRam0141ec94 = 1;
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffcc0 >> 0x20);
  uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_19c = 0;
  if (*(void **)(iVar17 + 0x10) == (void *)0x0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_180 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_19c,*(void **)(iVar17 + 0x10));
    puStack_1b0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1b8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_180 = 6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_19c,(void *)*puStack_1b0);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffcc0 >> 0x20);
      if (!bVar10) break;
      uStack_180 = 7;
      pUStack_1b4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_19c,(void *)*puStack_1b8);
      uStack_180 = 1;
      pGStack_1bc = (GetRoomListRequest *)func_0x00e919f4(*puStack_1c0);
      uStack_180 = 2;
      GetRoomListRequest::_ctor(pGStack_1bc,0,0,(void *)0x0);
      pUVar18 = pUStack_1b4;
      request = pGStack_1bc;
      if (pUStack_1b4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_180 = 3;
        pUVar18 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        request = extraout_r2_06;
      }
      pNVar16 = (NetworkManager *)pUVar18->minWidth;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_180 = 4;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        request = extraout_r2_07;
      }
      uStack_180 = 5;
      NetworkManager::SendRequest(pNVar16,request,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar27 = 0xffffffff;
    uStack_1ac = uStack_19c;
    uStack_1a8 = uStack_198;
    uStack_1a4 = uStack_194;
    uStack_1a0 = uStack_190;
    uStack_180 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_18c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_188)(uStack_18c);
      __Unwind_SjLj_Unregister(auStack_184);
      return;
    }
  }
  uStack_180 = uVar27;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_180 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141ec98;
  aiStack_1c8[0] = (int)aiStack_f8 * 8;
  aiStack_1c8[1] = 0x262357;
  puStack_22c = auStack_2a0;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  puStack_238 = &UNK_0125bac0;
  puStack_230 = &UNK_00262541;
  iStack_298 = iVar17;
  piStack_234 = aiStack_1c8;
  __Unwind_SjLj_Register(auStack_254);
  if (cVar1 == '\0') {
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    cRam0141ec98 = '\x01';
  }
  uStack_26c = 0;
  uStack_264 = 0;
  iVar17 = *(int *)(iVar17 + 0x20);
  *(undefined4 *)(iVar17 + 0x14) = 0;
  *(undefined8 *)(iVar17 + 0xc) = 0;
  uStack_250 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2a8[0] = (int)aiStack_1c8 * 8;
  aiStack_2a8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar19 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar19;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_360 = (undefined4)unaff_d10;
  uStack_35c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar25 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar25);
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar30 = PTR_DAT_0127e81c;
      uStack_2d0 = 0;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar26 = *(int *)(iVar17 + 0x30);
      iVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
      if (iVar11 != 0) {
        uVar14 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
        func_0x00e97d5c(auStack_2b2 + -0x16,4,uVar14);
        iVar11 = (*(code *)*uStack_2c4)(in_stack_fffffd38);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar30 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar26 + (uint)*(byte *)(iVar11 + 0x11) + 2;
          iVar11 = *(int *)puVar30;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_2dc,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_2dc.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_2dc.ticks._ticks;
          d1.kind = SStack_2dc.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_32e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          uStack_2d0 = (undefined4)((ulonglong)in_stack_fffffd18 >> 0x20);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = &uStack_2d0;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_03);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar14 = *(undefined4 *)(iVar17 + 0x2c);
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = &uStack_2d0;
          System.TimeSpan::get_TotalSeconds(__this_20,method_04);
          if (pGVar12 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            pGVar12->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar14 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = &uStack_2d0;
            System.TimeSpan::get_TotalSeconds(__this_21,method_05);
            if (pGVar12 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              pGVar12->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                if (50.0 < pGVar12->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_32e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar11 = *(int *)puVar30;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_2f4,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_2f4.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_2f4.ticks._ticks._4_4_,(undefined4)SStack_2f4.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_30c = 0x1a2943;
      puVar30 = extraout_r1;
      piStack_310 = aiStack_2a8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        puVar30 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar10 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar30);
          cVar1 = bVar10;
          if (!bVar10) {
            cVar1 = *(char *)(iVar17 + 0x40);
          }
          if (bVar10 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar13 = (System_String *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_3b8 = *(void **)(iVar17 + 0x18);
            if (pvStack_3b8 != (void *)0x0) {
              ppiStack_384 = &piStack_310;
              puStack_37c = (undefined4 *)((int)register0x00000054 + -0x3e0);
              puStack_38c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_388 = &UNK_0125aa84;
              puStack_380 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_3a4);
              if (cVar1 == '\0') {
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pSVar13 == (System_String *)0x0) {
                uStack_3a0 = 1;
                func_0x00e899f0();
              }
              uStack_3a0 = 2;
              pSStack_3bc = pSVar13;
              func_0x00e97d5c(&uStack_3b4,4,pSVar13);
              uStack_3a0 = 3;
              pvStack_3c0 = (void *)(*(code *)*puStack_3b0)(uStack_3b4);
              iVar17 = *(int *)((int)pvStack_3b8 + 0x30);
              if (iVar17 == 0) {
                uStack_3a0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_3c0 = extraout_r2_01;
              }
              if (pvStack_3c0 == (void *)0x0) {
                uStack_3a0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_3c0 = extraout_r2_02;
              }
              iStack_3c8 = *(int *)(iVar17 + 0xc);
              pSStack_3c4 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_3a0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar28 = pSStack_3c4;
              uStack_3a0 = 7;
              pSStack_3c4 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_3b8,pSVar28,(void *)0x0);
              pSVar28 = pSStack_3c4;
              iVar17 = *(int *)((int)pvStack_3b8 + 0x30);
              pvVar25 = pvStack_3c0;
              if (iVar17 == 0) {
                uStack_3a0 = 8;
                func_0x00e899f0();
                pvVar25 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar41 = CONCAT44(pvVar25,iStack_3c8);
              if (iStack_3c8 == 0) {
                uStack_3a0 = 9;
                uVar41 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar25 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_3a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar25,0,*(int *)((int)pvVar25 + 0xc),
                         0,pSVar28,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_3a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_3bc,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_3a4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_2f4.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_2f4.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_2f4.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_2dc.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_2dc.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_2dc.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar42 = (ulonglong)uVar27;
  uStack_2d0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_32e + -0x16);
  uVar19 = extraout_s0;
  uVar31 = extraout_s1;
  uVar32 = extraout_s2;
  fVar34 = extraout_s3;
  fVar35 = extraout_s4;
  fVar36 = extraout_s5;
  fVar37 = extraout_s6;
  fVar38 = extraout_s7;
  if (cVar1 == '\0') {
    uVar19 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar19;
    uVar19 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar19;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar19;
    uVar19 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar19;
    uVar19 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar19;
    uVar19 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar19;
    uVar19 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar19;
    uVar19 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar19;
    uVar19 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar19;
    uVar19 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar19;
    uVar19 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar19;
    uVar19 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar19;
    uVar19 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar19;
    uVar19 = extraout_s0_00;
    uVar31 = extraout_s1_00;
    uVar32 = extraout_s2_00;
    fVar34 = extraout_s3_00;
    fVar35 = extraout_s4_00;
    fVar36 = extraout_s5_00;
    fVar37 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  pSVar13 = (System_String *)0x0;
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar40 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_368 = 0;
  uStack_378 = 0;
  puStack_388 = (undefined *)0x0;
  pSStack_398 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar31;
  __this_00.m_XMin = (float)uVar19;
  __this_00.m_Width = (float)uVar32;
  __this_00.m_Height = fVar34;
  pvStack_394 = pvVar25;
  uStack_390 = uVar39;
  puStack_38c = puVar40;
  ppiStack_384 = pvVar25;
  puStack_380 = (undefined *)uVar39;
  puStack_37c = puVar40;
  pvStack_374 = pvVar25;
  uStack_370 = uVar39;
  puStack_36c = puVar40;
  pvStack_364 = pvVar25;
  uStack_360 = uVar39;
  uStack_35c = puVar40;
  UnityEngine.Rect::_ctor(__this_00,fVar35,fVar36,fVar37,fVar38,&pSStack_398);
  puVar30 = PTR_DAT_0127c248;
  pSVar28 = *(System_AsyncCallback **)((int)uVar42 + 0x2c);
  uVar19 = extraout_s0_01;
  uVar31 = extraout_s1_01;
  uVar32 = extraout_s2_01;
  fVar34 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar19 = extraout_s0_02;
    uVar31 = extraout_s1_02;
    uVar32 = extraout_s2_02;
    fVar34 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar31;
  position.m_XMin = (float)uVar19;
  position.m_Width = (float)uVar32;
  position.m_Height = fVar34;
  pSVar20 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_398,pvStack_394);
  *(System_String **)((int)uVar42 + 0x2c) = pSVar20;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_3a8 = pSVar13;
  pvStack_3a4 = pvVar25;
  uStack_3a0 = uVar39;
  puStack_39c = puVar40;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_3a8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar42 + 0x20);
  puVar9 = puVar30;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar30 = puVar9;
    puStack_4dc = &pSVar28->klass;
    func_0x00e899f0();
  }
  else {
    uStack_3ac = *(undefined4 *)(iVar17 + 8);
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3ac);
    puVar6 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar21,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_3a8,pvStack_3a4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_3bc = pSVar13;
    pvStack_3b8 = pvVar25;
    uStack_3b4 = uVar39;
    puStack_3b0 = puVar40;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_3bc);
    iVar17 = *(int *)((int)uVar42 + 0x20);
    pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_3c0 = *(void **)(iVar17 + 0xc);
    uVar19 = 0xffffffff;
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_3c0);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar21,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_3bc,pvStack_3b8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_3d0 = pSVar13;
    pvStack_3cc = pvVar25;
    iStack_3c8 = uVar39;
    pSStack_3c4 = (System_AsyncCallback *)puVar40;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_3d0);
    iVar17 = (int)uVar42;
    if (*(int *)(iVar17 + 0x20) == 0) {
      func_0x00e899f0();
      uVar31 = extraout_s0_28;
      uVar32 = extraout_s1_28;
      uVar33 = extraout_s2_28;
      fVar34 = extraout_s3_28;
      fVar35 = extraout_s4_08;
      fVar36 = extraout_s5_08;
      fVar37 = extraout_s6_08;
      fVar38 = extraout_s7_08;
LAB_00262f3a:
      puStack_4dc = (undefined4 *)0x0;
      uVar41 = CONCAT44(uVar19,iVar17);
      __this_10.m_YMin = (float)uVar32;
      __this_10.m_XMin = (float)uVar31;
      __this_10.m_Width = (float)uVar33;
      __this_10.m_Height = fVar34;
      pSStack_468 = pSVar13;
      pvStack_464 = pvVar25;
      uStack_460 = uVar39;
      puStack_45c = puVar40;
      UnityEngine.Rect::_ctor(__this_10,fVar35,fVar36,fVar37,fVar38,&pSStack_468);
      uVar19 = extraout_s0_29;
      uVar31 = extraout_s1_29;
      uVar32 = extraout_s2_29;
      fVar34 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_30;
        uVar31 = extraout_s1_30;
        uVar32 = extraout_s2_30;
        fVar34 = extraout_s3_30;
      }
      pSVar28 = (System_AsyncCallback *)puStack_45c;
      position_09.m_YMin = (float)uVar31;
      position_09.m_XMin = (float)uVar19;
      position_09.m_Width = (float)uVar32;
      position_09.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_468,pvStack_464);
      uVar19 = extraout_s0_31;
      uVar31 = extraout_s1_31;
      uVar32 = extraout_s2_31;
      fVar34 = extraout_s3_31;
      fVar35 = extraout_s4_09;
      fVar36 = extraout_s5_09;
      fVar37 = extraout_s6_09;
      fVar38 = extraout_s7_09;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar41 + 0x10);
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_478,pvVar21);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_378 = uStack_478;
        pvStack_374 = pvStack_474;
        uStack_370 = uStack_470;
        puStack_36c = puStack_46c;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_378,*(void **)puVar9), bVar10) {
          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_378,*(void **)puVar7);
          if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar18 = extraout_r2_10;
          }
          if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
            pSVar20 = (System_String *)pUVar18->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Concat
                                ((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0);
            pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar16 = (NetworkManager *)pUVar18->minWidth;
            if (pNVar16 == (NetworkManager *)0x0) {
              pNVar16 = (NetworkManager *)func_0x00e899f0();
              pCVar23 = extraout_r2_11;
            }
            NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_488 = CONCAT44(pvStack_374,uStack_378);
          auVar3._8_4_ = uStack_370;
          auVar3._0_8_ = uStack_488;
          auVar3._12_4_ = puStack_36c;
          uStack_480 = auVar3._8_8_;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar11 == 0) break;
          func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffca8 >> 0x20))((int)in_stack_fffffca8);
          uVar19 = extraout_s0_33;
          uVar31 = extraout_s1_33;
          uVar32 = extraout_s2_33;
          fVar34 = extraout_s3_33;
          fVar35 = extraout_s4_11;
          fVar36 = extraout_s5_11;
          fVar37 = extraout_s6_11;
          fVar38 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_4dc == (undefined4 *)0x0) {
            puStack_4dc = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_4dc);
          puVar29 = puStack_4dc;
          if ((int)in_stack_fffffcc8 != 1) goto LAB_00263510;
          puStack_4dc = (undefined4 *)___cxa_begin_catch();
          puStack_4dc = (undefined4 *)*puStack_4dc;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar41 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar24 = (RobotUIScript *)uVar41;
        __this_11.m_YMin = (float)uVar31;
        __this_11.m_XMin = (float)uVar19;
        __this_11.m_Width = (float)uVar32;
        __this_11.m_Height = fVar34;
        pSStack_498 = pSVar13;
        pvStack_494 = pvVar25;
        uStack_490 = uVar39;
        puStack_48c = puVar40;
        UnityEngine.Rect::_ctor(__this_11,fVar35,fVar36,fVar37,fVar38,&pSStack_498);
        uVar14 = extraout_s0_34;
        uVar19 = extraout_s1_34;
        uVar31 = extraout_s2_34;
        fVar34 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_35;
          uVar19 = extraout_s1_35;
          uVar31 = extraout_s2_35;
          fVar34 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar19;
        position_10.m_XMin = (float)uVar14;
        position_10.m_Width = (float)uVar31;
        position_10.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_498,pvStack_494);
        uVar14 = extraout_s0_36;
        uVar19 = extraout_s1_36;
        uVar31 = extraout_s2_36;
        fVar34 = extraout_s3_36;
        fVar35 = extraout_s4_12;
        fVar36 = extraout_s5_12;
        fVar37 = extraout_s6_12;
        fVar38 = extraout_s7_12;
        if (bVar10) {
          pvVar21 = pRVar24->tasks;
          pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar22,(void *)0x0);
          pTVar22->taskID = 0x65;
          puVar29 = (undefined4 *)0xffffffff;
          if (pvVar21 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
          uVar14 = extraout_s0_37;
          uVar19 = extraout_s1_37;
          uVar31 = extraout_s2_37;
          fVar34 = extraout_s3_37;
          fVar35 = extraout_s4_13;
          fVar36 = extraout_s5_13;
          fVar37 = extraout_s6_13;
          fVar38 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar19;
        __this_12.m_XMin = (float)uVar14;
        __this_12.m_Width = (float)uVar31;
        __this_12.m_Height = fVar34;
        pSStack_4a8 = pSVar13;
        pvStack_4a4 = pvVar25;
        uStack_4a0 = uVar39;
        puStack_49c = puVar40;
        UnityEngine.Rect::_ctor(__this_12,fVar35,fVar36,fVar37,fVar38,&pSStack_4a8);
        uVar14 = extraout_s0_38;
        uVar19 = extraout_s1_38;
        uVar31 = extraout_s2_38;
        fVar34 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_39;
          uVar19 = extraout_s1_39;
          uVar31 = extraout_s2_39;
          fVar34 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar19;
        position_11.m_XMin = (float)uVar14;
        position_11.m_Width = (float)uVar31;
        position_11.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_4a8,pvStack_4a4);
        uVar14 = extraout_s0_40;
        uVar19 = extraout_s1_40;
        uVar31 = extraout_s2_40;
        fVar34 = extraout_s3_40;
        fVar35 = extraout_s4_14;
        fVar36 = extraout_s5_14;
        fVar37 = extraout_s6_14;
        fVar38 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar24,(void *)0xffffffff);
          uVar14 = extraout_s0_41;
          uVar19 = extraout_s1_41;
          uVar31 = extraout_s2_41;
          fVar34 = extraout_s3_41;
          fVar35 = extraout_s4_15;
          fVar36 = extraout_s5_15;
          fVar37 = extraout_s6_15;
          fVar38 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar19;
        __this_13.m_XMin = (float)uVar14;
        __this_13.m_Width = (float)uVar31;
        __this_13.m_Height = fVar34;
        pSStack_4b8 = pSVar13;
        pvStack_4b4 = pvVar25;
        uStack_4b0 = uVar39;
        puStack_4ac = puVar40;
        UnityEngine.Rect::_ctor(__this_13,fVar35,fVar36,fVar37,fVar38,&pSStack_4b8);
        uVar14 = extraout_s0_42;
        uVar19 = extraout_s1_42;
        uVar31 = extraout_s2_42;
        fVar34 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_43;
          uVar19 = extraout_s1_43;
          uVar31 = extraout_s2_43;
          fVar34 = extraout_s3_43;
        }
        pSVar28 = (System_AsyncCallback *)puStack_4ac;
        position_12.m_YMin = (float)uVar19;
        position_12.m_XMin = (float)uVar14;
        position_12.m_Width = (float)uVar31;
        position_12.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_4b8,pvStack_4b4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_32e + -0x16);
          return;
        }
        puVar9 = puVar30;
        if (pRVar24->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_388,pRVar24->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_388,*(void **)puVar5), bVar10) {
          pRVar24 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_388,*(void **)puVar9);
          MasterStartGame(pRVar24,(Robot *)pRVar24,method_08);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffca8 >> 0x20))((int)in_stack_fffffca8);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x3d4);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar21,(void *)0x0);
      pSVar28 = pSStack_3c4;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_3d0,pvStack_3cc);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_3e4 = pSVar13;
      pvVar21 = pvVar25;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_3e4);
      iVar17 = *(int *)((int)uVar42 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_3e8 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_3e8);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_3e4,pvVar21);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_3f8 = pSVar13;
      pvStack_3f4 = pvVar25;
      uStack_3f0 = uVar39;
      puStack_3ec = puVar40;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_3f8);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_3f8,pvStack_3f4);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_408 = pSVar13;
      pvStack_404 = pvVar25;
      uStack_400 = uVar39;
      puStack_3fc = puVar40;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_408);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_408,pvStack_404);
      uVar19 = extraout_s0_15;
      uVar31 = extraout_s1_15;
      uVar32 = extraout_s2_15;
      fVar34 = extraout_s3_15;
      fVar35 = extraout_s4_01;
      fVar36 = extraout_s5_01;
      fVar37 = extraout_s6_01;
      fVar38 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,1,method_06);
        uVar19 = extraout_s0_16;
        uVar31 = extraout_s1_16;
        uVar32 = extraout_s2_16;
        fVar34 = extraout_s3_16;
        fVar35 = extraout_s4_02;
        fVar36 = extraout_s5_02;
        fVar37 = extraout_s6_02;
        fVar38 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar31;
      __this_07.m_XMin = (float)uVar19;
      __this_07.m_Width = (float)uVar32;
      __this_07.m_Height = fVar34;
      pSStack_418 = pSVar13;
      pvStack_414 = pvVar25;
      uStack_410 = uVar39;
      puStack_40c = puVar40;
      UnityEngine.Rect::_ctor(__this_07,fVar35,fVar36,fVar37,fVar38,&pSStack_418);
      uVar19 = extraout_s0_17;
      uVar31 = extraout_s1_17;
      uVar32 = extraout_s2_17;
      fVar34 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_18;
        uVar31 = extraout_s1_18;
        uVar32 = extraout_s2_18;
        fVar34 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar31;
      position_06.m_XMin = (float)uVar19;
      position_06.m_Width = (float)uVar32;
      position_06.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_418,pvStack_414);
      uVar19 = extraout_s0_19;
      uVar31 = extraout_s1_19;
      uVar32 = extraout_s2_19;
      fVar34 = extraout_s3_19;
      fVar35 = extraout_s4_03;
      fVar36 = extraout_s5_03;
      fVar37 = extraout_s6_03;
      fVar38 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,10,method_07);
        uVar19 = extraout_s0_20;
        uVar31 = extraout_s1_20;
        uVar32 = extraout_s2_20;
        fVar34 = extraout_s3_20;
        fVar35 = extraout_s4_04;
        fVar36 = extraout_s5_04;
        fVar37 = extraout_s6_04;
        fVar38 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar31;
      __this_08.m_XMin = (float)uVar19;
      __this_08.m_Width = (float)uVar32;
      __this_08.m_Height = fVar34;
      pSStack_428 = pSVar13;
      pvStack_424 = pvVar25;
      uStack_420 = uVar39;
      puStack_41c = puVar40;
      UnityEngine.Rect::_ctor(__this_08,fVar35,fVar36,fVar37,fVar38,&pSStack_428);
      uVar19 = extraout_s0_21;
      uVar31 = extraout_s1_21;
      uVar32 = extraout_s2_21;
      fVar34 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_22;
        uVar31 = extraout_s1_22;
        uVar32 = extraout_s2_22;
        fVar34 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar31;
      position_07.m_XMin = (float)uVar19;
      position_07.m_Width = (float)uVar32;
      position_07.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_428,pvStack_424);
      uVar31 = extraout_s0_23;
      uVar32 = extraout_s1_23;
      uVar33 = extraout_s2_23;
      fVar34 = extraout_s3_23;
      fVar35 = extraout_s4_05;
      fVar36 = extraout_s5_05;
      fVar37 = extraout_s6_05;
      fVar38 = extraout_s7_05;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar42 + 0x18);
        pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar22,(void *)0x0);
        pTVar22->taskID = 100;
        pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
        uVar31 = extraout_s0_24;
        uVar32 = extraout_s1_24;
        uVar33 = extraout_s2_24;
        fVar34 = extraout_s3_24;
        fVar35 = extraout_s4_06;
        fVar36 = extraout_s5_06;
        fVar37 = extraout_s6_06;
        fVar38 = extraout_s7_06;
      }
      uVar19 = 0;
      __this_09.m_YMin = (float)uVar32;
      __this_09.m_XMin = (float)uVar31;
      __this_09.m_Width = (float)uVar33;
      __this_09.m_Height = fVar34;
      pSStack_438 = pSVar13;
      pvStack_434 = pvVar25;
      uStack_430 = uVar39;
      puStack_42c = puVar40;
      UnityEngine.Rect::_ctor(__this_09,fVar35,fVar36,fVar37,fVar38,&pSStack_438);
      uVar31 = extraout_s0_25;
      uVar32 = extraout_s1_25;
      uVar33 = extraout_s2_25;
      fVar34 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar31 = extraout_s0_26;
        uVar32 = extraout_s1_26;
        uVar33 = extraout_s2_26;
        fVar34 = extraout_s3_26;
      }
      pSVar28 = (System_AsyncCallback *)puStack_42c;
      position_08.m_YMin = (float)uVar32;
      position_08.m_XMin = (float)uVar31;
      position_08.m_Width = (float)uVar33;
      position_08.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_438,pvStack_434);
      iVar17 = (int)uVar42;
      uVar31 = extraout_s0_27;
      uVar32 = extraout_s1_27;
      uVar33 = extraout_s2_27;
      fVar34 = extraout_s3_27;
      fVar35 = extraout_s4_07;
      fVar36 = extraout_s5_07;
      fVar37 = extraout_s6_07;
      fVar38 = extraout_s7_07;
      if (!bVar10) goto LAB_00262f3a;
      puVar9 = puVar30;
      if (*(void **)(iVar17 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_448,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_368 = uStack_448;
      pvStack_364 = pvStack_444;
      uStack_360 = uStack_440;
      uStack_35c = puStack_43c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_368,*(void **)puVar9);
        iVar17 = (int)uVar42;
        if (!bVar10) break;
        pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_368,*(void **)puVar7);
        if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar18 = extraout_r2_08;
        }
        if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
          pSVar20 = (System_String *)pUVar18->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar16 = (NetworkManager *)pUVar18->minWidth;
          if (pNVar16 == (NetworkManager *)0x0) {
            pNVar16 = (NetworkManager *)func_0x00e899f0();
            pCVar23 = extraout_r2_09;
          }
          NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
        }
      }
      puStack_4dc = (undefined4 *)0x0;
      uStack_458 = CONCAT44(pvStack_364,uStack_368);
      auVar4._8_4_ = uStack_360;
      auVar4._0_8_ = uStack_458;
      auVar4._12_4_ = uStack_35c;
      uStack_450 = auVar4._8_8_;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar11 != 0) {
        func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffca8 >> 0x20))((int)in_stack_fffffca8);
        uVar19 = 0;
        uVar31 = extraout_s0_32;
        uVar32 = extraout_s1_32;
        uVar33 = extraout_s2_32;
        fVar34 = extraout_s3_32;
        fVar35 = extraout_s4_10;
        fVar36 = extraout_s5_10;
        fVar37 = extraout_s6_10;
        fVar38 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar29 = puStack_4dc;
LAB_0026350a:
  uVar14 = func_0x00e899f0();
LAB_00263510:
  iStack_5a8 = __Unwind_SjLj_Resume(uVar14);
  cVar1 = cRam0141eca0;
  aiStack_518[0] = (int)(auStack_2b2 + -6) * 8;
  aiStack_518[1] = 0x26351b;
  piStack_584 = aiStack_518;
  puStack_57c = auStackY_680 + 0x80;
  puStack_58c = PTR____gxx_personality_sj0_0127c070;
  puStack_588 = &UNK_0125bb10;
  puStack_580 = &UNK_00263757;
  pSStack_570 = pSVar13;
  pvStack_56c = pvVar25;
  uStack_568 = uVar39;
  puStack_564 = puVar40;
  __Unwind_SjLj_Register(auStack_5a4);
  if (cVar1 == '\0') {
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar14;
  }
  uStack_5bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c0 = 0;
  if (*(void **)(iStack_5a8 + 0x10) == (void *)0x0) {
    puStack_5a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5d0,*(void **)(iStack_5a8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar30 = PTR_DAT_0127c380;
    uStack_5c0 = uStack_5d0;
    uStack_5bc = uStack_5cc;
    uStack_5b8 = uStack_5c8;
    uStack_5b4 = uStack_5c4;
    while( true ) {
      puStack_5a0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_5c0,*(void **)puVar9);
      if (!bVar10) break;
      puStack_5a0 = (undefined4 *)0x7;
      pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5c0,*(void **)puVar6);
      if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_5a0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar18 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar18->minWidth != (NetworkManager *)0x0) {
        puStack_5a0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar18->minWidth,(void *)0x0);
        pSVar13 = (System_String *)pUVar18->maxWidth;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          puStack_5a0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_5a0 = (undefined4 *)0x4;
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar13,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_5a0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      }
    }
    puVar30 = (undefined *)0x0;
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5a0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_5a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5ac)(uStack_5b0);
      if (cRam0141ec7c == '\0') {
        puStack_5a0 = (undefined4 *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar14;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5a8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5a8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5a4);
      return;
    }
  }
  puStack_5a0 = puVar29;
  func_0x00e899f0();
  puStack_5a0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar30);
  puStack_5a0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar29 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar14);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar17 + 0x54) = __this_18;
  *(undefined4 *)(iVar17 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}



// void RobotUIScript__RefreshRoomList (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25e0bc

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x0026246a) */
/* WARNING: Removing unreachable block (ram,0x002624f0) */
/* WARNING: Removing unreachable block (ram,0x00262502) */
/* WARNING: Removing unreachable block (ram,0x002625ee) */
/* WARNING: Removing unreachable block (ram,0x002625f4) */
/* WARNING: Removing unreachable block (ram,0x002625a0) */
/* WARNING: Removing unreachable block (ram,0x002625ca) */
/* WARNING: Removing unreachable block (ram,0x002625cc) */
/* WARNING: Removing unreachable block (ram,0x002625d2) */
/* WARNING: Removing unreachable block (ram,0x002624b6) */
/* WARNING: Removing unreachable block (ram,0x00262514) */
/* WARNING: Removing unreachable block (ram,0x002624ca) */
/* WARNING: Removing unreachable block (ram,0x00262504) */
/* WARNING: Removing unreachable block (ram,0x0026250a) */
/* WARNING: Removing unreachable block (ram,0x002624ae) */
/* WARNING: Removing unreachable block (ram,0x002624d2) */
/* WARNING: Removing unreachable block (ram,0x002624d8) */
/* WARNING: Removing unreachable block (ram,0x002624da) */
/* WARNING: Removing unreachable block (ram,0x002624dc) */
/* WARNING: Removing unreachable block (ram,0x0026251e) */
/* WARNING: Removing unreachable block (ram,0x00262536) */
/* WARNING: Removing unreachable block (ram,0x00262524) */
/* WARNING: Removing unreachable block (ram,0x002624de) */
/* WARNING: Removing unreachable block (ram,0x002624e4) */
/* WARNING: Removing unreachable block (ram,0x0026252c) */
/* WARNING: Removing unreachable block (ram,0x002624ea) */
/* WARNING: Removing unreachable block (ram,0x00262464) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Removing unreachable block (ram,0x00262462) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::RefreshRoomList(RobotUIScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect position_03;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect position_04;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect position_05;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect position_06;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect position_07;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect position_08;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect position_09;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect position_10;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect position_11;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect position_12;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  SendPacketCache *__this_14;
  int iVar11;
  undefined4 extraout_r0;
  GameApp *pGVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar13;
  System_AsyncCallback *__this_15;
  undefined4 uVar14;
  NetworkManager *pNVar15;
  UnityEngine_GUILayoutEntry *pUVar16;
  int iVar17;
  undefined4 uVar18;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  System_String *pSVar19;
  void *pvVar20;
  void *arg1;
  Task *pTVar21;
  CreateRoomRequest *pCVar22;
  RobotUIScript *pRVar23;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  int extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  GetRoomListRequest *request;
  GetRoomListRequest *extraout_r2_05;
  GetRoomListRequest *extraout_r2_06;
  void *pvVar24;
  void *method_04;
  void *method_05;
  UnityEngine_GUILayoutEntry *extraout_r2_07;
  CreateRoomRequest *extraout_r2_08;
  UnityEngine_GUILayoutEntry *extraout_r2_09;
  CreateRoomRequest *extraout_r2_10;
  void *method_06;
  int iVar25;
  uint uVar26;
  System_AsyncCallback *pSVar27;
  undefined4 *puVar28;
  undefined4 unaff_r8;
  undefined *puVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 uVar30;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 uVar31;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 uVar32;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float fVar33;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar34;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar35;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar36;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar37;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar38;
  undefined4 *puVar39;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar40;
  undefined1 auStackY_590 [128];
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  int iStack_4b8;
  undefined1 auStack_4b4 [4];
  undefined4 *puStack_4b0;
  undefined *puStack_49c;
  undefined *puStack_498;
  int *piStack_494;
  undefined *puStack_490;
  undefined1 *puStack_48c;
  System_String *pSStack_480;
  void *pvStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  int aiStack_428 [2];
  undefined4 *puStack_3ec;
  System_String *pSStack_3c8;
  void *pvStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  System_String *pSStack_3b8;
  void *pvStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  System_String *pSStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined4 uStack_388;
  void *pvStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  System_String *pSStack_378;
  void *pvStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined4 uStack_358;
  void *pvStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  System_String *pSStack_348;
  void *pvStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  System_String *pSStack_338;
  void *pvStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  System_String *pSStack_328;
  void *pvStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  System_String *pSStack_318;
  void *pvStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  System_String *pSStack_308;
  void *pvStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2e0;
  void *pvStack_2dc;
  int iStack_2d8;
  System_AsyncCallback *pSStack_2d4;
  void *pvStack_2d0;
  System_String *pSStack_2cc;
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  System_String *pSStack_2b8;
  void *pvStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  System_String *pSStack_2a8;
  void *pvStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  void *pvStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 in_stack_fffffd98;
  ulonglong uVar41;
  undefined8 in_stack_fffffdb0;
  undefined8 in_stack_fffffdb8;
  undefined1 auStack_23e [30];
  int *piStack_220;
  undefined4 uStack_21c;
  System_DateTime SStack_204;
  undefined8 in_stack_fffffe08;
  System_DateTime SStack_1ec;
  undefined4 uStack_1e0;
  undefined4 in_stack_fffffe28;
  undefined4 uStack_1d4;
  undefined1 auStack_1c2 [10];
  int aiStack_1b8 [2];
  undefined1 auStack_1b0 [8];
  int iStack_1a8;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  undefined4 *puStack_d0;
  GetRoomListRequest *pGStack_cc;
  undefined4 *puStack_c8;
  UnityEngine_GUILayoutEntry *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puStack_6c = (undefined1 *)&puStack_d0;
  uVar26 = (uint)bRam0141ec94;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125baa4;
  puStack_70 = &UNK_00262281;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    bRam0141ec94 = 1;
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffdb0 >> 0x20);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->robots == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->robots);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_c8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_d0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_90 = 6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_ac,(void *)*puStack_c0);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffdb0 >> 0x20);
      if (!bVar10) break;
      uStack_90 = 7;
      pUStack_c4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_ac,(void *)*puStack_c8);
      uStack_90 = 1;
      pGStack_cc = (GetRoomListRequest *)func_0x00e919f4(*puStack_d0);
      uStack_90 = 2;
      GetRoomListRequest::_ctor(pGStack_cc,0,0,(void *)0x0);
      pUVar16 = pUStack_c4;
      request = pGStack_cc;
      if (pUStack_c4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 3;
        pUVar16 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        request = extraout_r2_05;
      }
      pNVar15 = (NetworkManager *)pUVar16->minWidth;
      if (pNVar15 == (NetworkManager *)0x0) {
        uStack_90 = 4;
        pNVar15 = (NetworkManager *)func_0x00e899f0();
        request = extraout_r2_06;
      }
      uStack_90 = 5;
      NetworkManager::SendRequest(pNVar15,request,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar26 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar26;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141ec98;
  aiStack_d8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_d8[1] = 0x262357;
  puStack_13c = auStack_1b0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125bac0;
  puStack_140 = &UNK_00262541;
  iStack_1a8 = iVar17;
  piStack_144 = aiStack_d8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar18;
    cRam0141ec98 = '\x01';
  }
  uStack_17c = 0;
  uStack_174 = 0;
  iVar17 = *(int *)(iVar17 + 0x20);
  *(undefined4 *)(iVar17 + 0x14) = 0;
  *(undefined8 *)(iVar17 + 0xc) = 0;
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  aiStack_1b8[0] = (int)aiStack_d8 * 8;
  aiStack_1b8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar18 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar18;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_270 = (undefined4)unaff_d10;
  uStack_26c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar24 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar24 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar24);
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar29 = PTR_DAT_0127e81c;
      uStack_1e0 = 0;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar25 = *(int *)(iVar17 + 0x30);
      iVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar29);
      if (iVar11 != 0) {
        uVar14 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar29);
        func_0x00e97d5c(auStack_1c2 + -0x16,4,uVar14);
        iVar11 = (*(code *)*uStack_1d4)(in_stack_fffffe28);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar29 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar25 + (uint)*(byte *)(iVar11 + 0x11) + 2;
          iVar11 = *(int *)puVar29;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_1ec,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_1ec.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_1ec.ticks._ticks;
          d1.kind = SStack_1ec.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_23e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          uStack_1e0 = (undefined4)((ulonglong)in_stack_fffffe08 >> 0x20);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = &uStack_1e0;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_01);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar14 = *(undefined4 *)(iVar17 + 0x2c);
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = &uStack_1e0;
          System.TimeSpan::get_TotalSeconds(__this_20,method_02);
          if (pGVar12 != (GameApp *)0x0) {
            uVar40 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            pGVar12->AverageSendPacket =
                 (float)uVar40 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar14 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = &uStack_1e0;
            System.TimeSpan::get_TotalSeconds(__this_21,method_03);
            if (pGVar12 != (GameApp *)0x0) {
              uVar40 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              pGVar12->AverageSendByte =
                   (float)uVar40 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                if (50.0 < pGVar12->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_23e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar24,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar11 = *(int *)puVar29;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_204,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_204.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_204.ticks._ticks._4_4_,(undefined4)SStack_204.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_21c = 0x1a2943;
      puVar29 = extraout_r1;
      piStack_220 = aiStack_1b8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        puVar29 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar10 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar29);
          cVar1 = bVar10;
          if (!bVar10) {
            cVar1 = *(char *)(iVar17 + 0x40);
          }
          if (bVar10 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar24 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar13 = (System_String *)func_0x001a2a3c(pvVar24,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_2c8 = *(void **)(iVar17 + 0x18);
            if (pvStack_2c8 != (void *)0x0) {
              ppiStack_294 = &piStack_220;
              puStack_28c = (undefined4 *)((int)register0x00000054 + -0x2f0);
              puStack_29c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_298 = &UNK_0125aa84;
              puStack_290 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_2b4);
              if (cVar1 == '\0') {
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pSVar13 == (System_String *)0x0) {
                uStack_2b0 = 1;
                func_0x00e899f0();
              }
              uStack_2b0 = 2;
              pSStack_2cc = pSVar13;
              func_0x00e97d5c(&uStack_2c4,4,pSVar13);
              uStack_2b0 = 3;
              pvStack_2d0 = (void *)(*(code *)*puStack_2c0)(uStack_2c4);
              iVar17 = *(int *)((int)pvStack_2c8 + 0x30);
              if (iVar17 == 0) {
                uStack_2b0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_2d0 = extraout_r2_01;
              }
              if (pvStack_2d0 == (void *)0x0) {
                uStack_2b0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_2d0 = extraout_r2_02;
              }
              iStack_2d8 = *(int *)(iVar17 + 0xc);
              pSStack_2d4 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_2b0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar27 = pSStack_2d4;
              uStack_2b0 = 7;
              pSStack_2d4 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_2c8,pSVar27,(void *)0x0);
              pSVar27 = pSStack_2d4;
              iVar17 = *(int *)((int)pvStack_2c8 + 0x30);
              pvVar24 = pvStack_2d0;
              if (iVar17 == 0) {
                uStack_2b0 = 8;
                func_0x00e899f0();
                pvVar24 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar40 = CONCAT44(pvVar24,iStack_2d8);
              if (iStack_2d8 == 0) {
                uStack_2b0 = 9;
                uVar40 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar24 = (void *)((ulonglong)uVar40 >> 0x20);
              uStack_2b0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar40,pvVar24,0,*(int *)((int)pvVar24 + 0xc),
                         0,pSVar27,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_2b0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_2cc,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_2b4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_204.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_204.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_204.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_1ec.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_1ec.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_1ec.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar41 = (ulonglong)uVar26;
  uStack_1e0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_23e + -0x16);
  uVar18 = extraout_s0;
  uVar30 = extraout_s1;
  uVar31 = extraout_s2;
  fVar33 = extraout_s3;
  fVar34 = extraout_s4;
  fVar35 = extraout_s5;
  fVar36 = extraout_s6;
  fVar37 = extraout_s7;
  if (cVar1 == '\0') {
    uVar18 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar18;
    uVar18 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar18;
    uVar18 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar18;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar18;
    uVar18 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar18;
    uVar18 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar18;
    uVar18 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar18;
    uVar18 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar18;
    uVar18 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar18;
    uVar18 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar18;
    uVar18 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar18;
    uVar18 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar18;
    uVar18 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar18;
    uVar18 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar18;
    uVar18 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar18;
    uVar18 = extraout_s0_00;
    uVar30 = extraout_s1_00;
    uVar31 = extraout_s2_00;
    fVar33 = extraout_s3_00;
    fVar34 = extraout_s4_00;
    fVar35 = extraout_s5_00;
    fVar36 = extraout_s6_00;
    fVar37 = extraout_s7_00;
  }
  pSVar13 = (System_String *)0x0;
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar39 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_278 = 0;
  uStack_288 = 0;
  puStack_298 = (undefined *)0x0;
  pSStack_2a8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar30;
  __this_00.m_XMin = (float)uVar18;
  __this_00.m_Width = (float)uVar31;
  __this_00.m_Height = fVar33;
  pvStack_2a4 = pvVar24;
  uStack_2a0 = uVar38;
  puStack_29c = puVar39;
  ppiStack_294 = pvVar24;
  puStack_290 = (undefined *)uVar38;
  puStack_28c = puVar39;
  pvStack_284 = pvVar24;
  uStack_280 = uVar38;
  puStack_27c = puVar39;
  pvStack_274 = pvVar24;
  uStack_270 = uVar38;
  uStack_26c = puVar39;
  UnityEngine.Rect::_ctor(__this_00,fVar34,fVar35,fVar36,fVar37,&pSStack_2a8);
  puVar29 = PTR_DAT_0127c248;
  pSVar27 = *(System_AsyncCallback **)((int)uVar41 + 0x2c);
  uVar18 = extraout_s0_01;
  uVar30 = extraout_s1_01;
  uVar31 = extraout_s2_01;
  fVar33 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar18 = extraout_s0_02;
    uVar30 = extraout_s1_02;
    uVar31 = extraout_s2_02;
    fVar33 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar30;
  position.m_XMin = (float)uVar18;
  position.m_Width = (float)uVar31;
  position.m_Height = fVar33;
  pSVar19 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_2a8,pvStack_2a4);
  *(System_String **)((int)uVar41 + 0x2c) = pSVar19;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_2b8 = pSVar13;
  pvStack_2b4 = pvVar24;
  uStack_2b0 = uVar38;
  puStack_2ac = puVar39;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_2b8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar41 + 0x20);
  puVar9 = puVar29;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar29 = puVar9;
    puStack_3ec = &pSVar27->klass;
    func_0x00e899f0();
  }
  else {
    uStack_2bc = *(undefined4 *)(iVar17 + 8);
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2bc);
    puVar6 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar20,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_2b8,pvStack_2b4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_2cc = pSVar13;
    pvStack_2c8 = pvVar24;
    uStack_2c4 = uVar38;
    puStack_2c0 = puVar39;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_2cc);
    iVar17 = *(int *)((int)uVar41 + 0x20);
    pSVar27 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_2d0 = *(void **)(iVar17 + 0xc);
    uVar18 = 0xffffffff;
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_2d0);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar20,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_2cc,pvStack_2c8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_2e0 = pSVar13;
    pvStack_2dc = pvVar24;
    iStack_2d8 = uVar38;
    pSStack_2d4 = (System_AsyncCallback *)puVar39;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_2e0);
    iVar17 = (int)uVar41;
    if (*(int *)(iVar17 + 0x20) == 0) {
      func_0x00e899f0();
      uVar30 = extraout_s0_28;
      uVar31 = extraout_s1_28;
      uVar32 = extraout_s2_28;
      fVar33 = extraout_s3_28;
      fVar34 = extraout_s4_08;
      fVar35 = extraout_s5_08;
      fVar36 = extraout_s6_08;
      fVar37 = extraout_s7_08;
LAB_00262f3a:
      puStack_3ec = (undefined4 *)0x0;
      uVar40 = CONCAT44(uVar18,iVar17);
      __this_10.m_YMin = (float)uVar31;
      __this_10.m_XMin = (float)uVar30;
      __this_10.m_Width = (float)uVar32;
      __this_10.m_Height = fVar33;
      pSStack_378 = pSVar13;
      pvStack_374 = pvVar24;
      uStack_370 = uVar38;
      puStack_36c = puVar39;
      UnityEngine.Rect::_ctor(__this_10,fVar34,fVar35,fVar36,fVar37,&pSStack_378);
      uVar18 = extraout_s0_29;
      uVar30 = extraout_s1_29;
      uVar31 = extraout_s2_29;
      fVar33 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar18 = extraout_s0_30;
        uVar30 = extraout_s1_30;
        uVar31 = extraout_s2_30;
        fVar33 = extraout_s3_30;
      }
      pSVar27 = (System_AsyncCallback *)puStack_36c;
      position_09.m_YMin = (float)uVar30;
      position_09.m_XMin = (float)uVar18;
      position_09.m_Width = (float)uVar31;
      position_09.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_378,pvStack_374);
      uVar18 = extraout_s0_31;
      uVar30 = extraout_s1_31;
      uVar31 = extraout_s2_31;
      fVar33 = extraout_s3_31;
      fVar34 = extraout_s4_09;
      fVar35 = extraout_s5_09;
      fVar36 = extraout_s6_09;
      fVar37 = extraout_s7_09;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar40 + 0x10);
        puVar9 = puVar29;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_388,pvVar20);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_288 = uStack_388;
        pvStack_284 = pvStack_384;
        uStack_280 = uStack_380;
        puStack_27c = puStack_37c;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_288,*(void **)puVar9), bVar10) {
          pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_288,*(void **)puVar7);
          if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar16 = extraout_r2_09;
          }
          if (pUVar16[1].maxWidth == pUVar16[1].minHeight) {
            pSVar19 = (System_String *)pUVar16->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0);
            pCVar22 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar22,pSVar19,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar15 = (NetworkManager *)pUVar16->minWidth;
            if (pNVar15 == (NetworkManager *)0x0) {
              pNVar15 = (NetworkManager *)func_0x00e899f0();
              pCVar22 = extraout_r2_10;
            }
            NetworkManager::SendRequest(pNVar15,pCVar22,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_398 = CONCAT44(pvStack_284,uStack_288);
          auVar3._8_4_ = uStack_280;
          auVar3._0_8_ = uStack_398;
          auVar3._12_4_ = puStack_27c;
          uStack_390 = auVar3._8_8_;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar11 == 0) break;
          func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffd98 >> 0x20))((int)in_stack_fffffd98);
          uVar18 = extraout_s0_33;
          uVar30 = extraout_s1_33;
          uVar31 = extraout_s2_33;
          fVar33 = extraout_s3_33;
          fVar34 = extraout_s4_11;
          fVar35 = extraout_s5_11;
          fVar36 = extraout_s6_11;
          fVar37 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_3ec == (undefined4 *)0x0) {
            puStack_3ec = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_3ec);
          puVar28 = puStack_3ec;
          if ((int)in_stack_fffffdb8 != 1) goto LAB_00263510;
          puStack_3ec = (undefined4 *)___cxa_begin_catch();
          puStack_3ec = (undefined4 *)*puStack_3ec;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar40 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar23 = (RobotUIScript *)uVar40;
        __this_11.m_YMin = (float)uVar30;
        __this_11.m_XMin = (float)uVar18;
        __this_11.m_Width = (float)uVar31;
        __this_11.m_Height = fVar33;
        pSStack_3a8 = pSVar13;
        pvStack_3a4 = pvVar24;
        uStack_3a0 = uVar38;
        puStack_39c = puVar39;
        UnityEngine.Rect::_ctor(__this_11,fVar34,fVar35,fVar36,fVar37,&pSStack_3a8);
        uVar14 = extraout_s0_34;
        uVar18 = extraout_s1_34;
        uVar30 = extraout_s2_34;
        fVar33 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_35;
          uVar18 = extraout_s1_35;
          uVar30 = extraout_s2_35;
          fVar33 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar18;
        position_10.m_XMin = (float)uVar14;
        position_10.m_Width = (float)uVar30;
        position_10.m_Height = fVar33;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_3a8,pvStack_3a4);
        uVar14 = extraout_s0_36;
        uVar18 = extraout_s1_36;
        uVar30 = extraout_s2_36;
        fVar33 = extraout_s3_36;
        fVar34 = extraout_s4_12;
        fVar35 = extraout_s5_12;
        fVar36 = extraout_s6_12;
        fVar37 = extraout_s7_12;
        if (bVar10) {
          pvVar20 = pRVar23->tasks;
          pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar21,(void *)0x0);
          pTVar21->taskID = 0x65;
          puVar28 = (undefined4 *)0xffffffff;
          if (pvVar20 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
          uVar14 = extraout_s0_37;
          uVar18 = extraout_s1_37;
          uVar30 = extraout_s2_37;
          fVar33 = extraout_s3_37;
          fVar34 = extraout_s4_13;
          fVar35 = extraout_s5_13;
          fVar36 = extraout_s6_13;
          fVar37 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar18;
        __this_12.m_XMin = (float)uVar14;
        __this_12.m_Width = (float)uVar30;
        __this_12.m_Height = fVar33;
        pSStack_3b8 = pSVar13;
        pvStack_3b4 = pvVar24;
        uStack_3b0 = uVar38;
        puStack_3ac = puVar39;
        UnityEngine.Rect::_ctor(__this_12,fVar34,fVar35,fVar36,fVar37,&pSStack_3b8);
        uVar14 = extraout_s0_38;
        uVar18 = extraout_s1_38;
        uVar30 = extraout_s2_38;
        fVar33 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_39;
          uVar18 = extraout_s1_39;
          uVar30 = extraout_s2_39;
          fVar33 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar18;
        position_11.m_XMin = (float)uVar14;
        position_11.m_Width = (float)uVar30;
        position_11.m_Height = fVar33;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_3b8,pvStack_3b4);
        uVar14 = extraout_s0_40;
        uVar18 = extraout_s1_40;
        uVar30 = extraout_s2_40;
        fVar33 = extraout_s3_40;
        fVar34 = extraout_s4_14;
        fVar35 = extraout_s5_14;
        fVar36 = extraout_s6_14;
        fVar37 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar23,(void *)0xffffffff);
          uVar14 = extraout_s0_41;
          uVar18 = extraout_s1_41;
          uVar30 = extraout_s2_41;
          fVar33 = extraout_s3_41;
          fVar34 = extraout_s4_15;
          fVar35 = extraout_s5_15;
          fVar36 = extraout_s6_15;
          fVar37 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar18;
        __this_13.m_XMin = (float)uVar14;
        __this_13.m_Width = (float)uVar30;
        __this_13.m_Height = fVar33;
        pSStack_3c8 = pSVar13;
        pvStack_3c4 = pvVar24;
        uStack_3c0 = uVar38;
        puStack_3bc = puVar39;
        UnityEngine.Rect::_ctor(__this_13,fVar34,fVar35,fVar36,fVar37,&pSStack_3c8);
        uVar14 = extraout_s0_42;
        uVar18 = extraout_s1_42;
        uVar30 = extraout_s2_42;
        fVar33 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_43;
          uVar18 = extraout_s1_43;
          uVar30 = extraout_s2_43;
          fVar33 = extraout_s3_43;
        }
        pSVar27 = (System_AsyncCallback *)puStack_3bc;
        position_12.m_YMin = (float)uVar18;
        position_12.m_XMin = (float)uVar14;
        position_12.m_Width = (float)uVar30;
        position_12.m_Height = fVar33;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_3c8,pvStack_3c4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_23e + -0x16);
          return;
        }
        puVar9 = puVar29;
        if (pRVar23->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_298,pRVar23->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_298,*(void **)puVar5), bVar10) {
          pRVar23 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_298,*(void **)puVar9);
          MasterStartGame(pRVar23,(Robot *)pRVar23,method_06);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffd98 >> 0x20))((int)in_stack_fffffd98);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x2e4);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar20,(void *)0x0);
      pSVar27 = pSStack_2d4;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_2e0,pvStack_2dc);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_2f4 = pSVar13;
      pvVar20 = pvVar24;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_2f4);
      iVar17 = *(int *)((int)uVar41 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_2f8 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_2f8);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_2f4,pvVar20);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_308 = pSVar13;
      pvStack_304 = pvVar24;
      uStack_300 = uVar38;
      puStack_2fc = puVar39;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_308);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_308,pvStack_304);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_318 = pSVar13;
      pvStack_314 = pvVar24;
      uStack_310 = uVar38;
      puStack_30c = puVar39;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_318);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_318,pvStack_314);
      uVar18 = extraout_s0_15;
      uVar30 = extraout_s1_15;
      uVar31 = extraout_s2_15;
      fVar33 = extraout_s3_15;
      fVar34 = extraout_s4_01;
      fVar35 = extraout_s5_01;
      fVar36 = extraout_s6_01;
      fVar37 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar41,1,method_04);
        uVar18 = extraout_s0_16;
        uVar30 = extraout_s1_16;
        uVar31 = extraout_s2_16;
        fVar33 = extraout_s3_16;
        fVar34 = extraout_s4_02;
        fVar35 = extraout_s5_02;
        fVar36 = extraout_s6_02;
        fVar37 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar30;
      __this_07.m_XMin = (float)uVar18;
      __this_07.m_Width = (float)uVar31;
      __this_07.m_Height = fVar33;
      pSStack_328 = pSVar13;
      pvStack_324 = pvVar24;
      uStack_320 = uVar38;
      puStack_31c = puVar39;
      UnityEngine.Rect::_ctor(__this_07,fVar34,fVar35,fVar36,fVar37,&pSStack_328);
      uVar18 = extraout_s0_17;
      uVar30 = extraout_s1_17;
      uVar31 = extraout_s2_17;
      fVar33 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar18 = extraout_s0_18;
        uVar30 = extraout_s1_18;
        uVar31 = extraout_s2_18;
        fVar33 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar30;
      position_06.m_XMin = (float)uVar18;
      position_06.m_Width = (float)uVar31;
      position_06.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_328,pvStack_324);
      uVar18 = extraout_s0_19;
      uVar30 = extraout_s1_19;
      uVar31 = extraout_s2_19;
      fVar33 = extraout_s3_19;
      fVar34 = extraout_s4_03;
      fVar35 = extraout_s5_03;
      fVar36 = extraout_s6_03;
      fVar37 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar41,10,method_05);
        uVar18 = extraout_s0_20;
        uVar30 = extraout_s1_20;
        uVar31 = extraout_s2_20;
        fVar33 = extraout_s3_20;
        fVar34 = extraout_s4_04;
        fVar35 = extraout_s5_04;
        fVar36 = extraout_s6_04;
        fVar37 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar30;
      __this_08.m_XMin = (float)uVar18;
      __this_08.m_Width = (float)uVar31;
      __this_08.m_Height = fVar33;
      pSStack_338 = pSVar13;
      pvStack_334 = pvVar24;
      uStack_330 = uVar38;
      puStack_32c = puVar39;
      UnityEngine.Rect::_ctor(__this_08,fVar34,fVar35,fVar36,fVar37,&pSStack_338);
      uVar18 = extraout_s0_21;
      uVar30 = extraout_s1_21;
      uVar31 = extraout_s2_21;
      fVar33 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar18 = extraout_s0_22;
        uVar30 = extraout_s1_22;
        uVar31 = extraout_s2_22;
        fVar33 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar30;
      position_07.m_XMin = (float)uVar18;
      position_07.m_Width = (float)uVar31;
      position_07.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_338,pvStack_334);
      uVar30 = extraout_s0_23;
      uVar31 = extraout_s1_23;
      uVar32 = extraout_s2_23;
      fVar33 = extraout_s3_23;
      fVar34 = extraout_s4_05;
      fVar35 = extraout_s5_05;
      fVar36 = extraout_s6_05;
      fVar37 = extraout_s7_05;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar41 + 0x18);
        pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar21,(void *)0x0);
        pTVar21->taskID = 100;
        pSVar27 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar29;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
        uVar30 = extraout_s0_24;
        uVar31 = extraout_s1_24;
        uVar32 = extraout_s2_24;
        fVar33 = extraout_s3_24;
        fVar34 = extraout_s4_06;
        fVar35 = extraout_s5_06;
        fVar36 = extraout_s6_06;
        fVar37 = extraout_s7_06;
      }
      uVar18 = 0;
      __this_09.m_YMin = (float)uVar31;
      __this_09.m_XMin = (float)uVar30;
      __this_09.m_Width = (float)uVar32;
      __this_09.m_Height = fVar33;
      pSStack_348 = pSVar13;
      pvStack_344 = pvVar24;
      uStack_340 = uVar38;
      puStack_33c = puVar39;
      UnityEngine.Rect::_ctor(__this_09,fVar34,fVar35,fVar36,fVar37,&pSStack_348);
      uVar30 = extraout_s0_25;
      uVar31 = extraout_s1_25;
      uVar32 = extraout_s2_25;
      fVar33 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar30 = extraout_s0_26;
        uVar31 = extraout_s1_26;
        uVar32 = extraout_s2_26;
        fVar33 = extraout_s3_26;
      }
      pSVar27 = (System_AsyncCallback *)puStack_33c;
      position_08.m_YMin = (float)uVar31;
      position_08.m_XMin = (float)uVar30;
      position_08.m_Width = (float)uVar32;
      position_08.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_348,pvStack_344);
      iVar17 = (int)uVar41;
      uVar30 = extraout_s0_27;
      uVar31 = extraout_s1_27;
      uVar32 = extraout_s2_27;
      fVar33 = extraout_s3_27;
      fVar34 = extraout_s4_07;
      fVar35 = extraout_s5_07;
      fVar36 = extraout_s6_07;
      fVar37 = extraout_s7_07;
      if (!bVar10) goto LAB_00262f3a;
      puVar9 = puVar29;
      if (*(void **)(iVar17 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_358,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_278 = uStack_358;
      pvStack_274 = pvStack_354;
      uStack_270 = uStack_350;
      uStack_26c = puStack_34c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_278,*(void **)puVar9);
        iVar17 = (int)uVar41;
        if (!bVar10) break;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_278,*(void **)puVar7);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar16 = extraout_r2_07;
        }
        if (pUVar16[1].maxWidth == pUVar16[1].minHeight) {
          pSVar19 = (System_String *)pUVar16->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar22 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar22,pSVar19,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar15 = (NetworkManager *)pUVar16->minWidth;
          if (pNVar15 == (NetworkManager *)0x0) {
            pNVar15 = (NetworkManager *)func_0x00e899f0();
            pCVar22 = extraout_r2_08;
          }
          NetworkManager::SendRequest(pNVar15,pCVar22,(void *)0x0);
        }
      }
      puStack_3ec = (undefined4 *)0x0;
      uStack_368 = CONCAT44(pvStack_274,uStack_278);
      auVar4._8_4_ = uStack_270;
      auVar4._0_8_ = uStack_368;
      auVar4._12_4_ = uStack_26c;
      uStack_360 = auVar4._8_8_;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar11 != 0) {
        func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffd98 >> 0x20))((int)in_stack_fffffd98);
        uVar18 = 0;
        uVar30 = extraout_s0_32;
        uVar31 = extraout_s1_32;
        uVar32 = extraout_s2_32;
        fVar33 = extraout_s3_32;
        fVar34 = extraout_s4_10;
        fVar35 = extraout_s5_10;
        fVar36 = extraout_s6_10;
        fVar37 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar28 = puStack_3ec;
LAB_0026350a:
  uVar14 = func_0x00e899f0();
LAB_00263510:
  iStack_4b8 = __Unwind_SjLj_Resume(uVar14);
  cVar1 = cRam0141eca0;
  aiStack_428[0] = (int)(auStack_1c2 + -6) * 8;
  aiStack_428[1] = 0x26351b;
  piStack_494 = aiStack_428;
  puStack_48c = auStackY_590 + 0x80;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  puStack_498 = &UNK_0125bb10;
  puStack_490 = &UNK_00263757;
  pSStack_480 = pSVar13;
  pvStack_47c = pvVar24;
  uStack_478 = uVar38;
  puStack_474 = puVar39;
  __Unwind_SjLj_Register(auStack_4b4);
  if (cVar1 == '\0') {
    puVar28 = (undefined4 *)0xffffffff;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar14;
  }
  uStack_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4d0 = 0;
  if (*(void **)(iStack_4b8 + 0x10) == (void *)0x0) {
    puStack_4b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_4b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4e0,*(void **)(iStack_4b8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar29 = PTR_DAT_0127c380;
    uStack_4d0 = uStack_4e0;
    uStack_4cc = uStack_4dc;
    uStack_4c8 = uStack_4d8;
    uStack_4c4 = uStack_4d4;
    while( true ) {
      puStack_4b0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_4d0,*(void **)puVar9);
      if (!bVar10) break;
      puStack_4b0 = (undefined4 *)0x7;
      pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4d0,*(void **)puVar6);
      if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_4b0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar16 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar16->minWidth != (NetworkManager *)0x0) {
        puStack_4b0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar16->minWidth,(void *)0x0);
        pSVar13 = (System_String *)pUVar16->maxWidth;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          puStack_4b0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_4b0 = (undefined4 *)0x4;
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar13,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_4b0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      }
    }
    puVar29 = (undefined *)0x0;
    puVar28 = (undefined4 *)0xffffffff;
    puStack_4b0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_4b0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_4c0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_4b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_4bc)(uStack_4c0);
      if (cRam0141ec7c == '\0') {
        puStack_4b0 = (undefined4 *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar14;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_4b8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_4b8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_4b4);
      return;
    }
  }
  puStack_4b0 = puVar28;
  func_0x00e899f0();
  puStack_4b0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar29);
  puStack_4b0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar28 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar14);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar17 + 0x54) = __this_18;
  *(undefined4 *)(iVar17 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}



// void RobotUIScript__DoStatistics (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25e360

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x0026246a) */
/* WARNING: Removing unreachable block (ram,0x002624f0) */
/* WARNING: Removing unreachable block (ram,0x00262502) */
/* WARNING: Removing unreachable block (ram,0x002625ee) */
/* WARNING: Removing unreachable block (ram,0x002625f4) */
/* WARNING: Removing unreachable block (ram,0x002625a0) */
/* WARNING: Removing unreachable block (ram,0x002625ca) */
/* WARNING: Removing unreachable block (ram,0x002625cc) */
/* WARNING: Removing unreachable block (ram,0x002625d2) */
/* WARNING: Removing unreachable block (ram,0x002624b6) */
/* WARNING: Removing unreachable block (ram,0x00262514) */
/* WARNING: Removing unreachable block (ram,0x002624ca) */
/* WARNING: Removing unreachable block (ram,0x00262504) */
/* WARNING: Removing unreachable block (ram,0x0026250a) */
/* WARNING: Removing unreachable block (ram,0x002624ae) */
/* WARNING: Removing unreachable block (ram,0x002624d2) */
/* WARNING: Removing unreachable block (ram,0x002624d8) */
/* WARNING: Removing unreachable block (ram,0x002624da) */
/* WARNING: Removing unreachable block (ram,0x002624dc) */
/* WARNING: Removing unreachable block (ram,0x0026251e) */
/* WARNING: Removing unreachable block (ram,0x00262536) */
/* WARNING: Removing unreachable block (ram,0x00262524) */
/* WARNING: Removing unreachable block (ram,0x002624de) */
/* WARNING: Removing unreachable block (ram,0x002624e4) */
/* WARNING: Removing unreachable block (ram,0x0026252c) */
/* WARNING: Removing unreachable block (ram,0x002624ea) */
/* WARNING: Removing unreachable block (ram,0x00262462) */
/* WARNING: Removing unreachable block (ram,0x00262464) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::DoStatistics(RobotUIScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect position_03;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect position_04;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect position_05;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect position_06;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect position_07;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect position_08;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect position_09;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect position_10;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect position_11;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect position_12;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  SendPacketCache *__this_14;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r0;
  GameApp *pGVar13;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar14;
  System_AsyncCallback *__this_15;
  undefined4 uVar15;
  RobotStatistics *pRVar16;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  int iVar17;
  uint uVar18;
  System_String *pSVar19;
  void *pvVar20;
  void *arg1;
  Task *pTVar21;
  UnityEngine_GUILayoutEntry *pUVar22;
  CreateRoomRequest *pCVar23;
  NetworkManager *pNVar24;
  RobotUIScript *pRVar25;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  int extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  void *pvVar26;
  void *method_04;
  void *method_05;
  UnityEngine_GUILayoutEntry *extraout_r2_05;
  CreateRoomRequest *extraout_r2_06;
  UnityEngine_GUILayoutEntry *extraout_r2_07;
  CreateRoomRequest *extraout_r2_08;
  void *method_06;
  int iVar27;
  System_AsyncCallback *pSVar28;
  undefined4 *puVar29;
  undefined *puVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 uVar31;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 uVar32;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 uVar33;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float fVar34;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar35;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar36;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar37;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar38;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar39;
  undefined4 *puVar40;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar41;
  undefined1 auStackY_4c0 [128];
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  undefined4 *puStack_3e0;
  undefined *puStack_3cc;
  undefined *puStack_3c8;
  int *piStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  System_String *pSStack_3b0;
  void *pvStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  int aiStack_358 [2];
  undefined4 *puStack_31c;
  System_String *pSStack_2f8;
  void *pvStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  System_String *pSStack_2e8;
  void *pvStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  System_String *pSStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  void *pvStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  System_String *pSStack_2a8;
  void *pvStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  void *pvStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  System_String *pSStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  System_String *pSStack_268;
  void *pvStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  System_String *pSStack_258;
  void *pvStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  System_String *pSStack_248;
  void *pvStack_244;
  undefined4 uStack_240;
  undefined4 *puStack_23c;
  System_String *pSStack_238;
  void *pvStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_210;
  void *pvStack_20c;
  int iStack_208;
  System_AsyncCallback *pSStack_204;
  void *pvStack_200;
  System_String *pSStack_1fc;
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  System_String *pSStack_1e8;
  void *pvStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  System_String *pSStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined *puStack_1c8;
  int **ppiStack_1c4;
  undefined *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 in_stack_fffffe68;
  ulonglong uVar42;
  undefined8 in_stack_fffffe80;
  undefined8 in_stack_fffffe88;
  undefined1 auStack_16e [30];
  int *piStack_150;
  undefined4 uStack_14c;
  System_DateTime SStack_134;
  System_DateTime SStack_11c;
  undefined4 in_stack_fffffef8;
  undefined4 uStack_104;
  undefined1 auStack_f2 [10];
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  RobotUIScript *pRStack_d8;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141ec98;
  uVar11 = (undefined4)((ulonglong)in_stack_fffffe80 >> 0x20);
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bac0;
  puStack_70 = &UNK_00262541;
  pRStack_d8 = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar15;
    cRam0141ec98 = '\x01';
  }
  uStack_ac = 0;
  uStack_a4 = 0;
  pRVar16 = __this->robotStatistics;
  pRVar16->robotIdleNumber = 0;
  pRVar16->robotInGameNumber = 0;
  pRVar16->robotInRoomWaitingNumber = 0;
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  aiStack_e8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_e8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar15 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar15;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_1a0 = (undefined4)unaff_d10;
  uStack_19c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar26 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar26 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar26);
      if (cRam0141dd30 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        uVar11 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        uVar11 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar11;
        uVar11 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar11;
        uVar11 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar11;
      }
      puVar30 = PTR_DAT_0127e81c;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar27 = *(int *)(iVar17 + 0x30);
      iVar12 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
      if (iVar12 != 0) {
        uVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
        func_0x00e97d5c(auStack_f2 + -0x16,4,uVar11);
        iVar12 = (*(code *)*uStack_104)(in_stack_fffffef8);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar30 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar27 + (uint)*(byte *)(iVar12 + 0x11) + 2;
          iVar12 = *(int *)puVar30;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_11c,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_11c.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_11c.ticks._ticks;
          d1.kind = SStack_11c.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_16e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = auStack_f2 + -0x1e;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_01);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar11 = *(undefined4 *)(iVar17 + 0x2c);
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = auStack_f2 + -0x1e;
          System.TimeSpan::get_TotalSeconds(__this_20,method_02);
          if (pGVar13 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar11 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = auStack_f2 + -0x1e;
            System.TimeSpan::get_TotalSeconds(__this_21,method_03);
            if (pGVar13 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_16e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar14 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar26,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar12 = *(int *)puVar30;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_134,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_134.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_134.ticks._ticks._4_4_,(undefined4)SStack_134.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_14c = 0x1a2943;
      puVar30 = extraout_r1;
      piStack_150 = aiStack_e8;
      if (cRam0141dd28 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        puVar30 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar10 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar30);
          cVar1 = bVar10;
          if (!bVar10) {
            cVar1 = *(char *)(iVar17 + 0x40);
          }
          if (bVar10 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar26 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar14 = (System_String *)func_0x001a2a3c(pvVar26,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_1f8 = *(void **)(iVar17 + 0x18);
            if (pvStack_1f8 != (void *)0x0) {
              ppiStack_1c4 = &piStack_150;
              puStack_1bc = (undefined4 *)((int)register0x00000054 + -0x220);
              puStack_1cc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_1c8 = &UNK_0125aa84;
              puStack_1c0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_1e4);
              if (cVar1 == '\0') {
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar11;
              }
              if (pSVar14 == (System_String *)0x0) {
                uStack_1e0 = 1;
                func_0x00e899f0();
              }
              uStack_1e0 = 2;
              pSStack_1fc = pSVar14;
              func_0x00e97d5c(&uStack_1f4,4,pSVar14);
              uStack_1e0 = 3;
              pvStack_200 = (void *)(*(code *)*puStack_1f0)(uStack_1f4);
              iVar17 = *(int *)((int)pvStack_1f8 + 0x30);
              if (iVar17 == 0) {
                uStack_1e0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_200 = extraout_r2_01;
              }
              if (pvStack_200 == (void *)0x0) {
                uStack_1e0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_200 = extraout_r2_02;
              }
              iStack_208 = *(int *)(iVar17 + 0xc);
              pSStack_204 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_1e0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar28 = pSStack_204;
              uStack_1e0 = 7;
              pSStack_204 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_1f8,pSVar28,(void *)0x0);
              pSVar28 = pSStack_204;
              iVar17 = *(int *)((int)pvStack_1f8 + 0x30);
              pvVar26 = pvStack_200;
              if (iVar17 == 0) {
                uStack_1e0 = 8;
                func_0x00e899f0();
                pvVar26 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar41 = CONCAT44(pvVar26,iStack_208);
              if (iStack_208 == 0) {
                uStack_1e0 = 9;
                uVar41 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar26 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_1e0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar26,0,*(int *)((int)pvVar26 + 0xc),
                         0,pSVar28,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_1e0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_1fc,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_1e4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_134.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_134.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_134.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_11c.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_11c.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_11c.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar42 = (ulonglong)uVar18;
  __Unwind_SjLj_Register(auStack_16e + -0x16);
  uVar15 = extraout_s0;
  uVar31 = extraout_s1;
  uVar32 = extraout_s2;
  fVar34 = extraout_s3;
  fVar35 = extraout_s4;
  fVar36 = extraout_s5;
  fVar37 = extraout_s6;
  fVar38 = extraout_s7;
  if (cVar1 == '\0') {
    uVar15 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar15;
    uVar15 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar15;
    uVar15 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar15;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar15;
    uVar15 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar15;
    uVar15 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar15;
    uVar15 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar15;
    uVar15 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar15;
    uVar15 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar15;
    uVar15 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar15;
    uVar15 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar15;
    uVar15 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar15;
    uVar15 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar15;
    uVar15 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar15;
    uVar15 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar15;
    uVar15 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar15;
    uVar15 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar15;
    uVar15 = extraout_s0_00;
    uVar31 = extraout_s1_00;
    uVar32 = extraout_s2_00;
    fVar34 = extraout_s3_00;
    fVar35 = extraout_s4_00;
    fVar36 = extraout_s5_00;
    fVar37 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  pSVar14 = (System_String *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar40 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a8 = 0;
  uStack_1b8 = 0;
  puStack_1c8 = (undefined *)0x0;
  pSStack_1d8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar31;
  __this_00.m_XMin = (float)uVar15;
  __this_00.m_Width = (float)uVar32;
  __this_00.m_Height = fVar34;
  pvStack_1d4 = pvVar26;
  uStack_1d0 = uVar39;
  puStack_1cc = puVar40;
  ppiStack_1c4 = pvVar26;
  puStack_1c0 = (undefined *)uVar39;
  puStack_1bc = puVar40;
  pvStack_1b4 = pvVar26;
  uStack_1b0 = uVar39;
  puStack_1ac = puVar40;
  pvStack_1a4 = pvVar26;
  uStack_1a0 = uVar39;
  uStack_19c = puVar40;
  UnityEngine.Rect::_ctor(__this_00,fVar35,fVar36,fVar37,fVar38,&pSStack_1d8);
  puVar30 = PTR_DAT_0127c248;
  pSVar28 = *(System_AsyncCallback **)((int)uVar42 + 0x2c);
  uVar15 = extraout_s0_01;
  uVar31 = extraout_s1_01;
  uVar32 = extraout_s2_01;
  fVar34 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar15 = extraout_s0_02;
    uVar31 = extraout_s1_02;
    uVar32 = extraout_s2_02;
    fVar34 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar31;
  position.m_XMin = (float)uVar15;
  position.m_Width = (float)uVar32;
  position.m_Height = fVar34;
  pSVar19 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_1d8,pvStack_1d4);
  *(System_String **)((int)uVar42 + 0x2c) = pSVar19;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_1e8 = pSVar14;
  pvStack_1e4 = pvVar26;
  uStack_1e0 = uVar39;
  puStack_1dc = puVar40;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_1e8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar42 + 0x20);
  puVar9 = puVar30;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar30 = puVar9;
    puStack_31c = &pSVar28->klass;
    func_0x00e899f0();
  }
  else {
    uStack_1ec = *(undefined4 *)(iVar17 + 8);
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_1ec);
    puVar6 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar20,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_1e8,pvStack_1e4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_1fc = pSVar14;
    pvStack_1f8 = pvVar26;
    uStack_1f4 = uVar39;
    puStack_1f0 = puVar40;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_1fc);
    iVar17 = *(int *)((int)uVar42 + 0x20);
    pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_200 = *(void **)(iVar17 + 0xc);
    uVar15 = 0xffffffff;
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_200);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar20,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_1fc,pvStack_1f8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_210 = pSVar14;
    pvStack_20c = pvVar26;
    iStack_208 = uVar39;
    pSStack_204 = (System_AsyncCallback *)puVar40;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_210);
    iVar17 = (int)uVar42;
    if (*(int *)(iVar17 + 0x20) == 0) {
      func_0x00e899f0();
      uVar31 = extraout_s0_28;
      uVar32 = extraout_s1_28;
      uVar33 = extraout_s2_28;
      fVar34 = extraout_s3_28;
      fVar35 = extraout_s4_08;
      fVar36 = extraout_s5_08;
      fVar37 = extraout_s6_08;
      fVar38 = extraout_s7_08;
LAB_00262f3a:
      puStack_31c = (undefined4 *)0x0;
      uVar41 = CONCAT44(uVar15,iVar17);
      __this_10.m_YMin = (float)uVar32;
      __this_10.m_XMin = (float)uVar31;
      __this_10.m_Width = (float)uVar33;
      __this_10.m_Height = fVar34;
      pSStack_2a8 = pSVar14;
      pvStack_2a4 = pvVar26;
      uStack_2a0 = uVar39;
      puStack_29c = puVar40;
      UnityEngine.Rect::_ctor(__this_10,fVar35,fVar36,fVar37,fVar38,&pSStack_2a8);
      uVar15 = extraout_s0_29;
      uVar31 = extraout_s1_29;
      uVar32 = extraout_s2_29;
      fVar34 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar15 = extraout_s0_30;
        uVar31 = extraout_s1_30;
        uVar32 = extraout_s2_30;
        fVar34 = extraout_s3_30;
      }
      pSVar28 = (System_AsyncCallback *)puStack_29c;
      position_09.m_YMin = (float)uVar31;
      position_09.m_XMin = (float)uVar15;
      position_09.m_Width = (float)uVar32;
      position_09.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_2a8,pvStack_2a4);
      uVar15 = extraout_s0_31;
      uVar31 = extraout_s1_31;
      uVar32 = extraout_s2_31;
      fVar34 = extraout_s3_31;
      fVar35 = extraout_s4_09;
      fVar36 = extraout_s5_09;
      fVar37 = extraout_s6_09;
      fVar38 = extraout_s7_09;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar41 + 0x10);
        puVar9 = puVar30;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2b8,pvVar20);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_1b8 = uStack_2b8;
        pvStack_1b4 = pvStack_2b4;
        uStack_1b0 = uStack_2b0;
        puStack_1ac = puStack_2ac;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_1b8,*(void **)puVar9), bVar10) {
          pUVar22 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1b8,*(void **)puVar7);
          if (pUVar22 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar22 = extraout_r2_07;
          }
          if (pUVar22[1].maxWidth == pUVar22[1].minHeight) {
            pSVar19 = (System_String *)pUVar22->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0);
            pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar23,pSVar19,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar24 = (NetworkManager *)pUVar22->minWidth;
            if (pNVar24 == (NetworkManager *)0x0) {
              pNVar24 = (NetworkManager *)func_0x00e899f0();
              pCVar23 = extraout_r2_08;
            }
            NetworkManager::SendRequest(pNVar24,pCVar23,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_2c8 = CONCAT44(pvStack_1b4,uStack_1b8);
          auVar3._8_4_ = uStack_1b0;
          auVar3._0_8_ = uStack_2c8;
          auVar3._12_4_ = puStack_1ac;
          uStack_2c0 = auVar3._8_8_;
          iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar12 == 0) break;
          func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe68 >> 0x20))((int)in_stack_fffffe68);
          uVar15 = extraout_s0_33;
          uVar31 = extraout_s1_33;
          uVar32 = extraout_s2_33;
          fVar34 = extraout_s3_33;
          fVar35 = extraout_s4_11;
          fVar36 = extraout_s5_11;
          fVar37 = extraout_s6_11;
          fVar38 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_31c == (undefined4 *)0x0) {
            puStack_31c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_31c);
          puVar29 = puStack_31c;
          if ((int)in_stack_fffffe88 != 1) goto LAB_00263510;
          puStack_31c = (undefined4 *)___cxa_begin_catch();
          puStack_31c = (undefined4 *)*puStack_31c;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar41 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar25 = (RobotUIScript *)uVar41;
        __this_11.m_YMin = (float)uVar31;
        __this_11.m_XMin = (float)uVar15;
        __this_11.m_Width = (float)uVar32;
        __this_11.m_Height = fVar34;
        pSStack_2d8 = pSVar14;
        pvStack_2d4 = pvVar26;
        uStack_2d0 = uVar39;
        puStack_2cc = puVar40;
        UnityEngine.Rect::_ctor(__this_11,fVar35,fVar36,fVar37,fVar38,&pSStack_2d8);
        uVar11 = extraout_s0_34;
        uVar15 = extraout_s1_34;
        uVar31 = extraout_s2_34;
        fVar34 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar11 = extraout_s0_35;
          uVar15 = extraout_s1_35;
          uVar31 = extraout_s2_35;
          fVar34 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar15;
        position_10.m_XMin = (float)uVar11;
        position_10.m_Width = (float)uVar31;
        position_10.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_2d8,pvStack_2d4);
        uVar11 = extraout_s0_36;
        uVar15 = extraout_s1_36;
        uVar31 = extraout_s2_36;
        fVar34 = extraout_s3_36;
        fVar35 = extraout_s4_12;
        fVar36 = extraout_s5_12;
        fVar37 = extraout_s6_12;
        fVar38 = extraout_s7_12;
        if (bVar10) {
          pvVar20 = pRVar25->tasks;
          pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar21,(void *)0x0);
          pTVar21->taskID = 0x65;
          puVar29 = (undefined4 *)0xffffffff;
          if (pvVar20 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
          uVar11 = extraout_s0_37;
          uVar15 = extraout_s1_37;
          uVar31 = extraout_s2_37;
          fVar34 = extraout_s3_37;
          fVar35 = extraout_s4_13;
          fVar36 = extraout_s5_13;
          fVar37 = extraout_s6_13;
          fVar38 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar15;
        __this_12.m_XMin = (float)uVar11;
        __this_12.m_Width = (float)uVar31;
        __this_12.m_Height = fVar34;
        pSStack_2e8 = pSVar14;
        pvStack_2e4 = pvVar26;
        uStack_2e0 = uVar39;
        puStack_2dc = puVar40;
        UnityEngine.Rect::_ctor(__this_12,fVar35,fVar36,fVar37,fVar38,&pSStack_2e8);
        uVar11 = extraout_s0_38;
        uVar15 = extraout_s1_38;
        uVar31 = extraout_s2_38;
        fVar34 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar11 = extraout_s0_39;
          uVar15 = extraout_s1_39;
          uVar31 = extraout_s2_39;
          fVar34 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar15;
        position_11.m_XMin = (float)uVar11;
        position_11.m_Width = (float)uVar31;
        position_11.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_2e8,pvStack_2e4);
        uVar11 = extraout_s0_40;
        uVar15 = extraout_s1_40;
        uVar31 = extraout_s2_40;
        fVar34 = extraout_s3_40;
        fVar35 = extraout_s4_14;
        fVar36 = extraout_s5_14;
        fVar37 = extraout_s6_14;
        fVar38 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar25,(void *)0xffffffff);
          uVar11 = extraout_s0_41;
          uVar15 = extraout_s1_41;
          uVar31 = extraout_s2_41;
          fVar34 = extraout_s3_41;
          fVar35 = extraout_s4_15;
          fVar36 = extraout_s5_15;
          fVar37 = extraout_s6_15;
          fVar38 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar15;
        __this_13.m_XMin = (float)uVar11;
        __this_13.m_Width = (float)uVar31;
        __this_13.m_Height = fVar34;
        pSStack_2f8 = pSVar14;
        pvStack_2f4 = pvVar26;
        uStack_2f0 = uVar39;
        puStack_2ec = puVar40;
        UnityEngine.Rect::_ctor(__this_13,fVar35,fVar36,fVar37,fVar38,&pSStack_2f8);
        uVar11 = extraout_s0_42;
        uVar15 = extraout_s1_42;
        uVar31 = extraout_s2_42;
        fVar34 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar11 = extraout_s0_43;
          uVar15 = extraout_s1_43;
          uVar31 = extraout_s2_43;
          fVar34 = extraout_s3_43;
        }
        pSVar28 = (System_AsyncCallback *)puStack_2ec;
        position_12.m_YMin = (float)uVar15;
        position_12.m_XMin = (float)uVar11;
        position_12.m_Width = (float)uVar31;
        position_12.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_2f8,pvStack_2f4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_16e + -0x16);
          return;
        }
        puVar9 = puVar30;
        if (pRVar25->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_1c8,pRVar25->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_1c8,*(void **)puVar5), bVar10) {
          pRVar25 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_1c8,*(void **)puVar9);
          MasterStartGame(pRVar25,(Robot *)pRVar25,method_06);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe68 >> 0x20))((int)in_stack_fffffe68);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x214);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar20,(void *)0x0);
      pSVar28 = pSStack_204;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_210,pvStack_20c);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_224 = pSVar14;
      pvVar20 = pvVar26;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_224);
      iVar17 = *(int *)((int)uVar42 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_228 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_228);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_224,pvVar20);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_238 = pSVar14;
      pvStack_234 = pvVar26;
      uStack_230 = uVar39;
      puStack_22c = puVar40;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_238);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_238,pvStack_234);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_248 = pSVar14;
      pvStack_244 = pvVar26;
      uStack_240 = uVar39;
      puStack_23c = puVar40;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_248);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_248,pvStack_244);
      uVar15 = extraout_s0_15;
      uVar31 = extraout_s1_15;
      uVar32 = extraout_s2_15;
      fVar34 = extraout_s3_15;
      fVar35 = extraout_s4_01;
      fVar36 = extraout_s5_01;
      fVar37 = extraout_s6_01;
      fVar38 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,1,method_04);
        uVar15 = extraout_s0_16;
        uVar31 = extraout_s1_16;
        uVar32 = extraout_s2_16;
        fVar34 = extraout_s3_16;
        fVar35 = extraout_s4_02;
        fVar36 = extraout_s5_02;
        fVar37 = extraout_s6_02;
        fVar38 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar31;
      __this_07.m_XMin = (float)uVar15;
      __this_07.m_Width = (float)uVar32;
      __this_07.m_Height = fVar34;
      pSStack_258 = pSVar14;
      pvStack_254 = pvVar26;
      uStack_250 = uVar39;
      puStack_24c = puVar40;
      UnityEngine.Rect::_ctor(__this_07,fVar35,fVar36,fVar37,fVar38,&pSStack_258);
      uVar15 = extraout_s0_17;
      uVar31 = extraout_s1_17;
      uVar32 = extraout_s2_17;
      fVar34 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar15 = extraout_s0_18;
        uVar31 = extraout_s1_18;
        uVar32 = extraout_s2_18;
        fVar34 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar31;
      position_06.m_XMin = (float)uVar15;
      position_06.m_Width = (float)uVar32;
      position_06.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_258,pvStack_254);
      uVar15 = extraout_s0_19;
      uVar31 = extraout_s1_19;
      uVar32 = extraout_s2_19;
      fVar34 = extraout_s3_19;
      fVar35 = extraout_s4_03;
      fVar36 = extraout_s5_03;
      fVar37 = extraout_s6_03;
      fVar38 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,10,method_05);
        uVar15 = extraout_s0_20;
        uVar31 = extraout_s1_20;
        uVar32 = extraout_s2_20;
        fVar34 = extraout_s3_20;
        fVar35 = extraout_s4_04;
        fVar36 = extraout_s5_04;
        fVar37 = extraout_s6_04;
        fVar38 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar31;
      __this_08.m_XMin = (float)uVar15;
      __this_08.m_Width = (float)uVar32;
      __this_08.m_Height = fVar34;
      pSStack_268 = pSVar14;
      pvStack_264 = pvVar26;
      uStack_260 = uVar39;
      puStack_25c = puVar40;
      UnityEngine.Rect::_ctor(__this_08,fVar35,fVar36,fVar37,fVar38,&pSStack_268);
      uVar15 = extraout_s0_21;
      uVar31 = extraout_s1_21;
      uVar32 = extraout_s2_21;
      fVar34 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar15 = extraout_s0_22;
        uVar31 = extraout_s1_22;
        uVar32 = extraout_s2_22;
        fVar34 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar31;
      position_07.m_XMin = (float)uVar15;
      position_07.m_Width = (float)uVar32;
      position_07.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_268,pvStack_264);
      uVar31 = extraout_s0_23;
      uVar32 = extraout_s1_23;
      uVar33 = extraout_s2_23;
      fVar34 = extraout_s3_23;
      fVar35 = extraout_s4_05;
      fVar36 = extraout_s5_05;
      fVar37 = extraout_s6_05;
      fVar38 = extraout_s7_05;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar42 + 0x18);
        pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar21,(void *)0x0);
        pTVar21->taskID = 100;
        pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar30;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
        uVar31 = extraout_s0_24;
        uVar32 = extraout_s1_24;
        uVar33 = extraout_s2_24;
        fVar34 = extraout_s3_24;
        fVar35 = extraout_s4_06;
        fVar36 = extraout_s5_06;
        fVar37 = extraout_s6_06;
        fVar38 = extraout_s7_06;
      }
      uVar15 = 0;
      __this_09.m_YMin = (float)uVar32;
      __this_09.m_XMin = (float)uVar31;
      __this_09.m_Width = (float)uVar33;
      __this_09.m_Height = fVar34;
      pSStack_278 = pSVar14;
      pvStack_274 = pvVar26;
      uStack_270 = uVar39;
      puStack_26c = puVar40;
      UnityEngine.Rect::_ctor(__this_09,fVar35,fVar36,fVar37,fVar38,&pSStack_278);
      uVar31 = extraout_s0_25;
      uVar32 = extraout_s1_25;
      uVar33 = extraout_s2_25;
      fVar34 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar31 = extraout_s0_26;
        uVar32 = extraout_s1_26;
        uVar33 = extraout_s2_26;
        fVar34 = extraout_s3_26;
      }
      pSVar28 = (System_AsyncCallback *)puStack_26c;
      position_08.m_YMin = (float)uVar32;
      position_08.m_XMin = (float)uVar31;
      position_08.m_Width = (float)uVar33;
      position_08.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_278,pvStack_274);
      iVar17 = (int)uVar42;
      uVar31 = extraout_s0_27;
      uVar32 = extraout_s1_27;
      uVar33 = extraout_s2_27;
      fVar34 = extraout_s3_27;
      fVar35 = extraout_s4_07;
      fVar36 = extraout_s5_07;
      fVar37 = extraout_s6_07;
      fVar38 = extraout_s7_07;
      if (!bVar10) goto LAB_00262f3a;
      puVar9 = puVar30;
      if (*(void **)(iVar17 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_288,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_1a8 = uStack_288;
      pvStack_1a4 = pvStack_284;
      uStack_1a0 = uStack_280;
      uStack_19c = puStack_27c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_1a8,*(void **)puVar9);
        iVar17 = (int)uVar42;
        if (!bVar10) break;
        pUVar22 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1a8,*(void **)puVar7);
        if (pUVar22 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar22 = extraout_r2_05;
        }
        if (pUVar22[1].maxWidth == pUVar22[1].minHeight) {
          pSVar19 = (System_String *)pUVar22->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar23,pSVar19,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar24 = (NetworkManager *)pUVar22->minWidth;
          if (pNVar24 == (NetworkManager *)0x0) {
            pNVar24 = (NetworkManager *)func_0x00e899f0();
            pCVar23 = extraout_r2_06;
          }
          NetworkManager::SendRequest(pNVar24,pCVar23,(void *)0x0);
        }
      }
      puStack_31c = (undefined4 *)0x0;
      uStack_298 = CONCAT44(pvStack_1a4,uStack_1a8);
      auVar4._8_4_ = uStack_1a0;
      auVar4._0_8_ = uStack_298;
      auVar4._12_4_ = uStack_19c;
      uStack_290 = auVar4._8_8_;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar12 != 0) {
        func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe68 >> 0x20))((int)in_stack_fffffe68);
        uVar15 = 0;
        uVar31 = extraout_s0_32;
        uVar32 = extraout_s1_32;
        uVar33 = extraout_s2_32;
        fVar34 = extraout_s3_32;
        fVar35 = extraout_s4_10;
        fVar36 = extraout_s5_10;
        fVar37 = extraout_s6_10;
        fVar38 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar29 = puStack_31c;
LAB_0026350a:
  uVar11 = func_0x00e899f0();
LAB_00263510:
  iStack_3e8 = __Unwind_SjLj_Resume(uVar11);
  cVar1 = cRam0141eca0;
  aiStack_358[0] = (int)(auStack_f2 + -6) * 8;
  aiStack_358[1] = 0x26351b;
  piStack_3c4 = aiStack_358;
  puStack_3bc = auStackY_4c0 + 0x80;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_0125bb10;
  puStack_3c0 = &UNK_00263757;
  pSStack_3b0 = pSVar14;
  pvStack_3ac = pvVar26;
  uStack_3a8 = uVar39;
  puStack_3a4 = puVar40;
  __Unwind_SjLj_Register(auStack_3e4);
  if (cVar1 == '\0') {
    puVar29 = (undefined4 *)0xffffffff;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar11;
  }
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_400 = 0;
  if (*(void **)(iStack_3e8 + 0x10) == (void *)0x0) {
    puStack_3e0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_3e0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_410,*(void **)(iStack_3e8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar30 = PTR_DAT_0127c380;
    uStack_400 = uStack_410;
    uStack_3fc = uStack_40c;
    uStack_3f8 = uStack_408;
    uStack_3f4 = uStack_404;
    while( true ) {
      puStack_3e0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_400,*(void **)puVar9);
      if (!bVar10) break;
      puStack_3e0 = (undefined4 *)0x7;
      pUVar22 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_400,*(void **)puVar6);
      if (pUVar22 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_3e0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar22 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar22->minWidth != (NetworkManager *)0x0) {
        puStack_3e0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar22->minWidth,(void *)0x0);
        pSVar14 = (System_String *)pUVar22->maxWidth;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          puStack_3e0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_3e0 = (undefined4 *)0x4;
        pSVar14 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar14,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_3e0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
      }
    }
    puVar30 = (undefined *)0x0;
    puVar29 = (undefined4 *)0xffffffff;
    puStack_3e0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_3e0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3e0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
      if (cRam0141ec7c == '\0') {
        puStack_3e0 = (undefined4 *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar11;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_3e8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_3e8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_3e4);
      return;
    }
  }
  puStack_3e0 = puVar29;
  func_0x00e899f0();
  puStack_3e0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar30);
  puStack_3e0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar29 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar11 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar11 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar11;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar11);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar17 + 0x54) = __this_18;
  *(undefined4 *)(iVar17 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}



// void RobotUIScript__MasterStartGame (RobotUIScript_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25e61c

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::MasterStartGame(RobotUIScript *__this,Robot *robot,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect position_03;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect position_04;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect position_05;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect position_06;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect position_07;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect position_08;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect position_09;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect position_10;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect position_11;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect position_12;
  double dVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  SendPacketCache *__this_14;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r0;
  GameApp *pGVar11;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar12;
  System_AsyncCallback *__this_15;
  Lobby *__this_16;
  undefined4 uVar13;
  StartGameRequest *__this_17;
  NetworkManager *pNVar14;
  uint uVar15;
  System_String *pSVar16;
  void *pvVar17;
  void *arg1;
  Task *pTVar18;
  UnityEngine_GUILayoutEntry *pUVar19;
  CreateRoomRequest *pCVar20;
  RobotUIScript *pRVar21;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  void *pvVar22;
  void *method_04;
  void *method_05;
  UnityEngine_GUILayoutEntry *extraout_r2_05;
  CreateRoomRequest *extraout_r2_06;
  UnityEngine_GUILayoutEntry *extraout_r2_07;
  CreateRoomRequest *extraout_r2_08;
  void *method_06;
  int iVar23;
  System_AsyncCallback *pSVar24;
  undefined4 *puVar25;
  undefined *puVar26;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 uVar27;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 uVar28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 uVar29;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float fVar30;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar31;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar32;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar33;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar34;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar35;
  undefined4 *puVar36;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar37;
  undefined1 auStackY_3e0 [128];
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  undefined4 *puStack_300;
  undefined *puStack_2ec;
  undefined *puStack_2e8;
  int *piStack_2e4;
  undefined *puStack_2e0;
  undefined1 *puStack_2dc;
  System_String *pSStack_2d0;
  void *pvStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  int aiStack_278 [2];
  undefined4 *puStack_23c;
  System_String *pSStack_218;
  void *pvStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  System_String *pSStack_208;
  void *pvStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  System_String *pSStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  void *pvStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  System_String *pSStack_1c8;
  void *pvStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  System_String *pSStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  System_String *pSStack_188;
  void *pvStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  System_String *pSStack_178;
  void *pvStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  System_String *pSStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  System_String *pSStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_130;
  void *pvStack_12c;
  int iStack_128;
  System_AsyncCallback *pSStack_124;
  void *pvStack_120;
  System_String *pSStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  System_String *pSStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  System_String *pSStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined *puStack_e8;
  undefined1 **ppuStack_e4;
  undefined *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 in_stack_ffffff48;
  ulonglong uVar38;
  undefined8 in_stack_ffffff60;
  undefined8 in_stack_ffffff68;
  undefined1 auStack_8e [30];
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  System_DateTime SStack_3c;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined1 auStack_12 [2];
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffff60 >> 0x20);
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar13 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar13;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (robot != (Robot *)0x0) {
    __this_16 = robot->lobby;
  }
  if (robot != (Robot *)0x0 && __this_16 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar8) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    pNVar14 = robot->network;
    if (pNVar14 != (NetworkManager *)0x0) {
      pvVar22 = (void *)0x0;
      __this_14 = pNVar14->sendPacketCache;
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar22 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar22);
      if (cRam0141dd30 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        uVar9 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
        uVar9 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
        uVar9 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
      }
      puVar26 = PTR_DAT_0127e81c;
      pNVar14->packetNum = pNVar14->packetNum + 1;
      iVar23 = pNVar14->byteNum;
      iVar10 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar26);
      if (iVar10 != 0) {
        uVar9 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar26);
        func_0x00e97d5c(auStack_12 + -0x16,4,uVar9);
        iVar10 = (*(code *)*uStack_24)(in_stack_ffffffd8);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar26 = PTR_DAT_0127c1ec;
          pNVar14->byteNum = iVar23 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar26;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_3c.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_3c.ticks._ticks;
          d1.kind = SStack_3c.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_8e + 0x4a),(void *)0x0,d1,pNVar14->lastTime,
                     (void *)0x0);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = auStack_12 + -0x1e;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_01);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar10 = pNVar14->packetNum;
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = auStack_12 + -0x1e;
          System.TimeSpan::get_TotalSeconds(__this_20,method_02);
          if (pGVar11 != (GameApp *)0x0) {
            uVar37 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar37 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar14->byteNum;
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = auStack_12 + -0x1e;
            System.TimeSpan::get_TotalSeconds(__this_21,method_03);
            if (pGVar11 != (GameApp *)0x0) {
              uVar37 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar37 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                if (50.0 < pGVar11->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_8e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar22,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
                }
                pNVar14->packetNum = 0;
                pNVar14->byteNum = 0;
                iVar10 = *(int *)puVar26;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                (pNVar14->lastTime).kind = SStack_54.kind;
                (pNVar14->lastTime).ticks._ticks =
                     CONCAT44(SStack_54.ticks._ticks._4_4_,(undefined4)SStack_54.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar10 = -(int)extraout_r1;
      uStack_6c = 0x1a2943;
      puVar26 = extraout_r1;
      puStack_70 = auStack_12 + 10;
      if (cRam0141dd28 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        puVar26 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar10 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar26);
          cVar1 = bVar8;
          if (!bVar8) {
            cVar1 = *(char *)(iVar10 + 0x40);
          }
          if (bVar8 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar22 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_00);
            pSVar12 = (System_String *)func_0x001a2a3c(pvVar22,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_118 = *(void **)(iVar10 + 0x18);
            if (pvStack_118 != (void *)0x0) {
              ppuStack_e4 = &puStack_70;
              puStack_dc = (undefined4 *)((int)register0x00000054 + -0x140);
              puStack_ec = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_e8 = &UNK_0125aa84;
              puStack_e0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_104);
              if (cVar1 == '\0') {
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar9;
              }
              if (pSVar12 == (System_String *)0x0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              pSStack_11c = pSVar12;
              func_0x00e97d5c(&uStack_114,4,pSVar12);
              uStack_100 = 3;
              pvStack_120 = (void *)(*(code *)*puStack_110)(uStack_114);
              iVar10 = *(int *)((int)pvStack_118 + 0x30);
              if (iVar10 == 0) {
                uStack_100 = 4;
                iVar10 = func_0x00e899f0();
                pvStack_120 = extraout_r2_01;
              }
              if (pvStack_120 == (void *)0x0) {
                uStack_100 = 5;
                iVar10 = func_0x00e899f0();
                pvStack_120 = extraout_r2_02;
              }
              iStack_128 = *(int *)(iVar10 + 0xc);
              pSStack_124 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar24 = pSStack_124;
              uStack_100 = 7;
              pSStack_124 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_118,pSVar24,(void *)0x0);
              pSVar24 = pSStack_124;
              iVar10 = *(int *)((int)pvStack_118 + 0x30);
              pvVar22 = pvStack_120;
              if (iVar10 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                pvVar22 = extraout_r1_00;
                iVar10 = extraout_r2_03;
              }
              uVar37 = CONCAT44(pvVar22,iStack_128);
              if (iStack_128 == 0) {
                uStack_100 = 9;
                uVar37 = func_0x00e899f0();
                iVar10 = extraout_r2_04;
              }
              pvVar22 = (void *)((ulonglong)uVar37 >> 0x20);
              uStack_100 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar37,pvVar22,0,*(int *)((int)pvVar22 + 0xc),
                         0,pSVar24,*(void **)(iVar10 + 0xc),(void *)0x0);
              uStack_100 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_11c,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_104);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_54.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_54.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_54.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_3c.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_3c.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_3c.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar38 = (ulonglong)uVar15;
  __Unwind_SjLj_Register(auStack_8e + -0x16);
  uVar13 = extraout_s0;
  uVar27 = extraout_s1;
  uVar28 = extraout_s2;
  fVar30 = extraout_s3;
  fVar31 = extraout_s4;
  fVar32 = extraout_s5;
  fVar33 = extraout_s6;
  fVar34 = extraout_s7;
  if (cVar1 == '\0') {
    uVar13 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar13;
    uVar13 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar13;
    uVar13 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar13;
    uVar13 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar13;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar13;
    uVar13 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar13;
    uVar13 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar13;
    uVar13 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar13;
    uVar13 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar13;
    uVar13 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar13;
    uVar13 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar13;
    uVar13 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar13;
    uVar13 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar13;
    uVar13 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar13;
    uVar13 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar13;
    uVar13 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar13;
    uVar13 = extraout_s0_00;
    uVar27 = extraout_s1_00;
    uVar28 = extraout_s2_00;
    fVar30 = extraout_s3_00;
    fVar31 = extraout_s4_00;
    fVar32 = extraout_s5_00;
    fVar33 = extraout_s6_00;
    fVar34 = extraout_s7_00;
  }
  pSVar12 = (System_String *)0x0;
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar36 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_d8 = 0;
  puStack_e8 = (undefined *)0x0;
  pSStack_f8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar27;
  __this_00.m_XMin = (float)uVar13;
  __this_00.m_Width = (float)uVar28;
  __this_00.m_Height = fVar30;
  pvStack_f4 = pvVar22;
  uStack_f0 = uVar35;
  puStack_ec = puVar36;
  ppuStack_e4 = pvVar22;
  puStack_e0 = (undefined *)uVar35;
  puStack_dc = puVar36;
  pvStack_d4 = pvVar22;
  uStack_d0 = uVar35;
  puStack_cc = puVar36;
  uStack_c4 = pvVar22;
  UnityEngine.Rect::_ctor(__this_00,fVar31,fVar32,fVar33,fVar34,&pSStack_f8);
  puVar26 = PTR_DAT_0127c248;
  pSVar24 = *(System_AsyncCallback **)((int)uVar38 + 0x2c);
  uVar13 = extraout_s0_01;
  uVar27 = extraout_s1_01;
  uVar28 = extraout_s2_01;
  fVar30 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar13 = extraout_s0_02;
    uVar27 = extraout_s1_02;
    uVar28 = extraout_s2_02;
    fVar30 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar27;
  position.m_XMin = (float)uVar13;
  position.m_Width = (float)uVar28;
  position.m_Height = fVar30;
  pSVar16 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_f8,pvStack_f4);
  *(System_String **)((int)uVar38 + 0x2c) = pSVar16;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_108 = pSVar12;
  pvStack_104 = pvVar22;
  uStack_100 = uVar35;
  puStack_fc = puVar36;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_108);
  puVar3 = PTR_DAT_0127c318;
  iVar10 = *(int *)((int)uVar38 + 0x20);
  puVar7 = puVar26;
  if (iVar10 == 0) {
LAB_002634fa:
    puVar26 = puVar7;
    puStack_23c = &pSVar24->klass;
    func_0x00e899f0();
  }
  else {
    uStack_10c = *(undefined4 *)(iVar10 + 8);
    pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_10c);
    puVar4 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar17,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_108,pvStack_104);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_11c = pSVar12;
    pvStack_118 = pvVar22;
    uStack_114 = uVar35;
    puStack_110 = puVar36;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_11c);
    iVar10 = *(int *)((int)uVar38 + 0x20);
    pSVar24 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar10 == 0) goto LAB_002634fa;
    pvStack_120 = *(void **)(iVar10 + 0xc);
    uVar13 = 0xffffffff;
    pvVar17 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&pvStack_120);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar17,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_11c,pvStack_118);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_130 = pSVar12;
    pvStack_12c = pvVar22;
    iStack_128 = uVar35;
    pSStack_124 = (System_AsyncCallback *)puVar36;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_130);
    iVar10 = (int)uVar38;
    if (*(int *)(iVar10 + 0x20) == 0) {
      func_0x00e899f0();
      uVar27 = extraout_s0_28;
      uVar28 = extraout_s1_28;
      uVar29 = extraout_s2_28;
      fVar30 = extraout_s3_28;
      fVar31 = extraout_s4_08;
      fVar32 = extraout_s5_08;
      fVar33 = extraout_s6_08;
      fVar34 = extraout_s7_08;
LAB_00262f3a:
      puStack_23c = (undefined4 *)0x0;
      uVar37 = CONCAT44(uVar13,iVar10);
      __this_10.m_YMin = (float)uVar28;
      __this_10.m_XMin = (float)uVar27;
      __this_10.m_Width = (float)uVar29;
      __this_10.m_Height = fVar30;
      pSStack_1c8 = pSVar12;
      pvStack_1c4 = pvVar22;
      uStack_1c0 = uVar35;
      puStack_1bc = puVar36;
      UnityEngine.Rect::_ctor(__this_10,fVar31,fVar32,fVar33,fVar34,&pSStack_1c8);
      uVar13 = extraout_s0_29;
      uVar27 = extraout_s1_29;
      uVar28 = extraout_s2_29;
      fVar30 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar13 = extraout_s0_30;
        uVar27 = extraout_s1_30;
        uVar28 = extraout_s2_30;
        fVar30 = extraout_s3_30;
      }
      pSVar24 = (System_AsyncCallback *)puStack_1bc;
      position_09.m_YMin = (float)uVar27;
      position_09.m_XMin = (float)uVar13;
      position_09.m_Width = (float)uVar28;
      position_09.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_1c8,pvStack_1c4);
      uVar13 = extraout_s0_31;
      uVar27 = extraout_s1_31;
      uVar28 = extraout_s2_31;
      fVar30 = extraout_s3_31;
      fVar31 = extraout_s4_09;
      fVar32 = extraout_s5_09;
      fVar33 = extraout_s6_09;
      fVar34 = extraout_s7_09;
      if (bVar8) {
        pvVar17 = *(void **)((int)uVar37 + 0x10);
        puVar7 = puVar26;
        if (pvVar17 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1d8,pvVar17);
        puVar6 = PTR_DAT_0127f66c;
        puVar5 = PTR_DAT_0127f338;
        puVar7 = PTR_DAT_0127f2e8;
        puVar3 = PTR_DAT_0127ed10;
        uStack_d8 = uStack_1d8;
        pvStack_d4 = pvStack_1d4;
        uStack_d0 = uStack_1d0;
        puStack_cc = puStack_1cc;
        while (bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&uStack_d8,*(void **)puVar7), bVar8) {
          pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_d8,*(void **)puVar5);
          if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar19 = extraout_r2_07;
          }
          if (pUVar19[1].maxWidth == pUVar19[1].minHeight) {
            pSVar16 = (System_String *)pUVar19->maxWidth;
            iVar10 = *(int *)puVar4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar6,(void *)0x0);
            pCVar20 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar3);
            CreateRoomRequest::_ctor(pCVar20,pSVar16,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar14 = (NetworkManager *)pUVar19->minWidth;
            if (pNVar14 == (NetworkManager *)0x0) {
              pNVar14 = (NetworkManager *)func_0x00e899f0();
              pCVar20 = extraout_r2_08;
            }
            NetworkManager::SendRequest(pNVar14,pCVar20,(void *)0x0);
          }
        }
        iVar10 = 0x30b;
        while( true ) {
          uStack_1e8 = uStack_d8;
          pvStack_1e4 = pvStack_d4;
          uStack_1e0 = uStack_d0;
          puStack_1dc = puStack_cc;
          iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar23 == 0) break;
          func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20))((int)in_stack_ffffff48);
          uVar13 = extraout_s0_33;
          uVar27 = extraout_s1_33;
          uVar28 = extraout_s2_33;
          fVar30 = extraout_s3_33;
          fVar31 = extraout_s4_11;
          fVar32 = extraout_s5_11;
          fVar33 = extraout_s6_11;
          fVar34 = extraout_s7_11;
          if (iVar10 == 0x30b) goto LAB_00263208;
          if (puStack_23c == (undefined4 *)0x0) {
            puStack_23c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_23c);
          puVar25 = puStack_23c;
          if ((int)in_stack_ffffff68 != 1) goto LAB_00263510;
          puStack_23c = (undefined4 *)___cxa_begin_catch();
          puStack_23c = (undefined4 *)*puStack_23c;
          ___cxa_end_catch();
          iVar10 = (int)((ulonglong)uVar37 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar21 = (RobotUIScript *)uVar37;
        __this_11.m_YMin = (float)uVar27;
        __this_11.m_XMin = (float)uVar13;
        __this_11.m_Width = (float)uVar28;
        __this_11.m_Height = fVar30;
        pSStack_1f8 = pSVar12;
        pvStack_1f4 = pvVar22;
        uStack_1f0 = uVar35;
        puStack_1ec = puVar36;
        UnityEngine.Rect::_ctor(__this_11,fVar31,fVar32,fVar33,fVar34,&pSStack_1f8);
        uVar9 = extraout_s0_34;
        uVar13 = extraout_s1_34;
        uVar27 = extraout_s2_34;
        fVar30 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar9 = extraout_s0_35;
          uVar13 = extraout_s1_35;
          uVar27 = extraout_s2_35;
          fVar30 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar13;
        position_10.m_XMin = (float)uVar9;
        position_10.m_Width = (float)uVar27;
        position_10.m_Height = fVar30;
        bVar8 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_1f8,pvStack_1f4);
        uVar9 = extraout_s0_36;
        uVar13 = extraout_s1_36;
        uVar27 = extraout_s2_36;
        fVar30 = extraout_s3_36;
        fVar31 = extraout_s4_12;
        fVar32 = extraout_s5_12;
        fVar33 = extraout_s6_12;
        fVar34 = extraout_s7_12;
        if (bVar8) {
          pvVar17 = pRVar21->tasks;
          pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar18,(void *)0x0);
          pTVar18->taskID = 0x65;
          puVar25 = (undefined4 *)0xffffffff;
          if (pvVar17 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
          uVar9 = extraout_s0_37;
          uVar13 = extraout_s1_37;
          uVar27 = extraout_s2_37;
          fVar30 = extraout_s3_37;
          fVar31 = extraout_s4_13;
          fVar32 = extraout_s5_13;
          fVar33 = extraout_s6_13;
          fVar34 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar13;
        __this_12.m_XMin = (float)uVar9;
        __this_12.m_Width = (float)uVar27;
        __this_12.m_Height = fVar30;
        pSStack_208 = pSVar12;
        pvStack_204 = pvVar22;
        uStack_200 = uVar35;
        puStack_1fc = puVar36;
        UnityEngine.Rect::_ctor(__this_12,fVar31,fVar32,fVar33,fVar34,&pSStack_208);
        uVar9 = extraout_s0_38;
        uVar13 = extraout_s1_38;
        uVar27 = extraout_s2_38;
        fVar30 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar9 = extraout_s0_39;
          uVar13 = extraout_s1_39;
          uVar27 = extraout_s2_39;
          fVar30 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar13;
        position_11.m_XMin = (float)uVar9;
        position_11.m_Width = (float)uVar27;
        position_11.m_Height = fVar30;
        bVar8 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_208,pvStack_204);
        uVar9 = extraout_s0_40;
        uVar13 = extraout_s1_40;
        uVar27 = extraout_s2_40;
        fVar30 = extraout_s3_40;
        fVar31 = extraout_s4_14;
        fVar32 = extraout_s5_14;
        fVar33 = extraout_s6_14;
        fVar34 = extraout_s7_14;
        if (bVar8) {
          RefreshRoomList(pRVar21,(void *)0xffffffff);
          uVar9 = extraout_s0_41;
          uVar13 = extraout_s1_41;
          uVar27 = extraout_s2_41;
          fVar30 = extraout_s3_41;
          fVar31 = extraout_s4_15;
          fVar32 = extraout_s5_15;
          fVar33 = extraout_s6_15;
          fVar34 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar13;
        __this_13.m_XMin = (float)uVar9;
        __this_13.m_Width = (float)uVar27;
        __this_13.m_Height = fVar30;
        pSStack_218 = pSVar12;
        pvStack_214 = pvVar22;
        uStack_210 = uVar35;
        puStack_20c = puVar36;
        UnityEngine.Rect::_ctor(__this_13,fVar31,fVar32,fVar33,fVar34,&pSStack_218);
        uVar9 = extraout_s0_42;
        uVar13 = extraout_s1_42;
        uVar27 = extraout_s2_42;
        fVar30 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar9 = extraout_s0_43;
          uVar13 = extraout_s1_43;
          uVar27 = extraout_s2_43;
          fVar30 = extraout_s3_43;
        }
        pSVar24 = (System_AsyncCallback *)puStack_20c;
        position_12.m_YMin = (float)uVar13;
        position_12.m_XMin = (float)uVar9;
        position_12.m_Width = (float)uVar27;
        position_12.m_Height = fVar30;
        bVar8 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_218,pvStack_214);
        if (!bVar8) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_8e + -0x16);
          return;
        }
        puVar7 = puVar26;
        if (pRVar21->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_e8,pRVar21->robots);
        puVar7 = PTR_DAT_0127f338;
        puVar3 = PTR_DAT_0127f2e8;
        while (bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&puStack_e8,*(void **)puVar3), bVar8) {
          pRVar21 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_e8,*(void **)puVar7);
          MasterStartGame(pRVar21,(Robot *)pRVar21,method_06);
        }
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar10 != 0) {
          func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20))((int)in_stack_ffffff48);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar17 = (void *)func_0x00e91990(*(undefined4 *)puVar3,(int)register0x00000054 + -0x134);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar17,(void *)0x0);
      pSVar24 = pSStack_124;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_130,pvStack_12c);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_144 = pSVar12;
      pvVar17 = pvVar22;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_144);
      iVar10 = *(int *)((int)uVar38 + 0x20);
      puVar7 = (undefined *)0x43480000;
      if (iVar10 == 0) goto LAB_002634fa;
      uStack_148 = *(undefined4 *)(iVar10 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&uStack_148);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_144,pvVar17);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_158 = pSVar12;
      pvStack_154 = pvVar22;
      uStack_150 = uVar35;
      puStack_14c = puVar36;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_158);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_158,pvStack_154);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_168 = pSVar12;
      pvStack_164 = pvVar22;
      uStack_160 = uVar35;
      puStack_15c = puVar36;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_168);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_168,pvStack_164);
      uVar13 = extraout_s0_15;
      uVar27 = extraout_s1_15;
      uVar28 = extraout_s2_15;
      fVar30 = extraout_s3_15;
      fVar31 = extraout_s4_01;
      fVar32 = extraout_s5_01;
      fVar33 = extraout_s6_01;
      fVar34 = extraout_s7_01;
      if (bVar8) {
        LoginUsers((RobotUIScript *)uVar38,1,method_04);
        uVar13 = extraout_s0_16;
        uVar27 = extraout_s1_16;
        uVar28 = extraout_s2_16;
        fVar30 = extraout_s3_16;
        fVar31 = extraout_s4_02;
        fVar32 = extraout_s5_02;
        fVar33 = extraout_s6_02;
        fVar34 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar27;
      __this_07.m_XMin = (float)uVar13;
      __this_07.m_Width = (float)uVar28;
      __this_07.m_Height = fVar30;
      pSStack_178 = pSVar12;
      pvStack_174 = pvVar22;
      uStack_170 = uVar35;
      puStack_16c = puVar36;
      UnityEngine.Rect::_ctor(__this_07,fVar31,fVar32,fVar33,fVar34,&pSStack_178);
      uVar13 = extraout_s0_17;
      uVar27 = extraout_s1_17;
      uVar28 = extraout_s2_17;
      fVar30 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar13 = extraout_s0_18;
        uVar27 = extraout_s1_18;
        uVar28 = extraout_s2_18;
        fVar30 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar27;
      position_06.m_XMin = (float)uVar13;
      position_06.m_Width = (float)uVar28;
      position_06.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_178,pvStack_174);
      uVar13 = extraout_s0_19;
      uVar27 = extraout_s1_19;
      uVar28 = extraout_s2_19;
      fVar30 = extraout_s3_19;
      fVar31 = extraout_s4_03;
      fVar32 = extraout_s5_03;
      fVar33 = extraout_s6_03;
      fVar34 = extraout_s7_03;
      if (bVar8) {
        LoginUsers((RobotUIScript *)uVar38,10,method_05);
        uVar13 = extraout_s0_20;
        uVar27 = extraout_s1_20;
        uVar28 = extraout_s2_20;
        fVar30 = extraout_s3_20;
        fVar31 = extraout_s4_04;
        fVar32 = extraout_s5_04;
        fVar33 = extraout_s6_04;
        fVar34 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar27;
      __this_08.m_XMin = (float)uVar13;
      __this_08.m_Width = (float)uVar28;
      __this_08.m_Height = fVar30;
      pSStack_188 = pSVar12;
      pvStack_184 = pvVar22;
      uStack_180 = uVar35;
      puStack_17c = puVar36;
      UnityEngine.Rect::_ctor(__this_08,fVar31,fVar32,fVar33,fVar34,&pSStack_188);
      uVar13 = extraout_s0_21;
      uVar27 = extraout_s1_21;
      uVar28 = extraout_s2_21;
      fVar30 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar13 = extraout_s0_22;
        uVar27 = extraout_s1_22;
        uVar28 = extraout_s2_22;
        fVar30 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar27;
      position_07.m_XMin = (float)uVar13;
      position_07.m_Width = (float)uVar28;
      position_07.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_188,pvStack_184);
      uVar27 = extraout_s0_23;
      uVar28 = extraout_s1_23;
      uVar29 = extraout_s2_23;
      fVar30 = extraout_s3_23;
      fVar31 = extraout_s4_05;
      fVar32 = extraout_s5_05;
      fVar33 = extraout_s6_05;
      fVar34 = extraout_s7_05;
      if (bVar8) {
        pvVar17 = *(void **)((int)uVar38 + 0x18);
        pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar18,(void *)0x0);
        pTVar18->taskID = 100;
        pSVar24 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar7 = puVar26;
        if (pvVar17 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
        uVar27 = extraout_s0_24;
        uVar28 = extraout_s1_24;
        uVar29 = extraout_s2_24;
        fVar30 = extraout_s3_24;
        fVar31 = extraout_s4_06;
        fVar32 = extraout_s5_06;
        fVar33 = extraout_s6_06;
        fVar34 = extraout_s7_06;
      }
      uVar13 = 0;
      __this_09.m_YMin = (float)uVar28;
      __this_09.m_XMin = (float)uVar27;
      __this_09.m_Width = (float)uVar29;
      __this_09.m_Height = fVar30;
      pSStack_198 = pSVar12;
      pvStack_194 = pvVar22;
      uStack_190 = uVar35;
      puStack_18c = puVar36;
      UnityEngine.Rect::_ctor(__this_09,fVar31,fVar32,fVar33,fVar34,&pSStack_198);
      uVar27 = extraout_s0_25;
      uVar28 = extraout_s1_25;
      uVar29 = extraout_s2_25;
      fVar30 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar27 = extraout_s0_26;
        uVar28 = extraout_s1_26;
        uVar29 = extraout_s2_26;
        fVar30 = extraout_s3_26;
      }
      pSVar24 = (System_AsyncCallback *)puStack_18c;
      position_08.m_YMin = (float)uVar28;
      position_08.m_XMin = (float)uVar27;
      position_08.m_Width = (float)uVar29;
      position_08.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_198,pvStack_194);
      iVar10 = (int)uVar38;
      uVar27 = extraout_s0_27;
      uVar28 = extraout_s1_27;
      uVar29 = extraout_s2_27;
      fVar30 = extraout_s3_27;
      fVar31 = extraout_s4_07;
      fVar32 = extraout_s5_07;
      fVar33 = extraout_s6_07;
      fVar34 = extraout_s7_07;
      if (!bVar8) goto LAB_00262f3a;
      puVar7 = puVar26;
      if (*(void **)(iVar10 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,*(void **)(iVar10 + 0x10));
      puVar6 = PTR_DAT_0127f66c;
      puVar5 = PTR_DAT_0127f338;
      puVar7 = PTR_DAT_0127f2e8;
      puVar3 = PTR_DAT_0127ed10;
      uStack_c8 = uStack_1a8;
      uStack_c4 = pvStack_1a4;
      while( true ) {
        bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c8,*(void **)puVar7);
        iVar10 = (int)uVar38;
        if (!bVar8) break;
        pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_c8,*(void **)puVar5);
        if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar19 = extraout_r2_05;
        }
        if (pUVar19[1].maxWidth == pUVar19[1].minHeight) {
          pSVar16 = (System_String *)pUVar19->maxWidth;
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)puVar6,(void *)0x0)
          ;
          pCVar20 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar3);
          CreateRoomRequest::_ctor(pCVar20,pSVar16,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar14 = (NetworkManager *)pUVar19->minWidth;
          if (pNVar14 == (NetworkManager *)0x0) {
            pNVar14 = (NetworkManager *)func_0x00e899f0();
            pCVar20 = extraout_r2_06;
          }
          NetworkManager::SendRequest(pNVar14,pCVar20,(void *)0x0);
        }
      }
      puStack_23c = (undefined4 *)0x0;
      uStack_1b8 = uStack_c8;
      pvStack_1b4 = uStack_c4;
      iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar23 != 0) {
        func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20))((int)in_stack_ffffff48);
        uVar13 = 0;
        uVar27 = extraout_s0_32;
        uVar28 = extraout_s1_32;
        uVar29 = extraout_s2_32;
        fVar30 = extraout_s3_32;
        fVar31 = extraout_s4_10;
        fVar32 = extraout_s5_10;
        fVar33 = extraout_s6_10;
        fVar34 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar25 = puStack_23c;
LAB_0026350a:
  uVar9 = func_0x00e899f0();
LAB_00263510:
  iStack_308 = __Unwind_SjLj_Resume(uVar9);
  cVar1 = cRam0141eca0;
  aiStack_278[0] = (int)(auStack_12 + -6) * 8;
  aiStack_278[1] = 0x26351b;
  piStack_2e4 = aiStack_278;
  puStack_2dc = auStackY_3e0 + 0x80;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  puStack_2e8 = &UNK_0125bb10;
  puStack_2e0 = &UNK_00263757;
  pSStack_2d0 = pSVar12;
  pvStack_2cc = pvVar22;
  uStack_2c8 = uVar35;
  puStack_2c4 = puVar36;
  __Unwind_SjLj_Register(auStack_304);
  if (cVar1 == '\0') {
    puVar25 = (undefined4 *)0xffffffff;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar9;
  }
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_320 = 0;
  if (*(void **)(iStack_308 + 0x10) == (void *)0x0) {
    puStack_300 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_300 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_330,*(void **)(iStack_308 + 0x10));
    puVar5 = PTR_DAT_0127f6ac;
    puVar4 = PTR_DAT_0127f338;
    puVar7 = PTR_DAT_0127f2e8;
    puVar3 = PTR_DAT_0127ea98;
    puVar26 = PTR_DAT_0127c380;
    uStack_320 = uStack_330;
    uStack_31c = uStack_32c;
    uStack_318 = uStack_328;
    uStack_314 = uStack_324;
    while( true ) {
      puStack_300 = (undefined4 *)0x6;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_320,*(void **)puVar7);
      if (!bVar8) break;
      puStack_300 = (undefined4 *)0x7;
      pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_320,*(void **)puVar4);
      if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_300 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar19 = extraout_r1_01;
      }
      if ((NetworkManager *)pUVar19->minWidth != (NetworkManager *)0x0) {
        puStack_300 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar19->minWidth,(void *)0x0);
        pSVar12 = (System_String *)pUVar19->maxWidth;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          puStack_300 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_300 = (undefined4 *)0x4;
        pSVar12 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar3,pSVar12,*(System_String **)puVar5
                             ,(void *)0x0);
        puStack_300 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
      }
    }
    puVar26 = (undefined *)0x0;
    puVar25 = (undefined4 *)0xffffffff;
    puStack_300 = (undefined4 *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar10 != 0) {
      puStack_300 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_310,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_300 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_30c)(uStack_310);
      if (cRam0141ec7c == '\0') {
        puStack_300 = (undefined4 *)0xffffffff;
        uVar9 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar9;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_308 + 0x34) != '\0') {
        *(undefined1 *)(iStack_308 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_304);
      return;
    }
  }
  puStack_300 = puVar25;
  func_0x00e899f0();
  puStack_300 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar26);
  puStack_300 = (undefined4 *)0xffffffff;
  iVar10 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar25 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar9 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar9;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar9);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar10 + 0x54) = __this_18;
  *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}



// void RobotUIScript__OnGUI (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25e690

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::OnGUI(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  CreateRoomRequest *pCVar11;
  NetworkManager *pNVar12;
  undefined4 *puVar13;
  int iVar14;
  RobotUIScript *robot;
  Timer *__this_00;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined2 extraout_r2;
  void *method_00;
  void *method_01;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  CreateRoomRequest *extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  CreateRoomRequest *extraout_r2_03;
  void *method_02;
  System_String *pSVar15;
  int iVar16;
  void *pvVar17;
  Task *pTVar18;
  void *pvVar19;
  undefined *puVar20;
  undefined4 uVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_05;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect position_01;
  float extraout_s0_04;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect position_02;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar22;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar23;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar24;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar25;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  void *pvVar26;
  void *pvVar27;
  undefined1 auStackY_3d0 [128];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  int iStack_2f8;
  undefined1 auStack_2f4 [4];
  void *pvStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  int *piStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  System_String *pSStack_2c0;
  void *pvStack_2bc;
  undefined4 uStack_2b8;
  void *pvStack_2b4;
  int aiStack_268 [2];
  void *pvStack_22c;
  System_String *pSStack_208;
  void *pvStack_204;
  undefined4 uStack_200;
  void *pvStack_1fc;
  System_String *pSStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  void *pvStack_1ec;
  System_String *pSStack_1e8;
  void *pvStack_1e4;
  undefined4 uStack_1e0;
  void *pvStack_1dc;
  undefined4 uStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  void *pvStack_1cc;
  undefined4 uStack_1c8;
  void *pvStack_1c4;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  System_String *pSStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  void *pvStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  void *pvStack_19c;
  undefined4 uStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  void *pvStack_18c;
  System_String *pSStack_188;
  void *pvStack_184;
  undefined4 uStack_180;
  void *pvStack_17c;
  System_String *pSStack_178;
  void *pvStack_174;
  undefined4 uStack_170;
  void *pvStack_16c;
  System_String *pSStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  void *pvStack_15c;
  System_String *pSStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  void *pvStack_14c;
  System_String *pSStack_148;
  void *pvStack_144;
  undefined4 uStack_140;
  void *pvStack_13c;
  int iStack_138;
  System_String *pSStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  void *pvStack_128;
  int iStack_124;
  System_String *pSStack_120;
  void *pvStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  int iStack_110;
  System_String *pSStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  int iStack_fc;
  System_String *pSStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  void *pvStack_ec;
  System_String *pSStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  RobotUIScript *pRStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  Task *pTStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar5 = cRam0141ec9c;
  puStack_6c = (undefined1 *)(aiStack_268 + 2);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bad8;
  puStack_70 = &UNK_0026340f;
  pRStack_a0 = __this;
  puStack_74 = auStack_68 + 0x60;
  __this_01.m_XMin = (float)__Unwind_SjLj_Register(auStack_94);
  __this_01.m_YMin = (float)extraout_var._0_4_;
  __this_01.m_Width = (float)extraout_var._4_4_;
  __this_01.m_Height = (float)extraout_var._8_4_;
  fVar22 = extraout_s4;
  fVar23 = extraout_s5;
  fVar24 = extraout_s6;
  fVar25 = extraout_s7;
  if (cVar5 == '\0') {
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55c);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    __this_01.m_XMin = extraout_s0;
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar8;
    fVar22 = extraout_s4_00;
    fVar23 = extraout_s5_00;
    fVar24 = extraout_s6_00;
    fVar25 = extraout_s7_00;
  }
  pSVar15 = (System_String *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar27 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  pSStack_e8 = (System_String *)0x0;
  pTStack_90 = (Task *)0xffffffff;
  pvStack_e4 = pvVar26;
  uStack_e0 = uVar8;
  pvStack_dc = pvVar27;
  pvStack_d4 = pvVar26;
  uStack_d0 = uVar8;
  pvStack_cc = pvVar27;
  pvStack_c4 = pvVar26;
  uStack_c0 = uVar8;
  pvStack_bc = pvVar27;
  pvStack_b4 = pvVar26;
  uStack_b0 = uVar8;
  pvStack_ac = pvVar27;
  UnityEngine.Rect::_ctor(__this_01,fVar22,fVar23,fVar24,fVar25,&pSStack_e8);
  puVar20 = PTR_DAT_0127c248;
  pvVar19 = pRStack_a0->startUserID;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    pTStack_90 = (Task *)0xffffffff;
    __this_01.m_XMin = (float)func_0x00e97f1c();
    __this_01.m_YMin = (float)extraout_var_01._0_4_;
    __this_01.m_Width = (float)extraout_var_01._4_4_;
    __this_01.m_Height = (float)extraout_var_01._8_4_;
  }
  pTStack_90 = (Task *)0xffffffff;
  pSVar9 = UnityEngine.GUI::TextField((void *)0x0,__this_01,pSStack_e8,pvStack_e4);
  pRStack_a0->startUserID = pSVar9;
  pTStack_90 = (Task *)0xffffffff;
  pSStack_f8 = pSVar15;
  pvStack_f4 = pvVar26;
  uStack_f0 = uVar8;
  pvStack_ec = pvVar27;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_f8);
  puVar1 = PTR_DAT_0127c318;
  pTVar18 = (Task *)0x0;
  puVar6 = puVar20;
  if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) {
LAB_002634fa:
    puVar20 = puVar6;
    pvStack_22c = pvVar19;
    pTStack_90 = (Task *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_fc = pRStack_a0->robotStatistics->robotLoginNumber;
    pTStack_90 = (Task *)0xffffffff;
    pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_fc);
    puVar2 = PTR_DAT_0127c380;
    position.m_YMin = (float)extraout_var_02._0_4_;
    position.m_Width = (float)extraout_var_02._4_4_;
    position.m_Height = (float)extraout_var_02._8_4_;
    position.m_XMin = extraout_s0_00;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      pTStack_90 = (Task *)0xffffffff;
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_03._0_4_;
      position.m_Width = (float)extraout_var_03._4_4_;
      position.m_Height = (float)extraout_var_03._8_4_;
    }
    uVar21 = 0;
    pTStack_90 = (Task *)0xffffffff;
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar19,(void *)0x0);
    pTStack_90 = (Task *)0xffffffff;
    UnityEngine.GUI::Label((void *)0x0,position,pSStack_f8,pvStack_f4);
    pTStack_90 = (Task *)0xffffffff;
    pSStack_10c = pSVar15;
    pvStack_108 = pvVar26;
    uStack_104 = uVar8;
    pvStack_100 = pvVar27;
    UnityEngine.Rect::_ctor(position,left_00,top_00,width_00,height_00,&pSStack_10c);
    pTVar18 = (Task *)puVar1;
    pvVar19 = (void *)0xffffffff;
    if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) goto LAB_002634fa;
    iStack_110 = pRStack_a0->robotStatistics->robotInGameNumber;
    iVar16 = -1;
    pTStack_90 = (Task *)0xffffffff;
    pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_110);
    position_00.m_YMin = (float)extraout_var_04._0_4_;
    position_00.m_Width = (float)extraout_var_04._4_4_;
    position_00.m_Height = (float)extraout_var_04._8_4_;
    position_00.m_XMin = extraout_s0_01;
    pTStack_90 = (Task *)0xffffffff;
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar19,(void *)0x0);
    pTStack_90 = (Task *)0xffffffff;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_10c,pvStack_108);
    pTStack_90 = (Task *)0xffffffff;
    pSStack_120 = pSVar15;
    pvStack_11c = pvVar26;
    uStack_118 = uVar8;
    pvStack_114 = pvVar27;
    UnityEngine.Rect::_ctor(position_00,left_01,top_01,width_01,height_01,&pSStack_120);
    if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) {
      pTStack_90 = (Task *)0xffffffff;
      position_02.m_XMin = (float)func_0x00e899f0();
      position_02.m_YMin = (float)extraout_var_11._0_4_;
      position_02.m_Width = (float)extraout_var_11._4_4_;
      position_02.m_Height = (float)extraout_var_11._8_4_;
      fVar22 = extraout_s4_08;
      fVar23 = extraout_s5_08;
      fVar24 = extraout_s6_08;
      fVar25 = extraout_s7_08;
LAB_00262f3a:
      pTVar18 = (Task *)0x0;
      pvStack_22c = (void *)0x0;
      pSStack_1b8 = pSVar15;
      pvStack_1b4 = pvVar26;
      uStack_1b0 = uVar8;
      pvStack_1ac = pvVar27;
      iStack_9c = iVar16;
      pTStack_90 = (Task *)uVar21;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_1b8);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_12._0_4_;
        position_02.m_Width = (float)extraout_var_12._4_4_;
        position_02.m_Height = (float)extraout_var_12._8_4_;
      }
      pvVar19 = pvStack_1ac;
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_1b8,pvStack_1b4);
      iVar16 = iStack_9c;
      fVar22 = extraout_s4_09;
      fVar23 = extraout_s5_09;
      fVar24 = extraout_s6_09;
      fVar25 = extraout_s7_09;
      if (bVar7) {
        puVar6 = puVar20;
        if (pRStack_a0->robots == (void *)0x0) goto LAB_002634fa;
        pTStack_90 = (Task *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c8,pRStack_a0->robots);
        puVar4 = PTR_DAT_0127f66c;
        puVar3 = PTR_DAT_0127f338;
        puVar6 = PTR_DAT_0127f2e8;
        puVar1 = PTR_DAT_0127ed10;
        uStack_c8 = uStack_1c8;
        pvStack_c4 = pvStack_1c4;
        uStack_c0 = uStack_1c0;
        pvStack_bc = pvStack_1bc;
        while( true ) {
          pTStack_90 = (Task *)0x11;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_c8,*(void **)puVar6);
          if (!bVar7) break;
          pTStack_90 = (Task *)0x12;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_c8,*(void **)puVar3);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            pTStack_90 = (Task *)0xa;
            func_0x00e899f0();
            pUVar10 = extraout_r2_02;
          }
          if (pUVar10[1].maxWidth == pUVar10[1].minHeight) {
            pSVar9 = (System_String *)pUVar10->maxWidth;
            iVar16 = *(int *)puVar2;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              pTStack_90 = (Task *)0xb;
              func_0x00e97f1c();
            }
            pTStack_90 = (Task *)0xc;
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar4,(void *)0x0)
            ;
            pTStack_90 = (Task *)0xd;
            pCVar11 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar1);
            pTStack_90 = (Task *)0xe;
            CreateRoomRequest::_ctor(pCVar11,pSVar9,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar12 = (NetworkManager *)pUVar10->minWidth;
            if (pNVar12 == (NetworkManager *)0x0) {
              pTStack_90 = (Task *)0xf;
              pNVar12 = (NetworkManager *)func_0x00e899f0();
              pCVar11 = extraout_r2_03;
            }
            pTStack_90 = (Task *)0x10;
            NetworkManager::SendRequest(pNVar12,pCVar11,(void *)0x0);
          }
        }
        iVar16 = 0x30b;
        while( true ) {
          pTVar18 = (Task *)0xffffffff;
          uStack_1d8 = uStack_c8;
          pvStack_1d4 = pvStack_c4;
          uStack_1d0 = uStack_c0;
          pvStack_1cc = pvStack_bc;
          pTStack_90 = (Task *)0xffffffff;
          iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar14 == 0) break;
          pTStack_90 = (Task *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)(*(code *)*puStack_a4)(uStack_a8);
          position_02.m_YMin = (float)extraout_var_14._0_4_;
          position_02.m_Width = (float)extraout_var_14._4_4_;
          position_02.m_Height = (float)extraout_var_14._8_4_;
          fVar22 = extraout_s4_11;
          fVar23 = extraout_s5_11;
          fVar24 = extraout_s6_11;
          fVar25 = extraout_s7_11;
          if (iVar16 == 0x30b) {
            iVar16 = 0;
            goto LAB_00263208;
          }
          if (pvStack_22c == (void *)0x0) {
            pvStack_22c = (void *)0x0;
            goto LAB_00263208;
          }
          pTStack_90 = (Task *)0xffffffff;
          func_0x00237844(pvStack_22c);
          pvVar19 = pvStack_22c;
          if (iStack_88 != 1) goto LAB_00263510;
          puVar13 = (undefined4 *)___cxa_begin_catch();
          pvStack_22c = (void *)*puVar13;
          pTStack_90 = (Task *)0xffffffff;
          ___cxa_end_catch();
          iVar16 = iStack_9c;
        }
      }
      else {
LAB_00263208:
        pTStack_90 = (Task *)0xffffffff;
        pSStack_1e8 = pSVar15;
        pvStack_1e4 = pvVar26;
        uStack_1e0 = uVar8;
        pvStack_1dc = pvVar27;
        iStack_98 = iVar16;
        UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_1e8);
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)func_0x00e97f1c();
          position_02.m_YMin = (float)extraout_var_15._0_4_;
          position_02.m_Width = (float)extraout_var_15._4_4_;
          position_02.m_Height = (float)extraout_var_15._8_4_;
        }
        pTStack_90 = (Task *)0xffffffff;
        bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_1e8,pvStack_1e4);
        fVar22 = extraout_s4_12;
        fVar23 = extraout_s5_12;
        fVar24 = extraout_s6_12;
        fVar25 = extraout_s7_12;
        if (bVar7) {
          pvVar17 = pRStack_a0->tasks;
          pTStack_90 = (Task *)0xffffffff;
          pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          position_02.m_YMin = (float)extraout_var_16._0_4_;
          position_02.m_Width = (float)extraout_var_16._4_4_;
          position_02.m_Height = (float)extraout_var_16._8_4_;
          position_02.m_XMin = extraout_s0_05;
          pTStack_90 = (Task *)0xffffffff;
          System.Object::_ctor(pTVar18,(void *)0x0);
          pTVar18->taskID = 0x65;
          pvVar19 = (void *)0xffffffff;
          if (pvVar17 == (void *)0x0) goto LAB_0026350a;
          pTStack_90 = (Task *)0xffffffff;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
          fVar22 = extraout_s4_13;
          fVar23 = extraout_s5_13;
          fVar24 = extraout_s6_13;
          fVar25 = extraout_s7_13;
        }
        pTStack_90 = (Task *)0xffffffff;
        pSStack_1f8 = pSVar15;
        pvStack_1f4 = pvVar26;
        uStack_1f0 = uVar8;
        pvStack_1ec = pvVar27;
        UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_1f8);
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)func_0x00e97f1c();
          position_02.m_YMin = (float)extraout_var_17._0_4_;
          position_02.m_Width = (float)extraout_var_17._4_4_;
          position_02.m_Height = (float)extraout_var_17._8_4_;
        }
        pTStack_90 = (Task *)0xffffffff;
        bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_1f8,pvStack_1f4);
        fVar22 = extraout_s4_14;
        fVar23 = extraout_s5_14;
        fVar24 = extraout_s6_14;
        fVar25 = extraout_s7_14;
        if (bVar7) {
          pTStack_90 = (Task *)0xffffffff;
          RefreshRoomList(pRStack_a0,(void *)0xffffffff);
          fVar22 = extraout_s4_15;
          fVar23 = extraout_s5_15;
          fVar24 = extraout_s6_15;
          fVar25 = extraout_s7_15;
        }
        pTVar18 = (Task *)0x0;
        pTStack_90 = (Task *)0xffffffff;
        pSStack_208 = pSVar15;
        pvStack_204 = pvVar26;
        uStack_200 = uVar8;
        pvStack_1fc = pvVar27;
        UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_208);
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)func_0x00e97f1c();
          position_02.m_YMin = (float)extraout_var_18._0_4_;
          position_02.m_Width = (float)extraout_var_18._4_4_;
          position_02.m_Height = (float)extraout_var_18._8_4_;
        }
        pvVar19 = pvStack_1fc;
        pTStack_90 = (Task *)0xffffffff;
        bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_208,pvStack_204);
        if (!bVar7) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        puVar6 = puVar20;
        if (pRStack_a0->robots == (void *)0x0) goto LAB_002634fa;
        pTStack_90 = (Task *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pRStack_a0->robots);
        puVar6 = PTR_DAT_0127f338;
        puVar1 = PTR_DAT_0127f2e8;
        while( true ) {
          pTStack_90 = (Task *)0x14;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,*(void **)puVar1);
          if (!bVar7) break;
          pTStack_90 = (Task *)0x15;
          robot = (RobotUIScript *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d8,*(void **)puVar6);
          pTStack_90 = (Task *)0x13;
          MasterStartGame(robot,(Robot *)robot,method_02);
        }
        pTVar18 = (Task *)0xffffffff;
        pTStack_90 = (Task *)0xffffffff;
        iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar16 != 0) {
          pTStack_90 = (Task *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          pTStack_90 = (Task *)0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          goto LAB_002634de;
        }
      }
    }
    else {
      iStack_124 = pRStack_a0->robotStatistics->robotInRoomWaitingNumber;
      pTStack_90 = (Task *)0xffffffff;
      pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_124);
      position_01.m_YMin = (float)extraout_var_05._0_4_;
      position_01.m_Width = (float)extraout_var_05._4_4_;
      position_01.m_Height = (float)extraout_var_05._8_4_;
      position_01.m_XMin = extraout_s0_02;
      pTStack_90 = (Task *)0xffffffff;
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar19,(void *)0x0);
      pvVar19 = pvStack_114;
      pTStack_90 = (Task *)0xffffffff;
      UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_120,pvStack_11c);
      pTStack_90 = (Task *)0xffffffff;
      pSStack_134 = pSVar15;
      pvStack_130 = pvVar26;
      uStack_12c = uVar8;
      pvStack_128 = pvVar27;
      UnityEngine.Rect::_ctor(position_01,left_02,top_02,width_02,height_02,&pSStack_134);
      puVar6 = (undefined *)0x43480000;
      if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) goto LAB_002634fa;
      iStack_138 = pRStack_a0->robotStatistics->robotIdleNumber;
      pTStack_90 = (Task *)0xffffffff;
      pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_138);
      position_02.m_YMin = (float)extraout_var_06._0_4_;
      position_02.m_Width = (float)extraout_var_06._4_4_;
      position_02.m_Height = (float)extraout_var_06._8_4_;
      position_02.m_XMin = extraout_s0_03;
      pTStack_90 = (Task *)0xffffffff;
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,pvVar19,(void *)0x0);
      pTStack_90 = (Task *)0xffffffff;
      UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_134,pvStack_130);
      pTStack_90 = (Task *)0xffffffff;
      pSStack_148 = pSVar15;
      pvStack_144 = pvVar26;
      uStack_140 = uVar8;
      pvStack_13c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,left_03,top_03,width_03,height_03,&pSStack_148);
      pTStack_90 = (Task *)0xffffffff;
      UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_148,pvStack_144);
      pTStack_90 = (Task *)0xffffffff;
      pSStack_158 = pSVar15;
      pvStack_154 = pvVar26;
      uStack_150 = uVar8;
      pvStack_14c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,left_04,top_04,width_04,height_04,&pSStack_158);
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_158,pvStack_154);
      fVar22 = extraout_s4_01;
      fVar23 = extraout_s5_01;
      fVar24 = extraout_s6_01;
      fVar25 = extraout_s7_01;
      if (bVar7) {
        pTStack_90 = (Task *)0xffffffff;
        LoginUsers(pRStack_a0,1,method_00);
        fVar22 = extraout_s4_02;
        fVar23 = extraout_s5_02;
        fVar24 = extraout_s6_02;
        fVar25 = extraout_s7_02;
      }
      pTStack_90 = (Task *)0xffffffff;
      pSStack_168 = pSVar15;
      pvStack_164 = pvVar26;
      uStack_160 = uVar8;
      pvStack_15c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_168);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_07._0_4_;
        position_02.m_Width = (float)extraout_var_07._4_4_;
        position_02.m_Height = (float)extraout_var_07._8_4_;
      }
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_168,pvStack_164);
      fVar22 = extraout_s4_03;
      fVar23 = extraout_s5_03;
      fVar24 = extraout_s6_03;
      fVar25 = extraout_s7_03;
      if (bVar7) {
        pTStack_90 = (Task *)0xffffffff;
        LoginUsers(pRStack_a0,10,method_01);
        fVar22 = extraout_s4_04;
        fVar23 = extraout_s5_04;
        fVar24 = extraout_s6_04;
        fVar25 = extraout_s7_04;
      }
      pTVar18 = (Task *)0x0;
      pTStack_90 = (Task *)0xffffffff;
      pSStack_178 = pSVar15;
      pvStack_174 = pvVar26;
      uStack_170 = uVar8;
      pvStack_16c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_178);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_08._0_4_;
        position_02.m_Width = (float)extraout_var_08._4_4_;
        position_02.m_Height = (float)extraout_var_08._8_4_;
      }
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_178,pvStack_174);
      fVar22 = extraout_s4_05;
      fVar23 = extraout_s5_05;
      fVar24 = extraout_s6_05;
      fVar25 = extraout_s7_05;
      if (bVar7) {
        pvVar17 = pRStack_a0->tasks;
        pTStack_90 = (Task *)0xffffffff;
        pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        position_02.m_YMin = (float)extraout_var_09._0_4_;
        position_02.m_Width = (float)extraout_var_09._4_4_;
        position_02.m_Height = (float)extraout_var_09._8_4_;
        position_02.m_XMin = extraout_s0_04;
        pTStack_90 = (Task *)0xffffffff;
        System.Object::_ctor(pTVar18,(void *)0x0);
        pTVar18->taskID = 100;
        pvVar19 = (void *)0xffffffff;
        puVar6 = puVar20;
        if (pvVar17 == (void *)0x0) goto LAB_002634fa;
        pTStack_90 = (Task *)0xffffffff;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
        fVar22 = extraout_s4_06;
        fVar23 = extraout_s5_06;
        fVar24 = extraout_s6_06;
        fVar25 = extraout_s7_06;
      }
      iVar16 = 0;
      pTStack_90 = (Task *)0xffffffff;
      pSStack_188 = pSVar15;
      pvStack_184 = pvVar26;
      uStack_180 = uVar8;
      pvStack_17c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_188);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_10._0_4_;
        position_02.m_Width = (float)extraout_var_10._4_4_;
        position_02.m_Height = (float)extraout_var_10._8_4_;
      }
      pvVar19 = pvStack_17c;
      uVar21 = 0xffffffff;
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_188,pvStack_184);
      fVar22 = extraout_s4_07;
      fVar23 = extraout_s5_07;
      fVar24 = extraout_s6_07;
      fVar25 = extraout_s7_07;
      if (!bVar7) goto LAB_00262f3a;
      puVar6 = puVar20;
      if (pRStack_a0->robots == (void *)0x0) goto LAB_002634fa;
      pTStack_90 = (Task *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_198,pRStack_a0->robots);
      puVar4 = PTR_DAT_0127f66c;
      puVar3 = PTR_DAT_0127f338;
      puVar6 = PTR_DAT_0127f2e8;
      puVar1 = PTR_DAT_0127ed10;
      uStack_b8 = uStack_198;
      pvStack_b4 = pvStack_194;
      uStack_b0 = uStack_190;
      pvStack_ac = pvStack_18c;
      while( true ) {
        pTStack_90 = (Task *)0x8;
        bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b8,*(void **)puVar6);
        if (!bVar7) break;
        pTStack_90 = (Task *)0x9;
        pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,*(void **)puVar3);
        if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
          pTStack_90 = (Task *)0x1;
          func_0x00e899f0();
          pUVar10 = extraout_r2_00;
        }
        if (pUVar10[1].maxWidth == pUVar10[1].minHeight) {
          pSVar9 = (System_String *)pUVar10->maxWidth;
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pTStack_90 = (Task *)0x2;
            func_0x00e97f1c();
          }
          pTStack_90 = (Task *)0x3;
          pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar4,(void *)0x0);
          pTStack_90 = (Task *)0x4;
          pCVar11 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar1);
          pTStack_90 = (Task *)0x5;
          CreateRoomRequest::_ctor(pCVar11,pSVar9,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar12 = (NetworkManager *)pUVar10->minWidth;
          if (pNVar12 == (NetworkManager *)0x0) {
            pTStack_90 = (Task *)0x6;
            pNVar12 = (NetworkManager *)func_0x00e899f0();
            pCVar11 = extraout_r2_01;
          }
          pTStack_90 = (Task *)0x7;
          NetworkManager::SendRequest(pNVar12,pCVar11,(void *)0x0);
        }
      }
      pvStack_22c = (void *)0x0;
      uVar21 = 0xffffffff;
      pTVar18 = (Task *)0xffffffff;
      uStack_1a8 = uStack_b8;
      pvStack_1a4 = pvStack_b4;
      uStack_1a0 = uStack_b0;
      pvStack_19c = pvStack_ac;
      pTStack_90 = (Task *)0xffffffff;
      iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar16 != 0) {
        pTStack_90 = (Task *)0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)(*(code *)*puStack_a4)(uStack_a8);
        position_02.m_YMin = (float)extraout_var_13._0_4_;
        position_02.m_Width = (float)extraout_var_13._4_4_;
        position_02.m_Height = (float)extraout_var_13._8_4_;
        iVar16 = 0;
        fVar22 = extraout_s4_10;
        fVar23 = extraout_s5_10;
        fVar24 = extraout_s6_10;
        fVar25 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  pTStack_90 = pTVar18;
  func_0x00e899f0();
  pvVar19 = pvStack_22c;
LAB_0026350a:
  pTStack_90 = pvVar19;
  uStack_8c = func_0x00e899f0();
LAB_00263510:
  pTStack_90 = (Task *)0xffffffff;
  iStack_2f8 = __Unwind_SjLj_Resume(uStack_8c);
  cVar5 = cRam0141eca0;
  aiStack_268[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_268[1] = 0x26351b;
  piStack_2d4 = aiStack_268;
  puStack_2cc = auStackY_3d0 + 0x80;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_0125bb10;
  puStack_2d0 = &UNK_00263757;
  pSStack_2c0 = pSVar15;
  pvStack_2bc = pvVar26;
  uStack_2b8 = uVar8;
  pvStack_2b4 = pvVar27;
  __Unwind_SjLj_Register(auStack_2f4);
  if (cVar5 == '\0') {
    pvVar19 = (void *)0xffffffff;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar8;
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_310 = 0;
  if (*(void **)(iStack_2f8 + 0x10) == (void *)0x0) {
    pvStack_2f0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pvStack_2f0 = (void *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_320,*(void **)(iStack_2f8 + 0x10));
    puVar3 = PTR_DAT_0127f6ac;
    puVar2 = PTR_DAT_0127f338;
    puVar6 = PTR_DAT_0127f2e8;
    puVar1 = PTR_DAT_0127ea98;
    puVar20 = PTR_DAT_0127c380;
    uStack_310 = uStack_320;
    uStack_30c = uStack_31c;
    uStack_308 = uStack_318;
    uStack_304 = uStack_314;
    while( true ) {
      pvStack_2f0 = (void *)0x6;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_310,*(void **)puVar6);
      if (!bVar7) break;
      pvStack_2f0 = (void *)0x7;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_310,*(void **)puVar2);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        pvStack_2f0 = (void *)0x1;
        func_0x00e899f0();
        pUVar10 = extraout_r1;
      }
      if ((NetworkManager *)pUVar10->minWidth != (NetworkManager *)0x0) {
        pvStack_2f0 = (void *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar10->minWidth,(void *)0x0);
        pSVar15 = (System_String *)pUVar10->maxWidth;
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pvStack_2f0 = (void *)0x3;
          func_0x00e97f1c();
        }
        pvStack_2f0 = (void *)0x4;
        pSVar15 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar1,pSVar15,*(System_String **)puVar3
                             ,(void *)0x0);
        pvStack_2f0 = (void *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
      }
    }
    puVar20 = (undefined *)0x0;
    pvVar19 = (void *)0xffffffff;
    pvStack_2f0 = (void *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar16 != 0) {
      pvStack_2f0 = (void *)0xffffffff;
      func_0x00e97d9c(&uStack_300,0,*(undefined4 *)PTR_DAT_0127c314);
      pvStack_2f0 = (void *)0xffffffff;
      (*(code *)*puStack_2fc)(uStack_300);
      if (cRam0141ec7c == '\0') {
        pvStack_2f0 = (void *)0xffffffff;
        uVar8 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar8;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_2f8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_2f8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_2f4);
      return;
    }
  }
  pvStack_2f0 = pvVar19;
  func_0x00e899f0();
  pvStack_2f0 = (void *)0xffffffff;
  func_0x00237844(puVar20);
  pvStack_2f0 = (void *)0xffffffff;
  iVar16 = __Unwind_SjLj_Resume();
  *(undefined2 *)((int)pvVar19 + 0x2c) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    cRam0141eca4 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar8);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar16 + 0x54) = __this_00;
  *(undefined4 *)(iVar16 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar16 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar16 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar16);
  return;
}



// void RobotUIScript__OnApplicationQuit (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25f524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::OnApplicationQuit(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  Timer *__this_00;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined2 extraout_r2;
  System_String *pSVar11;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStackY_170 [128];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  RobotUIScript *pRStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141eca0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_170 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb10;
  puStack_70 = &UNK_00263757;
  pRStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar6 == '\0') {
    unaff_r6 = -1;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar8;
    iStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar8;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (pRStack_98->robots == (void *)0x0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c0,pRStack_98->robots);
    puVar5 = PTR_DAT_0127f6ac;
    puVar4 = PTR_DAT_0127f338;
    puVar3 = PTR_DAT_0127f2e8;
    puVar2 = PTR_DAT_0127ea98;
    puVar1 = PTR_DAT_0127c380;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    while( true ) {
      iStack_90 = 6;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*(void **)puVar3);
      if (!bVar7) break;
      iStack_90 = 7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,*(void **)puVar4);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      if ((NetworkManager *)pUVar9->minWidth != (NetworkManager *)0x0) {
        iStack_90 = 2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar9->minWidth,(void *)0x0);
        pSVar11 = (System_String *)pUVar9->maxWidth;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          iStack_90 = 3;
          func_0x00e97f1c();
        }
        iStack_90 = 4;
        pSVar11 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar2,pSVar11,*(System_String **)puVar5
                             ,(void *)0x0);
        iStack_90 = 5;
        UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = -1;
    iStack_90 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar10 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (cRam0141ec7c == '\0') {
        iStack_90 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar8;
        cRam0141ec7c = '\x01';
      }
      if (pRStack_98->running != false) {
        pRStack_98->running = false;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar10 = __Unwind_SjLj_Resume();
  *(undefined2 *)(unaff_r6 + 0x2c) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    cRam0141eca4 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar8);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar10 + 0x54) = __this_00;
  *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}



