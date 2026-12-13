// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t PlasmaNeo__GetWeaponType (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f6f34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlasmaNeo::GetWeaponType(PlasmaNeo *__this,void *method)

{
  int unaff_r4;
  
  __this->klass = __this;
  *(undefined2 *)(unaff_r4 >> 0xe) = (short)(undefined2 *)(unaff_r4 >> 0xe);
  software_interrupt(0xe2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
