// SM_TrailFade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SM_TrailFade__Start (SM_TrailFade_o* __this, const MethodInfo* method);
// RVA 0x1d6b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SM_TrailFade::Start(SM_TrailFade *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr15);
  return;
}
