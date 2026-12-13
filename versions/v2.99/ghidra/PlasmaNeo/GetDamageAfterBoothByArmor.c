// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float PlasmaNeo__GetDamageAfterBoothByArmor (PlasmaNeo_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x2f73e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlasmaNeo::GetDamageAfterBoothByArmor(PlasmaNeo *__this,PlayerSkill *skill,void *method)

{
  code *pcVar1;
  int unaff_r6;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  if (unaff_r6 << 2 != 0 && unaff_r6 << 2 < 0 == SBORROW4(in_r12,-0x11d7f600)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x3d,0x307d78);
    (*pcVar1)();
  }
  coprocessor_moveto(10,1,0,__this,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  *(undefined2 *)((int)method + 0x14) = 0xa00;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
