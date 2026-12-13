// mgrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void mgrFont___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29e104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mgrFont::_cctor(void *__this,void *method)

{
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)(*(int *)(in_r12 + -4) + *(int *)(in_r12 + -0x10)) =
       *(undefined4 *)(in_r12 + -0x18);
  uRam00000070 = 0x34c;
  uRam00000074 = 0x34c;
  *(int *)(in_r12 + -0x1c) = *(int *)(in_r12 + -4);
  *(undefined4 *)(in_r12 + -0x20) = *(undefined4 *)(in_r12 + -8);
  *(undefined4 *)(in_r12 + -0x24) = *(undefined4 *)(in_r12 + -0xc);
  *(undefined4 *)(in_r12 + -0x28) = *(undefined4 *)(in_r12 + -0x10);
  *(undefined4 *)(in_r12 + -0x2c) = *(undefined4 *)(in_r12 + -0x14);
  *(int *)(in_r12 + -0x30) = *(int *)(in_r12 + -4) << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
