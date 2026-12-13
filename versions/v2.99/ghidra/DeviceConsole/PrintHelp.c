// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintHelp (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintHelp(void *__this,void *args,void *method)

{
  bool bVar1;
  DebugCommands *pDVar2;
  int iVar3;
  System_String *str0;
  System_String *pSVar4;
  int index;
  void *pvVar5;
  void *pvVar6;
  ulonglong uVar7;
  
  index = 0;
  if (cRam00e72af8 == '\0') {
    func_0x00b9583c(0xca3);
    cRam00e72af8 = '\x01';
  }
  while( true ) {
    uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
    if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
       (uVar7 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
       *(int *)(_DAT_00e65228 + 0x60) == 0)) {
      uVar7 = func_0x00ba83b8();
    }
    pDVar2 = DebugCommands::get_Instance((void *)uVar7,(void *)(uVar7 >> 0x20));
    if (pDVar2 == (DebugCommands *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pDVar2->commands;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68aec);
    if (iVar3 <= index) break;
    uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
    if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
       (uVar7 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
       *(int *)(_DAT_00e65228 + 0x60) == 0)) {
      uVar7 = func_0x00ba83b8();
    }
    pDVar2 = DebugCommands::get_Instance((void *)uVar7,(void *)(uVar7 >> 0x20));
    if (pDVar2 == (DebugCommands *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pDVar2->commands;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,index,_DAT_00e68ae8);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = *(void **)((int)pvVar5 + 8);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    str0 = System.String::Format((void *)0x0,_DAT_00e6e9a0,pvVar6,(void *)0x0);
    bVar1 = System.String::IsNullOrEmpty
                      ((void *)0x0,*(System_String **)((int)pvVar5 + 0x14),(void *)0x0);
    if (!bVar1) {
      pvVar6 = *(void **)((int)pvVar5 + 0x14);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Format((void *)0x0,_DAT_00e6c550,pvVar6,(void *)0x0);
      str0 = System.String::Concat((void *)0x0,str0,pSVar4,(void *)0x0);
    }
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = *(System_String **)((int)pvVar5 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if (!bVar1) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = *(void **)((int)pvVar5 + 0x10);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Format((void *)0x0,_DAT_00e710f4,pvVar5,(void *)0x0);
      str0 = System.String::Concat((void *)0x0,str0,pSVar4,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,str0,(void *)0x0);
    index = index + 1;
  }
  return;
}
