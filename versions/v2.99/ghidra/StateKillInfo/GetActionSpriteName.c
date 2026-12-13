// StateKillInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* StateKillInfo__GetActionSpriteName (StateKillInfo_o* __this, int32_t actionId, const MethodInfo* method);
// RVA 0x11dafc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetActionSpriteName(StateKillInfo *__this,int actionId,void *method)

{
  undefined4 *puVar1;
  
  if (cRam00e62f6c == '\0') {
    func_0x00b9583c(0x2773);
    cRam00e62f6c = '\x01';
  }
  if ((uint)actionId < 9) {
    puVar1 = *(undefined4 **)(actionId * 4 + 0xdd0bd0);
  }
  else {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar1 = *(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  return (System_String *)*puVar1;
}
