// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// RobotRoom_o* RobotUIScript__FindIdleRoom (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25c1a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RobotUIScript::FindIdleRoom(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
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
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ec80;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = _DAT_002603e0 + 0x2601d8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_002603e4 | 1) + 0x2601f0;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x459);
    *(undefined4 *)PTR_DAT_0127f384 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000258);
    *(undefined4 *)PTR_DAT_0127f40c = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000259);
    *(undefined4 *)PTR_DAT_0127f334 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000025a);
    *(undefined4 *)PTR_DAT_0127f2e4 = uVar2;
    cRam0141ec80 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x14),*(undefined4 *)PTR_DAT_0127f40c);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e4;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f334;
    do {
      iStack_90 = 2;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar3 != 1) {
        iVar5 = 0x48;
        iVar3 = 0;
        goto LAB_0026033a;
      }
      iStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar3 == 0) {
        iStack_90 = 1;
        func_0x00e899f0();
      }
    } while (*(int *)(iVar3 + 0xc) != 0);
    iVar5 = 0x4a;
LAB_0026033a:
    unaff_r8 = 0;
    param_1 = -1;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    iStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f384);
    if (iVar4 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar5 == 0x48) || (iVar5 != 0x4a)) {
        iVar3 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar3;
    }
  }
  iStack_90 = param_1;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RobotUIScript__LoginUser (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25d510

void RobotUIScript::LoginUser(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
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
    cRam0141ec8c = '\x01';
    *(undefined4 *)PTR_DAT_0127e61c = uVar1;
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df28);
  NetworkManager::_ctor(iVar2,1,0);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f500);
  Robot::_ctor();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar2;
  }
  if (iVar3 != 0 && iVar2 != 0) {
    NetworkManager::StartNetworkRobot(iVar2,iVar3,*(undefined4 *)PTR_DAT_0127f674,0x1f9f);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_28 = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x28) = iStack_28;
    uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f678,uVar1,0);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(iVar4,0);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = uVar1;
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)PTR_DAT_0127e61c;
      NetworkManager::SendRequest(iVar2,iVar4,0);
      *(undefined4 *)(iVar3 + 0xc) = uVar1;
      if (*(int *)(iVar3 + 0x24) != 0) {
        UnityEngine.Object::set_name(*(int *)(iVar3 + 0x24),uVar1,0);
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x28);
        if (*(int *)(iVar3 + 0x14) != 0) {
          TimeManager::Init(*(int *)(iVar3 + 0x14),0);
          *(int *)(iVar3 + 0x20) = param_1;
          if (*(int *)(param_1 + 0x10) != 0) {
            func_0x00e97d5c(&uStack_24,0x16);
            (*(code *)*puStack_20)(uStack_24,iVar3);
            iVar2 = *(int *)(param_1 + 0x20);
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  return;
}



// void RobotUIScript___ctor (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25d780

void RobotUIScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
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
    cRam0141ec74 = '\x01';
    *(undefined4 *)PTR_DAT_0127f198 = uVar2;
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4cc);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f464);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4bc);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f468);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e0);
  System.Collections.Generic.Queue<Task>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f4dc);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  puVar1 = PTR_DAT_0127ccb4;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4fc);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  puVar1 = PTR_DAT_0127c380;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)PTR_DAT_0127f198;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x30) = **(undefined4 **)(iVar3 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// RobotRoom_o* RobotUIScript__GetRobotRoom (RobotUIScript_o* __this, int16_t id, const MethodInfo* method);
// RVA 0x25d988

int RobotUIScript::GetRobotRoom(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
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
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ec78;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar6 = 0x141ec78;
  iStack_78 = iRam00261bd4 + 0x2619c2;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00261bd8 | 1) + 0x2619dc;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x459);
    *(undefined4 *)PTR_DAT_0127f384 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000258);
    *(undefined4 *)PTR_DAT_0127f40c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000259);
    *(undefined4 *)PTR_DAT_0127f334 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000025a);
    *(undefined4 *)PTR_DAT_0127f2e4 = uVar2;
    cRam0141ec78 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x14),*(undefined4 *)PTR_DAT_0127f40c);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e4;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f334;
    uStack_c8 = param_2 & 0xffff;
    do {
      uStack_90 = 2;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar3 != 1) {
        iVar5 = 0x49;
        iVar3 = 0;
        goto LAB_00261b2e;
      }
      uStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar3 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
    } while (*(ushort *)(iVar3 + 8) != uStack_c8);
    iVar5 = 0x4b;
LAB_00261b2e:
    uVar6 = 0;
    param_2 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f384);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar5 == 0x49) || (iVar5 != 0x4b)) {
        iVar3 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar3;
    }
  }
  uStack_90 = param_2;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x00237844(uVar6);
  if ((iRam00261eac != 0) &&
     (Timer::SetTimer(iRam00261eac,0x3d4ccccd,0,0,param_2), iRam00261eb4 != 0)) {
    Timer::SetTimer(iRam00261eb4,0x40000000,0,0,param_2);
    uVar6 = LoginUsers(0x261e90,100);
    UnityEngine.MonoBehaviour::StartCoroutine(0x261e90,uVar6,0);
    uRam00261ec4 = 1;
    return 1;
  }
  uVar7 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if (cRam0141ec90 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127f52c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x45b);
    *(undefined4 *)PTR_DAT_0127f52c = uVar2;
    cRam0141ec90 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  uVar2 = System.Object::_ctor(iVar3,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0(uVar2);
    return iVar3;
  }
  *(undefined4 *)(iVar3 + 0xc) = uVar6;
  *(undefined4 *)(iVar3 + 0x18) = uVar6;
  *(int *)(iVar3 + 0x1c) = (int)uVar7;
  return iVar3;
}



// void RobotUIScript__Start (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dbdc

void RobotUIScript::Start(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    Timer::SetTimer(*(int *)(param_1 + 0x1c),0x3d4ccccd,0,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      Timer::SetTimer(*(int *)(param_1 + 0x24),0x40000000,0,0);
      uVar1 = LoginUsers(param_1,100);
      UnityEngine.MonoBehaviour::StartCoroutine(param_1,uVar1,0);
      *(undefined1 *)(param_1 + 0x34) = 1;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (cRam0141ec90 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127f52c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x45b);
    *(undefined4 *)PTR_DAT_0127f52c = uVar2;
    cRam0141ec90 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  uVar2 = System.Object::_ctor(iVar3,0);
  if (iVar3 == 0) {
    func_0x00e899f0(uVar2);
    return;
  }
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  *(int *)(iVar3 + 0x1c) = (int)uVar4;
  return;
}



// System_Collections_IEnumerator_o* RobotUIScript__LoginUsers (RobotUIScript_o* __this, int32_t number, const MethodInfo* method);
// RVA 0x25dc24

void RobotUIScript::LoginUsers(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141ec90 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f52c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x45b);
    *(undefined4 *)PTR_DAT_0127f52c = uVar1;
    cRam0141ec90 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar1);
    return;
  }
  *(undefined4 *)(iVar2 + 0xc) = param_2;
  *(undefined4 *)(iVar2 + 0x18) = param_2;
  *(undefined4 *)(iVar2 + 0x1c) = param_1;
  return;
}



// void RobotUIScript__StopThreadReceiver (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dc94

void RobotUIScript::StopThreadReceiver(void)

{
  return;
}



// void RobotUIScript__StopThreadSender (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dc98

void RobotUIScript::StopThreadSender(void)

{
  return;
}



// void RobotUIScript__Close (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dc9c

void RobotUIScript::Close(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ec7c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar1;
    cRam0141ec7c = '\x01';
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return;
}



// bool RobotUIScript__IsRunning (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dcdc

undefined1 RobotUIScript::IsRunning(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34);
}



// void RobotUIScript__SetRunning (RobotUIScript_o* __this, bool run, const MethodInfo* method);
// RVA 0x25dce4

void RobotUIScript::SetRunning(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34) = param_2;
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RobotUIScript::ClearRoom(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined2 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 *extraout_r2_07;
  undefined4 *extraout_r2_08;
  undefined4 *extraout_r2_09;
  undefined4 extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 unaff_r6;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 unaff_r8;
  int *piVar19;
  bool bVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar23;
  undefined8 uVar24;
  undefined4 auStack_630 [2];
  undefined4 *puStack_628;
  undefined4 *puStack_624;
  int *piStack_620;
  int iStack_61c;
  undefined4 *puStack_618;
  undefined4 *puStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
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
  int iStack_5b8;
  int *piStack_5b4;
  int iStack_5b0;
  undefined1 *puStack_5ac;
  int iStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 *puStack_594;
  int aiStack_548 [2];
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 *puStack_50c;
  undefined4 *puStack_508;
  undefined4 *puStack_504;
  int *piStack_500;
  int *piStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  int iStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  int iStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 *puStack_49c;
  int iStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  int iStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  int iStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  int iStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  int iStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  undefined4 uStack_404;
  int iStack_400;
  undefined4 uStack_3fc;
  int iStack_3f8;
  undefined4 *puStack_3f4;
  int iStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  int iStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  int iStack_3b8;
  int **ppiStack_3b4;
  int iStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined8 in_stack_fffffc78;
  undefined4 *puVar25;
  undefined8 in_stack_fffffc90;
  int in_stack_fffffc98;
  undefined1 auStack_35e [30];
  int *piStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 in_stack_fffffce8;
  undefined8 in_stack_fffffcf0;
  undefined8 in_stack_fffffcf8;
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
  int iStack_268;
  int *piStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  int aiStack_1f8 [2];
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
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
  int iStack_198;
  int *piStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  int aiStack_128 [2];
  undefined1 auStack_120 [12];
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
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
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffc90 >> 0x20);
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar24 = func_0x00e899f0();
  uStack_14 = 0x261d0f;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar24 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*puStack_20)(uStack_24,(int)((ulonglong)uVar24 >> 0x20));
    return;
  }
  iStack_c8 = func_0x00e899f0();
  cVar5 = cRam0141ec84;
  uStack_28 = 0x261d37;
  puStack_9c = auStack_120;
  iStack_a8 = iRam002620b4 + 0x261d72;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam002620b8 | 1) + 0x261d84;
  pppiStack_a4 = &ppiStack_2c;
  ppiStack_2c = &piStack_18;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar5 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    uStack_c0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar7;
    cRam0141ec84 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (*(int *)(iStack_c8 + 0x1c) == 0) {
LAB_0026208c:
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_c0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_c0 = 0xffffffff;
    iVar8 = Timer::Ready(*(int *)(iStack_c8 + 0x1c),0);
    if (iVar8 == 1) {
      uStack_c0 = 0xffffffff;
      RefreshRoomList(iStack_c8);
      if (*(int *)(iStack_c8 + 0x1c) == 0) goto LAB_0026208c;
      uStack_c0 = 0xffffffff;
      Timer::Do(*(int *)(iStack_c8 + 0x1c),0);
    }
    if (*(int *)(iStack_c8 + 0x24) == 0) goto LAB_0026208c;
    uStack_c0 = 0xffffffff;
    iVar8 = Timer::Ready(*(int *)(iStack_c8 + 0x24),0);
    if (iVar8 == 1) {
      uStack_c0 = 0xffffffff;
      DoStatistics(iStack_c8);
      if (*(int *)(iStack_c8 + 0x24) == 0) goto LAB_0026208c;
      uStack_c0 = 0xffffffff;
      Timer::Do(*(int *)(iStack_c8 + 0x24),0);
    }
    if (*(int *)(iStack_c8 + 0x10) == 0) goto LAB_0026208c;
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f8,*(int *)(iStack_c8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    puStack_110 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_114 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_c0 = 9;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*puStack_110);
      if (iVar8 != 1) break;
      uStack_c0 = 10;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e8,*puStack_114);
      if (iVar8 == 0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        iVar8 = extraout_r3;
      }
      if (*(int *)(iVar8 + 0x40) == 0) {
        uStack_c0 = 2;
        func_0x00e899f0();
        iVar8 = extraout_r3_00;
      }
      uStack_c0 = 3;
      iStack_10c = iVar8;
      func_0x00e97d5c(&uStack_d8,4);
      uStack_c0 = 4;
      (*(code *)*puStack_d4)(uStack_d8,iStack_10c);
      iVar8 = *(int *)(iStack_10c + 8);
      if (iVar8 == 0) {
        uStack_c0 = 5;
        iVar8 = func_0x00e899f0();
      }
      uStack_c0 = 6;
      NetworkManager::SendData(iVar8,0);
      iVar9 = *(int *)(iStack_10c + 8);
      iVar8 = iStack_10c;
      if (iVar9 == 0) {
        uStack_c0 = 7;
        iVar9 = func_0x00e899f0();
        iVar8 = extraout_r2_04;
      }
      uStack_c0 = 8;
      NetworkManager::ProcessRobotReceivedPackets(iVar9,iVar8,0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      if (*(int *)(iStack_c8 + 0x18) != 0) {
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d0,6);
        uStack_c0 = 0xffffffff;
        iVar8 = (*(code *)*puStack_cc)(uStack_d0);
        if (iVar8 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_c4);
          return;
        }
        if (*(int *)(iStack_c8 + 0x18) != 0) {
          uStack_c0 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (*(int *)(iStack_c8 + 0x18),*(undefined4 *)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  iVar8 = func_0x00237844(unaff_r8);
  aiStack_128[0] = (int)&ppiStack_2c * 8;
  aiStack_128[1] = 0x2620b3;
  puStack_18c = (undefined1 *)&puStack_1f0;
  iStack_198 = iRam00262358 + 0x2620f4;
  uVar17 = (uint)bRam0141ec94;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  iStack_190 = (uRam0026235c | 1) + 0x26210c;
  piStack_194 = aiStack_128;
  __Unwind_SjLj_Register(auStack_1b4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar7;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_1b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    bRam0141ec94 = 1;
  }
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1cc = 0;
  if (*(int *)(iVar8 + 0x10) == 0) {
    uStack_1b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1cc,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    puStack_1e0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_1b0 = 6;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1cc,*puStack_1e0);
      if (iVar8 != 1) break;
      uStack_1b0 = 7;
      iStack_1e4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1cc,*puStack_1e8);
      uStack_1b0 = 1;
      uStack_1ec = func_0x00e919f4(*puStack_1f0);
      uStack_1b0 = 2;
      GetRoomListRequest::_ctor(uStack_1ec,0,0,0);
      iVar8 = iStack_1e4;
      uVar7 = uStack_1ec;
      if (iStack_1e4 == 0) {
        uStack_1b0 = 3;
        iVar8 = func_0x00e899f0();
        uVar7 = extraout_r2_05;
      }
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 == 0) {
        uStack_1b0 = 4;
        iVar8 = func_0x00e899f0();
        uVar7 = extraout_r2_06;
      }
      uStack_1b0 = 5;
      NetworkManager::SendRequest(iVar8,uVar7,0);
    }
    unaff_r8 = 0;
    uVar17 = 0xffffffff;
    uStack_1dc = uStack_1cc;
    uStack_1d8 = uStack_1c8;
    uStack_1d4 = uStack_1c4;
    uStack_1d0 = uStack_1c0;
    uStack_1b0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      __Unwind_SjLj_Unregister(auStack_1b4);
      return;
    }
  }
  uStack_1b0 = uVar17;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_1b0 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  cVar5 = cRam0141ec98;
  aiStack_1f8[0] = (int)aiStack_128 * 8;
  aiStack_1f8[1] = 0x262357;
  puStack_25c = auStack_2d0;
  iStack_268 = iRam00262614 + 0x26239a;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_260 = (uRam00262618 | 1) + 0x2623b2;
  iStack_2c8 = iVar8;
  piStack_264 = aiStack_1f8;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar5 == '\0') {
    uStack_280 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_280 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_280 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_280 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_280 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    cRam0141ec98 = '\x01';
  }
  uStack_29c = 0;
  uStack_294 = 0;
  iVar8 = *(int *)(iVar8 + 0x20);
  *(undefined4 *)(iVar8 + 0x14) = 0;
  *(undefined8 *)(iVar8 + 0xc) = 0;
  uStack_280 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2d8[0] = (int)aiStack_1f8 * 8;
  aiStack_2d8[1] = 0x262615;
  uVar17 = (uint)bRam0141ec88;
  if (uVar17 == 0) {
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar17 = 1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    uVar17 = *(uint *)(extraout_r1_01 + 0x1c);
  }
  if (extraout_r1_01 != 0 && uVar17 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(uVar17,0);
    if (iVar8 != 1) {
      return;
    }
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar7,0);
    iVar8 = *(int *)(extraout_r1_01 + 8);
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar8 + 0x38);
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0(0,uVar7,0);
      }
      SendPacketCache::AddPacket(iVar9,uVar7);
      if (cRam0141dd30 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        uVar6 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
        uVar6 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
        uVar6 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
      }
      puVar3 = PTR_DAT_0127e81c;
      uStack_300 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar16 = *(int *)(iVar8 + 0x30);
      iVar9 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar3);
      if (iVar9 != 0) {
        uVar6 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar3);
        func_0x00e97d5c(auStack_2e2 + -0x16,4,uVar6);
        iVar9 = (*(code *)*uStack_2f4)(in_stack_fffffd08);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar16 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(auStack_2e2 + -0x2a,0,0);
          uStack_334 = *(undefined4 *)(iVar8 + 0x20);
          uStack_338 = (undefined4)((ulonglong)in_stack_fffffcf8 >> 0x20);
          System.DateTime::op_Subtraction
                    (auStack_35e + 0x4a,0,(int)((ulonglong)in_stack_fffffcf0 >> 0x20),
                     (int)in_stack_fffffcf8);
          uStack_300 = (undefined4)((ulonglong)in_stack_fffffce8 >> 0x20);
          dVar23 = (double)System.TimeSpan::get_TotalSeconds(&uStack_300,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar23 <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          uVar6 = *(undefined4 *)(iVar8 + 0x2c);
          dVar23 = (double)System.TimeSpan::get_TotalSeconds(&uStack_300,0);
          if (iVar9 != 0) {
            uVar24 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(float *)(iVar9 + 0x24) = (float)uVar24 / (float)dVar23;
            iVar9 = GameApp::GetInstance(0,0);
            uVar6 = *(undefined4 *)(iVar8 + 0x30);
            dVar23 = (double)System.TimeSpan::get_TotalSeconds(&uStack_300,0);
            if (iVar9 != 0) {
              uVar24 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
              *(float *)(iVar9 + 0x28) = (float)uVar24 / (float)dVar23;
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 != 0) {
                if (fRam001a2944 < *(float *)(iVar9 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = GameApp::GetInstance(0,0);
                  if (iVar9 == 0) goto LAB_001a293e;
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_35e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar9 = *(int *)puVar3;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_324,0,0);
                *(undefined4 *)(iVar8 + 0x28) = uStack_31c;
                *(ulonglong *)(iVar8 + 0x20) = CONCAT44(uStack_320,uStack_324);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_33c = 0x1a2943;
      piStack_340 = aiStack_2d8;
      if (cRam0141dd28 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          uVar17 = SendPacketCache::isEmpty();
          bVar20 = uVar17 != 0;
          if (!bVar20) {
            uVar17 = (uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar20 || uVar17 != 0) {
            return;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar6 = SendPacketCache::SendPacket();
            iVar9 = func_0x001a2a3c(uVar6,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            iStack_3e8 = *(int *)(iVar8 + 0x18);
            if (iStack_3e8 != 0) {
              ppiStack_3b4 = &piStack_340;
              uStack_390 = (undefined4)unaff_d10;
              uStack_38c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
              puStack_3ac = &uStack_410;
              iStack_3b8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_3bc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              iStack_3b0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(&uStack_3d4);
              if (cVar5 == '\0') {
                uStack_3d0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                uStack_3d0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                uStack_3d0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uStack_3d0 = 0xffffffff;
                uVar6 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                uStack_3d0 = 0xffffffff;
                uVar6 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
              }
              if (iVar9 == 0) {
                uStack_3d0 = 1;
                func_0x00e899f0();
              }
              uStack_3d0 = 2;
              iStack_3ec = iVar9;
              func_0x00e97d5c(&uStack_3e4,4,iVar9);
              uStack_3d0 = 3;
              iStack_3f0 = (*(code *)*puStack_3e0)(uStack_3e4);
              iVar8 = *(int *)(iStack_3e8 + 0x30);
              if (iVar8 == 0) {
                uStack_3d0 = 4;
                iVar8 = func_0x00e899f0();
                iStack_3f0 = extraout_r2_00;
              }
              if (iStack_3f0 == 0) {
                uStack_3d0 = 5;
                iVar8 = func_0x00e899f0();
                iStack_3f0 = extraout_r2_01;
              }
              iStack_3f8 = *(int *)(iVar8 + 0xc);
              puStack_3f4 = *(undefined4 **)PTR_DAT_0127e82c;
              uStack_3d0 = 6;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              puVar22 = puStack_3f4;
              uStack_3d0 = 7;
              puStack_3f4 = (undefined4 *)uVar6;
              System.AsyncCallback::_ctor(uVar6,iStack_3e8,puVar22,0);
              puVar22 = puStack_3f4;
              iVar9 = *(int *)(iStack_3e8 + 0x30);
              iVar8 = iStack_3f0;
              if (iVar9 == 0) {
                uStack_3d0 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar9 = extraout_r2_02;
              }
              uVar24 = CONCAT44(iVar8,iStack_3f8);
              if (iStack_3f8 == 0) {
                uStack_3d0 = 9;
                uVar24 = func_0x00e899f0();
                iVar9 = extraout_r2_03;
              }
              iVar8 = (int)((ulonglong)uVar24 >> 0x20);
              puStack_408 = *(undefined4 **)(iVar9 + 0xc);
              uStack_3d0 = 10;
              uStack_410 = 0;
              uStack_40c = puVar22;
              uStack_404 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar24,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_3d0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_3ec,0);
              __Unwind_SjLj_Unregister(&uStack_3d4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  cVar5 = cRam0141ec9c;
  uStack_324 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_320 = (undefined4)unaff_d12;
  uStack_31c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  uStack_300 = unaff_r8;
  __Unwind_SjLj_Register(auStack_35e + -0x16);
  if (cVar5 == '\0') {
    uVar7 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar7;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar7;
    uVar7 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar7;
    uVar7 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar7;
    uVar7 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar7;
    uVar7 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar7;
    uVar7 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar7;
    uVar7 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar7;
    uVar7 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar7;
    uVar7 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar7;
    uVar7 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar7;
    uVar7 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar7;
  }
  iVar9 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar22 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_398 = 0;
  uStack_3a8 = 0;
  iStack_3b8 = 0;
  uStack_3c8 = 0;
  puStack_540 = (undefined4 *)0x41f00000;
  puStack_53c = (undefined4 *)0x0;
  uStack_3c4 = uVar7;
  uStack_3c0 = uVar21;
  puStack_3bc = puVar22;
  ppiStack_3b4 = (int **)uVar7;
  iStack_3b0 = uVar21;
  puStack_3ac = puVar22;
  uStack_3a4 = uVar7;
  uStack_3a0 = uVar21;
  puStack_39c = puVar22;
  uStack_394 = uVar7;
  uStack_390 = uVar21;
  uStack_38c = puVar22;
  UnityEngine.Rect::_ctor(&uStack_3c8,0x41200000,0x432a0000,0x43480000);
  piVar19 = (int *)PTR_DAT_0127c248;
  puVar18 = *(undefined4 **)(iVar8 + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_540 = puStack_3bc;
  uStack_538 = 0;
  puStack_53c = puVar18;
  uVar10 = UnityEngine.GUI::TextField(0,uStack_3c8,uStack_3c4,uStack_3c0);
  *(undefined4 *)(iVar8 + 0x2c) = uVar10;
  puStack_540 = (undefined4 *)0x41f00000;
  puStack_53c = (undefined4 *)0x0;
  iStack_3d8 = iVar9;
  uStack_3d4 = uVar7;
  uStack_3d0 = uVar21;
  puStack_3cc = puVar22;
  UnityEngine.Rect::_ctor(&iStack_3d8,0x41200000,0x43520000,0x43480000);
  puVar3 = PTR_DAT_0127c318;
  puVar13 = (undefined4 *)0xffffffff;
  if (*(int *)(iVar8 + 0x20) == 0) {
LAB_002634fa:
    func_0x00e899f0();
  }
  else {
    puVar18 = (undefined4 *)0xffffffff;
    uStack_3dc = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 8);
    uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3dc);
    piStack_500 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_53c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f67c,uVar10,0);
    puVar13 = puStack_3cc;
    puStack_540 = puStack_3cc;
    uStack_538 = 0;
    UnityEngine.GUI::Label(0,iStack_3d8,uStack_3d4,uStack_3d0);
    puStack_540 = (undefined4 *)0x41f00000;
    puStack_53c = (undefined4 *)0x0;
    iStack_3ec = iVar9;
    iStack_3e8 = uVar7;
    uStack_3e4 = uVar21;
    puStack_3e0 = puVar22;
    UnityEngine.Rect::_ctor(&iStack_3ec,0x41200000,0x437a0000,0x43480000);
    if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
    iStack_3f0 = *(int *)(*(int *)(iVar8 + 0x20) + 0xc);
    puVar14 = (undefined4 *)0xffffffff;
    piStack_4fc = piVar19;
    uVar10 = func_0x00e91990(*(undefined4 *)puVar3,&iStack_3f0);
    puStack_53c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f680,uVar10,0);
    puStack_540 = puStack_3e0;
    uStack_538 = 0;
    UnityEngine.GUI::Label(0,iStack_3ec,iStack_3e8,uStack_3e4);
    puStack_540 = (undefined4 *)0x41f00000;
    puStack_53c = (undefined4 *)0x0;
    iStack_400 = iVar9;
    uStack_3fc = uVar7;
    iStack_3f8 = uVar21;
    puStack_3f4 = puVar22;
    UnityEngine.Rect::_ctor(&iStack_400,0x41200000,0x43910000,0x43480000);
    uVar10 = (undefined4)in_stack_fffffc78;
    puVar25 = (undefined4 *)((ulonglong)in_stack_fffffc78 >> 0x20);
    if (*(int *)(iVar8 + 0x20) == 0) {
      func_0x00e899f0();
LAB_00262f3a:
      puStack_50c = (undefined4 *)0x0;
      puStack_540 = (undefined4 *)0x41f00000;
      puStack_53c = (undefined4 *)0x0;
      iStack_498 = iVar9;
      uStack_494 = uVar7;
      uStack_490 = uVar21;
      puStack_48c = puVar22;
      UnityEngine.Rect::_ctor(&iStack_498,0x437a0000,0x42480000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_48c;
      puStack_53c = *(undefined4 **)PTR_DAT_0127f69c;
      puStack_540 = puStack_48c;
      uStack_538 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_498,uStack_494,uStack_490);
      if (iVar16 == 1) {
        puVar13 = puVar14;
        piStack_4fc = piVar19;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_4a8,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        uStack_3a8 = uStack_4a8;
        uStack_3a4 = uStack_4a4;
        uStack_3a0 = uStack_4a0;
        puStack_39c = puStack_49c;
        puStack_504 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_508 = (undefined4 *)PTR_DAT_0127f338;
        puStack_514 = (undefined4 *)PTR_DAT_0127f66c;
        puStack_518 = (undefined4 *)PTR_DAT_0127ed10;
        while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_3a8,*puStack_504), piVar19 = piStack_4fc, iVar16 == 1) {
          puVar18 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_3a8,*puStack_508);
          if (puVar18 == (undefined4 *)0x0) {
            func_0x00e899f0();
            puVar18 = extraout_r2_09;
          }
          if (puVar18[0x10] == puVar18[0x11]) {
            uVar11 = puVar18[3];
            puStack_510 = puVar18;
            if (((*(byte *)(*piStack_500 + 0xad) & 1) != 0) && (*(int *)(*piStack_500 + 0x60) == 0))
            {
              uStack_51c = uVar11;
              func_0x00e97f1c();
              uVar11 = uStack_51c;
            }
            uStack_51c = System.String::Concat(0,uVar11,*puStack_514,0);
            uVar12 = func_0x00e919f4(*puStack_518);
            uVar11 = uStack_51c;
            puStack_540 = (undefined4 *)0x0;
            puStack_53c = (undefined4 *)0x0;
            uStack_538 = 0;
            uStack_534 = 1;
            uStack_530 = 500;
            uStack_52c = 0;
            uStack_528 = 0xb;
            uStack_524 = 0;
            uStack_51c = uVar12;
            CreateRoomRequest::_ctor(uVar12,uVar11,0xffffffff,3);
            iVar16 = puStack_510[2];
            uVar11 = uStack_51c;
            if (iVar16 == 0) {
              iVar16 = func_0x00e899f0();
              uVar11 = extraout_r2_10;
            }
            NetworkManager::SendRequest(iVar16,uVar11,0);
          }
        }
        puVar13 = (undefined4 *)0x30b;
        puVar18 = puStack_50c;
        while( true ) {
          uStack_4b8 = CONCAT44(uStack_3a4,uStack_3a8);
          auVar1._8_4_ = uStack_3a0;
          auVar1._0_8_ = uStack_4b8;
          auVar1._12_4_ = puStack_39c;
          uStack_4b0 = auVar1._8_8_;
          iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar16 == 0) break;
          func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          if (puVar13 == (undefined4 *)0x30b) {
            puStack_50c = puVar18;
            goto LAB_00263208;
          }
          if (puVar18 == (undefined4 *)0x0) {
            puStack_50c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puVar18);
          if (in_stack_fffffc98 != 1) goto LAB_00263510;
          puVar18 = (undefined4 *)___cxa_begin_catch();
          puVar18 = (undefined4 *)*puVar18;
          ___cxa_end_catch();
          puVar13 = puVar14;
        }
      }
      else {
LAB_00263208:
        puStack_540 = (undefined4 *)0x41f00000;
        puStack_53c = (undefined4 *)0x0;
        iStack_4c8 = iVar9;
        uStack_4c4 = uVar7;
        uStack_4c0 = uVar21;
        puStack_4bc = puVar22;
        UnityEngine.Rect::_ctor(&iStack_4c8,0x437a0000,0x42b40000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_53c = *(undefined4 **)PTR_DAT_0127f6a0;
        puStack_540 = puStack_4bc;
        uStack_538 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4c8,uStack_4c4,uStack_4c0);
        if (iVar16 == 1) {
          puVar18 = (undefined4 *)0xffffffff;
          iVar15 = *(int *)(iVar8 + 0x18);
          iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(iVar16,0);
          *(undefined4 *)(iVar16 + 8) = 0x65;
          puVar13 = (undefined4 *)0x0;
          if (iVar15 == 0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
        }
        puStack_540 = (undefined4 *)0x41f00000;
        puStack_53c = (undefined4 *)0x0;
        iStack_4d8 = iVar9;
        uStack_4d4 = uVar7;
        uStack_4d0 = uVar21;
        puStack_4cc = puVar22;
        UnityEngine.Rect::_ctor(&iStack_4d8,0x41200000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_53c = *(undefined4 **)PTR_DAT_0127f6a4;
        puStack_540 = puStack_4cc;
        uStack_538 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4d8,uStack_4d4,uStack_4d0);
        if (iVar16 == 1) {
          RefreshRoomList(iVar8);
        }
        puVar13 = (undefined4 *)0xffffffff;
        puStack_540 = (undefined4 *)0x41f00000;
        puStack_53c = (undefined4 *)0x0;
        iStack_4e8 = iVar9;
        uStack_4e4 = uVar7;
        uStack_4e0 = uVar21;
        puStack_4dc = puVar22;
        UnityEngine.Rect::_ctor(&iStack_4e8,0x437a0000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar18 = puStack_4dc;
        puStack_53c = *(undefined4 **)PTR_DAT_0127f6a8;
        puStack_540 = puStack_4dc;
        uStack_538 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4e8,uStack_4e4,uStack_4e0);
        if (iVar16 != 1) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_35e + -0x16);
          return;
        }
        piStack_4fc = piVar19;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&iStack_3b8,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        puStack_504 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_508 = (undefined4 *)PTR_DAT_0127f338;
        while (iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&iStack_3b8,*puStack_504), puVar18 = puStack_50c, iVar8 == 1) {
          uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_3b8,*puStack_508);
          MasterStartGame(uVar6,uVar6);
        }
        puVar13 = (undefined4 *)0x3dc;
        iStack_4f8 = iStack_3b8;
        uStack_4f4 = ppiStack_3b4;
        uStack_4f0 = iStack_3b0;
        puStack_4ec = puStack_3ac;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar8 != 0) {
          func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          goto LAB_002634de;
        }
      }
    }
    else {
      uStack_404 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x10);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_404);
      puStack_53c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f684,uVar11,0);
      puVar18 = puStack_3f4;
      puStack_540 = puStack_3f4;
      uStack_538 = 0;
      UnityEngine.GUI::Label(0,iStack_400,uStack_3fc,iStack_3f8);
      piVar19 = (int *)0x43480000;
      puStack_540 = (undefined4 *)0x41f00000;
      puStack_53c = (undefined4 *)0x0;
      iStack_414 = iVar9;
      uStack_410 = uVar7;
      uStack_40c = uVar21;
      puStack_408 = puVar22;
      UnityEngine.Rect::_ctor(&iStack_414,0x41200000,0x43a50000,0x43480000);
      puVar13 = puVar14;
      if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
      uStack_418 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x14);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_418);
      puStack_53c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f688,uVar11,0);
      puStack_540 = puStack_408;
      uStack_538 = 0;
      UnityEngine.GUI::Label(0,iStack_414,uStack_410,uStack_40c);
      puStack_540 = (undefined4 *)0x43480000;
      puStack_53c = (undefined4 *)0x0;
      iStack_428 = iVar9;
      uStack_424 = uVar7;
      uStack_420 = uVar21;
      puStack_41c = puVar22;
      UnityEngine.Rect::_ctor(&iStack_428,0x41200000,0x43b90000,0x43c80000);
      puStack_53c = *(undefined4 **)(iVar8 + 0x30);
      puStack_540 = puStack_41c;
      uStack_538 = 0;
      UnityEngine.GUI::Label(0,iStack_428,uStack_424,uStack_420);
      puStack_540 = (undefined4 *)0x41f00000;
      puStack_53c = (undefined4 *)0x0;
      iStack_438 = iVar9;
      uStack_434 = uVar7;
      uStack_430 = uVar21;
      puStack_42c = puVar22;
      UnityEngine.Rect::_ctor(&iStack_438,0x41200000,0x41200000,0x43480000);
      puStack_53c = *(undefined4 **)PTR_DAT_0127f68c;
      puStack_540 = puStack_42c;
      uStack_538 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_438,uStack_434,uStack_430);
      if (iVar16 == 1) {
        LoginUsers(iVar8,1);
      }
      puStack_540 = (undefined4 *)0x41f00000;
      puStack_53c = (undefined4 *)0x0;
      iStack_448 = iVar9;
      uStack_444 = uVar7;
      uStack_440 = uVar21;
      puStack_43c = puVar22;
      UnityEngine.Rect::_ctor(&iStack_448,0x41200000,0x42480000,0x43480000);
      piVar19 = piStack_4fc;
      if (((*(byte *)(*piStack_4fc + 0xad) & 1) != 0) && (*(int *)(*piStack_4fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puStack_53c = *(undefined4 **)PTR_DAT_0127f690;
      puStack_540 = puStack_43c;
      uStack_538 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_448,uStack_444,uStack_440);
      if (iVar16 == 1) {
        LoginUsers(iVar8,10);
      }
      puStack_540 = (undefined4 *)0x41f00000;
      puStack_53c = (undefined4 *)0x0;
      iStack_458 = iVar9;
      uStack_454 = uVar7;
      uStack_450 = uVar21;
      puStack_44c = puVar22;
      UnityEngine.Rect::_ctor(&iStack_458,0x41200000,0x42b40000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = (undefined4 *)0xffffffff;
      puStack_53c = *(undefined4 **)PTR_DAT_0127f694;
      puStack_540 = puStack_44c;
      uStack_538 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_458,uStack_454,uStack_450);
      if (iVar16 == 1) {
        iVar15 = *(int *)(iVar8 + 0x18);
        iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(iVar16,0);
        *(undefined4 *)(iVar16 + 8) = 100;
        puVar13 = (undefined4 *)0x0;
        if (iVar15 == 0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue
                  (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
      }
      puVar14 = (undefined4 *)0x0;
      puStack_540 = (undefined4 *)0x41f00000;
      puStack_53c = (undefined4 *)0x0;
      iStack_468 = iVar9;
      uStack_464 = uVar7;
      uStack_460 = uVar21;
      puStack_45c = puVar22;
      UnityEngine.Rect::_ctor(&iStack_468,0x437a0000,0x41200000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_45c;
      puStack_53c = *(undefined4 **)PTR_DAT_0127f698;
      puStack_540 = puStack_45c;
      uStack_538 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_468,uStack_464,uStack_460);
      if (iVar16 != 1) goto LAB_00262f3a;
      puVar13 = puVar14;
      if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_478,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
      uStack_398 = uStack_478;
      uStack_394 = uStack_474;
      uStack_390 = uStack_470;
      uStack_38c = puStack_46c;
      puStack_504 = (undefined4 *)PTR_DAT_0127f2e8;
      puStack_508 = (undefined4 *)PTR_DAT_0127f338;
      puStack_510 = (undefined4 *)PTR_DAT_0127f66c;
      puStack_514 = (undefined4 *)PTR_DAT_0127ed10;
      while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_398,*puStack_504), piVar19 = piStack_4fc, iVar16 == 1) {
        puVar18 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_398,*puStack_508);
        if (puVar18 == (undefined4 *)0x0) {
          func_0x00e899f0();
          puVar18 = extraout_r2_07;
        }
        if (puVar18[0x10] == puVar18[0x11]) {
          puVar13 = (undefined4 *)puVar18[3];
          puStack_50c = puVar18;
          if (((*(byte *)(*piStack_500 + 0xad) & 1) != 0) && (*(int *)(*piStack_500 + 0x60) == 0)) {
            puStack_518 = puVar13;
            func_0x00e97f1c();
            puVar13 = puStack_518;
          }
          puStack_518 = (undefined4 *)System.String::Concat(0,puVar13,*puStack_510,0);
          puVar13 = (undefined4 *)func_0x00e919f4(*puStack_514);
          puVar18 = puStack_518;
          puStack_540 = (undefined4 *)0x0;
          puStack_53c = (undefined4 *)0x0;
          uStack_538 = 0;
          uStack_534 = 1;
          uStack_530 = 500;
          uStack_52c = 0;
          uStack_528 = 0xb;
          uStack_524 = 0;
          puStack_518 = puVar13;
          CreateRoomRequest::_ctor(puVar13,puVar18,0xffffffff,2);
          iVar16 = puStack_50c[2];
          puVar18 = puStack_518;
          if (iVar16 == 0) {
            iVar16 = func_0x00e899f0();
            puVar18 = extraout_r2_08;
          }
          NetworkManager::SendRequest(iVar16,puVar18,0);
        }
      }
      puVar18 = (undefined4 *)0x0;
      puVar13 = (undefined4 *)0x268;
      uStack_488 = CONCAT44(uStack_394,uStack_398);
      auVar2._8_4_ = uStack_390;
      auVar2._0_8_ = uStack_488;
      auVar2._12_4_ = uStack_38c;
      uStack_480 = auVar2._8_8_;
      iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar16 != 0) {
        func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*puVar25)(uVar10);
        puVar14 = (undefined4 *)0x0;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
