// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float AdvancedGrenadeLauncher__GetDamageAfterBoothByArmor (AdvancedGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3d4734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedGrenadeLauncher::GetDamageAfterBoothByArmor
                (AdvancedGrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  *(undefined4 *)((int)&skill->klass + (int)&__this->klass) = 0xee280a00;
  coprocessor_moveto(10,1,0,(uint)method >> 8,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
