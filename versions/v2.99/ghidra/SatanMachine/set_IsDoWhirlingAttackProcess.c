// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__set_IsDoWhirlingAttackProcess (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x1bfaac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoWhirlingAttackProcess(SatanMachine *__this,bool value,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uStack00000000;
  
  iVar2 = ((int *)((int)(&uStack00000000 + (int)__this * 0x100000) * 8))[1];
  iVar2 = (int)method + ((uint)((iVar2 * -4 & 0x80000000U) != 0) - iVar2);
  uVar1 = (undefined1)iVar2;
  *(undefined1 *)(*(int *)((int)(&uStack00000000 + (int)__this * 0x100000) * 8) + (int)method) =
       uVar1;
  *(undefined1 *)((int)method + iVar2) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