LAB_0026350a:
  uVar6 = func_0x00e899f0();
LAB_00263510:
  iStack_5d8 = __Unwind_SjLj_Resume(uVar6);
  cVar5 = cRam0141eca0;
  aiStack_548[0] = (int)(auStack_2e2 + -6) * 8;
  aiStack_548[1] = 0x26351b;
  piStack_5b4 = aiStack_548;
  puStack_5ac = (undefined1 *)auStack_630;
  iStack_5b8 = iRam00263870 + 0x26355e;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  iStack_5b0 = (uRam00263874 | 1) + 0x263570;
  iStack_5a0 = iVar9;
  uStack_59c = uVar7;
  uStack_598 = uVar21;
  puStack_594 = puVar22;
  puStack_518 = puVar13;
  __Unwind_SjLj_Register(auStack_5d4);
  if (cVar5 == '\0') {
    puVar18 = (undefined4 *)0xffffffff;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar6;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar6;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar6;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar6;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar6;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar6;
  }
  uStack_5ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5f0 = 0;
  if (*(int *)(iStack_5d8 + 0x10) == 0) {
    puStack_5d0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_600,*(int *)(iStack_5d8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_5f0 = uStack_600;
    uStack_5ec = uStack_5fc;
    uStack_5e8 = uStack_5f8;
    uStack_5e4 = uStack_5f4;
    puStack_614 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_618 = (undefined4 *)PTR_DAT_0127f338;
    piStack_620 = (int *)PTR_DAT_0127c380;
    puStack_624 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_628 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      puStack_5d0 = (undefined4 *)0x6;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5f0,*puStack_614);
      if (iVar8 != 1) break;
      puStack_5d0 = (undefined4 *)0x7;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_5f0,*puStack_618);
      if (iVar8 == 0) {
        puStack_5d0 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar8 = extraout_r1_02;
      }
      if (*(int *)(iVar8 + 8) != 0) {
        puStack_5d0 = (undefined4 *)0x2;
        iStack_61c = iVar8;
        NetworkManager::CloseRobotConnection(*(int *)(iVar8 + 8),0);
        iVar8 = *(int *)(iStack_61c + 0xc);
        if (((*(byte *)(*piStack_620 + 0xad) & 1) != 0) && (*(int *)(*piStack_620 + 0x60) == 0)) {
          puStack_5d0 = (undefined4 *)0x3;
          iStack_61c = iVar8;
          func_0x00e97f1c();
          iVar8 = iStack_61c;
        }
        puStack_5d0 = (undefined4 *)0x4;
        auStack_630[0] = 0;
        uVar6 = System.String::Concat(0,*puStack_628,iVar8,*puStack_624);
        puStack_5d0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log(0,uVar6,0);
      }
    }
    piVar19 = (int *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStack_610 = uStack_5f0;
    uStack_60c = uStack_5ec;
    uStack_608 = uStack_5e8;
    uStack_604 = uStack_5e4;
    puStack_5d0 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      puStack_5d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5e0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5dc)(uStack_5e0);
      if (cRam0141ec7c == '\0') {
        puStack_5d0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar6;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5d8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5d8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5d4);
      return;
    }
  }
  puStack_5d0 = puVar18;
  func_0x00e899f0();
  puStack_5d0 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar19);
  puStack_5d0 = (undefined4 *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar18 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141eca4 = '\x01';
  }
  uVar6 = func_0x00e919f4(uVar6);
  Timer::_ctor(uVar6,0);
  *(undefined4 *)(iVar8 + 0x54) = uVar6;
  *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RobotUIScript::AddRoom(int param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined2 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 *extraout_r2_07;
  undefined4 *extraout_r2_08;
  undefined4 *extraout_r2_09;
  undefined4 extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 unaff_r6;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 unaff_r8;
  int *piVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar24;
  undefined4 auStack_620 [2];
  undefined4 *puStack_618;
  undefined4 *puStack_614;
  int *piStack_610;
  int iStack_60c;
  undefined4 *puStack_608;
  undefined4 *puStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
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
  int iStack_5a8;
  int *piStack_5a4;
  int iStack_5a0;
  undefined1 *puStack_59c;
  int iStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 *puStack_584;
  int aiStack_538 [2];
  undefined4 *puStack_530;
  undefined4 *puStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined4 *puStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  int *piStack_4f0;
  int *piStack_4ec;
  int iStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  int iStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  int iStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 *puStack_4ac;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  int iStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 *puStack_47c;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  int iStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  int iStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  int iStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  int iStack_3e8;
  undefined4 *puStack_3e4;
  int iStack_3e0;
  int iStack_3dc;
  int iStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  int iStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  int iStack_3a8;
  int **ppiStack_3a4;
  int iStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 in_stack_fffffc88;
  undefined4 *puVar25;
  undefined8 in_stack_fffffca0;
  int in_stack_fffffca8;
  undefined1 auStack_34e [30];
  int *piStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 in_stack_fffffcf8;
  undefined8 in_stack_fffffd00;
  undefined8 in_stack_fffffd08;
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
  int iStack_258;
  int *piStack_254;
  int iStack_250;
  undefined1 *puStack_24c;
  int aiStack_1e8 [2];
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  int iStack_1d4;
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
  int iStack_188;
  int *piStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int aiStack_118 [2];
  undefined1 auStack_110 [12];
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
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
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffca0 >> 0x20);
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x00e97d5c(&iStack_14,0x16);
    (*(code *)*puStack_10)(iStack_14,param_2);
    return;
  }
  iStack_b8 = func_0x00e899f0();
  cVar5 = cRam0141ec84;
  uStack_18 = 0x261d37;
  puStack_8c = auStack_110;
  iStack_98 = iRam002620b4 + 0x261d72;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam002620b8 | 1) + 0x261d84;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar5 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar7;
    cRam0141ec84 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (*(int *)(iStack_b8 + 0x1c) == 0) {
LAB_0026208c:
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_b0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_b0 = 0xffffffff;
    iVar8 = Timer::Ready(*(int *)(iStack_b8 + 0x1c),0);
    if (iVar8 == 1) {
      uStack_b0 = 0xffffffff;
      RefreshRoomList(iStack_b8);
      if (*(int *)(iStack_b8 + 0x1c) == 0) goto LAB_0026208c;
      uStack_b0 = 0xffffffff;
      Timer::Do(*(int *)(iStack_b8 + 0x1c),0);
    }
    if (*(int *)(iStack_b8 + 0x24) == 0) goto LAB_0026208c;
    uStack_b0 = 0xffffffff;
    iVar8 = Timer::Ready(*(int *)(iStack_b8 + 0x24),0);
    if (iVar8 == 1) {
      uStack_b0 = 0xffffffff;
      DoStatistics(iStack_b8);
      if (*(int *)(iStack_b8 + 0x24) == 0) goto LAB_0026208c;
      uStack_b0 = 0xffffffff;
      Timer::Do(*(int *)(iStack_b8 + 0x24),0);
    }
    if (*(int *)(iStack_b8 + 0x10) == 0) goto LAB_0026208c;
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,*(int *)(iStack_b8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    uStack_d0 = uStack_e0;
    uStack_cc = uStack_dc;
    puStack_100 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_104 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_b0 = 9;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*puStack_100);
      if (iVar8 != 1) break;
      uStack_b0 = 10;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*puStack_104);
      if (iVar8 == 0) {
        uStack_b0 = 1;
        func_0x00e899f0();
        iVar8 = extraout_r3;
      }
      if (*(int *)(iVar8 + 0x40) == 0) {
        uStack_b0 = 2;
        func_0x00e899f0();
        iVar8 = extraout_r3_00;
      }
      uStack_b0 = 3;
      iStack_fc = iVar8;
      func_0x00e97d5c(&uStack_c8,4);
      uStack_b0 = 4;
      (*(code *)*puStack_c4)(uStack_c8,iStack_fc);
      iVar8 = *(int *)(iStack_fc + 8);
      if (iVar8 == 0) {
        uStack_b0 = 5;
        iVar8 = func_0x00e899f0();
      }
      uStack_b0 = 6;
      NetworkManager::SendData(iVar8,0);
      iVar9 = *(int *)(iStack_fc + 8);
      iVar8 = iStack_fc;
      if (iVar9 == 0) {
        uStack_b0 = 7;
        iVar9 = func_0x00e899f0();
        iVar8 = extraout_r2_04;
      }
      uStack_b0 = 8;
      NetworkManager::ProcessRobotReceivedPackets(iVar9,iVar8,0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    uStack_f0 = uStack_d0;
    uStack_ec = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      if (*(int *)(iStack_b8 + 0x18) != 0) {
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c0,6);
        uStack_b0 = 0xffffffff;
        iVar8 = (*(code *)*puStack_bc)(uStack_c0);
        if (iVar8 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_b4);
          return;
        }
        if (*(int *)(iStack_b8 + 0x18) != 0) {
          uStack_b0 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (*(int *)(iStack_b8 + 0x18),*(undefined4 *)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  iVar8 = func_0x00237844(unaff_r8);
  aiStack_118[0] = (int)&piStack_1c * 8;
  aiStack_118[1] = 0x2620b3;
  puStack_17c = (undefined1 *)&puStack_1e0;
  iStack_188 = iRam00262358 + 0x2620f4;
  uVar17 = (uint)bRam0141ec94;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam0026235c | 1) + 0x26210c;
  piStack_184 = aiStack_118;
  __Unwind_SjLj_Register(auStack_1a4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_1a0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    bRam0141ec94 = 1;
  }
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1bc = 0;
  if (*(int *)(iVar8 + 0x10) == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1bc,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    puStack_1d0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1e0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_1a0 = 6;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1bc,*puStack_1d0);
      if (iVar8 != 1) break;
      uStack_1a0 = 7;
      iStack_1d4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1bc,*puStack_1d8);
      uStack_1a0 = 1;
      uStack_1dc = func_0x00e919f4(*puStack_1e0);
      uStack_1a0 = 2;
      GetRoomListRequest::_ctor(uStack_1dc,0,0,0);
      iVar8 = iStack_1d4;
      uVar7 = uStack_1dc;
      if (iStack_1d4 == 0) {
        uStack_1a0 = 3;
        iVar8 = func_0x00e899f0();
        uVar7 = extraout_r2_05;
      }
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 == 0) {
        uStack_1a0 = 4;
        iVar8 = func_0x00e899f0();
        uVar7 = extraout_r2_06;
      }
      uStack_1a0 = 5;
      NetworkManager::SendRequest(iVar8,uVar7,0);
    }
    unaff_r8 = 0;
    uVar17 = 0xffffffff;
    uStack_1cc = uStack_1bc;
    uStack_1c8 = uStack_1b8;
    uStack_1c4 = uStack_1b4;
    uStack_1c0 = uStack_1b0;
    uStack_1a0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1a8)(uStack_1ac);
      __Unwind_SjLj_Unregister(auStack_1a4);
      return;
    }
  }
  uStack_1a0 = uVar17;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_1a0 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  cVar5 = cRam0141ec98;
  aiStack_1e8[0] = (int)aiStack_118 * 8;
  aiStack_1e8[1] = 0x262357;
  puStack_24c = auStack_2c0;
  iStack_258 = iRam00262614 + 0x26239a;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  iStack_250 = (uRam00262618 | 1) + 0x2623b2;
  iStack_2b8 = iVar8;
  piStack_254 = aiStack_1e8;
  __Unwind_SjLj_Register(auStack_274);
  if (cVar5 == '\0') {
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    cRam0141ec98 = '\x01';
  }
  uStack_28c = 0;
  uStack_284 = 0;
  iVar8 = *(int *)(iVar8 + 0x20);
  *(undefined4 *)(iVar8 + 0x14) = 0;
  *(undefined8 *)(iVar8 + 0xc) = 0;
  uStack_270 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2c8[0] = (int)aiStack_1e8 * 8;
  aiStack_2c8[1] = 0x262615;
  uVar17 = (uint)bRam0141ec88;
  if (uVar17 == 0) {
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar17 = 1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    uVar17 = *(uint *)(extraout_r1_01 + 0x1c);
  }
  if (extraout_r1_01 != 0 && uVar17 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(uVar17,0);
    if (iVar8 != 1) {
      return;
    }
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar7,0);
    iVar8 = *(int *)(extraout_r1_01 + 8);
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar8 + 0x38);
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0(0,uVar7,0);
      }
      SendPacketCache::AddPacket(iVar9,uVar7);
      if (cRam0141dd30 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        uVar6 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
        uVar6 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
        uVar6 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
      }
      puVar3 = PTR_DAT_0127e81c;
      uStack_2f0 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar16 = *(int *)(iVar8 + 0x30);
      iVar9 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar3);
      if (iVar9 != 0) {
        uVar6 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar3);
        func_0x00e97d5c(auStack_2d2 + -0x16,4,uVar6);
        iVar9 = (*(code *)*uStack_2e4)(in_stack_fffffd18);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar16 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(auStack_2d2 + -0x2a,0,0);
          uStack_324 = *(undefined4 *)(iVar8 + 0x20);
          uStack_328 = (undefined4)((ulonglong)in_stack_fffffd08 >> 0x20);
          System.DateTime::op_Subtraction
                    (auStack_34e + 0x4a,0,(int)((ulonglong)in_stack_fffffd00 >> 0x20),
                     (int)in_stack_fffffd08);
          uStack_2f0 = (undefined4)((ulonglong)in_stack_fffffcf8 >> 0x20);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_2f0,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar24 <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          uVar6 = *(undefined4 *)(iVar8 + 0x2c);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_2f0,0);
          if (iVar9 != 0) {
            uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(float *)(iVar9 + 0x24) = (float)uVar21 / (float)dVar24;
            iVar9 = GameApp::GetInstance(0,0);
            uVar6 = *(undefined4 *)(iVar8 + 0x30);
            dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_2f0,0);
            if (iVar9 != 0) {
              uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
              *(float *)(iVar9 + 0x28) = (float)uVar21 / (float)dVar24;
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 != 0) {
                if (fRam001a2944 < *(float *)(iVar9 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = GameApp::GetInstance(0,0);
                  if (iVar9 == 0) goto LAB_001a293e;
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_34e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar9 = *(int *)puVar3;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_314,0,0);
                *(undefined4 *)(iVar8 + 0x28) = uStack_30c;
                *(ulonglong *)(iVar8 + 0x20) = CONCAT44(uStack_310,uStack_314);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_32c = 0x1a2943;
      piStack_330 = aiStack_2c8;
      if (cRam0141dd28 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          uVar17 = SendPacketCache::isEmpty();
          bVar20 = uVar17 != 0;
          if (!bVar20) {
            uVar17 = (uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar20 || uVar17 != 0) {
            return;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar6 = SendPacketCache::SendPacket();
            iVar9 = func_0x001a2a3c(uVar6,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            iStack_3d8 = *(int *)(iVar8 + 0x18);
            if (iStack_3d8 != 0) {
              ppiStack_3a4 = &piStack_330;
              uStack_380 = (undefined4)unaff_d10;
              uStack_37c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
              puStack_39c = &uStack_400;
              iStack_3a8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_3ac = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              iStack_3a0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(&uStack_3c4);
              if (cVar5 == '\0') {
                uStack_3c0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                uStack_3c0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                uStack_3c0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uStack_3c0 = 0xffffffff;
                uVar6 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                uStack_3c0 = 0xffffffff;
                uVar6 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
              }
              if (iVar9 == 0) {
                uStack_3c0 = 1;
                func_0x00e899f0();
              }
              uStack_3c0 = 2;
              iStack_3dc = iVar9;
              func_0x00e97d5c(&uStack_3d4,4,iVar9);
              uStack_3c0 = 3;
              iStack_3e0 = (*(code *)*puStack_3d0)(uStack_3d4);
              iVar8 = *(int *)(iStack_3d8 + 0x30);
              if (iVar8 == 0) {
                uStack_3c0 = 4;
                iVar8 = func_0x00e899f0();
                iStack_3e0 = extraout_r2_00;
              }
              if (iStack_3e0 == 0) {
                uStack_3c0 = 5;
                iVar8 = func_0x00e899f0();
                iStack_3e0 = extraout_r2_01;
              }
              iStack_3e8 = *(int *)(iVar8 + 0xc);
              puStack_3e4 = *(undefined4 **)PTR_DAT_0127e82c;
              uStack_3c0 = 6;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              puVar23 = puStack_3e4;
              uStack_3c0 = 7;
              puStack_3e4 = (undefined4 *)uVar6;
              System.AsyncCallback::_ctor(uVar6,iStack_3d8,puVar23,0);
              puVar23 = puStack_3e4;
              iVar9 = *(int *)(iStack_3d8 + 0x30);
              iVar8 = iStack_3e0;
              if (iVar9 == 0) {
                uStack_3c0 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar9 = extraout_r2_02;
              }
              uVar21 = CONCAT44(iVar8,iStack_3e8);
              if (iStack_3e8 == 0) {
                uStack_3c0 = 9;
                uVar21 = func_0x00e899f0();
                iVar9 = extraout_r2_03;
              }
              iVar8 = (int)((ulonglong)uVar21 >> 0x20);
              puStack_3f8 = *(undefined4 **)(iVar9 + 0xc);
              uStack_3c0 = 10;
              uStack_400 = 0;
              uStack_3fc = puVar23;
              uStack_3f4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar21,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_3c0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_3dc,0);
              __Unwind_SjLj_Unregister(&uStack_3c4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  cVar5 = cRam0141ec9c;
  uStack_314 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_310 = (undefined4)unaff_d12;
  uStack_30c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  uStack_2f0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_34e + -0x16);
  if (cVar5 == '\0') {
    uVar7 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar7;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar7;
    uVar7 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar7;
    uVar7 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar7;
    uVar7 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar7;
    uVar7 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar7;
    uVar7 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar7;
    uVar7 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar7;
    uVar7 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar7;
    uVar7 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar7;
    uVar7 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar7;
    uVar7 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar7;
  }
  iVar9 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar23 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_388 = 0;
  uStack_398 = 0;
  iStack_3a8 = 0;
  uStack_3b8 = 0;
  puStack_530 = (undefined4 *)0x41f00000;
  puStack_52c = (undefined4 *)0x0;
  uStack_3b4 = uVar7;
  uStack_3b0 = uVar22;
  puStack_3ac = puVar23;
  ppiStack_3a4 = (int **)uVar7;
  iStack_3a0 = uVar22;
  puStack_39c = puVar23;
  uStack_394 = uVar7;
  uStack_390 = uVar22;
  puStack_38c = puVar23;
  uStack_384 = uVar7;
  uStack_380 = uVar22;
  uStack_37c = puVar23;
  UnityEngine.Rect::_ctor(&uStack_3b8,0x41200000,0x432a0000,0x43480000);
  piVar19 = (int *)PTR_DAT_0127c248;
  puVar18 = *(undefined4 **)(iVar8 + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_530 = puStack_3ac;
  uStack_528 = 0;
  puStack_52c = puVar18;
  uVar10 = UnityEngine.GUI::TextField(0,uStack_3b8,uStack_3b4,uStack_3b0);
  *(undefined4 *)(iVar8 + 0x2c) = uVar10;
  puStack_530 = (undefined4 *)0x41f00000;
  puStack_52c = (undefined4 *)0x0;
  iStack_3c8 = iVar9;
  uStack_3c4 = uVar7;
  uStack_3c0 = uVar22;
  puStack_3bc = puVar23;
  UnityEngine.Rect::_ctor(&iStack_3c8,0x41200000,0x43520000,0x43480000);
  puVar3 = PTR_DAT_0127c318;
  puVar13 = (undefined4 *)0xffffffff;
  if (*(int *)(iVar8 + 0x20) == 0) {
LAB_002634fa:
    func_0x00e899f0();
  }
  else {
    puVar18 = (undefined4 *)0xffffffff;
    uStack_3cc = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 8);
    uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3cc);
    piStack_4f0 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_52c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f67c,uVar10,0);
    puVar13 = puStack_3bc;
    puStack_530 = puStack_3bc;
    uStack_528 = 0;
    UnityEngine.GUI::Label(0,iStack_3c8,uStack_3c4,uStack_3c0);
    puStack_530 = (undefined4 *)0x41f00000;
    puStack_52c = (undefined4 *)0x0;
    iStack_3dc = iVar9;
    iStack_3d8 = uVar7;
    uStack_3d4 = uVar22;
    puStack_3d0 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_3dc,0x41200000,0x437a0000,0x43480000);
    if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
    iStack_3e0 = *(int *)(*(int *)(iVar8 + 0x20) + 0xc);
    puVar14 = (undefined4 *)0xffffffff;
    piStack_4ec = piVar19;
    uVar10 = func_0x00e91990(*(undefined4 *)puVar3,&iStack_3e0);
    puStack_52c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f680,uVar10,0);
    puStack_530 = puStack_3d0;
    uStack_528 = 0;
    UnityEngine.GUI::Label(0,iStack_3dc,iStack_3d8,uStack_3d4);
    puStack_530 = (undefined4 *)0x41f00000;
    puStack_52c = (undefined4 *)0x0;
    iStack_3f0 = iVar9;
    uStack_3ec = uVar7;
    iStack_3e8 = uVar22;
    puStack_3e4 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_3f0,0x41200000,0x43910000,0x43480000);
    uVar10 = (undefined4)in_stack_fffffc88;
    puVar25 = (undefined4 *)((ulonglong)in_stack_fffffc88 >> 0x20);
    if (*(int *)(iVar8 + 0x20) == 0) {
      func_0x00e899f0();
LAB_00262f3a:
      puStack_4fc = (undefined4 *)0x0;
      puStack_530 = (undefined4 *)0x41f00000;
      puStack_52c = (undefined4 *)0x0;
      iStack_488 = iVar9;
      uStack_484 = uVar7;
      uStack_480 = uVar22;
      puStack_47c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_488,0x437a0000,0x42480000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_47c;
      puStack_52c = *(undefined4 **)PTR_DAT_0127f69c;
      puStack_530 = puStack_47c;
      uStack_528 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_488,uStack_484,uStack_480);
      if (iVar16 == 1) {
        puVar13 = puVar14;
        piStack_4ec = piVar19;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_498,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        uStack_398 = uStack_498;
        uStack_394 = uStack_494;
        uStack_390 = uStack_490;
        puStack_38c = puStack_48c;
        puStack_4f4 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_4f8 = (undefined4 *)PTR_DAT_0127f338;
        puStack_504 = (undefined4 *)PTR_DAT_0127f66c;
        puStack_508 = (undefined4 *)PTR_DAT_0127ed10;
        while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_398,*puStack_4f4), piVar19 = piStack_4ec, iVar16 == 1) {
          puVar18 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_398,*puStack_4f8);
          if (puVar18 == (undefined4 *)0x0) {
            func_0x00e899f0();
            puVar18 = extraout_r2_09;
          }
          if (puVar18[0x10] == puVar18[0x11]) {
            uVar11 = puVar18[3];
            puStack_500 = puVar18;
            if (((*(byte *)(*piStack_4f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f0 + 0x60) == 0))
            {
              uStack_50c = uVar11;
              func_0x00e97f1c();
              uVar11 = uStack_50c;
            }
            uStack_50c = System.String::Concat(0,uVar11,*puStack_504,0);
            uVar12 = func_0x00e919f4(*puStack_508);
            uVar11 = uStack_50c;
            puStack_530 = (undefined4 *)0x0;
            puStack_52c = (undefined4 *)0x0;
            uStack_528 = 0;
            uStack_524 = 1;
            uStack_520 = 500;
            uStack_51c = 0;
            uStack_518 = 0xb;
            uStack_514 = 0;
            uStack_50c = uVar12;
            CreateRoomRequest::_ctor(uVar12,uVar11,0xffffffff,3);
            iVar16 = puStack_500[2];
            uVar11 = uStack_50c;
            if (iVar16 == 0) {
              iVar16 = func_0x00e899f0();
              uVar11 = extraout_r2_10;
            }
            NetworkManager::SendRequest(iVar16,uVar11,0);
          }
        }
        puVar13 = (undefined4 *)0x30b;
        puVar18 = puStack_4fc;
        while( true ) {
          uStack_4a8 = CONCAT44(uStack_394,uStack_398);
          auVar1._8_4_ = uStack_390;
          auVar1._0_8_ = uStack_4a8;
          auVar1._12_4_ = puStack_38c;
          uStack_4a0 = auVar1._8_8_;
          iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar16 == 0) break;
          func_0x00e97d9c(auStack_34e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          if (puVar13 == (undefined4 *)0x30b) {
            puStack_4fc = puVar18;
            goto LAB_00263208;
          }
          if (puVar18 == (undefined4 *)0x0) {
            puStack_4fc = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puVar18);
          if (in_stack_fffffca8 != 1) goto LAB_00263510;
          puVar18 = (undefined4 *)___cxa_begin_catch();
          puVar18 = (undefined4 *)*puVar18;
          ___cxa_end_catch();
          puVar13 = puVar14;
        }
      }
      else {
LAB_00263208:
        puStack_530 = (undefined4 *)0x41f00000;
        puStack_52c = (undefined4 *)0x0;
        iStack_4b8 = iVar9;
        uStack_4b4 = uVar7;
        uStack_4b0 = uVar22;
        puStack_4ac = puVar23;
        UnityEngine.Rect::_ctor(&iStack_4b8,0x437a0000,0x42b40000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_52c = *(undefined4 **)PTR_DAT_0127f6a0;
        puStack_530 = puStack_4ac;
        uStack_528 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4b8,uStack_4b4,uStack_4b0);
        if (iVar16 == 1) {
          puVar18 = (undefined4 *)0xffffffff;
          iVar15 = *(int *)(iVar8 + 0x18);
          iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(iVar16,0);
          *(undefined4 *)(iVar16 + 8) = 0x65;
          puVar13 = (undefined4 *)0x0;
          if (iVar15 == 0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
        }
        puStack_530 = (undefined4 *)0x41f00000;
        puStack_52c = (undefined4 *)0x0;
        iStack_4c8 = iVar9;
        uStack_4c4 = uVar7;
        uStack_4c0 = uVar22;
        puStack_4bc = puVar23;
        UnityEngine.Rect::_ctor(&iStack_4c8,0x41200000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_52c = *(undefined4 **)PTR_DAT_0127f6a4;
        puStack_530 = puStack_4bc;
        uStack_528 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4c8,uStack_4c4,uStack_4c0);
        if (iVar16 == 1) {
          RefreshRoomList(iVar8);
        }
        puVar13 = (undefined4 *)0xffffffff;
        puStack_530 = (undefined4 *)0x41f00000;
        puStack_52c = (undefined4 *)0x0;
        iStack_4d8 = iVar9;
        uStack_4d4 = uVar7;
        uStack_4d0 = uVar22;
        puStack_4cc = puVar23;
        UnityEngine.Rect::_ctor(&iStack_4d8,0x437a0000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar18 = puStack_4cc;
        puStack_52c = *(undefined4 **)PTR_DAT_0127f6a8;
        puStack_530 = puStack_4cc;
        uStack_528 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4d8,uStack_4d4,uStack_4d0);
        if (iVar16 != 1) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_34e + -0x16);
          return;
        }
        piStack_4ec = piVar19;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&iStack_3a8,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        puStack_4f4 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_4f8 = (undefined4 *)PTR_DAT_0127f338;
        while (iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&iStack_3a8,*puStack_4f4), puVar18 = puStack_4fc, iVar8 == 1) {
          uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_3a8,*puStack_4f8);
          MasterStartGame(uVar6,uVar6);
        }
        puVar13 = (undefined4 *)0x3dc;
        iStack_4e8 = iStack_3a8;
        uStack_4e4 = ppiStack_3a4;
        uStack_4e0 = iStack_3a0;
        puStack_4dc = puStack_39c;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar8 != 0) {
          func_0x00e97d9c(auStack_34e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          goto LAB_002634de;
        }
      }
    }
    else {
      uStack_3f4 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x10);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_3f4);
      puStack_52c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f684,uVar11,0);
      puVar18 = puStack_3e4;
      puStack_530 = puStack_3e4;
      uStack_528 = 0;
      UnityEngine.GUI::Label(0,iStack_3f0,uStack_3ec,iStack_3e8);
      piVar19 = (int *)0x43480000;
      puStack_530 = (undefined4 *)0x41f00000;
      puStack_52c = (undefined4 *)0x0;
      iStack_404 = iVar9;
      uStack_400 = uVar7;
      uStack_3fc = uVar22;
      puStack_3f8 = puVar23;
      UnityEngine.Rect::_ctor(&iStack_404,0x41200000,0x43a50000,0x43480000);
      puVar13 = puVar14;
      if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
      uStack_408 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x14);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_408);
      puStack_52c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f688,uVar11,0);
      puStack_530 = puStack_3f8;
      uStack_528 = 0;
      UnityEngine.GUI::Label(0,iStack_404,uStack_400,uStack_3fc);
      puStack_530 = (undefined4 *)0x43480000;
      puStack_52c = (undefined4 *)0x0;
      iStack_418 = iVar9;
      uStack_414 = uVar7;
      uStack_410 = uVar22;
      puStack_40c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_418,0x41200000,0x43b90000,0x43c80000);
      puStack_52c = *(undefined4 **)(iVar8 + 0x30);
      puStack_530 = puStack_40c;
      uStack_528 = 0;
      UnityEngine.GUI::Label(0,iStack_418,uStack_414,uStack_410);
      puStack_530 = (undefined4 *)0x41f00000;
      puStack_52c = (undefined4 *)0x0;
      iStack_428 = iVar9;
      uStack_424 = uVar7;
      uStack_420 = uVar22;
      puStack_41c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_428,0x41200000,0x41200000,0x43480000);
      puStack_52c = *(undefined4 **)PTR_DAT_0127f68c;
      puStack_530 = puStack_41c;
      uStack_528 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_428,uStack_424,uStack_420);
      if (iVar16 == 1) {
        LoginUsers(iVar8,1);
      }
      puStack_530 = (undefined4 *)0x41f00000;
      puStack_52c = (undefined4 *)0x0;
      iStack_438 = iVar9;
      uStack_434 = uVar7;
      uStack_430 = uVar22;
      puStack_42c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_438,0x41200000,0x42480000,0x43480000);
      piVar19 = piStack_4ec;
      if (((*(byte *)(*piStack_4ec + 0xad) & 1) != 0) && (*(int *)(*piStack_4ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puStack_52c = *(undefined4 **)PTR_DAT_0127f690;
      puStack_530 = puStack_42c;
      uStack_528 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_438,uStack_434,uStack_430);
      if (iVar16 == 1) {
        LoginUsers(iVar8,10);
      }
      puStack_530 = (undefined4 *)0x41f00000;
      puStack_52c = (undefined4 *)0x0;
      iStack_448 = iVar9;
      uStack_444 = uVar7;
      uStack_440 = uVar22;
      puStack_43c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_448,0x41200000,0x42b40000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = (undefined4 *)0xffffffff;
      puStack_52c = *(undefined4 **)PTR_DAT_0127f694;
      puStack_530 = puStack_43c;
      uStack_528 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_448,uStack_444,uStack_440);
      if (iVar16 == 1) {
        iVar15 = *(int *)(iVar8 + 0x18);
        iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(iVar16,0);
        *(undefined4 *)(iVar16 + 8) = 100;
        puVar13 = (undefined4 *)0x0;
        if (iVar15 == 0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue
                  (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
      }
      puVar14 = (undefined4 *)0x0;
      puStack_530 = (undefined4 *)0x41f00000;
      puStack_52c = (undefined4 *)0x0;
      iStack_458 = iVar9;
      uStack_454 = uVar7;
      uStack_450 = uVar22;
      puStack_44c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_458,0x437a0000,0x41200000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_44c;
      puStack_52c = *(undefined4 **)PTR_DAT_0127f698;
      puStack_530 = puStack_44c;
      uStack_528 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_458,uStack_454,uStack_450);
      if (iVar16 != 1) goto LAB_00262f3a;
      puVar13 = puVar14;
      if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_468,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
      uStack_388 = uStack_468;
      uStack_384 = uStack_464;
      uStack_380 = uStack_460;
      uStack_37c = puStack_45c;
      puStack_4f4 = (undefined4 *)PTR_DAT_0127f2e8;
      puStack_4f8 = (undefined4 *)PTR_DAT_0127f338;
      puStack_500 = (undefined4 *)PTR_DAT_0127f66c;
      puStack_504 = (undefined4 *)PTR_DAT_0127ed10;
      while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_388,*puStack_4f4), piVar19 = piStack_4ec, iVar16 == 1) {
        puVar18 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_388,*puStack_4f8);
        if (puVar18 == (undefined4 *)0x0) {
          func_0x00e899f0();
          puVar18 = extraout_r2_07;
        }
        if (puVar18[0x10] == puVar18[0x11]) {
          puVar13 = (undefined4 *)puVar18[3];
          puStack_4fc = puVar18;
          if (((*(byte *)(*piStack_4f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f0 + 0x60) == 0)) {
            puStack_508 = puVar13;
            func_0x00e97f1c();
            puVar13 = puStack_508;
          }
          puStack_508 = (undefined4 *)System.String::Concat(0,puVar13,*puStack_500,0);
          puVar13 = (undefined4 *)func_0x00e919f4(*puStack_504);
          puVar18 = puStack_508;
          puStack_530 = (undefined4 *)0x0;
          puStack_52c = (undefined4 *)0x0;
          uStack_528 = 0;
          uStack_524 = 1;
          uStack_520 = 500;
          uStack_51c = 0;
          uStack_518 = 0xb;
          uStack_514 = 0;
          puStack_508 = puVar13;
          CreateRoomRequest::_ctor(puVar13,puVar18,0xffffffff,2);
          iVar16 = puStack_4fc[2];
          puVar18 = puStack_508;
          if (iVar16 == 0) {
            iVar16 = func_0x00e899f0();
            puVar18 = extraout_r2_08;
          }
          NetworkManager::SendRequest(iVar16,puVar18,0);
        }
      }
      puVar18 = (undefined4 *)0x0;
      puVar13 = (undefined4 *)0x268;
      uStack_478 = CONCAT44(uStack_384,uStack_388);
      auVar2._8_4_ = uStack_380;
      auVar2._0_8_ = uStack_478;
      auVar2._12_4_ = uStack_37c;
      uStack_470 = auVar2._8_8_;
      iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar16 != 0) {
        func_0x00e97d9c(auStack_34e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*puVar25)(uVar10);
        puVar14 = (undefined4 *)0x0;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
LAB_0026350a:
  uVar6 = func_0x00e899f0();
LAB_00263510:
  iStack_5c8 = __Unwind_SjLj_Resume(uVar6);
  cVar5 = cRam0141eca0;
  aiStack_538[0] = (int)(auStack_2d2 + -6) * 8;
  aiStack_538[1] = 0x26351b;
  piStack_5a4 = aiStack_538;
  puStack_59c = (undefined1 *)auStack_620;
  iStack_5a8 = iRam00263870 + 0x26355e;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  iStack_5a0 = (uRam00263874 | 1) + 0x263570;
  iStack_590 = iVar9;
  uStack_58c = uVar7;
  uStack_588 = uVar22;
  puStack_584 = puVar23;
  puStack_508 = puVar13;
  __Unwind_SjLj_Register(auStack_5c4);
  if (cVar5 == '\0') {
    puVar18 = (undefined4 *)0xffffffff;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar6;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar6;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar6;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar6;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar6;
    puStack_5c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar6;
  }
  uStack_5dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5e0 = 0;
  if (*(int *)(iStack_5c8 + 0x10) == 0) {
    puStack_5c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5f0,*(int *)(iStack_5c8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_5e0 = uStack_5f0;
    uStack_5dc = uStack_5ec;
    uStack_5d8 = uStack_5e8;
    uStack_5d4 = uStack_5e4;
    puStack_604 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_608 = (undefined4 *)PTR_DAT_0127f338;
    piStack_610 = (int *)PTR_DAT_0127c380;
    puStack_614 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_618 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      puStack_5c0 = (undefined4 *)0x6;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5e0,*puStack_604);
      if (iVar8 != 1) break;
      puStack_5c0 = (undefined4 *)0x7;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_5e0,*puStack_608);
      if (iVar8 == 0) {
        puStack_5c0 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar8 = extraout_r1_02;
      }
      if (*(int *)(iVar8 + 8) != 0) {
        puStack_5c0 = (undefined4 *)0x2;
        iStack_60c = iVar8;
        NetworkManager::CloseRobotConnection(*(int *)(iVar8 + 8),0);
        iVar8 = *(int *)(iStack_60c + 0xc);
        if (((*(byte *)(*piStack_610 + 0xad) & 1) != 0) && (*(int *)(*piStack_610 + 0x60) == 0)) {
          puStack_5c0 = (undefined4 *)0x3;
          iStack_60c = iVar8;
          func_0x00e97f1c();
          iVar8 = iStack_60c;
        }
        puStack_5c0 = (undefined4 *)0x4;
        auStack_620[0] = 0;
        uVar6 = System.String::Concat(0,*puStack_618,iVar8,*puStack_614);
        puStack_5c0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log(0,uVar6,0);
      }
    }
    piVar19 = (int *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStack_600 = uStack_5e0;
    uStack_5fc = uStack_5dc;
    uStack_5f8 = uStack_5d8;
    uStack_5f4 = uStack_5d4;
    puStack_5c0 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      puStack_5c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5d0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5cc)(uStack_5d0);
      if (cRam0141ec7c == '\0') {
        puStack_5c0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar6;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5c8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5c8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5c4);
      return;
    }
  }
  puStack_5c0 = puVar18;
  func_0x00e899f0();
  puStack_5c0 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar19);
  puStack_5c0 = (undefined4 *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar18 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141eca4 = '\x01';
  }
  uVar6 = func_0x00e919f4(uVar6);
  Timer::_ctor(uVar6,0);
  *(undefined4 *)(iVar8 + 0x54) = uVar6;
  *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RobotUIScript::Update(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined2 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 *extraout_r2_07;
  undefined4 *extraout_r2_08;
  undefined4 *extraout_r2_09;
  undefined4 extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 unaff_r6;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 unaff_r8;
  int *piVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar24;
  undefined4 auStack_600 [2];
  undefined4 *puStack_5f8;
  undefined4 *puStack_5f4;
  int *piStack_5f0;
  int iStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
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
  int iStack_588;
  int *piStack_584;
  int iStack_580;
  undefined1 *puStack_57c;
  int iStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 *puStack_564;
  int aiStack_518 [2];
  undefined4 *puStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 *puStack_4d8;
  undefined4 *puStack_4d4;
  int *piStack_4d0;
  int *piStack_4cc;
  int iStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  int iStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 *puStack_4ac;
  int iStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 *puStack_49c;
  int iStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  int iStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  int iStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  int iStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 *puStack_3d8;
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  int iStack_3c8;
  undefined4 *puStack_3c4;
  int iStack_3c0;
  int iStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 uStack_3ac;
  int iStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  int iStack_388;
  int **ppiStack_384;
  int iStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined8 in_stack_fffffca8;
  undefined4 *puVar25;
  undefined8 in_stack_fffffcc0;
  int in_stack_fffffcc8;
  undefined1 auStack_32e [30];
  int *piStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 in_stack_fffffd18;
  undefined8 in_stack_fffffd20;
  undefined8 in_stack_fffffd28;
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
  int iStack_238;
  int *piStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  int aiStack_1c8 [2];
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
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
  int iStack_168;
  int *piStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int aiStack_f8 [2];
  undefined1 auStack_f0 [12];
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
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
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar5 = cRam0141ec84;
  uVar6 = (undefined4)((ulonglong)in_stack_fffffcc0 >> 0x20);
  puStack_6c = auStack_f0;
  iStack_78 = iRam002620b4 + 0x261d72;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam002620b8 | 1) + 0x261d84;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar7;
    cRam0141ec84 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (*(int *)(iStack_98 + 0x1c) == 0) {
LAB_0026208c:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_90 = 0xffffffff;
    iVar8 = Timer::Ready(*(int *)(iStack_98 + 0x1c),0);
    if (iVar8 == 1) {
      uStack_90 = 0xffffffff;
      RefreshRoomList(iStack_98);
      if (*(int *)(iStack_98 + 0x1c) == 0) goto LAB_0026208c;
      uStack_90 = 0xffffffff;
      Timer::Do(*(int *)(iStack_98 + 0x1c),0);
    }
    if (*(int *)(iStack_98 + 0x24) == 0) goto LAB_0026208c;
    uStack_90 = 0xffffffff;
    iVar8 = Timer::Ready(*(int *)(iStack_98 + 0x24),0);
    if (iVar8 == 1) {
      uStack_90 = 0xffffffff;
      DoStatistics(iStack_98);
      if (*(int *)(iStack_98 + 0x24) == 0) goto LAB_0026208c;
      uStack_90 = 0xffffffff;
      Timer::Do(*(int *)(iStack_98 + 0x24),0);
    }
    if (*(int *)(iStack_98 + 0x10) == 0) goto LAB_0026208c;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c8,*(int *)(iStack_98 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_e4 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_90 = 9;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_e0);
      if (iVar8 != 1) break;
      uStack_90 = 10;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_e4);
      if (iVar8 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
        iVar8 = extraout_r3;
      }
      if (*(int *)(iVar8 + 0x40) == 0) {
        uStack_90 = 2;
        func_0x00e899f0();
        iVar8 = extraout_r3_00;
      }
      uStack_90 = 3;
      iStack_dc = iVar8;
      func_0x00e97d5c(&uStack_a8,4);
      uStack_90 = 4;
      (*(code *)*puStack_a4)(uStack_a8,iStack_dc);
      iVar8 = *(int *)(iStack_dc + 8);
      if (iVar8 == 0) {
        uStack_90 = 5;
        iVar8 = func_0x00e899f0();
      }
      uStack_90 = 6;
      NetworkManager::SendData(iVar8,0);
      iVar9 = *(int *)(iStack_dc + 8);
      iVar8 = iStack_dc;
      if (iVar9 == 0) {
        uStack_90 = 7;
        iVar9 = func_0x00e899f0();
        iVar8 = extraout_r2_04;
      }
      uStack_90 = 8;
      NetworkManager::ProcessRobotReceivedPackets(iVar9,iVar8,0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (*(int *)(iStack_98 + 0x18) != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,6);
        uStack_90 = 0xffffffff;
        iVar8 = (*(code *)*puStack_9c)(uStack_a0);
        if (iVar8 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (*(int *)(iStack_98 + 0x18) != 0) {
          uStack_90 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (*(int *)(iStack_98 + 0x18),*(undefined4 *)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar8 = func_0x00237844(unaff_r8);
  aiStack_f8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_f8[1] = 0x2620b3;
  puStack_15c = (undefined1 *)&puStack_1c0;
  iStack_168 = iRam00262358 + 0x2620f4;
  uVar17 = (uint)bRam0141ec94;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam0026235c | 1) + 0x26210c;
  piStack_164 = aiStack_f8;
  __Unwind_SjLj_Register(auStack_184);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    bRam0141ec94 = 1;
  }
  uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_19c = 0;
  if (*(int *)(iVar8 + 0x10) == 0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_180 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_19c,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    puStack_1b0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1b8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_180 = 6;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_19c,*puStack_1b0);
      if (iVar8 != 1) break;
      uStack_180 = 7;
      iStack_1b4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_19c,*puStack_1b8);
      uStack_180 = 1;
      uStack_1bc = func_0x00e919f4(*puStack_1c0);
      uStack_180 = 2;
      GetRoomListRequest::_ctor(uStack_1bc,0,0,0);
      iVar8 = iStack_1b4;
      uVar7 = uStack_1bc;
      if (iStack_1b4 == 0) {
        uStack_180 = 3;
        iVar8 = func_0x00e899f0();
        uVar7 = extraout_r2_05;
      }
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 == 0) {
        uStack_180 = 4;
        iVar8 = func_0x00e899f0();
        uVar7 = extraout_r2_06;
      }
      uStack_180 = 5;
      NetworkManager::SendRequest(iVar8,uVar7,0);
    }
    unaff_r8 = 0;
    uVar17 = 0xffffffff;
    uStack_1ac = uStack_19c;
    uStack_1a8 = uStack_198;
    uStack_1a4 = uStack_194;
    uStack_1a0 = uStack_190;
    uStack_180 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_18c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_188)(uStack_18c);
      __Unwind_SjLj_Unregister(auStack_184);
      return;
    }
  }
  uStack_180 = uVar17;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_180 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  cVar5 = cRam0141ec98;
  aiStack_1c8[0] = (int)aiStack_f8 * 8;
  aiStack_1c8[1] = 0x262357;
  puStack_22c = auStack_2a0;
  iStack_238 = iRam00262614 + 0x26239a;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_230 = (uRam00262618 | 1) + 0x2623b2;
  iStack_298 = iVar8;
  piStack_234 = aiStack_1c8;
  __Unwind_SjLj_Register(auStack_254);
  if (cVar5 == '\0') {
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    cRam0141ec98 = '\x01';
  }
  uStack_26c = 0;
  uStack_264 = 0;
  iVar8 = *(int *)(iVar8 + 0x20);
  *(undefined4 *)(iVar8 + 0x14) = 0;
  *(undefined8 *)(iVar8 + 0xc) = 0;
  uStack_250 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2a8[0] = (int)aiStack_1c8 * 8;
  aiStack_2a8[1] = 0x262615;
  uVar17 = (uint)bRam0141ec88;
  if (uVar17 == 0) {
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar17 = 1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    uVar17 = *(uint *)(extraout_r1_01 + 0x1c);
  }
  if (extraout_r1_01 != 0 && uVar17 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(uVar17,0);
    if (iVar8 != 1) {
      return;
    }
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar7,0);
    iVar8 = *(int *)(extraout_r1_01 + 8);
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar8 + 0x38);
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0(0,uVar7,0);
      }
      SendPacketCache::AddPacket(iVar9,uVar7);
      if (cRam0141dd30 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        uVar6 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
        uVar6 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
        uVar6 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
      }
      puVar3 = PTR_DAT_0127e81c;
      uStack_2d0 = 0;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar16 = *(int *)(iVar8 + 0x30);
      iVar9 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar3);
      if (iVar9 != 0) {
        uVar6 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar3);
        func_0x00e97d5c(auStack_2b2 + -0x16,4,uVar6);
        iVar9 = (*(code *)*uStack_2c4)(in_stack_fffffd38);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar16 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(auStack_2b2 + -0x2a,0,0);
          uStack_304 = *(undefined4 *)(iVar8 + 0x20);
          uStack_308 = (undefined4)((ulonglong)in_stack_fffffd28 >> 0x20);
          System.DateTime::op_Subtraction
                    (auStack_32e + 0x4a,0,(int)((ulonglong)in_stack_fffffd20 >> 0x20),
                     (int)in_stack_fffffd28);
          uStack_2d0 = (undefined4)((ulonglong)in_stack_fffffd18 >> 0x20);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_2d0,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar24 <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          uVar6 = *(undefined4 *)(iVar8 + 0x2c);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_2d0,0);
          if (iVar9 != 0) {
            uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(float *)(iVar9 + 0x24) = (float)uVar21 / (float)dVar24;
            iVar9 = GameApp::GetInstance(0,0);
            uVar6 = *(undefined4 *)(iVar8 + 0x30);
            dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_2d0,0);
            if (iVar9 != 0) {
              uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
              *(float *)(iVar9 + 0x28) = (float)uVar21 / (float)dVar24;
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 != 0) {
                if (fRam001a2944 < *(float *)(iVar9 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = GameApp::GetInstance(0,0);
                  if (iVar9 == 0) goto LAB_001a293e;
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_32e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar6,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar9 = *(int *)puVar3;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_2f4,0,0);
                *(undefined4 *)(iVar8 + 0x28) = uStack_2ec;
                *(ulonglong *)(iVar8 + 0x20) = CONCAT44(uStack_2f0,uStack_2f4);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_30c = 0x1a2943;
      piStack_310 = aiStack_2a8;
      if (cRam0141dd28 == '\0') {
        uVar6 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar6;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          uVar17 = SendPacketCache::isEmpty();
          bVar20 = uVar17 != 0;
          if (!bVar20) {
            uVar17 = (uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar20 || uVar17 != 0) {
            return;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar6 = SendPacketCache::SendPacket();
            iVar9 = func_0x001a2a3c(uVar6,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            iStack_3b8 = *(int *)(iVar8 + 0x18);
            if (iStack_3b8 != 0) {
              ppiStack_384 = &piStack_310;
              uStack_360 = (undefined4)unaff_d10;
              uStack_35c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
              puStack_37c = &uStack_3e0;
              iStack_388 = _DAT_001a2e64 + 0x1a2bba;
              puStack_38c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              iStack_380 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(&uStack_3a4);
              if (cVar5 == '\0') {
                uStack_3a0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                uStack_3a0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                uStack_3a0 = 0xffffffff;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uStack_3a0 = 0xffffffff;
                uVar6 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                uStack_3a0 = 0xffffffff;
                uVar6 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
              }
              if (iVar9 == 0) {
                uStack_3a0 = 1;
                func_0x00e899f0();
              }
              uStack_3a0 = 2;
              iStack_3bc = iVar9;
              func_0x00e97d5c(&uStack_3b4,4,iVar9);
              uStack_3a0 = 3;
              iStack_3c0 = (*(code *)*puStack_3b0)(uStack_3b4);
              iVar8 = *(int *)(iStack_3b8 + 0x30);
              if (iVar8 == 0) {
                uStack_3a0 = 4;
                iVar8 = func_0x00e899f0();
                iStack_3c0 = extraout_r2_00;
              }
              if (iStack_3c0 == 0) {
                uStack_3a0 = 5;
                iVar8 = func_0x00e899f0();
                iStack_3c0 = extraout_r2_01;
              }
              iStack_3c8 = *(int *)(iVar8 + 0xc);
              puStack_3c4 = *(undefined4 **)PTR_DAT_0127e82c;
              uStack_3a0 = 6;
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              puVar23 = puStack_3c4;
              uStack_3a0 = 7;
              puStack_3c4 = (undefined4 *)uVar6;
              System.AsyncCallback::_ctor(uVar6,iStack_3b8,puVar23,0);
              puVar23 = puStack_3c4;
              iVar9 = *(int *)(iStack_3b8 + 0x30);
              iVar8 = iStack_3c0;
              if (iVar9 == 0) {
                uStack_3a0 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar9 = extraout_r2_02;
              }
              uVar21 = CONCAT44(iVar8,iStack_3c8);
              if (iStack_3c8 == 0) {
                uStack_3a0 = 9;
                uVar21 = func_0x00e899f0();
                iVar9 = extraout_r2_03;
              }
              iVar8 = (int)((ulonglong)uVar21 >> 0x20);
              puStack_3d8 = *(undefined4 **)(iVar9 + 0xc);
              uStack_3a0 = 10;
              uStack_3e0 = 0;
              uStack_3dc = puVar23;
              uStack_3d4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar21,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_3a0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_3bc,0);
              __Unwind_SjLj_Unregister(&uStack_3a4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  cVar5 = cRam0141ec9c;
  uStack_2f4 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_2f0 = (undefined4)unaff_d12;
  uStack_2ec = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  uStack_2d0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_32e + -0x16);
  if (cVar5 == '\0') {
    uVar7 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar7;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar7;
    uVar7 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar7;
    uVar7 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar7;
    uVar7 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar7;
    uVar7 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar7;
    uVar7 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar7;
    uVar7 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar7;
    uVar7 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar7;
    uVar7 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar7;
    uVar7 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar7;
    uVar7 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar7;
  }
  iVar9 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar23 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_368 = 0;
  uStack_378 = 0;
  iStack_388 = 0;
  uStack_398 = 0;
  puStack_510 = (undefined4 *)0x41f00000;
  puStack_50c = (undefined4 *)0x0;
  uStack_394 = uVar7;
  uStack_390 = uVar22;
  puStack_38c = puVar23;
  ppiStack_384 = (int **)uVar7;
  iStack_380 = uVar22;
  puStack_37c = puVar23;
  uStack_374 = uVar7;
  uStack_370 = uVar22;
  puStack_36c = puVar23;
  uStack_364 = uVar7;
  uStack_360 = uVar22;
  uStack_35c = puVar23;
  UnityEngine.Rect::_ctor(&uStack_398,0x41200000,0x432a0000,0x43480000);
  piVar19 = (int *)PTR_DAT_0127c248;
  puVar18 = *(undefined4 **)(iVar8 + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_510 = puStack_38c;
  uStack_508 = 0;
  puStack_50c = puVar18;
  uVar10 = UnityEngine.GUI::TextField(0,uStack_398,uStack_394,uStack_390);
  *(undefined4 *)(iVar8 + 0x2c) = uVar10;
  puStack_510 = (undefined4 *)0x41f00000;
  puStack_50c = (undefined4 *)0x0;
  iStack_3a8 = iVar9;
  uStack_3a4 = uVar7;
  uStack_3a0 = uVar22;
  puStack_39c = puVar23;
  UnityEngine.Rect::_ctor(&iStack_3a8,0x41200000,0x43520000,0x43480000);
  puVar3 = PTR_DAT_0127c318;
  puVar13 = (undefined4 *)0xffffffff;
  if (*(int *)(iVar8 + 0x20) == 0) {
LAB_002634fa:
    func_0x00e899f0();
  }
  else {
    puVar18 = (undefined4 *)0xffffffff;
    uStack_3ac = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 8);
    uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3ac);
    piStack_4d0 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_50c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f67c,uVar10,0);
    puVar13 = puStack_39c;
    puStack_510 = puStack_39c;
    uStack_508 = 0;
    UnityEngine.GUI::Label(0,iStack_3a8,uStack_3a4,uStack_3a0);
    puStack_510 = (undefined4 *)0x41f00000;
    puStack_50c = (undefined4 *)0x0;
    iStack_3bc = iVar9;
    iStack_3b8 = uVar7;
    uStack_3b4 = uVar22;
    puStack_3b0 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_3bc,0x41200000,0x437a0000,0x43480000);
    if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
    iStack_3c0 = *(int *)(*(int *)(iVar8 + 0x20) + 0xc);
    puVar14 = (undefined4 *)0xffffffff;
    piStack_4cc = piVar19;
    uVar10 = func_0x00e91990(*(undefined4 *)puVar3,&iStack_3c0);
    puStack_50c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f680,uVar10,0);
    puStack_510 = puStack_3b0;
    uStack_508 = 0;
    UnityEngine.GUI::Label(0,iStack_3bc,iStack_3b8,uStack_3b4);
    puStack_510 = (undefined4 *)0x41f00000;
    puStack_50c = (undefined4 *)0x0;
    iStack_3d0 = iVar9;
    uStack_3cc = uVar7;
    iStack_3c8 = uVar22;
    puStack_3c4 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_3d0,0x41200000,0x43910000,0x43480000);
    uVar10 = (undefined4)in_stack_fffffca8;
    puVar25 = (undefined4 *)((ulonglong)in_stack_fffffca8 >> 0x20);
    if (*(int *)(iVar8 + 0x20) == 0) {
      func_0x00e899f0();
LAB_00262f3a:
      puStack_4dc = (undefined4 *)0x0;
      puStack_510 = (undefined4 *)0x41f00000;
      puStack_50c = (undefined4 *)0x0;
      iStack_468 = iVar9;
      uStack_464 = uVar7;
      uStack_460 = uVar22;
      puStack_45c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_468,0x437a0000,0x42480000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_45c;
      puStack_50c = *(undefined4 **)PTR_DAT_0127f69c;
      puStack_510 = puStack_45c;
      uStack_508 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_468,uStack_464,uStack_460);
      if (iVar16 == 1) {
        puVar13 = puVar14;
        piStack_4cc = piVar19;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_478,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        uStack_378 = uStack_478;
        uStack_374 = uStack_474;
        uStack_370 = uStack_470;
        puStack_36c = puStack_46c;
        puStack_4d4 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_4d8 = (undefined4 *)PTR_DAT_0127f338;
        puStack_4e4 = (undefined4 *)PTR_DAT_0127f66c;
        puStack_4e8 = (undefined4 *)PTR_DAT_0127ed10;
        while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_378,*puStack_4d4), piVar19 = piStack_4cc, iVar16 == 1) {
          puVar18 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_378,*puStack_4d8);
          if (puVar18 == (undefined4 *)0x0) {
            func_0x00e899f0();
            puVar18 = extraout_r2_09;
          }
          if (puVar18[0x10] == puVar18[0x11]) {
            uVar11 = puVar18[3];
            puStack_4e0 = puVar18;
            if (((*(byte *)(*piStack_4d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d0 + 0x60) == 0))
            {
              uStack_4ec = uVar11;
              func_0x00e97f1c();
              uVar11 = uStack_4ec;
            }
            uStack_4ec = System.String::Concat(0,uVar11,*puStack_4e4,0);
            uVar12 = func_0x00e919f4(*puStack_4e8);
            uVar11 = uStack_4ec;
            puStack_510 = (undefined4 *)0x0;
            puStack_50c = (undefined4 *)0x0;
            uStack_508 = 0;
            uStack_504 = 1;
            uStack_500 = 500;
            uStack_4fc = 0;
            uStack_4f8 = 0xb;
            uStack_4f4 = 0;
            uStack_4ec = uVar12;
            CreateRoomRequest::_ctor(uVar12,uVar11,0xffffffff,3);
            iVar16 = puStack_4e0[2];
            uVar11 = uStack_4ec;
            if (iVar16 == 0) {
              iVar16 = func_0x00e899f0();
              uVar11 = extraout_r2_10;
            }
            NetworkManager::SendRequest(iVar16,uVar11,0);
          }
        }
        puVar13 = (undefined4 *)0x30b;
        puVar18 = puStack_4dc;
        while( true ) {
          uStack_488 = CONCAT44(uStack_374,uStack_378);
          auVar1._8_4_ = uStack_370;
          auVar1._0_8_ = uStack_488;
          auVar1._12_4_ = puStack_36c;
          uStack_480 = auVar1._8_8_;
          iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar16 == 0) break;
          func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          if (puVar13 == (undefined4 *)0x30b) {
            puStack_4dc = puVar18;
            goto LAB_00263208;
          }
          if (puVar18 == (undefined4 *)0x0) {
            puStack_4dc = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puVar18);
          if (in_stack_fffffcc8 != 1) goto LAB_00263510;
          puVar18 = (undefined4 *)___cxa_begin_catch();
          puVar18 = (undefined4 *)*puVar18;
          ___cxa_end_catch();
          puVar13 = puVar14;
        }
      }
      else {
LAB_00263208:
        puStack_510 = (undefined4 *)0x41f00000;
        puStack_50c = (undefined4 *)0x0;
        iStack_498 = iVar9;
        uStack_494 = uVar7;
        uStack_490 = uVar22;
        puStack_48c = puVar23;
        UnityEngine.Rect::_ctor(&iStack_498,0x437a0000,0x42b40000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_50c = *(undefined4 **)PTR_DAT_0127f6a0;
        puStack_510 = puStack_48c;
        uStack_508 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_498,uStack_494,uStack_490);
        if (iVar16 == 1) {
          puVar18 = (undefined4 *)0xffffffff;
          iVar15 = *(int *)(iVar8 + 0x18);
          iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(iVar16,0);
          *(undefined4 *)(iVar16 + 8) = 0x65;
          puVar13 = (undefined4 *)0x0;
          if (iVar15 == 0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
        }
        puStack_510 = (undefined4 *)0x41f00000;
        puStack_50c = (undefined4 *)0x0;
        iStack_4a8 = iVar9;
        uStack_4a4 = uVar7;
        uStack_4a0 = uVar22;
        puStack_49c = puVar23;
        UnityEngine.Rect::_ctor(&iStack_4a8,0x41200000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_50c = *(undefined4 **)PTR_DAT_0127f6a4;
        puStack_510 = puStack_49c;
        uStack_508 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4a8,uStack_4a4,uStack_4a0);
        if (iVar16 == 1) {
          RefreshRoomList(iVar8);
        }
        puVar13 = (undefined4 *)0xffffffff;
        puStack_510 = (undefined4 *)0x41f00000;
        puStack_50c = (undefined4 *)0x0;
        iStack_4b8 = iVar9;
        uStack_4b4 = uVar7;
        uStack_4b0 = uVar22;
        puStack_4ac = puVar23;
        UnityEngine.Rect::_ctor(&iStack_4b8,0x437a0000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar18 = puStack_4ac;
        puStack_50c = *(undefined4 **)PTR_DAT_0127f6a8;
        puStack_510 = puStack_4ac;
        uStack_508 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_4b8,uStack_4b4,uStack_4b0);
        if (iVar16 != 1) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_32e + -0x16);
          return;
        }
        piStack_4cc = piVar19;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&iStack_388,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        puStack_4d4 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_4d8 = (undefined4 *)PTR_DAT_0127f338;
        while (iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&iStack_388,*puStack_4d4), puVar18 = puStack_4dc, iVar8 == 1) {
          uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_388,*puStack_4d8);
          MasterStartGame(uVar6,uVar6);
        }
        puVar13 = (undefined4 *)0x3dc;
        iStack_4c8 = iStack_388;
        uStack_4c4 = ppiStack_384;
        uStack_4c0 = iStack_380;
        puStack_4bc = puStack_37c;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar8 != 0) {
          func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          goto LAB_002634de;
        }
      }
    }
    else {
      uStack_3d4 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x10);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_3d4);
      puStack_50c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f684,uVar11,0);
      puVar18 = puStack_3c4;
      puStack_510 = puStack_3c4;
      uStack_508 = 0;
      UnityEngine.GUI::Label(0,iStack_3d0,uStack_3cc,iStack_3c8);
      piVar19 = (int *)0x43480000;
      puStack_510 = (undefined4 *)0x41f00000;
      puStack_50c = (undefined4 *)0x0;
      iStack_3e4 = iVar9;
      uStack_3e0 = uVar7;
      uStack_3dc = uVar22;
      puStack_3d8 = puVar23;
      UnityEngine.Rect::_ctor(&iStack_3e4,0x41200000,0x43a50000,0x43480000);
      puVar13 = puVar14;
      if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
      uStack_3e8 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x14);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_3e8);
      puStack_50c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f688,uVar11,0);
      puStack_510 = puStack_3d8;
      uStack_508 = 0;
      UnityEngine.GUI::Label(0,iStack_3e4,uStack_3e0,uStack_3dc);
      puStack_510 = (undefined4 *)0x43480000;
      puStack_50c = (undefined4 *)0x0;
      iStack_3f8 = iVar9;
      uStack_3f4 = uVar7;
      uStack_3f0 = uVar22;
      puStack_3ec = puVar23;
      UnityEngine.Rect::_ctor(&iStack_3f8,0x41200000,0x43b90000,0x43c80000);
      puStack_50c = *(undefined4 **)(iVar8 + 0x30);
      puStack_510 = puStack_3ec;
      uStack_508 = 0;
      UnityEngine.GUI::Label(0,iStack_3f8,uStack_3f4,uStack_3f0);
      puStack_510 = (undefined4 *)0x41f00000;
      puStack_50c = (undefined4 *)0x0;
      iStack_408 = iVar9;
      uStack_404 = uVar7;
      uStack_400 = uVar22;
      puStack_3fc = puVar23;
      UnityEngine.Rect::_ctor(&iStack_408,0x41200000,0x41200000,0x43480000);
      puStack_50c = *(undefined4 **)PTR_DAT_0127f68c;
      puStack_510 = puStack_3fc;
      uStack_508 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_408,uStack_404,uStack_400);
      if (iVar16 == 1) {
        LoginUsers(iVar8,1);
      }
      puStack_510 = (undefined4 *)0x41f00000;
      puStack_50c = (undefined4 *)0x0;
      iStack_418 = iVar9;
      uStack_414 = uVar7;
      uStack_410 = uVar22;
      puStack_40c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_418,0x41200000,0x42480000,0x43480000);
      piVar19 = piStack_4cc;
      if (((*(byte *)(*piStack_4cc + 0xad) & 1) != 0) && (*(int *)(*piStack_4cc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puStack_50c = *(undefined4 **)PTR_DAT_0127f690;
      puStack_510 = puStack_40c;
      uStack_508 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_418,uStack_414,uStack_410);
      if (iVar16 == 1) {
        LoginUsers(iVar8,10);
      }
      puStack_510 = (undefined4 *)0x41f00000;
      puStack_50c = (undefined4 *)0x0;
      iStack_428 = iVar9;
      uStack_424 = uVar7;
      uStack_420 = uVar22;
      puStack_41c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_428,0x41200000,0x42b40000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = (undefined4 *)0xffffffff;
      puStack_50c = *(undefined4 **)PTR_DAT_0127f694;
      puStack_510 = puStack_41c;
      uStack_508 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_428,uStack_424,uStack_420);
      if (iVar16 == 1) {
        iVar15 = *(int *)(iVar8 + 0x18);
        iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(iVar16,0);
        *(undefined4 *)(iVar16 + 8) = 100;
        puVar13 = (undefined4 *)0x0;
        if (iVar15 == 0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue
                  (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
      }
      puVar14 = (undefined4 *)0x0;
      puStack_510 = (undefined4 *)0x41f00000;
      puStack_50c = (undefined4 *)0x0;
      iStack_438 = iVar9;
      uStack_434 = uVar7;
      uStack_430 = uVar22;
      puStack_42c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_438,0x437a0000,0x41200000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_42c;
      puStack_50c = *(undefined4 **)PTR_DAT_0127f698;
      puStack_510 = puStack_42c;
      uStack_508 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_438,uStack_434,uStack_430);
      if (iVar16 != 1) goto LAB_00262f3a;
      puVar13 = puVar14;
      if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_448,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
      uStack_368 = uStack_448;
      uStack_364 = uStack_444;
      uStack_360 = uStack_440;
      uStack_35c = puStack_43c;
      puStack_4d4 = (undefined4 *)PTR_DAT_0127f2e8;
      puStack_4d8 = (undefined4 *)PTR_DAT_0127f338;
      puStack_4e0 = (undefined4 *)PTR_DAT_0127f66c;
      puStack_4e4 = (undefined4 *)PTR_DAT_0127ed10;
      while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_368,*puStack_4d4), piVar19 = piStack_4cc, iVar16 == 1) {
        puVar18 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_368,*puStack_4d8);
        if (puVar18 == (undefined4 *)0x0) {
          func_0x00e899f0();
          puVar18 = extraout_r2_07;
        }
        if (puVar18[0x10] == puVar18[0x11]) {
          puVar13 = (undefined4 *)puVar18[3];
          puStack_4dc = puVar18;
          if (((*(byte *)(*piStack_4d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d0 + 0x60) == 0)) {
            puStack_4e8 = puVar13;
            func_0x00e97f1c();
            puVar13 = puStack_4e8;
          }
          puStack_4e8 = (undefined4 *)System.String::Concat(0,puVar13,*puStack_4e0,0);
          puVar13 = (undefined4 *)func_0x00e919f4(*puStack_4e4);
          puVar18 = puStack_4e8;
          puStack_510 = (undefined4 *)0x0;
          puStack_50c = (undefined4 *)0x0;
          uStack_508 = 0;
          uStack_504 = 1;
          uStack_500 = 500;
          uStack_4fc = 0;
          uStack_4f8 = 0xb;
          uStack_4f4 = 0;
          puStack_4e8 = puVar13;
          CreateRoomRequest::_ctor(puVar13,puVar18,0xffffffff,2);
          iVar16 = puStack_4dc[2];
          puVar18 = puStack_4e8;
          if (iVar16 == 0) {
            iVar16 = func_0x00e899f0();
            puVar18 = extraout_r2_08;
          }
          NetworkManager::SendRequest(iVar16,puVar18,0);
        }
      }
      puVar18 = (undefined4 *)0x0;
      puVar13 = (undefined4 *)0x268;
      uStack_458 = CONCAT44(uStack_364,uStack_368);
      auVar2._8_4_ = uStack_360;
      auVar2._0_8_ = uStack_458;
      auVar2._12_4_ = uStack_35c;
      uStack_450 = auVar2._8_8_;
      iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar16 != 0) {
        func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*puVar25)(uVar10);
        puVar14 = (undefined4 *)0x0;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
