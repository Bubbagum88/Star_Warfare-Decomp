// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* MainMenuUI__GetRandomString (MainMenuUI_o* __this, int32_t length, const MethodInfo* method);
// RVA 0x1e7b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::GetRandomString(MainMenuUI *__this,int length,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  System_String *arg0;
  void *arg0_00;
  undefined2 auStack_28 [2];
  undefined2 auStack_24 [2];
  
  if (cRam0141e3ec == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6e);
    cRam0141e3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c640 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar4 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  arg0_00 = (void *)**(undefined4 **)(iVar4 + 0x50);
  iVar4 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
  puVar2 = PTR_DAT_0127c640;
  auStack_24[0] = (undefined2)iVar4;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStack_24);
  arg0 = System.String::Concat((void *)0x0,arg0_00,pvVar5,(void *)0x0);
  if (0 < length) {
    do {
      iVar4 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
      auStack_28[0] = (undefined2)iVar4;
      pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_28);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      arg0 = System.String::Concat((void *)0x0,arg0,pvVar5,(void *)0x0);
      length = length + -1;
    } while (length != 0);
  }
  return arg0;
}
