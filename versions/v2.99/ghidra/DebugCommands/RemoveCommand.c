// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugCommands__RemoveCommand (DebugCommands_o* __this, System_String_o* cmdName, const MethodInfo* method);
// RVA 0x3545fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands::RemoveCommand(DebugCommands *__this,System_String *cmdName,void *method)

{
  bool bVar1;
  System_String *a;
  int iVar2;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar3;
  uint index;
  void *pvVar4;
  System_String *b;
  undefined4 uStackY_34;
  System_ArgumentOutOfRangeException *pSStackY_30;
  undefined4 uStackY_28;
  
  if (cRam00e72adc == '\0') {
    func_0x00b9583c(0xbbd);
    cRam00e72adc = '\x01';
  }
  if (cmdName == (System_String *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  a = System.String::ToLower(cmdName,(void *)0x0);
  while( true ) {
    pvVar4 = __this->commands;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68aec);
    if (iVar2 <= (int)index) {
      return;
    }
    pvVar4 = __this->commands;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar4,index,_DAT_00e68ae8);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    b = *(System_String **)((int)pvVar4 + 8);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
    if (bVar1) break;
    index = index + 1;
  }
  pvVar4 = __this->commands;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = _DAT_00e68af4;
  if (cRam00e75267 == '\0') {
    func_0x00b9583c(0x18d2);
    cRam00e75267 = '\x01';
  }
  if (((int)index < 0) || (*(uint *)((int)pvVar4 + 0xc) <= index)) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b1f4);
    pSStackY_30 = __this_00;
    uStackY_28 = (int)register0x00000054 + -8;
    func_0x00111f0c(&uStackY_34,0);
    *puVar3 = uStackY_34;
    return;
  }
  (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 0xc) + 0x54) + 0x74))
            (pvVar4,index,0xffffffff);
  System.Array::Clear((void *)0x0,*(System_Array **)((int)pvVar4 + 8),*(int *)((int)pvVar4 + 0xc),1,
                      (void *)0x0);
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
