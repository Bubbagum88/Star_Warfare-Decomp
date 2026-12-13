// StateKillInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* StateKillInfo__GetActionSpriteName (StateKillInfo_o* __this, int32_t actionId, const MethodInfo* method);
// RVA 0x11dafc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetActionSpriteName(StateKillInfo *__this,int actionId,void *method)

{
  System_String *pSVar1;
  undefined2 *puVar2;
  undefined2 unaff_r5;
  undefined1 *unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  char in_OV;
  
  if (in_OV != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0012d82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar1 = (System_String *)(*UNRECOVERED_JUMPTABLE)();
    return pSVar1;
  }
  puVar2 = (undefined2 *)((int)method * 8);
  *(undefined2 *)((int)puVar2 + (int)unaff_r6) = unaff_r5;
  if ((int)method * 8 < 1) {
    *puVar2 = (short)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = (char)((int)method << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
