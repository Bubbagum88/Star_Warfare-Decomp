// CoopState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopState__Save (CoopState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x269840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::Save(CoopState *__this,System_IO_BinaryWriter *bw,void *method)

{
  int unaff_r6;
  undefined8 uVar1;
  undefined8 in_d26;
  undefined8 in_d28;
  undefined1 uStack000000fc;
  
  *(undefined4 *)((int)method + 0x30) = 0x3a000009;
  *(undefined4 *)(&uStack000000fc + unaff_r6) = 0x3a000009;
  uVar1 = VectorAdd(in_d28,in_d26,2,1);
  SatQ(uVar1,2,1);
  uRamebffa5e4 = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
