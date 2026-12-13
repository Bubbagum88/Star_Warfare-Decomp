// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__SetShootTimeNow (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fdebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::SetShootTimeNow(LaserCannon *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(LaserCannon **)((int)__this * 2) = __this;
  *(undefined4 *)method = in_r2;
  *(undefined4 *)((int)method + 4) = in_r3;
  *(undefined4 *)((int)method + 8) = unaff_r5;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  *(undefined4 *)((int)method + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
