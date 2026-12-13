// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingMissileScript__Explode (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196cac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Explode(TrackingMissileScript *__this,void *method)

{
  uint in_r3;
  
  *(int *)(((in_r3 & 0x1fffffff) >> 5) + 0x38) = (int)in_r3 >> 0xc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
