// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__Drillin (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36c4fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Drillin(Earthworm *__this,void *method)

{
  int in_r2;
  int in_r3;
  int iVar1;
  int *unaff_r8;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr14;
  
  iVar1 = unaff_r8[1];
  if ((int)__this >> 0x20 < 0 != (bool)in_OV) {
    iVar1 = in_r3 - *unaff_r8;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr14);
  *(int *)(in_r2 + *unaff_r8) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
