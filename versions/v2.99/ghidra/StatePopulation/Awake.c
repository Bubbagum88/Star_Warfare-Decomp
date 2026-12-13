// StatePopulation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatePopulation__Awake (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x11efd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::Awake(StatePopulation *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)method + (int)__this) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
