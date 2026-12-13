// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__ClearClip (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51c034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::ClearClip(UISpriteSet *__this,void *method)

{
  undefined4 unaff_r4;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_s4;
  undefined4 in_s10;
  undefined4 in_s14;
  
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s10,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s14,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,1,4,in_cr0,in_cr0,in_cr12);
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_function(0,3,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
