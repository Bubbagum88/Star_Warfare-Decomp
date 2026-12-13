// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool DebugCommands__ExecuteCommand (DebugCommands_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x353ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DebugCommands::ExecuteCommand(DebugCommands *__this,void *args,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  System_String *pSVar6;
  System_String *b;
  DebugCommands_DebugCommand *__this_00;
  
  pvVar5 = args;
  if (cRam00e72ada == '\0') {
    func_0x00b9583c(0xbba);
    pvVar5 = (void *)0x1;
    cRam00e72ada = '\x01';
  }
  bVar1 = false;
  if (args != (void *)0x0) {
    pvVar5 = *(void **)((int)args + 0xc);
  }
  if (args != (void *)0x0 && pvVar5 != (void *)0x0) {
    pSVar6 = *(System_String **)((int)args + 0x10);
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = System.String::ToLower(pSVar6,(void *)0x0);
    if ((pSVar6 != (System_String *)0x0) &&
       (iVar2 = func_0x00bcd4d4(pSVar6,*(undefined4 *)(*(int *)args + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if (*(int *)((int)args + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      *(System_String **)((int)args + 0x10) = pSVar6;
      if (*(int *)((int)args + 0xc) == 0) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        pSVar6 = *(System_String **)((int)args + 0x10);
      }
    }
    else {
      *(System_String **)((int)args + 0x10) = pSVar6;
    }
    pvVar5 = __this->commandHistory;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar5,(UnityEngine_Renderer *)pSVar6,_DAT_00e66e10);
    iVar2 = 0;
    while( true ) {
      pvVar5 = __this->commands;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68aec);
      if (iVar4 <= iVar2) {
        return false;
      }
      pvVar5 = __this->commands;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar5,iVar2,_DAT_00e68ae8);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      b = *(System_String **)((int)pvVar5 + 8);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar6,b,(void *)0x0);
      if (bVar1) break;
      iVar2 = iVar2 + 1;
    }
    pvVar5 = __this->commands;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,iVar2,_DAT_00e68ae8);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = *(DebugCommands_DebugCommand **)((int)pvVar5 + 0xc);
    if (__this_00 == (DebugCommands_DebugCommand *)0x0) {
      func_0x00bbf674();
    }
    DebugCommands.DebugCommand::Invoke(__this_00,args,(void *)0x0);
    bVar1 = true;
  }
  return bVar1;
}
