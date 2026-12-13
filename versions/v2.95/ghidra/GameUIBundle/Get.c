// GameUIBundle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
