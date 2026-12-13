// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__CloseApp (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x3586fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::CloseApp(void *__this,void *args,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (pcRam00e74c1c == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c4527c);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4527c);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74c1c = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x009172ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c1c)();
  return;
}
