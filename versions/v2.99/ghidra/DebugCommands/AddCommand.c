// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugCommands__AddCommand (DebugCommands_o* __this, System_String_o* cmdName, DebugCommands_DebugCommand_o* method, System_String_o* desc, System_String_o* argDesc, const MethodInfo* method);
// RVA 0x3544dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands::AddCommand
               (DebugCommands *__this,System_String *cmdName,DebugCommands_DebugCommand *method,
               System_String *desc,System_String *argDesc,void *method_5)

{
  bool bVar1;
  System_String *cmdName_00;
  void *__this_00;
  undefined4 uVar2;
  void *method_00;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  void *pvVar5;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_r8;
  
  if (cRam00e72adb == '\0') {
    func_0x00b9583c(0xbb9);
    cRam00e72adb = '\x01';
  }
  if (cmdName == (System_String *)0x0) {
    func_0x00bbf674();
  }
  cmdName_00 = System.String::ToLower(cmdName,(void *)0x0);
  bVar1 = HasCommand(__this,cmdName_00,method_00);
  if (bVar1) {
    return;
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6522c);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = cmdName_00;
    func_0x00bbf674();
    pDRam0000000c = method;
    func_0x00bbf674();
    pSRam00000010 = desc;
    func_0x00bbf674();
  }
  else {
    *(System_String **)((int)__this_00 + 8) = cmdName_00;
    *(DebugCommands_DebugCommand **)((int)__this_00 + 0xc) = method;
    *(System_String **)((int)__this_00 + 0x10) = desc;
  }
  *(System_String **)((int)__this_00 + 0x14) = argDesc;
  pvVar5 = __this->commands;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e68af0;
  iVar6 = *(int *)((int)pvVar5 + 8);
  iVar8 = *(int *)((int)pvVar5 + 0xc);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar6 + 0xc)) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar3 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44);
    pcVar4 = (code *)*puVar3;
    (*pcVar4)(pvVar5,1,puVar3,pcVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
  }
  iVar7 = *(int *)((int)pvVar5 + 8);
  uVar9 = *(uint *)((int)pvVar5 + 0xc);
  *(uint *)((int)pvVar5 + 0xc) = uVar9 + 1;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(void **)(iVar7 + uVar9 * 4 + 0x10) = __this_00;
  *(int *)((int)pvVar5 + 0x10) = *(int *)((int)pvVar5 + 0x10) + 1;
  return;
}