LAB_0026350a:
  uVar6 = func_0x00e899f0();
LAB_00263510:
  iStack_5a8 = __Unwind_SjLj_Resume(uVar6);
  cVar5 = cRam0141eca0;
  aiStack_518[0] = (int)(auStack_2b2 + -6) * 8;
  aiStack_518[1] = 0x26351b;
  piStack_584 = aiStack_518;
  puStack_57c = (undefined1 *)auStack_600;
  iStack_588 = iRam00263870 + 0x26355e;
  puStack_58c = PTR____gxx_personality_sj0_0127c070;
  iStack_580 = (uRam00263874 | 1) + 0x263570;
  iStack_570 = iVar9;
  uStack_56c = uVar7;
  uStack_568 = uVar22;
  puStack_564 = puVar23;
  puStack_4e8 = puVar13;
  __Unwind_SjLj_Register(auStack_5a4);
  if (cVar5 == '\0') {
    puVar18 = (undefined4 *)0xffffffff;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar6;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar6;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar6;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar6;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar6;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar6;
  }
  uStack_5bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c0 = 0;
  if (*(int *)(iStack_5a8 + 0x10) == 0) {
    puStack_5a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5d0,*(int *)(iStack_5a8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_5c0 = uStack_5d0;
    uStack_5bc = uStack_5cc;
    uStack_5b8 = uStack_5c8;
    uStack_5b4 = uStack_5c4;
    puStack_5e4 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_5e8 = (undefined4 *)PTR_DAT_0127f338;
    piStack_5f0 = (int *)PTR_DAT_0127c380;
    puStack_5f4 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_5f8 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      puStack_5a0 = (undefined4 *)0x6;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5c0,*puStack_5e4);
      if (iVar8 != 1) break;
      puStack_5a0 = (undefined4 *)0x7;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_5c0,*puStack_5e8);
      if (iVar8 == 0) {
        puStack_5a0 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar8 = extraout_r1_02;
      }
      if (*(int *)(iVar8 + 8) != 0) {
        puStack_5a0 = (undefined4 *)0x2;
        iStack_5ec = iVar8;
        NetworkManager::CloseRobotConnection(*(int *)(iVar8 + 8),0);
        iVar8 = *(int *)(iStack_5ec + 0xc);
        if (((*(byte *)(*piStack_5f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_5f0 + 0x60) == 0)) {
          puStack_5a0 = (undefined4 *)0x3;
          iStack_5ec = iVar8;
          func_0x00e97f1c();
          iVar8 = iStack_5ec;
        }
        puStack_5a0 = (undefined4 *)0x4;
        auStack_600[0] = 0;
        uVar6 = System.String::Concat(0,*puStack_5f8,iVar8,*puStack_5f4);
        puStack_5a0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log(0,uVar6,0);
      }
    }
    piVar19 = (int *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStack_5e0 = uStack_5c0;
    uStack_5dc = uStack_5bc;
    uStack_5d8 = uStack_5b8;
    uStack_5d4 = uStack_5b4;
    puStack_5a0 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      puStack_5a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5ac)(uStack_5b0);
      if (cRam0141ec7c == '\0') {
        puStack_5a0 = (undefined4 *)0xffffffff;
        uVar6 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar6;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5a8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5a8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5a4);
      return;
    }
  }
  puStack_5a0 = puVar18;
  func_0x00e899f0();
  puStack_5a0 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar19);
  puStack_5a0 = (undefined4 *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar18 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    cRam0141eca4 = '\x01';
  }
  uVar6 = func_0x00e919f4(uVar6);
  Timer::_ctor(uVar6,0);
  *(undefined4 *)(iVar8 + 0x54) = uVar6;
  *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RobotUIScript::RefreshRoomList(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined2 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 *extraout_r2_06;
  undefined4 *extraout_r2_07;
  undefined4 *extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 unaff_r8;
  int *piVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar24;
  undefined4 auStack_510 [2];
  undefined4 *puStack_508;
  undefined4 *puStack_504;
  int *piStack_500;
  int iStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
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
  int iStack_498;
  int *piStack_494;
  int iStack_490;
  undefined1 *puStack_48c;
  int iStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  int aiStack_428 [2];
  undefined4 *puStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 *puStack_3e4;
  int *piStack_3e0;
  int *piStack_3dc;
  int iStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  int iStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  int iStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  int iStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  int iStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  int iStack_2e0;
  undefined4 uStack_2dc;
  int iStack_2d8;
  undefined4 *puStack_2d4;
  int iStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  int iStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  int iStack_298;
  int **ppiStack_294;
  int iStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 in_stack_fffffd98;
  undefined4 *puVar25;
  undefined8 in_stack_fffffdb0;
  int in_stack_fffffdb8;
  undefined1 auStack_23e [30];
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 in_stack_fffffe08;
  undefined8 in_stack_fffffe10;
  undefined8 in_stack_fffffe18;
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
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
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
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffffdb0 >> 0x20);
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam00262358 + 0x2620f4;
  uVar17 = (uint)bRam0141ec94;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0026235c | 1) + 0x26210c;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    bRam0141ec94 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_c8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_d0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_90 = 6;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar9 != 1) break;
      uStack_90 = 7;
      iStack_c4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,*puStack_c8);
      uStack_90 = 1;
      uStack_cc = func_0x00e919f4(*puStack_d0);
      uStack_90 = 2;
      GetRoomListRequest::_ctor(uStack_cc,0,0,0);
      iVar9 = iStack_c4;
      uVar8 = uStack_cc;
      if (iStack_c4 == 0) {
        uStack_90 = 3;
        iVar9 = func_0x00e899f0();
        uVar8 = extraout_r2_04;
      }
      iVar9 = *(int *)(iVar9 + 8);
      if (iVar9 == 0) {
        uStack_90 = 4;
        iVar9 = func_0x00e899f0();
        uVar8 = extraout_r2_05;
      }
      uStack_90 = 5;
      NetworkManager::SendRequest(iVar9,uVar8,0);
    }
    unaff_r8 = 0;
    uVar17 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar9 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar17;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar9 = __Unwind_SjLj_Resume();
  cVar5 = cRam0141ec98;
  aiStack_d8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_d8[1] = 0x262357;
  puStack_13c = auStack_1b0;
  iStack_148 = iRam00262614 + 0x26239a;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam00262618 | 1) + 0x2623b2;
  iStack_1a8 = iVar9;
  piStack_144 = aiStack_d8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar5 == '\0') {
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    uStack_160 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    cRam0141ec98 = '\x01';
  }
  uStack_17c = 0;
  uStack_174 = 0;
  iVar9 = *(int *)(iVar9 + 0x20);
  *(undefined4 *)(iVar9 + 0x14) = 0;
  *(undefined8 *)(iVar9 + 0xc) = 0;
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  aiStack_1b8[0] = (int)aiStack_d8 * 8;
  aiStack_1b8[1] = 0x262615;
  uVar17 = (uint)bRam0141ec88;
  if (uVar17 == 0) {
    uVar8 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar8;
    uVar17 = 1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    uVar17 = *(uint *)(extraout_r1_01 + 0x1c);
  }
  if (extraout_r1_01 != 0 && uVar17 != 0) {
    iVar9 = Lobby::get_IsMasterPlayer(uVar17,0);
    if (iVar9 != 1) {
      return;
    }
    uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar8,0);
    iVar9 = *(int *)(extraout_r1_01 + 8);
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar9 + 0x38);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0(0,uVar8,0);
      }
      SendPacketCache::AddPacket(iVar6,uVar8);
      if (cRam0141dd30 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        uVar7 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
      }
      puVar3 = PTR_DAT_0127e81c;
      uStack_1e0 = 0;
      *(int *)(iVar9 + 0x2c) = *(int *)(iVar9 + 0x2c) + 1;
      iVar16 = *(int *)(iVar9 + 0x30);
      iVar6 = func_0x001a2a3c(uVar8,*(undefined4 *)puVar3);
      if (iVar6 != 0) {
        uVar7 = func_0x001a2a3c(uVar8,*(undefined4 *)puVar3);
        func_0x00e97d5c(auStack_1c2 + -0x16,4,uVar7);
        iVar6 = (*(code *)*uStack_1d4)(in_stack_fffffe28);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar9 + 0x30) = iVar16 + (uint)*(byte *)(iVar6 + 0x11) + 2;
          iVar6 = *(int *)puVar3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(auStack_1c2 + -0x2a,0,0);
          uStack_214 = *(undefined4 *)(iVar9 + 0x20);
          uStack_218 = (undefined4)((ulonglong)in_stack_fffffe18 >> 0x20);
          System.DateTime::op_Subtraction
                    (auStack_23e + 0x4a,0,(int)((ulonglong)in_stack_fffffe10 >> 0x20),
                     (int)in_stack_fffffe18);
          uStack_1e0 = (undefined4)((ulonglong)in_stack_fffffe08 >> 0x20);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_1e0,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar24 <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          uVar7 = *(undefined4 *)(iVar9 + 0x2c);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_1e0,0);
          if (iVar6 != 0) {
            uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            *(float *)(iVar6 + 0x24) = (float)uVar21 / (float)dVar24;
            iVar6 = GameApp::GetInstance(0,0);
            uVar7 = *(undefined4 *)(iVar9 + 0x30);
            dVar24 = (double)System.TimeSpan::get_TotalSeconds(&uStack_1e0,0);
            if (iVar6 != 0) {
              uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              *(float *)(iVar6 + 0x28) = (float)uVar21 / (float)dVar24;
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 != 0) {
                if (fRam001a2944 < *(float *)(iVar6 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (iVar6 == 0) goto LAB_001a293e;
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_23e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar9 + 0x2c) = 0;
                iVar6 = *(int *)puVar3;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_204,0,0);
                *(undefined4 *)(iVar9 + 0x28) = uStack_1fc;
                *(ulonglong *)(iVar9 + 0x20) = CONCAT44(uStack_200,uStack_204);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar9 = -extraout_r1;
      uStack_21c = 0x1a2943;
      piStack_220 = aiStack_1b8;
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(int *)(iVar9 + 0x38) != 0) {
          uVar17 = SendPacketCache::isEmpty();
          bVar20 = uVar17 != 0;
          if (!bVar20) {
            uVar17 = (uint)*(byte *)(iVar9 + 0x40);
          }
          if (bVar20 || uVar17 != 0) {
            return;
          }
          if (*(int *)(iVar9 + 0x38) != 0) {
            uVar7 = SendPacketCache::SendPacket();
            iVar6 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            iStack_2c8 = *(int *)(iVar9 + 0x18);
            if (iStack_2c8 != 0) {
              ppiStack_294 = &piStack_220;
              uStack_270 = (undefined4)unaff_d10;
              uStack_26c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
              puStack_28c = &uStack_2f0;
              iStack_298 = _DAT_001a2e64 + 0x1a2bba;
              puStack_29c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              iStack_290 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(&uStack_2b4);
              if (cVar5 == '\0') {
                uStack_2b0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_2b0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_2b0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_2b0 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_2b0 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar6 == 0) {
                uStack_2b0 = 1;
                func_0x00e899f0();
              }
              uStack_2b0 = 2;
              iStack_2cc = iVar6;
              func_0x00e97d5c(&uStack_2c4,4,iVar6);
              uStack_2b0 = 3;
              iStack_2d0 = (*(code *)*puStack_2c0)(uStack_2c4);
              iVar9 = *(int *)(iStack_2c8 + 0x30);
              if (iVar9 == 0) {
                uStack_2b0 = 4;
                iVar9 = func_0x00e899f0();
                iStack_2d0 = extraout_r2_00;
              }
              if (iStack_2d0 == 0) {
                uStack_2b0 = 5;
                iVar9 = func_0x00e899f0();
                iStack_2d0 = extraout_r2_01;
              }
              iStack_2d8 = *(int *)(iVar9 + 0xc);
              puStack_2d4 = *(undefined4 **)PTR_DAT_0127e82c;
              uStack_2b0 = 6;
              uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              puVar23 = puStack_2d4;
              uStack_2b0 = 7;
              puStack_2d4 = (undefined4 *)uVar7;
              System.AsyncCallback::_ctor(uVar7,iStack_2c8,puVar23,0);
              puVar23 = puStack_2d4;
              iVar6 = *(int *)(iStack_2c8 + 0x30);
              iVar9 = iStack_2d0;
              if (iVar6 == 0) {
                uStack_2b0 = 8;
                func_0x00e899f0();
                iVar9 = extraout_r1_00;
                iVar6 = extraout_r2_02;
              }
              uVar21 = CONCAT44(iVar9,iStack_2d8);
              if (iStack_2d8 == 0) {
                uStack_2b0 = 9;
                uVar21 = func_0x00e899f0();
                iVar6 = extraout_r2_03;
              }
              iVar9 = (int)((ulonglong)uVar21 >> 0x20);
              puStack_2e8 = *(undefined4 **)(iVar6 + 0xc);
              uStack_2b0 = 10;
              uStack_2f0 = 0;
              uStack_2ec = puVar23;
              uStack_2e4 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar21,iVar9,0,*(undefined4 *)(iVar9 + 0xc))
              ;
              uStack_2b0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_2cc,0);
              __Unwind_SjLj_Unregister(&uStack_2b4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  cVar5 = cRam0141ec9c;
  uStack_204 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_200 = (undefined4)unaff_d12;
  uStack_1fc = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  uStack_1e0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_23e + -0x16);
  if (cVar5 == '\0') {
    uVar8 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar8;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar8;
    uVar8 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar8;
    uVar8 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar8;
    uVar8 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar8;
    uVar8 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar8;
    uVar8 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar8;
    uVar8 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar8;
    uVar8 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar8;
    uVar8 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar8;
    uVar8 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar8;
    uVar8 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar8;
  }
  iVar6 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar23 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_278 = 0;
  uStack_288 = 0;
  iStack_298 = 0;
  uStack_2a8 = 0;
  puStack_420 = (undefined4 *)0x41f00000;
  puStack_41c = (undefined4 *)0x0;
  uStack_2a4 = uVar8;
  uStack_2a0 = uVar22;
  puStack_29c = puVar23;
  ppiStack_294 = (int **)uVar8;
  iStack_290 = uVar22;
  puStack_28c = puVar23;
  uStack_284 = uVar8;
  uStack_280 = uVar22;
  puStack_27c = puVar23;
  uStack_274 = uVar8;
  uStack_270 = uVar22;
  uStack_26c = puVar23;
  UnityEngine.Rect::_ctor(&uStack_2a8,0x41200000,0x432a0000,0x43480000);
  piVar19 = (int *)PTR_DAT_0127c248;
  puVar18 = *(undefined4 **)(iVar9 + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_420 = puStack_29c;
  uStack_418 = 0;
  puStack_41c = puVar18;
  uVar10 = UnityEngine.GUI::TextField(0,uStack_2a8,uStack_2a4,uStack_2a0);
  *(undefined4 *)(iVar9 + 0x2c) = uVar10;
  puStack_420 = (undefined4 *)0x41f00000;
  puStack_41c = (undefined4 *)0x0;
  iStack_2b8 = iVar6;
  uStack_2b4 = uVar8;
  uStack_2b0 = uVar22;
  puStack_2ac = puVar23;
  UnityEngine.Rect::_ctor(&iStack_2b8,0x41200000,0x43520000,0x43480000);
  puVar3 = PTR_DAT_0127c318;
  puVar13 = (undefined4 *)0xffffffff;
  if (*(int *)(iVar9 + 0x20) == 0) {
LAB_002634fa:
    func_0x00e899f0();
  }
  else {
    puVar18 = (undefined4 *)0xffffffff;
    uStack_2bc = *(undefined4 *)(*(int *)(iVar9 + 0x20) + 8);
    uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2bc);
    piStack_3e0 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_41c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f67c,uVar10,0);
    puVar13 = puStack_2ac;
    puStack_420 = puStack_2ac;
    uStack_418 = 0;
    UnityEngine.GUI::Label(0,iStack_2b8,uStack_2b4,uStack_2b0);
    puStack_420 = (undefined4 *)0x41f00000;
    puStack_41c = (undefined4 *)0x0;
    iStack_2cc = iVar6;
    iStack_2c8 = uVar8;
    uStack_2c4 = uVar22;
    puStack_2c0 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_2cc,0x41200000,0x437a0000,0x43480000);
    if (*(int *)(iVar9 + 0x20) == 0) goto LAB_002634fa;
    iStack_2d0 = *(int *)(*(int *)(iVar9 + 0x20) + 0xc);
    puVar14 = (undefined4 *)0xffffffff;
    piStack_3dc = piVar19;
    uVar10 = func_0x00e91990(*(undefined4 *)puVar3,&iStack_2d0);
    puStack_41c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f680,uVar10,0);
    puStack_420 = puStack_2c0;
    uStack_418 = 0;
    UnityEngine.GUI::Label(0,iStack_2cc,iStack_2c8,uStack_2c4);
    puStack_420 = (undefined4 *)0x41f00000;
    puStack_41c = (undefined4 *)0x0;
    iStack_2e0 = iVar6;
    uStack_2dc = uVar8;
    iStack_2d8 = uVar22;
    puStack_2d4 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_2e0,0x41200000,0x43910000,0x43480000);
    uVar10 = (undefined4)in_stack_fffffd98;
    puVar25 = (undefined4 *)((ulonglong)in_stack_fffffd98 >> 0x20);
    if (*(int *)(iVar9 + 0x20) == 0) {
      func_0x00e899f0();
LAB_00262f3a:
      puStack_3ec = (undefined4 *)0x0;
      puStack_420 = (undefined4 *)0x41f00000;
      puStack_41c = (undefined4 *)0x0;
      iStack_378 = iVar6;
      uStack_374 = uVar8;
      uStack_370 = uVar22;
      puStack_36c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_378,0x437a0000,0x42480000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_36c;
      puStack_41c = *(undefined4 **)PTR_DAT_0127f69c;
      puStack_420 = puStack_36c;
      uStack_418 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_378,uStack_374,uStack_370);
      if (iVar16 == 1) {
        puVar13 = puVar14;
        piStack_3dc = piVar19;
        if (*(int *)(iVar9 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_388,*(int *)(iVar9 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        uStack_288 = uStack_388;
        uStack_284 = uStack_384;
        uStack_280 = uStack_380;
        puStack_27c = puStack_37c;
        puStack_3e4 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_3e8 = (undefined4 *)PTR_DAT_0127f338;
        puStack_3f4 = (undefined4 *)PTR_DAT_0127f66c;
        puStack_3f8 = (undefined4 *)PTR_DAT_0127ed10;
        while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_288,*puStack_3e4), piVar19 = piStack_3dc, iVar16 == 1) {
          puVar18 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_288,*puStack_3e8);
          if (puVar18 == (undefined4 *)0x0) {
            func_0x00e899f0();
            puVar18 = extraout_r2_08;
          }
          if (puVar18[0x10] == puVar18[0x11]) {
            uVar11 = puVar18[3];
            puStack_3f0 = puVar18;
            if (((*(byte *)(*piStack_3e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3e0 + 0x60) == 0))
            {
              uStack_3fc = uVar11;
              func_0x00e97f1c();
              uVar11 = uStack_3fc;
            }
            uStack_3fc = System.String::Concat(0,uVar11,*puStack_3f4,0);
            uVar12 = func_0x00e919f4(*puStack_3f8);
            uVar11 = uStack_3fc;
            puStack_420 = (undefined4 *)0x0;
            puStack_41c = (undefined4 *)0x0;
            uStack_418 = 0;
            uStack_414 = 1;
            uStack_410 = 500;
            uStack_40c = 0;
            uStack_408 = 0xb;
            uStack_404 = 0;
            uStack_3fc = uVar12;
            CreateRoomRequest::_ctor(uVar12,uVar11,0xffffffff,3);
            iVar16 = puStack_3f0[2];
            uVar11 = uStack_3fc;
            if (iVar16 == 0) {
              iVar16 = func_0x00e899f0();
              uVar11 = extraout_r2_09;
            }
            NetworkManager::SendRequest(iVar16,uVar11,0);
          }
        }
        puVar13 = (undefined4 *)0x30b;
        puVar18 = puStack_3ec;
        while( true ) {
          uStack_398 = CONCAT44(uStack_284,uStack_288);
          auVar1._8_4_ = uStack_280;
          auVar1._0_8_ = uStack_398;
          auVar1._12_4_ = puStack_27c;
          uStack_390 = auVar1._8_8_;
          iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar16 == 0) break;
          func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          if (puVar13 == (undefined4 *)0x30b) {
            puStack_3ec = puVar18;
            goto LAB_00263208;
          }
          if (puVar18 == (undefined4 *)0x0) {
            puStack_3ec = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puVar18);
          if (in_stack_fffffdb8 != 1) goto LAB_00263510;
          puVar18 = (undefined4 *)___cxa_begin_catch();
          puVar18 = (undefined4 *)*puVar18;
          ___cxa_end_catch();
          puVar13 = puVar14;
        }
      }
      else {
LAB_00263208:
        puStack_420 = (undefined4 *)0x41f00000;
        puStack_41c = (undefined4 *)0x0;
        iStack_3a8 = iVar6;
        uStack_3a4 = uVar8;
        uStack_3a0 = uVar22;
        puStack_39c = puVar23;
        UnityEngine.Rect::_ctor(&iStack_3a8,0x437a0000,0x42b40000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_41c = *(undefined4 **)PTR_DAT_0127f6a0;
        puStack_420 = puStack_39c;
        uStack_418 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_3a8,uStack_3a4,uStack_3a0);
        if (iVar16 == 1) {
          puVar18 = (undefined4 *)0xffffffff;
          iVar15 = *(int *)(iVar9 + 0x18);
          iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(iVar16,0);
          *(undefined4 *)(iVar16 + 8) = 0x65;
          puVar13 = (undefined4 *)0x0;
          if (iVar15 == 0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
        }
        puStack_420 = (undefined4 *)0x41f00000;
        puStack_41c = (undefined4 *)0x0;
        iStack_3b8 = iVar6;
        uStack_3b4 = uVar8;
        uStack_3b0 = uVar22;
        puStack_3ac = puVar23;
        UnityEngine.Rect::_ctor(&iStack_3b8,0x41200000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_41c = *(undefined4 **)PTR_DAT_0127f6a4;
        puStack_420 = puStack_3ac;
        uStack_418 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_3b8,uStack_3b4,uStack_3b0);
        if (iVar16 == 1) {
          RefreshRoomList(iVar9);
        }
        puVar13 = (undefined4 *)0xffffffff;
        puStack_420 = (undefined4 *)0x41f00000;
        puStack_41c = (undefined4 *)0x0;
        iStack_3c8 = iVar6;
        uStack_3c4 = uVar8;
        uStack_3c0 = uVar22;
        puStack_3bc = puVar23;
        UnityEngine.Rect::_ctor(&iStack_3c8,0x437a0000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar18 = puStack_3bc;
        puStack_41c = *(undefined4 **)PTR_DAT_0127f6a8;
        puStack_420 = puStack_3bc;
        uStack_418 = 0;
        iVar16 = UnityEngine.GUI::Button(0,iStack_3c8,uStack_3c4,uStack_3c0);
        if (iVar16 != 1) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_23e + -0x16);
          return;
        }
        piStack_3dc = piVar19;
        if (*(int *)(iVar9 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&iStack_298,*(int *)(iVar9 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        puStack_3e4 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_3e8 = (undefined4 *)PTR_DAT_0127f338;
        while (iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&iStack_298,*puStack_3e4), puVar18 = puStack_3ec, iVar9 == 1) {
          uVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_298,*puStack_3e8);
          MasterStartGame(uVar7,uVar7);
        }
        puVar13 = (undefined4 *)0x3dc;
        iStack_3d8 = iStack_298;
        uStack_3d4 = ppiStack_294;
        uStack_3d0 = iStack_290;
        puStack_3cc = puStack_28c;
        iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar9 != 0) {
          func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar10);
          goto LAB_002634de;
        }
      }
    }
    else {
      uStack_2e4 = *(undefined4 *)(*(int *)(iVar9 + 0x20) + 0x10);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_2e4);
      puStack_41c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f684,uVar11,0);
      puVar18 = puStack_2d4;
      puStack_420 = puStack_2d4;
      uStack_418 = 0;
      UnityEngine.GUI::Label(0,iStack_2e0,uStack_2dc,iStack_2d8);
      piVar19 = (int *)0x43480000;
      puStack_420 = (undefined4 *)0x41f00000;
      puStack_41c = (undefined4 *)0x0;
      iStack_2f4 = iVar6;
      uStack_2f0 = uVar8;
      uStack_2ec = uVar22;
      puStack_2e8 = puVar23;
      UnityEngine.Rect::_ctor(&iStack_2f4,0x41200000,0x43a50000,0x43480000);
      puVar13 = puVar14;
      if (*(int *)(iVar9 + 0x20) == 0) goto LAB_002634fa;
      uStack_2f8 = *(undefined4 *)(*(int *)(iVar9 + 0x20) + 0x14);
      uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_2f8);
      puStack_41c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f688,uVar11,0);
      puStack_420 = puStack_2e8;
      uStack_418 = 0;
      UnityEngine.GUI::Label(0,iStack_2f4,uStack_2f0,uStack_2ec);
      puStack_420 = (undefined4 *)0x43480000;
      puStack_41c = (undefined4 *)0x0;
      iStack_308 = iVar6;
      uStack_304 = uVar8;
      uStack_300 = uVar22;
      puStack_2fc = puVar23;
      UnityEngine.Rect::_ctor(&iStack_308,0x41200000,0x43b90000,0x43c80000);
      puStack_41c = *(undefined4 **)(iVar9 + 0x30);
      puStack_420 = puStack_2fc;
      uStack_418 = 0;
      UnityEngine.GUI::Label(0,iStack_308,uStack_304,uStack_300);
      puStack_420 = (undefined4 *)0x41f00000;
      puStack_41c = (undefined4 *)0x0;
      iStack_318 = iVar6;
      uStack_314 = uVar8;
      uStack_310 = uVar22;
      puStack_30c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_318,0x41200000,0x41200000,0x43480000);
      puStack_41c = *(undefined4 **)PTR_DAT_0127f68c;
      puStack_420 = puStack_30c;
      uStack_418 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_318,uStack_314,uStack_310);
      if (iVar16 == 1) {
        LoginUsers(iVar9,1);
      }
      puStack_420 = (undefined4 *)0x41f00000;
      puStack_41c = (undefined4 *)0x0;
      iStack_328 = iVar6;
      uStack_324 = uVar8;
      uStack_320 = uVar22;
      puStack_31c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_328,0x41200000,0x42480000,0x43480000);
      piVar19 = piStack_3dc;
      if (((*(byte *)(*piStack_3dc + 0xad) & 1) != 0) && (*(int *)(*piStack_3dc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puStack_41c = *(undefined4 **)PTR_DAT_0127f690;
      puStack_420 = puStack_31c;
      uStack_418 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_328,uStack_324,uStack_320);
      if (iVar16 == 1) {
        LoginUsers(iVar9,10);
      }
      puStack_420 = (undefined4 *)0x41f00000;
      puStack_41c = (undefined4 *)0x0;
      iStack_338 = iVar6;
      uStack_334 = uVar8;
      uStack_330 = uVar22;
      puStack_32c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_338,0x41200000,0x42b40000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = (undefined4 *)0xffffffff;
      puStack_41c = *(undefined4 **)PTR_DAT_0127f694;
      puStack_420 = puStack_32c;
      uStack_418 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_338,uStack_334,uStack_330);
      if (iVar16 == 1) {
        iVar15 = *(int *)(iVar9 + 0x18);
        iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(iVar16,0);
        *(undefined4 *)(iVar16 + 8) = 100;
        puVar13 = (undefined4 *)0x0;
        if (iVar15 == 0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue
                  (iVar15,iVar16,*(undefined4 *)PTR_DAT_0127f4d8);
      }
      puVar14 = (undefined4 *)0x0;
      puStack_420 = (undefined4 *)0x41f00000;
      puStack_41c = (undefined4 *)0x0;
      iStack_348 = iVar6;
      uStack_344 = uVar8;
      uStack_340 = uVar22;
      puStack_33c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_348,0x437a0000,0x41200000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_33c;
      puStack_41c = *(undefined4 **)PTR_DAT_0127f698;
      puStack_420 = puStack_33c;
      uStack_418 = 0;
      iVar16 = UnityEngine.GUI::Button(0,iStack_348,uStack_344,uStack_340);
      if (iVar16 != 1) goto LAB_00262f3a;
      puVar13 = puVar14;
      if (*(int *)(iVar9 + 0x10) == 0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_358,*(int *)(iVar9 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
      uStack_278 = uStack_358;
      uStack_274 = uStack_354;
      uStack_270 = uStack_350;
      uStack_26c = puStack_34c;
      puStack_3e4 = (undefined4 *)PTR_DAT_0127f2e8;
      puStack_3e8 = (undefined4 *)PTR_DAT_0127f338;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127f66c;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127ed10;
      while (iVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_278,*puStack_3e4), piVar19 = piStack_3dc, iVar16 == 1) {
        puVar18 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_278,*puStack_3e8);
        if (puVar18 == (undefined4 *)0x0) {
          func_0x00e899f0();
          puVar18 = extraout_r2_06;
        }
        if (puVar18[0x10] == puVar18[0x11]) {
          puVar13 = (undefined4 *)puVar18[3];
          puStack_3ec = puVar18;
          if (((*(byte *)(*piStack_3e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3e0 + 0x60) == 0)) {
            puStack_3f8 = puVar13;
            func_0x00e97f1c();
            puVar13 = puStack_3f8;
          }
          puStack_3f8 = (undefined4 *)System.String::Concat(0,puVar13,*puStack_3f0,0);
          puVar13 = (undefined4 *)func_0x00e919f4(*puStack_3f4);
          puVar18 = puStack_3f8;
          puStack_420 = (undefined4 *)0x0;
          puStack_41c = (undefined4 *)0x0;
          uStack_418 = 0;
          uStack_414 = 1;
          uStack_410 = 500;
          uStack_40c = 0;
          uStack_408 = 0xb;
          uStack_404 = 0;
          puStack_3f8 = puVar13;
          CreateRoomRequest::_ctor(puVar13,puVar18,0xffffffff,2);
          iVar16 = puStack_3ec[2];
          puVar18 = puStack_3f8;
          if (iVar16 == 0) {
            iVar16 = func_0x00e899f0();
            puVar18 = extraout_r2_07;
          }
          NetworkManager::SendRequest(iVar16,puVar18,0);
        }
      }
      puVar18 = (undefined4 *)0x0;
      puVar13 = (undefined4 *)0x268;
      uStack_368 = CONCAT44(uStack_274,uStack_278);
      auVar2._8_4_ = uStack_270;
      auVar2._0_8_ = uStack_368;
      auVar2._12_4_ = uStack_26c;
      uStack_360 = auVar2._8_8_;
      iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar16 != 0) {
        func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*puVar25)(uVar10);
        puVar14 = (undefined4 *)0x0;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
LAB_0026350a:
  uVar7 = func_0x00e899f0();
LAB_00263510:
  iStack_4b8 = __Unwind_SjLj_Resume(uVar7);
  cVar5 = cRam0141eca0;
  aiStack_428[0] = (int)(auStack_1c2 + -6) * 8;
  aiStack_428[1] = 0x26351b;
  piStack_494 = aiStack_428;
  puStack_48c = (undefined1 *)auStack_510;
  iStack_498 = iRam00263870 + 0x26355e;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  iStack_490 = (uRam00263874 | 1) + 0x263570;
  iStack_480 = iVar6;
  uStack_47c = uVar8;
  uStack_478 = uVar22;
  puStack_474 = puVar23;
  puStack_3f8 = puVar13;
  __Unwind_SjLj_Register(auStack_4b4);
  if (cVar5 == '\0') {
    puVar18 = (undefined4 *)0xffffffff;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar7;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar7;
  }
  uStack_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4d0 = 0;
  if (*(int *)(iStack_4b8 + 0x10) == 0) {
    puStack_4b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_4b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4e0,*(int *)(iStack_4b8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_4d0 = uStack_4e0;
    uStack_4cc = uStack_4dc;
    uStack_4c8 = uStack_4d8;
    uStack_4c4 = uStack_4d4;
    puStack_4f4 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_4f8 = (undefined4 *)PTR_DAT_0127f338;
    piStack_500 = (int *)PTR_DAT_0127c380;
    puStack_504 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_508 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      puStack_4b0 = (undefined4 *)0x6;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4d0,*puStack_4f4);
      if (iVar9 != 1) break;
      puStack_4b0 = (undefined4 *)0x7;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4d0,*puStack_4f8);
      if (iVar9 == 0) {
        puStack_4b0 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar9 = extraout_r1_02;
      }
      if (*(int *)(iVar9 + 8) != 0) {
        puStack_4b0 = (undefined4 *)0x2;
        iStack_4fc = iVar9;
        NetworkManager::CloseRobotConnection(*(int *)(iVar9 + 8),0);
        iVar9 = *(int *)(iStack_4fc + 0xc);
        if (((*(byte *)(*piStack_500 + 0xad) & 1) != 0) && (*(int *)(*piStack_500 + 0x60) == 0)) {
          puStack_4b0 = (undefined4 *)0x3;
          iStack_4fc = iVar9;
          func_0x00e97f1c();
          iVar9 = iStack_4fc;
        }
        puStack_4b0 = (undefined4 *)0x4;
        auStack_510[0] = 0;
        uVar7 = System.String::Concat(0,*puStack_508,iVar9,*puStack_504);
        puStack_4b0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log(0,uVar7,0);
      }
    }
    piVar19 = (int *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStack_4f0 = uStack_4d0;
    uStack_4ec = uStack_4cc;
    uStack_4e8 = uStack_4c8;
    uStack_4e4 = uStack_4c4;
    puStack_4b0 = (undefined4 *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar9 != 0) {
      puStack_4b0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_4c0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_4b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_4bc)(uStack_4c0);
      if (cRam0141ec7c == '\0') {
        puStack_4b0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar7;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_4b8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_4b8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_4b4);
      return;
    }
  }
  puStack_4b0 = puVar18;
  func_0x00e899f0();
  puStack_4b0 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar19);
  puStack_4b0 = (undefined4 *)0xffffffff;
  iVar9 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar18 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    cRam0141eca4 = '\x01';
  }
  uVar7 = func_0x00e919f4(uVar7);
  Timer::_ctor(uVar7,0);
  *(undefined4 *)(iVar9 + 0x54) = uVar7;
  *(undefined4 *)(iVar9 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RobotUIScript::DoStatistics(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined2 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 *extraout_r2_04;
  undefined4 *extraout_r2_05;
  undefined4 *extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar24;
  undefined4 auStack_440 [2];
  undefined4 *puStack_438;
  undefined4 *puStack_434;
  int *piStack_430;
  int iStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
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
  int iStack_3c8;
  int *piStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  int iStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  int aiStack_358 [2];
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  undefined4 *puStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  int *piStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  int iStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  int iStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  int iStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 *puStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 *puStack_204;
  int iStack_200;
  int iStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  int iStack_1c8;
  int **ppiStack_1c4;
  int iStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 in_stack_fffffe68;
  undefined4 *puVar25;
  undefined8 in_stack_fffffe80;
  int in_stack_fffffe88;
  undefined1 auStack_16e [30];
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 in_stack_fffffee0;
  undefined8 in_stack_fffffee8;
  undefined4 in_stack_fffffef8;
  undefined4 uStack_104;
  undefined1 auStack_f2 [10];
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  int iStack_d8;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar5 = cRam0141ec98;
  uVar7 = (undefined4)((ulonglong)in_stack_fffffe80 >> 0x20);
  puStack_6c = auStack_e0;
  iStack_78 = iRam00262614 + 0x26239a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00262618 | 1) + 0x2623b2;
  iStack_d8 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    cRam0141ec98 = '\x01';
  }
  uStack_ac = 0;
  uStack_a4 = 0;
  iVar9 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(iVar9 + 0x14) = 0;
  *(undefined8 *)(iVar9 + 0xc) = 0;
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  aiStack_e8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_e8[1] = 0x262615;
  uVar10 = (uint)bRam0141ec88;
  if (uVar10 == 0) {
    uVar8 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar8;
    uVar10 = 1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    uVar10 = *(uint *)(extraout_r1_01 + 0x1c);
  }
  if (extraout_r1_01 != 0 && uVar10 != 0) {
    iVar9 = Lobby::get_IsMasterPlayer(uVar10,0);
    if (iVar9 != 1) {
      return;
    }
    uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar8,0);
    iVar9 = *(int *)(extraout_r1_01 + 8);
    if (iVar9 != 0) {
      iVar6 = *(int *)(iVar9 + 0x38);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0(0,uVar8,0);
      }
      SendPacketCache::AddPacket(iVar6,uVar8);
      if (cRam0141dd30 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        uVar7 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
      }
      puVar3 = PTR_DAT_0127e81c;
      *(int *)(iVar9 + 0x2c) = *(int *)(iVar9 + 0x2c) + 1;
      iVar17 = *(int *)(iVar9 + 0x30);
      iVar6 = func_0x001a2a3c(uVar8,*(undefined4 *)puVar3);
      if (iVar6 != 0) {
        uVar7 = func_0x001a2a3c(uVar8,*(undefined4 *)puVar3);
        func_0x00e97d5c(auStack_f2 + -0x16,4,uVar7);
        iVar6 = (*(code *)*uStack_104)(in_stack_fffffef8);
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127c1ec;
          *(uint *)(iVar9 + 0x30) = iVar17 + (uint)*(byte *)(iVar6 + 0x11) + 2;
          iVar6 = *(int *)puVar3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(auStack_f2 + -0x2a,0,0);
          uStack_144 = *(undefined4 *)(iVar9 + 0x20);
          uStack_148 = (undefined4)((ulonglong)in_stack_fffffee8 >> 0x20);
          System.DateTime::op_Subtraction
                    (auStack_16e + 0x4a,0,(int)((ulonglong)in_stack_fffffee0 >> 0x20),
                     (int)in_stack_fffffee8);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(auStack_f2 + -0x1e,0);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)dVar24 <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          uVar7 = *(undefined4 *)(iVar9 + 0x2c);
          dVar24 = (double)System.TimeSpan::get_TotalSeconds(auStack_f2 + -0x1e,0);
          if (iVar6 != 0) {
            uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            *(float *)(iVar6 + 0x24) = (float)uVar21 / (float)dVar24;
            iVar6 = GameApp::GetInstance(0,0);
            uVar7 = *(undefined4 *)(iVar9 + 0x30);
            dVar24 = (double)System.TimeSpan::get_TotalSeconds(auStack_f2 + -0x1e,0);
            if (iVar6 != 0) {
              uVar21 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              *(float *)(iVar6 + 0x28) = (float)uVar21 / (float)dVar24;
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 != 0) {
                if (fRam001a2944 < *(float *)(iVar6 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (iVar6 == 0) goto LAB_001a293e;
                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_16e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                }
                *(undefined8 *)(iVar9 + 0x2c) = 0;
                iVar6 = *(int *)puVar3;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_134,0,0);
                *(undefined4 *)(iVar9 + 0x28) = uStack_12c;
                *(ulonglong *)(iVar9 + 0x20) = CONCAT44(uStack_130,uStack_134);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar9 = -extraout_r1;
      uStack_14c = 0x1a2943;
      piStack_150 = aiStack_e8;
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(int *)(iVar9 + 0x38) != 0) {
          uVar10 = SendPacketCache::isEmpty();
          bVar20 = uVar10 != 0;
          if (!bVar20) {
            uVar10 = (uint)*(byte *)(iVar9 + 0x40);
          }
          if (bVar20 || uVar10 != 0) {
            return;
          }
          if (*(int *)(iVar9 + 0x38) != 0) {
            uVar7 = SendPacketCache::SendPacket();
            iVar6 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            iStack_1f8 = *(int *)(iVar9 + 0x18);
            if (iStack_1f8 != 0) {
              ppiStack_1c4 = &piStack_150;
              uStack_1a0 = (undefined4)unaff_d10;
              uStack_19c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
              puStack_1bc = &uStack_220;
              iStack_1c8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_1cc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              iStack_1c0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(&uStack_1e4);
              if (cVar5 == '\0') {
                uStack_1e0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_1e0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_1e0 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_1e0 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_1e0 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (iVar6 == 0) {
                uStack_1e0 = 1;
                func_0x00e899f0();
              }
              uStack_1e0 = 2;
              iStack_1fc = iVar6;
              func_0x00e97d5c(&uStack_1f4,4,iVar6);
              uStack_1e0 = 3;
              iStack_200 = (*(code *)*puStack_1f0)(uStack_1f4);
              iVar9 = *(int *)(iStack_1f8 + 0x30);
              if (iVar9 == 0) {
                uStack_1e0 = 4;
                iVar9 = func_0x00e899f0();
                iStack_200 = extraout_r2_00;
              }
              if (iStack_200 == 0) {
                uStack_1e0 = 5;
                iVar9 = func_0x00e899f0();
                iStack_200 = extraout_r2_01;
              }
              iStack_208 = *(int *)(iVar9 + 0xc);
              puStack_204 = *(undefined4 **)PTR_DAT_0127e82c;
              uStack_1e0 = 6;
              uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              puVar23 = puStack_204;
              uStack_1e0 = 7;
              puStack_204 = (undefined4 *)uVar7;
              System.AsyncCallback::_ctor(uVar7,iStack_1f8,puVar23,0);
              puVar23 = puStack_204;
              iVar6 = *(int *)(iStack_1f8 + 0x30);
              iVar9 = iStack_200;
              if (iVar6 == 0) {
                uStack_1e0 = 8;
                func_0x00e899f0();
                iVar9 = extraout_r1_00;
                iVar6 = extraout_r2_02;
              }
              uVar21 = CONCAT44(iVar9,iStack_208);
              if (iStack_208 == 0) {
                uStack_1e0 = 9;
                uVar21 = func_0x00e899f0();
                iVar6 = extraout_r2_03;
              }
              iVar9 = (int)((ulonglong)uVar21 >> 0x20);
              puStack_218 = *(undefined4 **)(iVar6 + 0xc);
              uStack_1e0 = 10;
              uStack_220 = 0;
              uStack_21c = puVar23;
              uStack_214 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar21,iVar9,0,*(undefined4 *)(iVar9 + 0xc))
              ;
              uStack_1e0 = 0xb;
              UnityEngine.Debug::Log(0,iStack_1fc,0);
              __Unwind_SjLj_Unregister(&uStack_1e4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  cVar5 = cRam0141ec9c;
  uStack_134 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_130 = (undefined4)unaff_d12;
  uStack_12c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  __Unwind_SjLj_Register(auStack_16e + -0x16);
  if (cVar5 == '\0') {
    uVar8 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar8;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar8;
    uVar8 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar8;
    uVar8 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar8;
    uVar8 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar8;
    uVar8 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar8;
    uVar8 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar8;
    uVar8 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar8;
    uVar8 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar8;
    uVar8 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar8;
    uVar8 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar8;
    uVar8 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar8;
  }
  iVar6 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar23 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a8 = 0;
  uStack_1b8 = 0;
  iStack_1c8 = 0;
  uStack_1d8 = 0;
  puStack_350 = (undefined4 *)0x41f00000;
  puStack_34c = (undefined4 *)0x0;
  uStack_1d4 = uVar8;
  uStack_1d0 = uVar22;
  puStack_1cc = puVar23;
  ppiStack_1c4 = (int **)uVar8;
  iStack_1c0 = uVar22;
  puStack_1bc = puVar23;
  uStack_1b4 = uVar8;
  uStack_1b0 = uVar22;
  puStack_1ac = puVar23;
  uStack_1a4 = uVar8;
  uStack_1a0 = uVar22;
  uStack_19c = puVar23;
  UnityEngine.Rect::_ctor(&uStack_1d8,0x41200000,0x432a0000,0x43480000);
  piVar19 = (int *)PTR_DAT_0127c248;
  puVar18 = *(undefined4 **)(iVar9 + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_350 = puStack_1cc;
  uStack_348 = 0;
  puStack_34c = puVar18;
  uVar11 = UnityEngine.GUI::TextField(0,uStack_1d8,uStack_1d4,uStack_1d0);
  *(undefined4 *)(iVar9 + 0x2c) = uVar11;
  puStack_350 = (undefined4 *)0x41f00000;
  puStack_34c = (undefined4 *)0x0;
  iStack_1e8 = iVar6;
  uStack_1e4 = uVar8;
  uStack_1e0 = uVar22;
  puStack_1dc = puVar23;
  UnityEngine.Rect::_ctor(&iStack_1e8,0x41200000,0x43520000,0x43480000);
  puVar3 = PTR_DAT_0127c318;
  puVar14 = (undefined4 *)0xffffffff;
  if (*(int *)(iVar9 + 0x20) == 0) {
LAB_002634fa:
    func_0x00e899f0();
  }
  else {
    puVar18 = (undefined4 *)0xffffffff;
    uStack_1ec = *(undefined4 *)(*(int *)(iVar9 + 0x20) + 8);
    uVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_1ec);
    piStack_310 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_34c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f67c,uVar11,0);
    puVar14 = puStack_1dc;
    puStack_350 = puStack_1dc;
    uStack_348 = 0;
    UnityEngine.GUI::Label(0,iStack_1e8,uStack_1e4,uStack_1e0);
    puStack_350 = (undefined4 *)0x41f00000;
    puStack_34c = (undefined4 *)0x0;
    iStack_1fc = iVar6;
    iStack_1f8 = uVar8;
    uStack_1f4 = uVar22;
    puStack_1f0 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_1fc,0x41200000,0x437a0000,0x43480000);
    if (*(int *)(iVar9 + 0x20) == 0) goto LAB_002634fa;
    iStack_200 = *(int *)(*(int *)(iVar9 + 0x20) + 0xc);
    puVar15 = (undefined4 *)0xffffffff;
    piStack_30c = piVar19;
    uVar11 = func_0x00e91990(*(undefined4 *)puVar3,&iStack_200);
    puStack_34c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f680,uVar11,0);
    puStack_350 = puStack_1f0;
    uStack_348 = 0;
    UnityEngine.GUI::Label(0,iStack_1fc,iStack_1f8,uStack_1f4);
    puStack_350 = (undefined4 *)0x41f00000;
    puStack_34c = (undefined4 *)0x0;
    iStack_210 = iVar6;
    uStack_20c = uVar8;
    iStack_208 = uVar22;
    puStack_204 = puVar23;
    UnityEngine.Rect::_ctor(&iStack_210,0x41200000,0x43910000,0x43480000);
    uVar11 = (undefined4)in_stack_fffffe68;
    puVar25 = (undefined4 *)((ulonglong)in_stack_fffffe68 >> 0x20);
    if (*(int *)(iVar9 + 0x20) == 0) {
      func_0x00e899f0();
LAB_00262f3a:
      puStack_31c = (undefined4 *)0x0;
      puStack_350 = (undefined4 *)0x41f00000;
      puStack_34c = (undefined4 *)0x0;
      iStack_2a8 = iVar6;
      uStack_2a4 = uVar8;
      uStack_2a0 = uVar22;
      puStack_29c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_2a8,0x437a0000,0x42480000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_29c;
      puStack_34c = *(undefined4 **)PTR_DAT_0127f69c;
      puStack_350 = puStack_29c;
      uStack_348 = 0;
      iVar17 = UnityEngine.GUI::Button(0,iStack_2a8,uStack_2a4,uStack_2a0);
      if (iVar17 == 1) {
        puVar14 = puVar15;
        piStack_30c = piVar19;
        if (*(int *)(iVar9 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_2b8,*(int *)(iVar9 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        uStack_1b8 = uStack_2b8;
        uStack_1b4 = uStack_2b4;
        uStack_1b0 = uStack_2b0;
        puStack_1ac = puStack_2ac;
        puStack_314 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_318 = (undefined4 *)PTR_DAT_0127f338;
        puStack_324 = (undefined4 *)PTR_DAT_0127f66c;
        puStack_328 = (undefined4 *)PTR_DAT_0127ed10;
        while (iVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_1b8,*puStack_314), piVar19 = piStack_30c, iVar17 == 1) {
          puVar18 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1b8,*puStack_318);
          if (puVar18 == (undefined4 *)0x0) {
            func_0x00e899f0();
            puVar18 = extraout_r2_06;
          }
          if (puVar18[0x10] == puVar18[0x11]) {
            uVar12 = puVar18[3];
            puStack_320 = puVar18;
            if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0))
            {
              uStack_32c = uVar12;
              func_0x00e97f1c();
              uVar12 = uStack_32c;
            }
            uStack_32c = System.String::Concat(0,uVar12,*puStack_324,0);
            uVar13 = func_0x00e919f4(*puStack_328);
            uVar12 = uStack_32c;
            puStack_350 = (undefined4 *)0x0;
            puStack_34c = (undefined4 *)0x0;
            uStack_348 = 0;
            uStack_344 = 1;
            uStack_340 = 500;
            uStack_33c = 0;
            uStack_338 = 0xb;
            uStack_334 = 0;
            uStack_32c = uVar13;
            CreateRoomRequest::_ctor(uVar13,uVar12,0xffffffff,3);
            iVar17 = puStack_320[2];
            uVar12 = uStack_32c;
            if (iVar17 == 0) {
              iVar17 = func_0x00e899f0();
              uVar12 = extraout_r2_07;
            }
            NetworkManager::SendRequest(iVar17,uVar12,0);
          }
        }
        puVar14 = (undefined4 *)0x30b;
        puVar18 = puStack_31c;
        while( true ) {
          uStack_2c8 = CONCAT44(uStack_1b4,uStack_1b8);
          auVar1._8_4_ = uStack_1b0;
          auVar1._0_8_ = uStack_2c8;
          auVar1._12_4_ = puStack_1ac;
          uStack_2c0 = auVar1._8_8_;
          iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar17 == 0) break;
          func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar11);
          if (puVar14 == (undefined4 *)0x30b) {
            puStack_31c = puVar18;
            goto LAB_00263208;
          }
          if (puVar18 == (undefined4 *)0x0) {
            puStack_31c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puVar18);
          if (in_stack_fffffe88 != 1) goto LAB_00263510;
          puVar18 = (undefined4 *)___cxa_begin_catch();
          puVar18 = (undefined4 *)*puVar18;
          ___cxa_end_catch();
          puVar14 = puVar15;
        }
      }
      else {
LAB_00263208:
        puStack_350 = (undefined4 *)0x41f00000;
        puStack_34c = (undefined4 *)0x0;
        iStack_2d8 = iVar6;
        uStack_2d4 = uVar8;
        uStack_2d0 = uVar22;
        puStack_2cc = puVar23;
        UnityEngine.Rect::_ctor(&iStack_2d8,0x437a0000,0x42b40000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_34c = *(undefined4 **)PTR_DAT_0127f6a0;
        puStack_350 = puStack_2cc;
        uStack_348 = 0;
        iVar17 = UnityEngine.GUI::Button(0,iStack_2d8,uStack_2d4,uStack_2d0);
        if (iVar17 == 1) {
          puVar18 = (undefined4 *)0xffffffff;
          iVar16 = *(int *)(iVar9 + 0x18);
          iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(iVar17,0);
          *(undefined4 *)(iVar17 + 8) = 0x65;
          puVar14 = (undefined4 *)0x0;
          if (iVar16 == 0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (iVar16,iVar17,*(undefined4 *)PTR_DAT_0127f4d8);
        }
        puStack_350 = (undefined4 *)0x41f00000;
        puStack_34c = (undefined4 *)0x0;
        iStack_2e8 = iVar6;
        uStack_2e4 = uVar8;
        uStack_2e0 = uVar22;
        puStack_2dc = puVar23;
        UnityEngine.Rect::_ctor(&iStack_2e8,0x41200000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_34c = *(undefined4 **)PTR_DAT_0127f6a4;
        puStack_350 = puStack_2dc;
        uStack_348 = 0;
        iVar17 = UnityEngine.GUI::Button(0,iStack_2e8,uStack_2e4,uStack_2e0);
        if (iVar17 == 1) {
          RefreshRoomList(iVar9);
        }
        puVar14 = (undefined4 *)0xffffffff;
        puStack_350 = (undefined4 *)0x41f00000;
        puStack_34c = (undefined4 *)0x0;
        iStack_2f8 = iVar6;
        uStack_2f4 = uVar8;
        uStack_2f0 = uVar22;
        puStack_2ec = puVar23;
        UnityEngine.Rect::_ctor(&iStack_2f8,0x437a0000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar18 = puStack_2ec;
        puStack_34c = *(undefined4 **)PTR_DAT_0127f6a8;
        puStack_350 = puStack_2ec;
        uStack_348 = 0;
        iVar17 = UnityEngine.GUI::Button(0,iStack_2f8,uStack_2f4,uStack_2f0);
        if (iVar17 != 1) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_16e + -0x16);
          return;
        }
        piStack_30c = piVar19;
        if (*(int *)(iVar9 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&iStack_1c8,*(int *)(iVar9 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        puStack_314 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_318 = (undefined4 *)PTR_DAT_0127f338;
        while (iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&iStack_1c8,*puStack_314), puVar18 = puStack_31c, iVar9 == 1) {
          uVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_1c8,*puStack_318);
          MasterStartGame(uVar7,uVar7);
        }
        puVar14 = (undefined4 *)0x3dc;
        iStack_308 = iStack_1c8;
        uStack_304 = ppiStack_1c4;
        uStack_300 = iStack_1c0;
        puStack_2fc = puStack_1bc;
        iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar9 != 0) {
          func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar25)(uVar11);
          goto LAB_002634de;
        }
      }
    }
    else {
      uStack_214 = *(undefined4 *)(*(int *)(iVar9 + 0x20) + 0x10);
      uVar12 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_214);
      puStack_34c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f684,uVar12,0);
      puVar18 = puStack_204;
      puStack_350 = puStack_204;
      uStack_348 = 0;
      UnityEngine.GUI::Label(0,iStack_210,uStack_20c,iStack_208);
      piVar19 = (int *)0x43480000;
      puStack_350 = (undefined4 *)0x41f00000;
      puStack_34c = (undefined4 *)0x0;
      iStack_224 = iVar6;
      uStack_220 = uVar8;
      uStack_21c = uVar22;
      puStack_218 = puVar23;
      UnityEngine.Rect::_ctor(&iStack_224,0x41200000,0x43a50000,0x43480000);
      puVar14 = puVar15;
      if (*(int *)(iVar9 + 0x20) == 0) goto LAB_002634fa;
      uStack_228 = *(undefined4 *)(*(int *)(iVar9 + 0x20) + 0x14);
      uVar12 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_228);
      puStack_34c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f688,uVar12,0);
      puStack_350 = puStack_218;
      uStack_348 = 0;
      UnityEngine.GUI::Label(0,iStack_224,uStack_220,uStack_21c);
      puStack_350 = (undefined4 *)0x43480000;
      puStack_34c = (undefined4 *)0x0;
      iStack_238 = iVar6;
      uStack_234 = uVar8;
      uStack_230 = uVar22;
      puStack_22c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_238,0x41200000,0x43b90000,0x43c80000);
      puStack_34c = *(undefined4 **)(iVar9 + 0x30);
      puStack_350 = puStack_22c;
      uStack_348 = 0;
      UnityEngine.GUI::Label(0,iStack_238,uStack_234,uStack_230);
      puStack_350 = (undefined4 *)0x41f00000;
      puStack_34c = (undefined4 *)0x0;
      iStack_248 = iVar6;
      uStack_244 = uVar8;
      uStack_240 = uVar22;
      puStack_23c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_248,0x41200000,0x41200000,0x43480000);
      puStack_34c = *(undefined4 **)PTR_DAT_0127f68c;
      puStack_350 = puStack_23c;
      uStack_348 = 0;
      iVar17 = UnityEngine.GUI::Button(0,iStack_248,uStack_244,uStack_240);
      if (iVar17 == 1) {
        LoginUsers(iVar9,1);
      }
      puStack_350 = (undefined4 *)0x41f00000;
      puStack_34c = (undefined4 *)0x0;
      iStack_258 = iVar6;
      uStack_254 = uVar8;
      uStack_250 = uVar22;
      puStack_24c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_258,0x41200000,0x42480000,0x43480000);
      piVar19 = piStack_30c;
      if (((*(byte *)(*piStack_30c + 0xad) & 1) != 0) && (*(int *)(*piStack_30c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puStack_34c = *(undefined4 **)PTR_DAT_0127f690;
      puStack_350 = puStack_24c;
      uStack_348 = 0;
      iVar17 = UnityEngine.GUI::Button(0,iStack_258,uStack_254,uStack_250);
      if (iVar17 == 1) {
        LoginUsers(iVar9,10);
      }
      puStack_350 = (undefined4 *)0x41f00000;
      puStack_34c = (undefined4 *)0x0;
      iStack_268 = iVar6;
      uStack_264 = uVar8;
      uStack_260 = uVar22;
      puStack_25c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_268,0x41200000,0x42b40000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = (undefined4 *)0xffffffff;
      puStack_34c = *(undefined4 **)PTR_DAT_0127f694;
      puStack_350 = puStack_25c;
      uStack_348 = 0;
      iVar17 = UnityEngine.GUI::Button(0,iStack_268,uStack_264,uStack_260);
      if (iVar17 == 1) {
        iVar16 = *(int *)(iVar9 + 0x18);
        iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(iVar17,0);
        *(undefined4 *)(iVar17 + 8) = 100;
        puVar14 = (undefined4 *)0x0;
        if (iVar16 == 0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue
                  (iVar16,iVar17,*(undefined4 *)PTR_DAT_0127f4d8);
      }
      puVar15 = (undefined4 *)0x0;
      puStack_350 = (undefined4 *)0x41f00000;
      puStack_34c = (undefined4 *)0x0;
      iStack_278 = iVar6;
      uStack_274 = uVar8;
      uStack_270 = uVar22;
      puStack_26c = puVar23;
      UnityEngine.Rect::_ctor(&iStack_278,0x437a0000,0x41200000,0x43480000);
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar18 = puStack_26c;
      puStack_34c = *(undefined4 **)PTR_DAT_0127f698;
      puStack_350 = puStack_26c;
      uStack_348 = 0;
      iVar17 = UnityEngine.GUI::Button(0,iStack_278,uStack_274,uStack_270);
      if (iVar17 != 1) goto LAB_00262f3a;
      puVar14 = puVar15;
      if (*(int *)(iVar9 + 0x10) == 0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_288,*(int *)(iVar9 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
      uStack_1a8 = uStack_288;
      uStack_1a4 = uStack_284;
      uStack_1a0 = uStack_280;
      uStack_19c = puStack_27c;
      puStack_314 = (undefined4 *)PTR_DAT_0127f2e8;
      puStack_318 = (undefined4 *)PTR_DAT_0127f338;
      puStack_320 = (undefined4 *)PTR_DAT_0127f66c;
      puStack_324 = (undefined4 *)PTR_DAT_0127ed10;
      while (iVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_1a8,*puStack_314), piVar19 = piStack_30c, iVar17 == 1) {
        puVar18 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1a8,*puStack_318);
        if (puVar18 == (undefined4 *)0x0) {
          func_0x00e899f0();
          puVar18 = extraout_r2_04;
        }
        if (puVar18[0x10] == puVar18[0x11]) {
          puVar14 = (undefined4 *)puVar18[3];
          puStack_31c = puVar18;
          if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0)) {
            puStack_328 = puVar14;
            func_0x00e97f1c();
            puVar14 = puStack_328;
          }
          puStack_328 = (undefined4 *)System.String::Concat(0,puVar14,*puStack_320,0);
          puVar14 = (undefined4 *)func_0x00e919f4(*puStack_324);
          puVar18 = puStack_328;
          puStack_350 = (undefined4 *)0x0;
          puStack_34c = (undefined4 *)0x0;
          uStack_348 = 0;
          uStack_344 = 1;
          uStack_340 = 500;
          uStack_33c = 0;
          uStack_338 = 0xb;
          uStack_334 = 0;
          puStack_328 = puVar14;
          CreateRoomRequest::_ctor(puVar14,puVar18,0xffffffff,2);
          iVar17 = puStack_31c[2];
          puVar18 = puStack_328;
          if (iVar17 == 0) {
            iVar17 = func_0x00e899f0();
            puVar18 = extraout_r2_05;
          }
          NetworkManager::SendRequest(iVar17,puVar18,0);
        }
      }
      puVar18 = (undefined4 *)0x0;
      puVar14 = (undefined4 *)0x268;
      uStack_298 = CONCAT44(uStack_1a4,uStack_1a8);
      auVar2._8_4_ = uStack_1a0;
      auVar2._0_8_ = uStack_298;
      auVar2._12_4_ = uStack_19c;
      uStack_290 = auVar2._8_8_;
      iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar17 != 0) {
        func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*puVar25)(uVar11);
        puVar15 = (undefined4 *)0x0;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
LAB_0026350a:
  uVar7 = func_0x00e899f0();
LAB_00263510:
  iStack_3e8 = __Unwind_SjLj_Resume(uVar7);
  cVar5 = cRam0141eca0;
  aiStack_358[0] = (int)(auStack_f2 + -6) * 8;
  aiStack_358[1] = 0x26351b;
  piStack_3c4 = aiStack_358;
  puStack_3bc = (undefined1 *)auStack_440;
  iStack_3c8 = iRam00263870 + 0x26355e;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c0 = (uRam00263874 | 1) + 0x263570;
  iStack_3b0 = iVar6;
  uStack_3ac = uVar8;
  uStack_3a8 = uVar22;
  puStack_3a4 = puVar23;
  puStack_328 = puVar14;
  __Unwind_SjLj_Register(auStack_3e4);
  if (cVar5 == '\0') {
    puVar18 = (undefined4 *)0xffffffff;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar7;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar7;
  }
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_400 = 0;
  if (*(int *)(iStack_3e8 + 0x10) == 0) {
    puStack_3e0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_3e0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_410,*(int *)(iStack_3e8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_400 = uStack_410;
    uStack_3fc = uStack_40c;
    uStack_3f8 = uStack_408;
    uStack_3f4 = uStack_404;
    puStack_424 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_428 = (undefined4 *)PTR_DAT_0127f338;
    piStack_430 = (int *)PTR_DAT_0127c380;
    puStack_434 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_438 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      puStack_3e0 = (undefined4 *)0x6;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_400,*puStack_424);
      if (iVar9 != 1) break;
      puStack_3e0 = (undefined4 *)0x7;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_400,*puStack_428);
      if (iVar9 == 0) {
        puStack_3e0 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar9 = extraout_r1_02;
      }
      if (*(int *)(iVar9 + 8) != 0) {
        puStack_3e0 = (undefined4 *)0x2;
        iStack_42c = iVar9;
        NetworkManager::CloseRobotConnection(*(int *)(iVar9 + 8),0);
        iVar9 = *(int *)(iStack_42c + 0xc);
        if (((*(byte *)(*piStack_430 + 0xad) & 1) != 0) && (*(int *)(*piStack_430 + 0x60) == 0)) {
          puStack_3e0 = (undefined4 *)0x3;
          iStack_42c = iVar9;
          func_0x00e97f1c();
          iVar9 = iStack_42c;
        }
        puStack_3e0 = (undefined4 *)0x4;
        auStack_440[0] = 0;
        uVar7 = System.String::Concat(0,*puStack_438,iVar9,*puStack_434);
        puStack_3e0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log(0,uVar7,0);
      }
    }
    piVar19 = (int *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStack_420 = uStack_400;
    uStack_41c = uStack_3fc;
    uStack_418 = uStack_3f8;
    uStack_414 = uStack_3f4;
    puStack_3e0 = (undefined4 *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar9 != 0) {
      puStack_3e0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3e0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
      if (cRam0141ec7c == '\0') {
        puStack_3e0 = (undefined4 *)0xffffffff;
        uVar7 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar7;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_3e8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_3e8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_3e4);
      return;
    }
  }
  puStack_3e0 = puVar18;
  func_0x00e899f0();
  puStack_3e0 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar19);
  puStack_3e0 = (undefined4 *)0xffffffff;
  iVar9 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar18 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    cRam0141eca4 = '\x01';
  }
  uVar7 = func_0x00e919f4(uVar7);
  Timer::_ctor(uVar7,0);
  *(undefined4 *)(iVar9 + 0x54) = uVar7;
  *(undefined4 *)(iVar9 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
  return;
}



