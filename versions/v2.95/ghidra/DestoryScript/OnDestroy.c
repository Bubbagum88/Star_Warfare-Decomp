// DestoryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DestoryScript__OnDestroy (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0xae5cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestoryScript::OnDestroy(DestoryScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *arg1;
  System_String *message;
  int iVar4;
  int iStack_14;
  
  if (cRam0141c968 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x613);
    cRam0141c968 = '\x01';
    *(undefined4 *)PTR_DAT_0127d4a0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  iVar3 = *(int *)PTR_DAT_0127cb14;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  iStack_14 = *(int *)(iVar4 + 4);
  if (0 < iStack_14) {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*(int *)puVar1 + 0x50);
      iStack_14 = *(int *)(iVar4 + 4);
    }
    iStack_14 = iStack_14 + -1;
    *(int *)(iVar4 + 4) = iStack_14;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d4a0,arg1,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  }
  return;
}
