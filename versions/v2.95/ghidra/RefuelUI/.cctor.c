// RefuelUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RefuelUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2001e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  void *arg0;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uStack_28;
  int iStack_24;
  undefined *puStack_20;
  
  if (cRam0141e574 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x395);
    *(undefined4 *)PTR_DAT_0127eeb8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141e574 = '\x01';
  }
  puVar1 = PTR_DAT_0127eeb8;
  **(undefined2 **)(*(int *)PTR_DAT_0127eeb8 + 0x50) = 0x1003;
  func_0x00e87108(uVar4);
  iVar2 = func_0x00e860a0(uVar4,2);
  if (iVar2 == 0) {
    func_0x00e899f0();
    puStack_20 = puVar1;
    iStack_24 = iVar2;
    if (cRam0141e584 == '\0') {
      uVar4 = func_0x00e8e7f8(0xd);
      *(undefined4 *)PTR_DAT_0127c318 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4b4);
      cRam0141e584 = '\x01';
      *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
    }
    uStack_28 = extraout_r1;
    arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
    return;
  }
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (uVar3 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar3 = *(uint *)(iVar2 + 0xc);
  }
  *(undefined1 *)(iVar2 + 0x10) = 0x1d;
  if (uVar3 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)(iVar2 + 0x11) = 0x1e;
  *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = iVar2;
  return;
}
