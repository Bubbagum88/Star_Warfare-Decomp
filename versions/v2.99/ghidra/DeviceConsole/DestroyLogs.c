// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__DestroyLogs (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x357844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::DestroyLogs(DeviceConsole *__this,void *method)

{
  int iVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *obj;
  int index;
  void *pvVar2;
  
  if (cRam00e72af1 == '\0') {
    func_0x00b9583c(0xc9b);
    cRam00e72af1 = '\x01';
  }
  pvVar2 = __this->logs;
  if (pvVar2 != (void *)0x0) {
    index = 0;
    while( true ) {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e68b4c);
      pvVar2 = __this->logs;
      if (iVar1 <= index) break;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar2,index,_DAT_00e68b48);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      obj = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
      pvVar2 = __this->logs;
      index = index + 1;
    }
    if (pvVar2 != (void *)0x0) goto LAB_00367958;
  }
  func_0x00bbf674();
  pvVar2 = (void *)0x0;
LAB_00367958:
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e68b50);
  __this->curCharCount = 0;
  return;
}
