// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__StopContinuousShot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x368ebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StopContinuousShot(Earthworm *__this,void *method)

{
  int iVar1;
  int *in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  undefined1 uStack00000000;
  
  if (unaff_r5 == 0) {
    *in_r2 = (int)(&uStack00000000 + unaff_r8 * 0x200);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = unaff_r4 * 0x400 + 0xc >> 0x20;
  *(int *)(iVar1 + 0x6c) = iVar1;
  *(short *)(*(int *)(in_r3 + 4) + unaff_r5 * 4) = (short)(unaff_r5 << 2);
  iVar1 = unaff_r5 * 4 + 10;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
