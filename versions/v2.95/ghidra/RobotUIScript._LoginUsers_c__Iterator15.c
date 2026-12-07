// RobotUIScript.<LoginUsers>c__Iterator15 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotUIScript__LoginUsers_c__Iterator15___ctor (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d468

void RobotUIScript.<LoginUsers>c__Iterator15::_ctor(void)

{
  return;
}



// Il2CppObject* RobotUIScript__LoginUsers_c__Iterator15__System_Collections_Generic_IEnumerator_object__get_Current (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d470

undefined4
RobotUIScript.<LoginUsers>c__Iterator15::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// Il2CppObject* RobotUIScript__LoginUsers_c__Iterator15__System_Collections_IEnumerator_get_Current (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d474

undefined4
RobotUIScript.<LoginUsers>c__Iterator15::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// bool RobotUIScript__LoginUsers_c__Iterator15__MoveNext (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d478

int RobotUIScript.<LoginUsers>c__Iterator15::MoveNext(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141ec6c == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar1;
    cRam0141ec6c = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  if (iVar2 == 1) {
    iVar5 = *(int *)(param_1 + 8) + 1;
  }
  else {
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 == 0) goto LAB_0026150c;
    iVar5 = 0;
    uVar1 = System.Int32::Parse(0,*(undefined4 *)(iVar2 + 0x2c),0);
    *(undefined4 *)(iVar2 + 0x28) = uVar1;
  }
  *(int *)(param_1 + 8) = iVar5;
  if (*(int *)(param_1 + 0xc) <= iVar5) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    RobotUIScript::LoginUser();
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
    UnityEngine.WaitForSeconds::_ctor(uVar1,0x3f000000,0);
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    return 1;
  }
LAB_0026150c:
  iVar2 = func_0x00e899f0();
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
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df28);
  NetworkManager::_ctor(iVar5,1,0);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f500);
  Robot::_ctor();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar5;
  }
  if (iVar3 != 0 && iVar5 != 0) {
    NetworkManager::StartNetworkRobot(iVar5,iVar3,*(undefined4 *)PTR_DAT_0127f674,0x1f9f);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_3c = *(int *)(iVar2 + 0x28) + 1;
    *(int *)(iVar2 + 0x28) = iStack_3c;
    uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f678,uVar1,0);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(iVar4,0);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = uVar1;
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)PTR_DAT_0127e61c;
      NetworkManager::SendRequest(iVar5,iVar4,0);
      *(undefined4 *)(iVar3 + 0xc) = uVar1;
      if (*(int *)(iVar3 + 0x24) != 0) {
        UnityEngine.Object::set_name(*(int *)(iVar3 + 0x24),uVar1,0);
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x28);
        if (*(int *)(iVar3 + 0x14) != 0) {
          TimeManager::Init(*(int *)(iVar3 + 0x14),0);
          *(int *)(iVar3 + 0x20) = iVar2;
          if (*(int *)(iVar2 + 0x10) != 0) {
            func_0x00e97d5c(&uStack_38,0x16);
            (*(code *)*puStack_34)(uStack_38,iVar3);
            iVar2 = *(int *)(iVar2 + 0x20);
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
              return iVar2;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  return iVar2;
}



// void RobotUIScript__LoginUsers_c__Iterator15__Dispose (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d728

void RobotUIScript.<LoginUsers>c__Iterator15::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}



// void RobotUIScript__LoginUsers_c__Iterator15__Reset (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d730

void RobotUIScript.<LoginUsers>c__Iterator15::Reset(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141ec70 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    cRam0141ec70 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  System.NotSupportedException::_ctor(uVar2,0);
  iVar3 = func_0x00237844(uVar2);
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
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4bc);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f468);
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e0);
  System.Collections.Generic.Queue<Task>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f4dc);
  *(undefined4 *)(iVar3 + 0x18) = uVar2;
  puVar1 = PTR_DAT_0127ccb4;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4fc);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x20) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x24) = uVar2;
  puVar1 = PTR_DAT_0127c380;
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)PTR_DAT_0127f198;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(undefined4 *)(iVar3 + 0x30) = **(undefined4 **)(iVar4 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



