// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Zergling__ReadyForJump (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb347a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::ReadyForJump(Zergling *__this,void *method)

{
  undefined4 in_r3;
  int iVar1;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined4 *puVar2;
  char in_OV;
  undefined1 auStack_14 [4];
  
  puVar2 = (undefined4 *)auStack_14;
  while (iVar1 = puVar2[0xbc], iVar1 == 0 || iVar1 < 0 != (bool)in_OV) {
    puVar2[-1] = iVar1;
    puVar2[-2] = in_r3;
    puVar2[-3] = in_r3;
    puVar2[-4] = unaff_r6;
    puVar2[-5] = iVar1;
    puVar2[-6] = in_r3;
    puVar2[-7] = unaff_r6;
    puVar2[-8] = in_r3;
    puVar2 = puVar2 + -9;
    *puVar2 = in_r3;
  }
  if ((__this == (Zergling *)0x0) || (__this == (Zergling *)0x0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2[-1] = 0xb4513e;
  puVar2[-2] = puVar2;
  puVar2[-3] = in_r12;
  puVar2[-4] = in_r3;
  puVar2[-5] = 0xb4518a;
  puVar2[-6] = puVar2 + -4;
  puVar2[-7] = in_r12;
  puVar2[-8] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
