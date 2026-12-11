// SendVIPVSResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SendVIPVSResponse___ctor (SendVIPVSResponse_o* __this, const MethodInfo* method);
// RVA 0x1cf0a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVIPVSResponse::_ctor(SendVIPVSResponse *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void SendVIPVSResponse__ProcessLogic (SendVIPVSResponse_o* __this, const MethodInfo* method);
// RVA 0x1cf1ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVIPVSResponse::ProcessLogic(SendVIPVSResponse *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1df1b2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x1df7b6;
    *(undefined1 **)((int)register0x00000054 + -0x1c) =
         (undefined1 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x24) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r4 = unaff_r7 << 0xf;
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  } while( true );
}



