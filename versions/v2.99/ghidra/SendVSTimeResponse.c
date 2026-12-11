// SendVSTimeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SendVSTimeResponse___ctor (SendVSTimeResponse_o* __this, const MethodInfo* method);
// RVA 0x1cf550

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVSTimeResponse::_ctor(SendVSTimeResponse *__this,void *method)

{
  uint uVar1;
  int extraout_r1;
  int in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  undefined4 in_s1;
  float in_s2;
  float in_s6;
  float in_s14;
  int iStack00000008;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  uVar1 = in_r3 << 7 & (uint)method;
  iStack00000008 = (int)uVar1 >> 10;
  coprocessor_store(0xc,in_cr8,unaff_r4 + 0x1c0);
  puStack00000010 = &uStack00000018;
  coprocessor_loadlong(0,in_cr0,uVar1 + 0x314);
  uStack00000014 = 0x1df602;
  func_0x004ee670(-2.125 / in_s6,in_s1,in_s2 + in_s0 * in_s14);
  *(int *)(extraout_r1 * 0x800) = extraout_r1 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SendVSTimeResponse__ReadData (SendVSTimeResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1cf558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVSTimeResponse::ReadData(SendVSTimeResponse *__this,void *data,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SendVSTimeResponse__ProcessLogic (SendVSTimeResponse_o* __this, const MethodInfo* method);
// RVA 0x1cf5fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVSTimeResponse::ProcessLogic(SendVSTimeResponse *__this,void *method)

{
  int extraout_r1;
  
  func_0x004ee670();
  *(int *)(extraout_r1 * 0x800) = extraout_r1 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



