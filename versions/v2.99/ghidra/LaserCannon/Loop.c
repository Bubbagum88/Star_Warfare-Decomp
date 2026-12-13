// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__Loop (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1fe25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Loop(LaserCannon *__this,float deltaTime,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *in_r3 = __this;
  in_r3[1] = method;
  in_r3[2] = in_r3;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r5;
  in_r3[5] = 0xed941a02;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