// void RobotUIScript__MasterStartGame (RobotUIScript_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25e61c

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RobotUIScript::MasterStartGame(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined2 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 *extraout_r2_04;
  undefined4 *extraout_r2_05;
  undefined4 *extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar22;
  undefined4 auStack_360 [2];
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  int *piStack_350;
  int iStack_34c;
  undefined4 *puStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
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
  int iStack_2e8;
  int *piStack_2e4;
  int iStack_2e0;
  undefined1 *puStack_2dc;
  int iStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  int aiStack_278 [2];
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 *puStack_238;
  undefined4 *puStack_234;
  int *piStack_230;
  int *piStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 *puStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined1 **ppuStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 in_stack_ffffff48;
  undefined4 *puVar23;
  undefined8 in_stack_ffffff60;
  int in_stack_ffffff68;
  undefined1 auStack_8e [30];
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 in_stack_ffffffc0;
  undefined8 in_stack_ffffffc8;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined1 auStack_12 [2];
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffff60 >> 0x20);
  uVar6 = (uint)bRam0141ec88;
  if (uVar6 == 0) {
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar6 = 1;
    bRam0141ec88 = 1;
  }
  if (param_2 != 0) {
    uVar6 = *(uint *)(param_2 + 0x1c);
  }
  if (param_2 != 0 && uVar6 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(uVar6,0);
    if (iVar8 != 1) {
      return;
    }
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar7,0);
    iVar8 = *(int *)(param_2 + 8);
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x38);
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0(0,uVar7,0);
      }
      SendPacketCache::AddPacket(iVar4,uVar7);
      if (cRam0141dd30 == '\0') {
        uVar5 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar5;
        uVar5 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
        uVar5 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
        uVar5 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar5;
        uVar5 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar5;
        uVar5 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar5;
      }
      puVar1 = PTR_DAT_0127e81c;
      *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + 1;
      iVar15 = *(int *)(iVar8 + 0x30);
      iVar4 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar1);
      if (iVar4 != 0) {
        uVar5 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar1);
        func_0x00e97d5c(auStack_12 + -0x16,4,uVar5);
        iVar4 = (*(code *)*uStack_24)(in_stack_ffffffd8);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127c1ec;
          *(uint *)(iVar8 + 0x30) = iVar15 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(auStack_12 + -0x2a,0,0);
          uStack_64 = *(undefined4 *)(iVar8 + 0x20);
          uStack_68 = (undefined4)((ulonglong)in_stack_ffffffc8 >> 0x20);
          System.DateTime::op_Subtraction
                    (auStack_8e + 0x4a,0,(int)((ulonglong)in_stack_ffffffc0 >> 0x20),
                     (int)in_stack_ffffffc8);
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(auStack_12 + -0x1e,0);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)dVar22 <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          uVar5 = *(undefined4 *)(iVar8 + 0x2c);
          dVar22 = (double)System.TimeSpan::get_TotalSeconds(auStack_12 + -0x1e,0);
          if (iVar4 != 0) {
            uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            *(float *)(iVar4 + 0x24) = (float)uVar19 / (float)dVar22;
            iVar4 = GameApp::GetInstance(0,0);
            uVar5 = *(undefined4 *)(iVar8 + 0x30);
            dVar22 = (double)System.TimeSpan::get_TotalSeconds(auStack_12 + -0x1e,0);
            if (iVar4 != 0) {
              uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              *(float *)(iVar4 + 0x28) = (float)uVar19 / (float)dVar22;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 != 0) {
                if (fRam001a2944 < *(float *)(iVar4 + 0x24)) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 == 0) goto LAB_001a293e;
                  uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_8e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar5,0);
                  UnityEngine.Debug::Log(0,uVar5,0);
                }
                *(undefined8 *)(iVar8 + 0x2c) = 0;
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_54,0,0);
                *(undefined4 *)(iVar8 + 0x28) = uStack_4c;
                *(ulonglong *)(iVar8 + 0x20) = CONCAT44(uStack_50,uStack_54);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -extraout_r1;
      uStack_6c = 0x1a2943;
      puStack_70 = auStack_12 + 10;
      if (cRam0141dd28 == '\0') {
        uVar5 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar5;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(int *)(iVar8 + 0x38) != 0) {
          uVar6 = SendPacketCache::isEmpty();
          bVar18 = uVar6 != 0;
          if (!bVar18) {
            uVar6 = (uint)*(byte *)(iVar8 + 0x40);
          }
          if (bVar18 || uVar6 != 0) {
            return;
          }
          if (*(int *)(iVar8 + 0x38) != 0) {
            uVar5 = SendPacketCache::SendPacket();
            iVar4 = func_0x001a2a3c(uVar5,*(undefined4 *)PTR_DAT_0127e81c);
            cVar3 = cRam0141dd74;
            iStack_118 = *(int *)(iVar8 + 0x18);
            if (iStack_118 != 0) {
              ppuStack_e4 = &puStack_70;
              puStack_dc = &uStack_140;
              iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
              puStack_ec = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
              __Unwind_SjLj_Register(&uStack_104);
              if (cVar3 == '\0') {
                uStack_100 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar5;
                uStack_100 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
                uStack_100 = 0xffffffff;
                uVar5 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                uStack_100 = 0xffffffff;
                uVar5 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar5;
                uStack_100 = 0xffffffff;
                uVar5 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
              }
              if (iVar4 == 0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              iStack_11c = iVar4;
              func_0x00e97d5c(&uStack_114,4,iVar4);
              uStack_100 = 3;
              iStack_120 = (*(code *)*puStack_110)(uStack_114);
              iVar8 = *(int *)(iStack_118 + 0x30);
              if (iVar8 == 0) {
                uStack_100 = 4;
                iVar8 = func_0x00e899f0();
                iStack_120 = extraout_r2_00;
              }
              if (iStack_120 == 0) {
                uStack_100 = 5;
                iVar8 = func_0x00e899f0();
                iStack_120 = extraout_r2_01;
              }
              iStack_128 = *(int *)(iVar8 + 0xc);
              puStack_124 = *(undefined4 **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              puVar21 = puStack_124;
              uStack_100 = 7;
              puStack_124 = (undefined4 *)uVar5;
              System.AsyncCallback::_ctor(uVar5,iStack_118,puVar21,0);
              puVar21 = puStack_124;
              iVar4 = *(int *)(iStack_118 + 0x30);
              iVar8 = iStack_120;
              if (iVar4 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar4 = extraout_r2_02;
              }
              uVar19 = CONCAT44(iVar8,iStack_128);
              if (iStack_128 == 0) {
                uStack_100 = 9;
                uVar19 = func_0x00e899f0();
                iVar4 = extraout_r2_03;
              }
              iVar8 = (int)((ulonglong)uVar19 >> 0x20);
              puStack_138 = *(undefined4 **)(iVar4 + 0xc);
              uStack_100 = 10;
              uStack_140 = 0;
              uStack_13c = puVar21;
              uStack_134 = 0;
              System.Net.Sockets.Socket::BeginSend((int)uVar19,iVar8,0,*(undefined4 *)(iVar8 + 0xc))
              ;
              uStack_100 = 0xb;
              UnityEngine.Debug::Log(0,iStack_11c,0);
              __Unwind_SjLj_Unregister(&uStack_104);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  cVar3 = cRam0141ec9c;
  uStack_54 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_50 = (undefined4)unaff_d12;
  uStack_4c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  __Unwind_SjLj_Register(auStack_8e + -0x16);
  if (cVar3 == '\0') {
    uVar7 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar7;
    uVar7 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar7;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar7;
    uVar7 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar7;
    uVar7 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar7;
    uVar7 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar7;
    uVar7 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar7;
    uVar7 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar7;
    uVar7 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar7;
    uVar7 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar7;
    uVar7 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar7;
    uVar7 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar7;
    uVar7 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar7;
    uVar7 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar7;
  }
  iVar4 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar21 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_d8 = 0;
  iStack_e8 = 0;
  uStack_f8 = 0;
  puStack_270 = (undefined4 *)0x41f00000;
  puStack_26c = (undefined4 *)0x0;
  uStack_f4 = uVar7;
  uStack_f0 = uVar20;
  puStack_ec = puVar21;
  ppuStack_e4 = (undefined1 **)uVar7;
  iStack_e0 = uVar20;
  puStack_dc = puVar21;
  uStack_d4 = uVar7;
  uStack_d0 = uVar20;
  puStack_cc = puVar21;
  uStack_c4 = uVar7;
  UnityEngine.Rect::_ctor(&uStack_f8,0x41200000,0x432a0000,0x43480000);
  piVar17 = (int *)PTR_DAT_0127c248;
  puVar16 = *(undefined4 **)(iVar8 + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puStack_270 = puStack_ec;
  uStack_268 = 0;
  puStack_26c = puVar16;
  uVar9 = UnityEngine.GUI::TextField(0,uStack_f8,uStack_f4,uStack_f0);
  *(undefined4 *)(iVar8 + 0x2c) = uVar9;
  puStack_270 = (undefined4 *)0x41f00000;
  puStack_26c = (undefined4 *)0x0;
  iStack_108 = iVar4;
  uStack_104 = uVar7;
  uStack_100 = uVar20;
  puStack_fc = puVar21;
  UnityEngine.Rect::_ctor(&iStack_108,0x41200000,0x43520000,0x43480000);
  puVar1 = PTR_DAT_0127c318;
  puVar12 = (undefined4 *)0xffffffff;
  if (*(int *)(iVar8 + 0x20) == 0) {
LAB_002634fa:
    func_0x00e899f0();
  }
  else {
    puVar16 = (undefined4 *)0xffffffff;
    uStack_10c = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 8);
    uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_10c);
    piStack_230 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_26c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f67c,uVar9,0);
    puVar12 = puStack_fc;
    puStack_270 = puStack_fc;
    uStack_268 = 0;
    UnityEngine.GUI::Label(0,iStack_108,uStack_104,uStack_100);
    puStack_270 = (undefined4 *)0x41f00000;
    puStack_26c = (undefined4 *)0x0;
    iStack_11c = iVar4;
    iStack_118 = uVar7;
    uStack_114 = uVar20;
    puStack_110 = puVar21;
    UnityEngine.Rect::_ctor(&iStack_11c,0x41200000,0x437a0000,0x43480000);
    if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
    iStack_120 = *(int *)(*(int *)(iVar8 + 0x20) + 0xc);
    puVar13 = (undefined4 *)0xffffffff;
    piStack_22c = piVar17;
    uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_120);
    puStack_26c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f680,uVar9,0);
    puStack_270 = puStack_110;
    uStack_268 = 0;
    UnityEngine.GUI::Label(0,iStack_11c,iStack_118,uStack_114);
    puStack_270 = (undefined4 *)0x41f00000;
    puStack_26c = (undefined4 *)0x0;
    iStack_130 = iVar4;
    uStack_12c = uVar7;
    iStack_128 = uVar20;
    puStack_124 = puVar21;
    UnityEngine.Rect::_ctor(&iStack_130,0x41200000,0x43910000,0x43480000);
    uVar9 = (undefined4)in_stack_ffffff48;
    puVar23 = (undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20);
    if (*(int *)(iVar8 + 0x20) == 0) {
      func_0x00e899f0();
LAB_00262f3a:
      puStack_23c = (undefined4 *)0x0;
      puStack_270 = (undefined4 *)0x41f00000;
      puStack_26c = (undefined4 *)0x0;
      iStack_1c8 = iVar4;
      uStack_1c4 = uVar7;
      uStack_1c0 = uVar20;
      puStack_1bc = puVar21;
      UnityEngine.Rect::_ctor(&iStack_1c8,0x437a0000,0x42480000,0x43480000);
      if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar16 = puStack_1bc;
      puStack_26c = *(undefined4 **)PTR_DAT_0127f69c;
      puStack_270 = puStack_1bc;
      uStack_268 = 0;
      iVar15 = UnityEngine.GUI::Button(0,iStack_1c8,uStack_1c4,uStack_1c0);
      if (iVar15 == 1) {
        puVar12 = puVar13;
        piStack_22c = piVar17;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_1d8,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        uStack_d8 = uStack_1d8;
        uStack_d4 = uStack_1d4;
        uStack_d0 = uStack_1d0;
        puStack_cc = puStack_1cc;
        puStack_234 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_238 = (undefined4 *)PTR_DAT_0127f338;
        puStack_244 = (undefined4 *)PTR_DAT_0127f66c;
        puStack_248 = (undefined4 *)PTR_DAT_0127ed10;
        while (iVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_d8,*puStack_234), piVar17 = piStack_22c, iVar15 == 1) {
          puVar16 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_d8,*puStack_238);
          if (puVar16 == (undefined4 *)0x0) {
            func_0x00e899f0();
            puVar16 = extraout_r2_06;
          }
          if (puVar16[0x10] == puVar16[0x11]) {
            uVar10 = puVar16[3];
            puStack_240 = puVar16;
            if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0))
            {
              uStack_24c = uVar10;
              func_0x00e97f1c();
              uVar10 = uStack_24c;
            }
            uStack_24c = System.String::Concat(0,uVar10,*puStack_244,0);
            uVar11 = func_0x00e919f4(*puStack_248);
            uVar10 = uStack_24c;
            puStack_270 = (undefined4 *)0x0;
            puStack_26c = (undefined4 *)0x0;
            uStack_268 = 0;
            uStack_264 = 1;
            uStack_260 = 500;
            uStack_25c = 0;
            uStack_258 = 0xb;
            uStack_254 = 0;
            uStack_24c = uVar11;
            CreateRoomRequest::_ctor(uVar11,uVar10,0xffffffff,3);
            iVar15 = puStack_240[2];
            uVar10 = uStack_24c;
            if (iVar15 == 0) {
              iVar15 = func_0x00e899f0();
              uVar10 = extraout_r2_07;
            }
            NetworkManager::SendRequest(iVar15,uVar10,0);
          }
        }
        puVar12 = (undefined4 *)0x30b;
        puVar16 = puStack_23c;
        while( true ) {
          uStack_1e8 = uStack_d8;
          uStack_1e4 = uStack_d4;
          uStack_1e0 = uStack_d0;
          puStack_1dc = puStack_cc;
          iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar15 == 0) break;
          func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar23)(uVar9);
          if (puVar12 == (undefined4 *)0x30b) {
            puStack_23c = puVar16;
            goto LAB_00263208;
          }
          if (puVar16 == (undefined4 *)0x0) {
            puStack_23c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puVar16);
          if (in_stack_ffffff68 != 1) goto LAB_00263510;
          puVar16 = (undefined4 *)___cxa_begin_catch();
          puVar16 = (undefined4 *)*puVar16;
          ___cxa_end_catch();
          puVar12 = puVar13;
        }
      }
      else {
LAB_00263208:
        puStack_270 = (undefined4 *)0x41f00000;
        puStack_26c = (undefined4 *)0x0;
        iStack_1f8 = iVar4;
        uStack_1f4 = uVar7;
        uStack_1f0 = uVar20;
        puStack_1ec = puVar21;
        UnityEngine.Rect::_ctor(&iStack_1f8,0x437a0000,0x42b40000,0x43480000);
        if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_26c = *(undefined4 **)PTR_DAT_0127f6a0;
        puStack_270 = puStack_1ec;
        uStack_268 = 0;
        iVar15 = UnityEngine.GUI::Button(0,iStack_1f8,uStack_1f4,uStack_1f0);
        if (iVar15 == 1) {
          puVar16 = (undefined4 *)0xffffffff;
          iVar14 = *(int *)(iVar8 + 0x18);
          iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(iVar15,0);
          *(undefined4 *)(iVar15 + 8) = 0x65;
          puVar12 = (undefined4 *)0x0;
          if (iVar14 == 0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (iVar14,iVar15,*(undefined4 *)PTR_DAT_0127f4d8);
        }
        puStack_270 = (undefined4 *)0x41f00000;
        puStack_26c = (undefined4 *)0x0;
        iStack_208 = iVar4;
        uStack_204 = uVar7;
        uStack_200 = uVar20;
        puStack_1fc = puVar21;
        UnityEngine.Rect::_ctor(&iStack_208,0x41200000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puStack_26c = *(undefined4 **)PTR_DAT_0127f6a4;
        puStack_270 = puStack_1fc;
        uStack_268 = 0;
        iVar15 = UnityEngine.GUI::Button(0,iStack_208,uStack_204,uStack_200);
        if (iVar15 == 1) {
          RefreshRoomList(iVar8);
        }
        puVar12 = (undefined4 *)0xffffffff;
        puStack_270 = (undefined4 *)0x41f00000;
        puStack_26c = (undefined4 *)0x0;
        iStack_218 = iVar4;
        uStack_214 = uVar7;
        uStack_210 = uVar20;
        puStack_20c = puVar21;
        UnityEngine.Rect::_ctor(&iStack_218,0x437a0000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar16 = puStack_20c;
        puStack_26c = *(undefined4 **)PTR_DAT_0127f6a8;
        puStack_270 = puStack_20c;
        uStack_268 = 0;
        iVar15 = UnityEngine.GUI::Button(0,iStack_218,uStack_214,uStack_210);
        if (iVar15 != 1) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_8e + -0x16);
          return;
        }
        piStack_22c = piVar17;
        if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&iStack_e8,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        puStack_234 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_238 = (undefined4 *)PTR_DAT_0127f338;
        while (iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&iStack_e8,*puStack_234), puVar16 = puStack_23c, iVar8 == 1) {
          uVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&iStack_e8,*puStack_238);
          MasterStartGame(uVar5,uVar5);
        }
        puVar12 = (undefined4 *)0x3dc;
        iStack_228 = iStack_e8;
        uStack_224 = ppuStack_e4;
        uStack_220 = iStack_e0;
        puStack_21c = puStack_dc;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar8 != 0) {
          func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*puVar23)(uVar9);
          goto LAB_002634de;
        }
      }
    }
    else {
      uStack_134 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x10);
      uVar10 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_134);
      puStack_26c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f684,uVar10,0);
      puVar16 = puStack_124;
      puStack_270 = puStack_124;
      uStack_268 = 0;
      UnityEngine.GUI::Label(0,iStack_130,uStack_12c,iStack_128);
      piVar17 = (int *)0x43480000;
      puStack_270 = (undefined4 *)0x41f00000;
      puStack_26c = (undefined4 *)0x0;
      iStack_144 = iVar4;
      uStack_140 = uVar7;
      uStack_13c = uVar20;
      puStack_138 = puVar21;
      UnityEngine.Rect::_ctor(&iStack_144,0x41200000,0x43a50000,0x43480000);
      puVar12 = puVar13;
      if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002634fa;
      uStack_148 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 0x14);
      uVar10 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_148);
      puStack_26c = (undefined4 *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f688,uVar10,0);
      puStack_270 = puStack_138;
      uStack_268 = 0;
      UnityEngine.GUI::Label(0,iStack_144,uStack_140,uStack_13c);
      puStack_270 = (undefined4 *)0x43480000;
      puStack_26c = (undefined4 *)0x0;
      iStack_158 = iVar4;
      uStack_154 = uVar7;
      uStack_150 = uVar20;
      puStack_14c = puVar21;
      UnityEngine.Rect::_ctor(&iStack_158,0x41200000,0x43b90000,0x43c80000);
      puStack_26c = *(undefined4 **)(iVar8 + 0x30);
      puStack_270 = puStack_14c;
      uStack_268 = 0;
      UnityEngine.GUI::Label(0,iStack_158,uStack_154,uStack_150);
      puStack_270 = (undefined4 *)0x41f00000;
      puStack_26c = (undefined4 *)0x0;
      iStack_168 = iVar4;
      uStack_164 = uVar7;
      uStack_160 = uVar20;
      puStack_15c = puVar21;
      UnityEngine.Rect::_ctor(&iStack_168,0x41200000,0x41200000,0x43480000);
      puStack_26c = *(undefined4 **)PTR_DAT_0127f68c;
      puStack_270 = puStack_15c;
      uStack_268 = 0;
      iVar15 = UnityEngine.GUI::Button(0,iStack_168,uStack_164,uStack_160);
      if (iVar15 == 1) {
        LoginUsers(iVar8,1);
      }
      puStack_270 = (undefined4 *)0x41f00000;
      puStack_26c = (undefined4 *)0x0;
      iStack_178 = iVar4;
      uStack_174 = uVar7;
      uStack_170 = uVar20;
      puStack_16c = puVar21;
      UnityEngine.Rect::_ctor(&iStack_178,0x41200000,0x42480000,0x43480000);
      piVar17 = piStack_22c;
      if (((*(byte *)(*piStack_22c + 0xad) & 1) != 0) && (*(int *)(*piStack_22c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puStack_26c = *(undefined4 **)PTR_DAT_0127f690;
      puStack_270 = puStack_16c;
      uStack_268 = 0;
      iVar15 = UnityEngine.GUI::Button(0,iStack_178,uStack_174,uStack_170);
      if (iVar15 == 1) {
        LoginUsers(iVar8,10);
      }
      puStack_270 = (undefined4 *)0x41f00000;
      puStack_26c = (undefined4 *)0x0;
      iStack_188 = iVar4;
      uStack_184 = uVar7;
      uStack_180 = uVar20;
      puStack_17c = puVar21;
      UnityEngine.Rect::_ctor(&iStack_188,0x41200000,0x42b40000,0x43480000);
      if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar16 = (undefined4 *)0xffffffff;
      puStack_26c = *(undefined4 **)PTR_DAT_0127f694;
      puStack_270 = puStack_17c;
      uStack_268 = 0;
      iVar15 = UnityEngine.GUI::Button(0,iStack_188,uStack_184,uStack_180);
      if (iVar15 == 1) {
        iVar14 = *(int *)(iVar8 + 0x18);
        iVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(iVar15,0);
        *(undefined4 *)(iVar15 + 8) = 100;
        puVar12 = (undefined4 *)0x0;
        if (iVar14 == 0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue
                  (iVar14,iVar15,*(undefined4 *)PTR_DAT_0127f4d8);
      }
      puVar13 = (undefined4 *)0x0;
      puStack_270 = (undefined4 *)0x41f00000;
      puStack_26c = (undefined4 *)0x0;
      iStack_198 = iVar4;
      uStack_194 = uVar7;
      uStack_190 = uVar20;
      puStack_18c = puVar21;
      UnityEngine.Rect::_ctor(&iStack_198,0x437a0000,0x41200000,0x43480000);
      if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar16 = puStack_18c;
      puStack_26c = *(undefined4 **)PTR_DAT_0127f698;
      puStack_270 = puStack_18c;
      uStack_268 = 0;
      iVar15 = UnityEngine.GUI::Button(0,iStack_198,uStack_194,uStack_190);
      if (iVar15 != 1) goto LAB_00262f3a;
      puVar12 = puVar13;
      if (*(int *)(iVar8 + 0x10) == 0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1a8,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
      uStack_c8 = uStack_1a8;
      uStack_c4 = uStack_1a4;
      puStack_234 = (undefined4 *)PTR_DAT_0127f2e8;
      puStack_238 = (undefined4 *)PTR_DAT_0127f338;
      puStack_240 = (undefined4 *)PTR_DAT_0127f66c;
      puStack_244 = (undefined4 *)PTR_DAT_0127ed10;
      while (iVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_c8,*puStack_234), piVar17 = piStack_22c, iVar15 == 1) {
        puVar16 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_c8,*puStack_238);
        if (puVar16 == (undefined4 *)0x0) {
          func_0x00e899f0();
          puVar16 = extraout_r2_04;
        }
        if (puVar16[0x10] == puVar16[0x11]) {
          puVar12 = (undefined4 *)puVar16[3];
          puStack_23c = puVar16;
          if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0)) {
            puStack_248 = puVar12;
            func_0x00e97f1c();
            puVar12 = puStack_248;
          }
          puStack_248 = (undefined4 *)System.String::Concat(0,puVar12,*puStack_240,0);
          puVar12 = (undefined4 *)func_0x00e919f4(*puStack_244);
          puVar16 = puStack_248;
          puStack_270 = (undefined4 *)0x0;
          puStack_26c = (undefined4 *)0x0;
          uStack_268 = 0;
          uStack_264 = 1;
          uStack_260 = 500;
          uStack_25c = 0;
          uStack_258 = 0xb;
          uStack_254 = 0;
          puStack_248 = puVar12;
          CreateRoomRequest::_ctor(puVar12,puVar16,0xffffffff,2);
          iVar15 = puStack_23c[2];
          puVar16 = puStack_248;
          if (iVar15 == 0) {
            iVar15 = func_0x00e899f0();
            puVar16 = extraout_r2_05;
          }
          NetworkManager::SendRequest(iVar15,puVar16,0);
        }
      }
      puVar16 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)0x268;
      uStack_1b8 = uStack_c8;
      uStack_1b4 = uStack_c4;
      iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar15 != 0) {
        func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*puVar23)(uVar9);
        puVar13 = (undefined4 *)0x0;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
