// UIButtonKeyBinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonKeyBinding___ctor (UIButtonKeyBinding_o* __this, const MethodInfo* method);
// RVA 0x2a354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonKeyBinding::_ctor(UIButtonKeyBinding *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIButtonKeyBinding__Update (UIButtonKeyBinding_o* __this, const MethodInfo* method);
// RVA 0x2a35c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonKeyBinding::Update(UIButtonKeyBinding *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141bddc == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar3;
    cRam0141bddc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127c758;
  if ((*(char *)(*(int *)(iVar4 + 0x50) + 0x4c) == '\0') && (iVar4 = __this->keyCode, iVar4 != 0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,iVar4,(void *)0x0);
    if (bVar2) {
      auStack_1c[0] = 1;
      pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
      UnityEngine.Component::SendMessage
                ((UnityEngine_Component *)__this,*(System_String **)PTR_DAT_0127c8b0,pvVar5,1,
                 (void *)0x0);
    }
    iVar4 = __this->keyCode;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = UnityEngine.Input::GetKeyUp((void *)0x0,iVar4,(void *)0x0);
    if (bVar2) {
      auStack_20[0] = 0;
      pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
      UnityEngine.Component::SendMessage
                ((UnityEngine_Component *)__this,*(System_String **)PTR_DAT_0127c8b0,pvVar5,1,
                 (void *)0x0);
      UnityEngine.Component::SendMessage
                ((UnityEngine_Component *)__this,*(System_String **)PTR_DAT_0127c8b4,1,(void *)0x0);
    }
  }
  return;
}



