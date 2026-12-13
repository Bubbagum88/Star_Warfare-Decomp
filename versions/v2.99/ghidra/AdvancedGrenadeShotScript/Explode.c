// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeShotScript__Explode (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x3d62d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::Explode(AdvancedGrenadeShotScript *__this,void *method)

{
  code *pcVar1;
  int in_r3;
  int unaff_r5;
  undefined4 unaff_r6;
  
  *(int *)(unaff_r5 + 0x4c) = (int)method << 1;
  *(undefined4 *)(in_r3 + 0x14) = unaff_r6;
  software_hlt(4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(8,0x3e70ac);
  (*pcVar1)();
}
