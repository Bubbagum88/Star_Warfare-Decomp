// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Earthworm__ChangeStateFar (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36d7d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Earthworm::ChangeStateFar(Earthworm *__this,void *method)

{
  int iVar1;
  undefined2 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0,in_cr13,auStack_10);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar1 = coprocessor_movefromRt(0,7,3,in_cr1,in_cr13);
  *unaff_r5 = *(undefined2 *)(iVar1 * 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
