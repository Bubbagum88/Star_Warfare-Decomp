// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__FlyOnFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35f39c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyOnFlame(Dragon *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_moveto(2,0,7,__this,in_cr1,in_cr12);
  *(undefined4 *)(in_r3 + in_r2) = 0xe5900000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
