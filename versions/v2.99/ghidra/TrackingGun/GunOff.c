// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGun__GunOff (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193e5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::GunOff(TrackingGun *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r6;
  
  *(undefined4 *)((int)unaff_r6 + (int)method) = 0xe59f07f8;
  *unaff_r6 = __this;
  unaff_r6[1] = in_r2;
  unaff_r6[2] = in_r3;
  unaff_r6[3] = 0xe59f07f8;
  unaff_r6[4] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
