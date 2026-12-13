// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__UpdateClipVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c5f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipVertices(UISpriteX *__this,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 in_s4;
  
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr0);
  coprocessor_load(0,in_cr15,((int)__this >> 0x20) + 0x22c);
  coprocessor_movefromRt(10,1,0,in_cr11,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(4,5,5,in_cr8,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
