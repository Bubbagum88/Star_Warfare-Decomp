// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__DoRebirth (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x121ba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::DoRebirth(StateWaitVSRebirth *__this,void *method)

{
  int *in_r2;
  uint uVar1;
  char in_OV;
  undefined4 in_cr0;
  undefined1 auStack_30 [40];
  
  uVar1 = (uint)in_r2 & 0xe5c4103c;
  *(uint *)uVar1 = uVar1;
  *(uint *)(uVar1 + 4) = (uint)method >> 0x17;
  *(int *)(uVar1 + 8) = (int)method << 3;
  if (*in_r2 << 3 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,auStack_30);
  *(int *)((in_r2[1] >> 1) * 2) = in_r2[1] >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
