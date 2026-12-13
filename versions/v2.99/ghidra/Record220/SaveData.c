// Record220 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record220__SaveData (Record220_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x375b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record220::SaveData(Record220 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x385ba2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
  } while( true );
}
