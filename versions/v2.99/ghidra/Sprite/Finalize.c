// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__Finalize (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c1e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::Finalize(Sprite *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r8;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  
  if (in_r2 << 6 != 0 && in_r2 << 6 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_r2 << 6 == 0 || in_r2 << 6 < 0 != (bool)in_OV) {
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
