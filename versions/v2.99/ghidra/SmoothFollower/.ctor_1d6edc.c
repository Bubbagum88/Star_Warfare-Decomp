// SmoothFollower - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, const MethodInfo* method);
// RVA 0x1d6edc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmoothFollower::_ctor(SmoothFollower *__this,float smoothingTime,void *method)

{
  int in_r2;
  int in_r3;
  undefined1 unaff_r4;
  int unaff_r6;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr15;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 auStack_10 [8];
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r6 + in_r3 * 0x80) = unaff_r4;
  do {
  } while (in_r2 == 0);
  if (((uint)method & 0x4000000) == 0) {
    uRame1a05008 = CONCAT44(unaff_s17,unaff_s16);
    coprocessor_load(8,in_cr8,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr15);
  return;
}
