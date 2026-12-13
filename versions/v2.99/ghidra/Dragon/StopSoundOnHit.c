// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__StopSoundOnHit (Dragon_o* __this, const MethodInfo* method);
// RVA 0x360a4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00371354) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StopSoundOnHit(Dragon *__this,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr13;
  
  if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0xb,4,0,in_cr6,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
