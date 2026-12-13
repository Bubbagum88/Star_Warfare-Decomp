// SwLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* SwLoginRequest__get_Device (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17cdd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SwLoginRequest::get_Device(SwLoginRequest *__this,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  
  if (pcRam00e75e4c == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c4b392);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4b392);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e75e4c = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00af23b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar3 = (System_String *)(*pcRam00e75e4c)();
  return pSVar3;
}
