// GameUIBundle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Il2CppObject* GameUIBundle__Get (GameUIBundle_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x2370a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIBundle::Get(GameUIBundle *__this,System_String *key,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  System_String *message;
  GameUIManager *__this_00;
  void *extraout_r0;
  ulonglong uVar5;
  void *in_stack_ffffffcc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e9fc == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x538);
    *(undefined4 *)PTR_DAT_0127f618 = uVar2;
    uVar2 = func_0x00e8f1d0(0x539);
    cRam0141e9fc = '\x01';
    *(undefined4 *)PTR_DAT_0127f61c = uVar2;
  }
  if (__this->mDictionary != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x13);
    iVar3 = (*(code *)*puStack_1c)(uStack_20,key);
    if (iVar3 == 1) {
      if (__this->mDictionary == (void *)0x0) goto LAB_0023b19c;
      func_0x00e97d5c(&uStack_20,0x14);
      pvVar4 = (void *)(*(code *)*puStack_1c)(uStack_20,key);
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar4 = (void *)0x0;
      message = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127f618,key,
                           *(System_String **)PTR_DAT_0127f61c,(void *)0x0);
      UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
    }
    return pvVar4;
  }
LAB_0023b19c:
  func_0x00e899f0();
  if (cRam0141e9d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    cRam0141e9d0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,0x20,(void *)0x0);
  pvVar4 = (void *)(uint)bVar1;
  if (pvVar4 == (void *)0x1) {
    iVar3 = *(int *)PTR_DAT_0127edac;
    uVar5 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (uVar5 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
      uVar5 = func_0x00e97f1c();
    }
    __this_00 = GameUIManager::GetInstance((void *)uVar5,(void *)(uVar5 >> 0x20));
    if (__this_00 == (GameUIManager *)0x0) {
      pvVar4 = (void *)func_0x00e899f0();
      return pvVar4;
    }
    GameUIManager::LoadUI(__this_00,3,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffffcc);
    pvVar4 = extraout_r0;
  }
  return pvVar4;
}



// void GameUIBundle___ctor (GameUIBundle_o* __this, const MethodInfo* method);
// RVA 0x237ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIBundle::_ctor(GameUIBundle *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(5);
    *(undefined4 *)PTR_DAT_0127c1f4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000217);
    method = PTR_DAT_0127f288;
    *(undefined4 *)PTR_DAT_0127f288 = uVar1;
    cRam0141e9f4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c1f4,method);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127f288);
  __this->mDictionary = __this_00;
  return;
}



// bool GameUIBundle__Add (GameUIBundle_o* __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
// RVA 0x237d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUIBundle::Add(GameUIBundle *__this,System_String *key,void *value,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_String *message;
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
  if (__this->mDictionary == (void *)0x0) {
LAB_0023bed4:
    uVar3 = func_0x00e899f0();
    *(undefined1 *)((int)uVar3 + 0x20) = 0;
    *(int *)((int)uVar3 + 0x10) = (int)((ulonglong)uVar3 >> 0x20);
    return SUB81(uVar3,0);
  }
  func_0x00e97d5c(&uStack_24,0x13);
  iVar2 = (*(code *)*puStack_20)(uStack_24,key);
  if (iVar2 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    message = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f60c,key,
                         *(System_String **)PTR_DAT_0127c8ec,(void *)0x0);
  }
  else {
    if (value != (void *)0x0) {
      if (__this->mDictionary != (void *)0x0) {
        func_0x00e97d5c(&uStack_24,0x12);
        (*(code *)*puStack_20)(uStack_24,key,value);
        return true;
      }
      goto LAB_0023bed4;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    message = System.String::Concat
                        ((void *)0x0,*(void **)PTR_DAT_0127f610,(void *)0x0,
                         *(void **)PTR_DAT_0127f614,(void *)0x0);
  }
  UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
  return false;
}



