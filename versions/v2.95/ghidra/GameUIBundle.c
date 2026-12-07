// GameUIBundle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// Il2CppObject* GameUIBundle__Get (GameUIBundle_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x2370a4

int GameUIBundle::Get(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e9fc == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x538);
    *(undefined4 *)PTR_DAT_0127f618 = uVar1;
    uVar1 = func_0x00e8f1d0(0x539);
    cRam0141e9fc = '\x01';
    *(undefined4 *)PTR_DAT_0127f61c = uVar1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_20,0x13);
    iVar2 = (*(code *)*puStack_1c)(uStack_20,param_2);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 8) == 0) goto LAB_0023b19c;
      func_0x00e97d5c(&uStack_20,0x14);
      iVar2 = (*(code *)*puStack_1c)(uStack_20,param_2);
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = 0;
      uVar1 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127f618,param_2,*(undefined4 *)PTR_DAT_0127f61c,0
                        );
      UnityEngine.Debug::LogError(0,uVar1,0);
    }
    return iVar2;
  }
LAB_0023b19c:
  func_0x00e899f0();
  if (cRam0141e9d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar1;
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e9d0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = UnityEngine.Input::GetKeyDown(0,0x20,0);
  if (iVar2 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameUIManager::GetInstance();
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
      return iVar2;
    }
    iVar2 = GameUIManager::LoadUI(iVar2,3,0,0);
  }
  return iVar2;
}



// void GameUIBundle___ctor (GameUIBundle_o* __this, const MethodInfo* method);
// RVA 0x237ce0

int GameUIBundle::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(5);
    *(undefined4 *)PTR_DAT_0127c1f4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000217);
    *(undefined4 *)PTR_DAT_0127f288 = uVar1;
    cRam0141e9f4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c1f4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127f288);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// bool GameUIBundle__Add (GameUIBundle_o* __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
// RVA 0x237d5c

int GameUIBundle::Add(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e9f8 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x535);
    *(undefined4 *)PTR_DAT_0127f60c = uVar1;
    uVar1 = func_0x00e8f1d0(0x7b);
    *(undefined4 *)PTR_DAT_0127c8ec = uVar1;
    uVar1 = func_0x00e8f1d0(0x536);
    *(undefined4 *)PTR_DAT_0127f610 = uVar1;
    uVar1 = func_0x00e8f1d0(0x537);
    cRam0141e9f8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f614 = uVar1;
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_0023bed4:
    uVar3 = func_0x00e899f0();
    iVar2 = (int)uVar3;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar3 >> 0x20);
    return iVar2;
  }
  func_0x00e97d5c(&uStack_24,0x13);
  iVar2 = (*(code *)*puStack_20)(uStack_24,param_2);
  if (iVar2 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat
                      (0,*(undefined4 *)PTR_DAT_0127f60c,param_2,*(undefined4 *)PTR_DAT_0127c8ec,0);
  }
  else {
    if (param_3 != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d5c(&uStack_24,0x12);
        (*(code *)*puStack_20)(uStack_24,param_2,param_3);
        return 1;
      }
      goto LAB_0023bed4;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat
                      (0,*(undefined4 *)PTR_DAT_0127f610,0,*(undefined4 *)PTR_DAT_0127f614,0);
  }
  UnityEngine.Debug::LogError(0,uVar1,0);
  return 0;
}



