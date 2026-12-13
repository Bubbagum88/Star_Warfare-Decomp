// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float FlyGrenadeLauncher__GetDamageAfterBoothByArmor (FlyGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x23cc7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FlyGrenadeLauncher::GetDamageAfterBoothByArmor
                (FlyGrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  int unaff_r7;
  undefined4 in_cr13;
  
  *(undefined4 *)(unaff_r7 + 0x3c) = 0xdc501400;
  *(undefined4 *)((int)method + -0x11d7f600) = 0xee280a00;
  coprocessor_moveto2(0,0xb,0xdc501400,0xee280a00,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
