// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Spider__GetIdleTimeDuration (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0390

/* WARNING: Instruction at (ram,0x001f0394) overlaps instruction at (ram,0x001f0392)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::GetIdleTimeDuration(Spider *__this,void *method)

{
  undefined4 in_r3;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1f0396;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_movefromRt(0xc,0,0,in_cr0,in_cr0);
    *(undefined4 *)((int)register0x00000054 + 0xc) = 0x1f040e;
    *(undefined4 **)((int)register0x00000054 + 8) = (undefined4 *)((int)register0x00000054 + 0x10);
    *(undefined4 *)((int)register0x00000054 + 4) = in_r12;
    *(undefined4 *)register0x00000054 = *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -4) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x1c);
  } while( true );
}
