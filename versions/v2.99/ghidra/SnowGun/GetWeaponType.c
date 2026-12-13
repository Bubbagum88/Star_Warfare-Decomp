// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t SnowGun__GetWeaponType (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dd6d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SnowGun::GetWeaponType(SnowGun *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  undefined4 in_cr0;
  
  *(void **)((int)method * 2) = method;
  if (unaff_r4 == 0) {
    coprocessor_load(0,in_cr0,(uint)*(ushort *)(in_r2 + 0x20));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_interrupt(0x80);
  software_interrupt(0xd0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
