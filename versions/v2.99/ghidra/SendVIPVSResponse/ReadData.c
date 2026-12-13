// SendVIPVSResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendVIPVSResponse__ReadData (SendVIPVSResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1cf0ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVIPVSResponse::ReadData(SendVIPVSResponse *__this,void *data,void *method)

{
  int extraout_r1;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  undefined4 in_s1;
  float in_s2;
  float in_s6;
  float in_s14;
  undefined1 *puStack00000000;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  
  coprocessor_store(0xc,in_cr8,0xeb2782bf);
  puStack00000000 = &uStack00000008;
  coprocessor_loadlong(0,in_cr0,((uint)method >> 8) + 0x314);
  uStack00000004 = 0x1df602;
  func_0x004ee670(-2.125 / in_s6,in_s1,in_s2 + in_s0 * in_s14);
  *(int *)(extraout_r1 * 0x800) = extraout_r1 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