LAB_0026350a:
  uVar5 = func_0x00e899f0();
LAB_00263510:
  iStack_308 = __Unwind_SjLj_Resume(uVar5);
  cVar3 = cRam0141eca0;
  aiStack_278[0] = (int)(auStack_12 + -6) * 8;
  aiStack_278[1] = 0x26351b;
  piStack_2e4 = aiStack_278;
  puStack_2dc = (undefined1 *)auStack_360;
  iStack_2e8 = iRam00263870 + 0x26355e;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  iStack_2e0 = (uRam00263874 | 1) + 0x263570;
  iStack_2d0 = iVar4;
  uStack_2cc = uVar7;
  uStack_2c8 = uVar20;
  puStack_2c4 = puVar21;
  puStack_248 = puVar12;
  __Unwind_SjLj_Register(auStack_304);
  if (cVar3 == '\0') {
    puVar16 = (undefined4 *)0xffffffff;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar5;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar5;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar5;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar5;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar5;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar5;
  }
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_320 = 0;
  if (*(int *)(iStack_308 + 0x10) == 0) {
    puStack_300 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_300 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_330,*(int *)(iStack_308 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_320 = uStack_330;
    uStack_31c = uStack_32c;
    uStack_318 = uStack_328;
    uStack_314 = uStack_324;
    puStack_344 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_348 = (undefined4 *)PTR_DAT_0127f338;
    piStack_350 = (int *)PTR_DAT_0127c380;
    puStack_354 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_358 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      puStack_300 = (undefined4 *)0x6;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_320,*puStack_344);
      if (iVar8 != 1) break;
      puStack_300 = (undefined4 *)0x7;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_320,*puStack_348);
      if (iVar8 == 0) {
        puStack_300 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar8 = extraout_r1_01;
      }
      if (*(int *)(iVar8 + 8) != 0) {
        puStack_300 = (undefined4 *)0x2;
        iStack_34c = iVar8;
        NetworkManager::CloseRobotConnection(*(int *)(iVar8 + 8),0);
        iVar8 = *(int *)(iStack_34c + 0xc);
        if (((*(byte *)(*piStack_350 + 0xad) & 1) != 0) && (*(int *)(*piStack_350 + 0x60) == 0)) {
          puStack_300 = (undefined4 *)0x3;
          iStack_34c = iVar8;
          func_0x00e97f1c();
          iVar8 = iStack_34c;
        }
        puStack_300 = (undefined4 *)0x4;
        auStack_360[0] = 0;
        uVar5 = System.String::Concat(0,*puStack_358,iVar8,*puStack_354);
        puStack_300 = (undefined4 *)0x5;
        UnityEngine.Debug::Log(0,uVar5,0);
      }
    }
    piVar17 = (int *)0x0;
    puVar16 = (undefined4 *)0xffffffff;
    uStack_340 = uStack_320;
    uStack_33c = uStack_31c;
    uStack_338 = uStack_318;
    uStack_334 = uStack_314;
    puStack_300 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar8 != 0) {
      puStack_300 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_310,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_300 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_30c)(uStack_310);
      if (cRam0141ec7c == '\0') {
        puStack_300 = (undefined4 *)0xffffffff;
        uVar5 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar5;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_308 + 0x34) != '\0') {
        *(undefined1 *)(iStack_308 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_304);
      return;
    }
  }
  puStack_300 = puVar16;
  func_0x00e899f0();
  puStack_300 = (undefined4 *)0xffffffff;
  func_0x00237844(piVar17);
  puStack_300 = (undefined4 *)0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar16 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    cRam0141eca4 = '\x01';
  }
  uVar5 = func_0x00e919f4(uVar5);
  Timer::_ctor(uVar5,0);
  *(undefined4 *)(iVar8 + 0x54) = uVar5;
  *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



