// GameUIBundle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
