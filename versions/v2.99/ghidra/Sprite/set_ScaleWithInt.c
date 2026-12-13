// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_ScaleWithInt (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c278

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_ScaleWithInt(Sprite *__this,bool value,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  char in_OV;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  float in_s2;
  float unaff_s16;
  float unaff_s20;
  undefined4 unaff_s22;
  
  coprocessor_function(0,3,0,in_cr0,in_cr9,in_cr13);
  VectorSignedToFloat((int)unaff_s20,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(unaff_s16 + in_s2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  VectorSignedToFloat(unaff_s22,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,0xb,0,in_cr5,in_cr8,in_cr4);
  *(char *)(unaff_r5 + 4) = (char)((int)unaff_r4 >> 0x1f);
  iVar1 = coprocessor_movefromRt(0,4,6,in_cr8,in_cr0);
  *(char *)(iVar1 + 4) = (char)(iVar2 << 3);
  if (iVar2 << 0xc != 0 && iVar2 << 0xc < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar2 << 0xc == 0 || iVar2 << 0xc < 0 != (bool)in_OV) {
    coprocessor_function(0xc,1,7,in_cr2,in_cr1,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr9);
  coprocessor_load(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