// void RobotUIScript__OnGUI (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25e690

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */

void RobotUIScript::OnGUI(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int extraout_r1;
  undefined2 extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 auStack_350 [2];
  undefined4 *puStack_348;
  undefined4 *puStack_344;
  int *piStack_340;
  int iStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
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
  int iStack_2f0;
  undefined *puStack_2dc;
  int iStack_2d8;
  int *piStack_2d4;
  int iStack_2d0;
  undefined1 *puStack_2cc;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  int aiStack_268 [11];
  undefined4 uStack_23c;
  undefined4 *puStack_238;
  undefined4 *puStack_234;
  undefined4 *puStack_230;
  int iStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  int *piStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141ec9c;
  puStack_6c = (undefined1 *)(aiStack_268 + 2);
  iStack_78 = iRam0026351c + 0x2626ce;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00263520 | 1) + 0x2626e2;
  iStack_a0 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar3;
  }
  uVar3 = 0;
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  puStack_90 = (undefined *)0xffffffff;
  aiStack_268[2] = 0x41f00000;
  aiStack_268[3] = 0;
  uStack_e4 = uVar16;
  uStack_e0 = uVar17;
  iStack_dc = iVar7;
  uStack_d4 = uVar16;
  uStack_d0 = uVar17;
  iStack_cc = iVar7;
  uStack_c4 = uVar16;
  uStack_c0 = uVar17;
  iStack_bc = iVar7;
  uStack_b4 = uVar16;
  uStack_b0 = uVar17;
  iStack_ac = iVar7;
  UnityEngine.Rect::_ctor(&uStack_e8,0x41200000,0x432a0000,0x43480000);
  piVar14 = (int *)PTR_DAT_0127c248;
  iVar13 = *(int *)(iStack_a0 + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  aiStack_268[2] = iStack_dc;
  aiStack_268[4] = 0;
  aiStack_268[3] = iVar13;
  uVar4 = UnityEngine.GUI::TextField(0,uStack_e8,uStack_e4,uStack_e0);
  *(undefined4 *)(iStack_a0 + 0x2c) = uVar4;
  puStack_90 = (undefined *)0xffffffff;
  aiStack_268[2] = 0x41f00000;
  aiStack_268[3] = 0;
  uStack_f8 = uVar3;
  uStack_f4 = uVar16;
  uStack_f0 = uVar17;
  iStack_ec = iVar7;
  UnityEngine.Rect::_ctor(&uStack_f8,0x41200000,0x43520000,0x43480000);
  puVar1 = PTR_DAT_0127c318;
  iVar9 = -1;
  puVar12 = (undefined *)0x0;
  if (*(int *)(iStack_a0 + 0x20) == 0) {
LAB_002634fa:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    iVar13 = -1;
    uStack_fc = *(undefined4 *)(*(int *)(iStack_a0 + 0x20) + 8);
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_fc);
    piStack_220 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar15 = 0;
    puStack_90 = (undefined *)0xffffffff;
    aiStack_268[3] = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f67c,uVar4,0);
    iVar9 = iStack_ec;
    puStack_90 = (undefined *)0xffffffff;
    aiStack_268[2] = iStack_ec;
    aiStack_268[4] = 0;
    UnityEngine.GUI::Label(0,uStack_f8,uStack_f4,uStack_f0);
    puStack_90 = (undefined *)0xffffffff;
    aiStack_268[2] = 0x41f00000;
    aiStack_268[3] = 0;
    uStack_10c = uVar3;
    uStack_108 = uVar16;
    uStack_104 = uVar17;
    iStack_100 = iVar7;
    UnityEngine.Rect::_ctor(&uStack_10c,0x41200000,0x437a0000,0x43480000);
    puVar12 = puVar1;
    if (*(int *)(iStack_a0 + 0x20) == 0) goto LAB_002634fa;
    uStack_110 = *(undefined4 *)(*(int *)(iStack_a0 + 0x20) + 0xc);
    iVar9 = -1;
    piStack_21c = piVar14;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_110);
    puStack_90 = (undefined *)0xffffffff;
    aiStack_268[3] = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f680,uVar4,0);
    puStack_90 = (undefined *)0xffffffff;
    aiStack_268[2] = iStack_100;
    aiStack_268[4] = 0;
    UnityEngine.GUI::Label(0,uStack_10c,uStack_108,uStack_104);
    puStack_90 = (undefined *)0xffffffff;
    aiStack_268[2] = 0x41f00000;
    aiStack_268[3] = 0;
    uStack_120 = uVar3;
    uStack_11c = uVar16;
    uStack_118 = uVar17;
    iStack_114 = iVar7;
    UnityEngine.Rect::_ctor(&uStack_120,0x41200000,0x43910000,0x43480000);
    if (*(int *)(iStack_a0 + 0x20) == 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
LAB_00262f3a:
      puVar12 = (undefined *)0x0;
      iStack_22c = 0;
      aiStack_268[2] = 0x41f00000;
      aiStack_268[3] = 0;
      uStack_1b8 = uVar3;
      uStack_1b4 = uVar16;
      uStack_1b0 = uVar17;
      iStack_1ac = iVar7;
      iStack_9c = iVar9;
      puStack_90 = (undefined *)uVar15;
      UnityEngine.Rect::_ctor(&uStack_1b8,0x437a0000,0x42480000,0x43480000);
      if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar13 = iStack_1ac;
      aiStack_268[3] = *(int *)PTR_DAT_0127f69c;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_1ac;
      aiStack_268[4] = 0;
      iVar10 = UnityEngine.GUI::Button(0,uStack_1b8,uStack_1b4,uStack_1b0);
      iVar9 = iStack_9c;
      if (iVar10 == 1) {
        piStack_21c = piVar14;
        if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_002634fa;
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_1c8,*(int *)(iStack_a0 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        uStack_c8 = uStack_1c8;
        uStack_c4 = uStack_1c4;
        uStack_c0 = uStack_1c0;
        iStack_bc = iStack_1bc;
        puStack_224 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_228 = (undefined4 *)PTR_DAT_0127f338;
        puStack_234 = (undefined4 *)PTR_DAT_0127f66c;
        puStack_238 = (undefined4 *)PTR_DAT_0127ed10;
        while( true ) {
          puStack_90 = (undefined *)0x11;
          iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_c8,*puStack_224);
          piVar14 = piStack_21c;
          if (iVar13 != 1) break;
          puStack_90 = (undefined *)0x12;
          puVar8 = (undefined4 *)
                   System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_c8,*puStack_228);
          if (puVar8 == (undefined4 *)0x0) {
            puStack_90 = (undefined *)0xa;
            func_0x00e899f0();
            puVar8 = extraout_r2_02;
          }
          if (puVar8[0x10] == puVar8[0x11]) {
            uVar4 = puVar8[3];
            puStack_230 = puVar8;
            if (((*(byte *)(*piStack_220 + 0xad) & 1) != 0) && (*(int *)(*piStack_220 + 0x60) == 0))
            {
              puStack_90 = (undefined *)0xb;
              uStack_23c = uVar4;
              func_0x00e97f1c();
              uVar4 = uStack_23c;
            }
            puStack_90 = (undefined *)0xc;
            uStack_23c = System.String::Concat(0,uVar4,*puStack_234,0);
            puStack_90 = (undefined *)0xd;
            uVar15 = func_0x00e919f4(*puStack_238);
            uVar4 = uStack_23c;
            puStack_90 = (undefined *)0xe;
            aiStack_268[2] = 0;
            aiStack_268[3] = 0;
            aiStack_268[4] = 0;
            aiStack_268[5] = 1;
            aiStack_268[6] = 500;
            aiStack_268[7] = 0;
            aiStack_268[8] = 0xb;
            aiStack_268[9] = 0;
            uStack_23c = uVar15;
            CreateRoomRequest::_ctor(uVar15,uVar4,0xffffffff,3);
            iVar13 = puStack_230[2];
            uVar4 = uStack_23c;
            if (iVar13 == 0) {
              puStack_90 = (undefined *)0xf;
              iVar13 = func_0x00e899f0();
              uVar4 = extraout_r2_03;
            }
            puStack_90 = (undefined *)0x10;
            NetworkManager::SendRequest(iVar13,uVar4,0);
          }
        }
        iVar9 = 0x30b;
        iVar13 = iStack_22c;
        while( true ) {
          puVar12 = (undefined *)0xffffffff;
          uStack_1d8 = uStack_c8;
          uStack_1d4 = uStack_c4;
          uStack_1d0 = uStack_c0;
          iStack_1cc = iStack_bc;
          puStack_90 = (undefined *)0xffffffff;
          iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar10 == 0) break;
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          if (iVar9 == 0x30b) {
            iVar9 = 0;
            iStack_22c = iVar13;
            goto LAB_00263208;
          }
          if (iVar13 == 0) {
            iStack_22c = 0;
            goto LAB_00263208;
          }
          puStack_90 = (undefined *)0xffffffff;
          func_0x00237844(iVar13);
          if (iStack_88 != 1) goto LAB_00263510;
          piVar6 = (int *)___cxa_begin_catch();
          iVar13 = *piVar6;
          puStack_90 = (undefined *)0xffffffff;
          ___cxa_end_catch();
          iVar9 = iStack_9c;
        }
      }
      else {
LAB_00263208:
        puStack_90 = (undefined *)0xffffffff;
        aiStack_268[2] = 0x41f00000;
        aiStack_268[3] = 0;
        uStack_1e8 = uVar3;
        uStack_1e4 = uVar16;
        uStack_1e0 = uVar17;
        iStack_1dc = iVar7;
        iStack_98 = iVar9;
        UnityEngine.Rect::_ctor(&uStack_1e8,0x437a0000,0x42b40000,0x43480000);
        if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        aiStack_268[3] = *(int *)PTR_DAT_0127f6a0;
        puStack_90 = (undefined *)0xffffffff;
        aiStack_268[2] = iStack_1dc;
        aiStack_268[4] = 0;
        iVar13 = UnityEngine.GUI::Button(0,uStack_1e8,uStack_1e4,uStack_1e0);
        if (iVar13 == 1) {
          iVar13 = -1;
          iVar11 = *(int *)(iStack_a0 + 0x18);
          puStack_90 = (undefined *)0xffffffff;
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          puStack_90 = (undefined *)0xffffffff;
          System.Object::_ctor(iVar10,0);
          *(undefined4 *)(iVar10 + 8) = 0x65;
          iVar9 = 0;
          if (iVar11 == 0) goto LAB_0026350a;
          puStack_90 = (undefined *)0xffffffff;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (iVar11,iVar10,*(undefined4 *)PTR_DAT_0127f4d8);
        }
        puStack_90 = (undefined *)0xffffffff;
        aiStack_268[2] = 0x41f00000;
        aiStack_268[3] = 0;
        uStack_1f8 = uVar3;
        uStack_1f4 = uVar16;
        uStack_1f0 = uVar17;
        iStack_1ec = iVar7;
        UnityEngine.Rect::_ctor(&uStack_1f8,0x41200000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        aiStack_268[3] = *(int *)PTR_DAT_0127f6a4;
        puStack_90 = (undefined *)0xffffffff;
        aiStack_268[2] = iStack_1ec;
        aiStack_268[4] = 0;
        iVar13 = UnityEngine.GUI::Button(0,uStack_1f8,uStack_1f4,uStack_1f0);
        if (iVar13 == 1) {
          puStack_90 = (undefined *)0xffffffff;
          RefreshRoomList(iStack_a0);
        }
        iVar9 = -1;
        puVar12 = (undefined *)0x0;
        puStack_90 = (undefined *)0xffffffff;
        aiStack_268[2] = 0x41f00000;
        aiStack_268[3] = 0;
        uStack_208 = uVar3;
        uStack_204 = uVar16;
        uStack_200 = uVar17;
        iStack_1fc = iVar7;
        UnityEngine.Rect::_ctor(&uStack_208,0x437a0000,0x43020000,0x43480000);
        if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar13 = iStack_1fc;
        aiStack_268[3] = *(int *)PTR_DAT_0127f6a8;
        puStack_90 = (undefined *)0xffffffff;
        aiStack_268[2] = iStack_1fc;
        aiStack_268[4] = 0;
        iVar10 = UnityEngine.GUI::Button(0,uStack_208,uStack_204,uStack_200);
        if (iVar10 != 1) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        piStack_21c = piVar14;
        if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_002634fa;
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_d8,*(int *)(iStack_a0 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
        puStack_224 = (undefined4 *)PTR_DAT_0127f2e8;
        puStack_228 = (undefined4 *)PTR_DAT_0127f338;
        while( true ) {
          puStack_90 = (undefined *)0x14;
          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,*puStack_224);
          iVar13 = iStack_22c;
          if (iVar9 != 1) break;
          puStack_90 = (undefined *)0x15;
          uVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d8,*puStack_228);
          puStack_90 = (undefined *)0x13;
          MasterStartGame(uVar4,uVar4);
        }
        iVar9 = 0x3dc;
        puVar12 = (undefined *)0xffffffff;
        uStack_218 = uStack_d8;
        uStack_214 = uStack_d4;
        uStack_210 = uStack_d0;
        iStack_20c = iStack_cc;
        puStack_90 = (undefined *)0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar10 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          goto LAB_002634de;
        }
      }
    }
    else {
      uStack_124 = *(undefined4 *)(*(int *)(iStack_a0 + 0x20) + 0x10);
      puStack_90 = (undefined *)0xffffffff;
      uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_124);
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[3] = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f684,uVar4,0);
      iVar13 = iStack_114;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_114;
      aiStack_268[4] = 0;
      UnityEngine.GUI::Label(0,uStack_120,uStack_11c,uStack_118);
      piVar14 = (int *)0x43480000;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = 0x41f00000;
      aiStack_268[3] = 0;
      uStack_134 = uVar3;
      uStack_130 = uVar16;
      uStack_12c = uVar17;
      iStack_128 = iVar7;
      UnityEngine.Rect::_ctor(&uStack_134,0x41200000,0x43a50000,0x43480000);
      if (*(int *)(iStack_a0 + 0x20) == 0) goto LAB_002634fa;
      uStack_138 = *(undefined4 *)(*(int *)(iStack_a0 + 0x20) + 0x14);
      puStack_90 = (undefined *)0xffffffff;
      uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_138);
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[3] = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f688,uVar4,0);
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_128;
      aiStack_268[4] = 0;
      UnityEngine.GUI::Label(0,uStack_134,uStack_130,uStack_12c);
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = 0x43480000;
      aiStack_268[3] = 0;
      uStack_148 = uVar3;
      uStack_144 = uVar16;
      uStack_140 = uVar17;
      iStack_13c = iVar7;
      UnityEngine.Rect::_ctor(&uStack_148,0x41200000,0x43b90000,0x43c80000);
      aiStack_268[3] = *(undefined4 *)(iStack_a0 + 0x30);
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_13c;
      aiStack_268[4] = 0;
      UnityEngine.GUI::Label(0,uStack_148,uStack_144,uStack_140);
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = 0x41f00000;
      aiStack_268[3] = 0;
      uStack_158 = uVar3;
      uStack_154 = uVar16;
      uStack_150 = uVar17;
      iStack_14c = iVar7;
      UnityEngine.Rect::_ctor(&uStack_158,0x41200000,0x41200000,0x43480000);
      aiStack_268[3] = *(int *)PTR_DAT_0127f68c;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_14c;
      aiStack_268[4] = 0;
      iVar13 = UnityEngine.GUI::Button(0,uStack_158,uStack_154,uStack_150);
      if (iVar13 == 1) {
        puStack_90 = (undefined *)0xffffffff;
        LoginUsers(iStack_a0,1);
      }
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = 0x41f00000;
      aiStack_268[3] = 0;
      uStack_168 = uVar3;
      uStack_164 = uVar16;
      uStack_160 = uVar17;
      iStack_15c = iVar7;
      UnityEngine.Rect::_ctor(&uStack_168,0x41200000,0x42480000,0x43480000);
      piVar14 = piStack_21c;
      if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      aiStack_268[3] = *(int *)PTR_DAT_0127f690;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_15c;
      aiStack_268[4] = 0;
      iVar13 = UnityEngine.GUI::Button(0,uStack_168,uStack_164,uStack_160);
      if (iVar13 == 1) {
        puStack_90 = (undefined *)0xffffffff;
        LoginUsers(iStack_a0,10);
      }
      puVar12 = (undefined *)0x0;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = 0x41f00000;
      aiStack_268[3] = 0;
      uStack_178 = uVar3;
      uStack_174 = uVar16;
      uStack_170 = uVar17;
      iStack_16c = iVar7;
      UnityEngine.Rect::_ctor(&uStack_178,0x41200000,0x42b40000,0x43480000);
      if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar13 = -1;
      aiStack_268[3] = *(int *)PTR_DAT_0127f694;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_16c;
      aiStack_268[4] = 0;
      iVar9 = UnityEngine.GUI::Button(0,uStack_178,uStack_174,uStack_170);
      if (iVar9 == 1) {
        iVar10 = *(int *)(iStack_a0 + 0x18);
        puStack_90 = (undefined *)0xffffffff;
        puVar12 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        puStack_90 = (undefined *)0xffffffff;
        System.Object::_ctor(puVar12,0);
        *(undefined4 *)(puVar12 + 8) = 100;
        iVar9 = 0;
        if (iVar10 == 0) goto LAB_002634fa;
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.Queue<Task>::Enqueue
                  (iVar10,puVar12,*(undefined4 *)PTR_DAT_0127f4d8);
      }
      iVar9 = 0;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = 0x41f00000;
      aiStack_268[3] = 0;
      uStack_188 = uVar3;
      uStack_184 = uVar16;
      uStack_180 = uVar17;
      iStack_17c = iVar7;
      UnityEngine.Rect::_ctor(&uStack_188,0x437a0000,0x41200000,0x43480000);
      if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar13 = iStack_17c;
      uVar15 = 0xffffffff;
      aiStack_268[3] = *(int *)PTR_DAT_0127f698;
      puStack_90 = (undefined *)0xffffffff;
      aiStack_268[2] = iStack_17c;
      aiStack_268[4] = 0;
      iVar10 = UnityEngine.GUI::Button(0,uStack_188,uStack_184,uStack_180);
      if (iVar10 != 1) goto LAB_00262f3a;
      if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_002634fa;
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_198,*(int *)(iStack_a0 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
      uStack_b8 = uStack_198;
      uStack_b4 = uStack_194;
      uStack_b0 = uStack_190;
      iStack_ac = iStack_18c;
      puStack_224 = (undefined4 *)PTR_DAT_0127f2e8;
      puStack_228 = (undefined4 *)PTR_DAT_0127f338;
      puStack_230 = (undefined4 *)PTR_DAT_0127f66c;
      puStack_234 = (undefined4 *)PTR_DAT_0127ed10;
      while( true ) {
        puStack_90 = (undefined *)0x8;
        iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_b8,*puStack_224);
        piVar14 = piStack_21c;
        if (iVar13 != 1) break;
        puStack_90 = (undefined *)0x9;
        iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_b8,*puStack_228);
        if (iVar13 == 0) {
          puStack_90 = (undefined *)0x1;
          func_0x00e899f0();
          iVar13 = extraout_r2_00;
        }
        if (*(int *)(iVar13 + 0x40) == *(int *)(iVar13 + 0x44)) {
          puVar8 = *(undefined4 **)(iVar13 + 0xc);
          iStack_22c = iVar13;
          if (((*(byte *)(*piStack_220 + 0xad) & 1) != 0) && (*(int *)(*piStack_220 + 0x60) == 0)) {
            puStack_90 = (undefined *)0x2;
            puStack_238 = puVar8;
            func_0x00e97f1c();
            puVar8 = puStack_238;
          }
          puStack_90 = (undefined *)0x3;
          puStack_238 = (undefined4 *)System.String::Concat(0,puVar8,*puStack_230,0);
          puStack_90 = (undefined *)0x4;
          puVar5 = (undefined4 *)func_0x00e919f4(*puStack_234);
          puVar8 = puStack_238;
          puStack_90 = (undefined *)0x5;
          aiStack_268[2] = 0;
          aiStack_268[3] = 0;
          aiStack_268[4] = 0;
          aiStack_268[5] = 1;
          aiStack_268[6] = 500;
          aiStack_268[7] = 0;
          aiStack_268[8] = 0xb;
          aiStack_268[9] = 0;
          puStack_238 = puVar5;
          CreateRoomRequest::_ctor(puVar5,puVar8,0xffffffff,2);
          iVar13 = *(int *)(iStack_22c + 8);
          puVar8 = puStack_238;
          if (iVar13 == 0) {
            puStack_90 = (undefined *)0x6;
            iVar13 = func_0x00e899f0();
            puVar8 = extraout_r2_01;
          }
          puStack_90 = (undefined *)0x7;
          NetworkManager::SendRequest(iVar13,puVar8,0);
        }
      }
      iVar13 = 0;
      iVar9 = 0x268;
      uVar15 = 0xffffffff;
      puVar12 = (undefined *)0xffffffff;
      uStack_1a8 = uStack_b8;
      uStack_1a4 = uStack_b4;
      uStack_1a0 = uStack_b0;
      iStack_19c = iStack_ac;
      puStack_90 = (undefined *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar10 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
        iVar9 = 0;
        goto LAB_00262f3a;
      }
    }
  }
  puStack_90 = puVar12;
  func_0x00e899f0();
