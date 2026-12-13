// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenColor__Awake (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19b3f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::Awake(TweenColor *__this,void *method)

{
  uint uVar1;
  int in_r3;
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_load(0,in_cr4,unaff_r6);
  *(uint *)((uint)*(ushort *)(in_r3 + 0x10) * 2) = (uint)*(ushort *)(in_r3 + 0x10);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  if ((uVar1 >> 0x1e & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
