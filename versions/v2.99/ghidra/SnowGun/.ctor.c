// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun___ctor (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1da960

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::_ctor(SnowGun *__this,void *method)

{
  int *unaff_r4;
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(unaff_r5 + 6) = (short)unaff_r4;
  *unaff_r4 = (uint)*(ushort *)(unaff_r4 + 4) << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