LAB_0026350a:
  puStack_90 = (undefined *)iVar13;
  uStack_8c = func_0x00e899f0();
LAB_00263510:
  puStack_90 = (undefined *)0xffffffff;
  iStack_2f8 = __Unwind_SjLj_Resume(uStack_8c);
  cVar2 = cRam0141eca0;
  aiStack_268[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_268[1] = 0x26351b;
  piStack_2d4 = aiStack_268;
  puStack_2cc = (undefined1 *)auStack_350;
  iStack_2d8 = iRam00263870 + 0x26355e;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  iStack_2d0 = (uRam00263874 | 1) + 0x263570;
  uStack_2c0 = uVar3;
  uStack_2bc = uVar16;
  uStack_2b8 = uVar17;
  iStack_2b4 = iVar7;
  puStack_238 = (undefined4 *)iVar9;
  __Unwind_SjLj_Register(auStack_2f4);
  if (cVar2 == '\0') {
    iVar13 = -1;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar3;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar3;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar3;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar3;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar3;
    iStack_2f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar3;
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_310 = 0;
  if (*(int *)(iStack_2f8 + 0x10) == 0) {
    iStack_2f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_2f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_320,*(int *)(iStack_2f8 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_310 = uStack_320;
    uStack_30c = uStack_31c;
    uStack_308 = uStack_318;
    uStack_304 = uStack_314;
    puStack_334 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_338 = (undefined4 *)PTR_DAT_0127f338;
    piStack_340 = (int *)PTR_DAT_0127c380;
    puStack_344 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_348 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      iStack_2f0 = 6;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_310,*puStack_334);
      if (iVar7 != 1) break;
      iStack_2f0 = 7;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_310,*puStack_338);
      if (iVar7 == 0) {
        iStack_2f0 = 1;
        func_0x00e899f0();
        iVar7 = extraout_r1;
      }
      if (*(int *)(iVar7 + 8) != 0) {
        iStack_2f0 = 2;
        iStack_33c = iVar7;
        NetworkManager::CloseRobotConnection(*(int *)(iVar7 + 8),0);
        iVar7 = *(int *)(iStack_33c + 0xc);
        if (((*(byte *)(*piStack_340 + 0xad) & 1) != 0) && (*(int *)(*piStack_340 + 0x60) == 0)) {
          iStack_2f0 = 3;
          iStack_33c = iVar7;
          func_0x00e97f1c();
          iVar7 = iStack_33c;
        }
        iStack_2f0 = 4;
        auStack_350[0] = 0;
        uVar3 = System.String::Concat(0,*puStack_348,iVar7,*puStack_344);
        iStack_2f0 = 5;
        UnityEngine.Debug::Log(0,uVar3,0);
      }
    }
    piVar14 = (int *)0x0;
    iVar13 = -1;
    uStack_330 = uStack_310;
    uStack_32c = uStack_30c;
    uStack_328 = uStack_308;
    uStack_324 = uStack_304;
    iStack_2f0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar7 != 0) {
      iStack_2f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_300,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_2f0 = 0xffffffff;
      (*(code *)*puStack_2fc)(uStack_300);
      if (cRam0141ec7c == '\0') {
        iStack_2f0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar3;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_2f8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_2f8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_2f4);
      return;
    }
  }
  iStack_2f0 = iVar13;
  func_0x00e899f0();
  iStack_2f0 = 0xffffffff;
  func_0x00237844(piVar14);
  iStack_2f0 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  *(undefined2 *)(iVar13 + 0x2c) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141eca4 = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar7 + 0x54) = uVar3;
  *(undefined4 *)(iVar7 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar7);
  return;
}



