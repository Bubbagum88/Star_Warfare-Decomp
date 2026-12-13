// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__Attack (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1dcb60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Attack(SnowGun *__this,float deltaTime,void *method)

{
  undefined4 in_cr4;
  
  coprocessor_store(8,in_cr4,&__this[3].lastAttackTime);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
