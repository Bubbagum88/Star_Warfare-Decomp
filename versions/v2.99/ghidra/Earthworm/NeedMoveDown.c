// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__NeedMoveDown (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36a718

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::NeedMoveDown(Earthworm *__this,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined1 auStack_24 [12];
  
  coprocessor_load(0,in_cr0,auStack_24);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,4,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar1 = coprocessor_movefromRt(0,7,4,in_cr1,in_cr0);
  *(uint *)((-(uint)uRame24bd020 >> 0xb) + (uint)*(ushort *)(iVar1 * 2)) =
       (uint)*(ushort *)(iVar1 * 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