// void RobotUIScript__OnApplicationQuit (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25f524

void RobotUIScript::OnApplicationQuit(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  undefined2 extraout_r2;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 auStack_f0 [2];
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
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
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141eca0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_f0;
  iStack_78 = iRam00263870 + 0x26355e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00263874 | 1) + 0x263570;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    unaff_r6 = -1;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar2;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (*(int *)(iStack_98 + 0x10) == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c0,*(int *)(iStack_98 + 0x10),*(undefined4 *)PTR_DAT_0127f410);
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    puStack_d4 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_d8 = (undefined4 *)PTR_DAT_0127f338;
    piStack_e0 = (int *)PTR_DAT_0127c380;
    puStack_e4 = (undefined4 *)PTR_DAT_0127f6ac;
    puStack_e8 = (undefined4 *)PTR_DAT_0127ea98;
    while( true ) {
      iStack_90 = 6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*puStack_d4);
      if (iVar3 != 1) break;
      iStack_90 = 7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_d8);
      if (iVar3 == 0) {
        iStack_90 = 1;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      if (*(int *)(iVar3 + 8) != 0) {
        iStack_90 = 2;
        iStack_dc = iVar3;
        NetworkManager::CloseRobotConnection(*(int *)(iVar3 + 8),0);
        iVar3 = *(int *)(iStack_dc + 0xc);
        if (((*(byte *)(*piStack_e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_e0 + 0x60) == 0)) {
          iStack_90 = 3;
          iStack_dc = iVar3;
          func_0x00e97f1c();
          iVar3 = iStack_dc;
        }
        iStack_90 = 4;
        auStack_f0[0] = 0;
        uVar2 = System.String::Concat(0,*puStack_e8,iVar3,*puStack_e4);
        iStack_90 = 5;
        UnityEngine.Debug::Log(0,uVar2,0);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = -1;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    uStack_c8 = uStack_a8;
    uStack_c4 = uStack_a4;
    iStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar3 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (cRam0141ec7c == '\0') {
        iStack_90 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar2;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_98 + 0x34) != '\0') {
        *(undefined1 *)(iStack_98 + 0x34) = 0;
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
  iVar3 = __Unwind_SjLj_Resume();
  *(undefined2 *)(unaff_r6 + 0x2c) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141eca4 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x54) = uVar2;
  *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



