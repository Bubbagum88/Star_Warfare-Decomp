// SWSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* SWSkill__get_SkillButton (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x180190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * SWSkill::get_SkillButton(SWSkill *__this,void *method)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  int *unaff_r5;
  int unaff_r7;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  iVar3 = unaff_r5[2];
  uVar2 = (undefined2)iVar3;
  *(undefined2 *)(*unaff_r5 + 0x12) = uVar2;
  *(undefined2 *)((int)method * 0x40 + 0x12) = 0xf4;
  *(undefined2 *)(unaff_r7 + 0x10) = uVar2;
  *(int *)(unaff_r7 + 0xf4) = iVar3;
  coprocessor_load(0,in_cr13,&uStack00000000);
  *(undefined4 *)((int)method * 0x40 + 0xf4) = 0xf4;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}
