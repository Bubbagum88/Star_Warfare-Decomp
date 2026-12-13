// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Earthworm__GetDrillIdleTimeDuration (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3654e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Earthworm::GetDrillIdleTimeDuration(Earthworm *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_cr0;
  
  coprocessor_loadlong(0,in_cr0,unaff_r6);
  *(short *)((int)method + 0x12) = (short)unaff_r6 + 0x2b0;
  *(int *)method = unaff_r5 << 2;
  *(int *)((int)method + 4) = unaff_r5 << 2;
  *(undefined4 *)((int)method + 8) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
