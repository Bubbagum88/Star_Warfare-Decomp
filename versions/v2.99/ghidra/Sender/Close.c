// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sender__Close (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cce98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001de232) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Close(Sender *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *puVar1;
  undefined4 *unaff_r7;
  
  if ((int)__this << 3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_bkpt(0xcc);
  puVar1 = (undefined4 *)((int)__this * 8);
  *unaff_r7 = in_r2;
  unaff_r7[1] = in_r3;
  unaff_r7[2] = ((uint)__this & 0x1fffffff) >> 0x18;
  *puVar1 = in_r2;
  puVar1[1] = 0;
  puVar1[2] = puVar1;
  puVar1[3] = unaff_r7 + 3;
  software_hlt(0x30);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
