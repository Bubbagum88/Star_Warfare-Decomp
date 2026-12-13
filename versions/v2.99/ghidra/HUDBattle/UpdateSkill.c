// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__UpdateSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170ef4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateSkill(HUDBattle *__this,void *method)

{
  undefined8 *extraout_r3;
  undefined4 unaff_r5;
  undefined8 uVar1;
  
  uVar1 = func_0xfff99464(0);
  *extraout_r3 = uVar1;
  *(undefined8 **)(extraout_r3 + 1) = extraout_r3;
  *(undefined4 *)((int)extraout_r3 + 0xc) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
