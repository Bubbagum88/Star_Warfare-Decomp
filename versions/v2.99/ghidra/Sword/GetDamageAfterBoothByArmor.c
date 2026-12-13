// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Sword__GetDamageAfterBoothByArmor (Sword_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x17da18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sword::GetDamageAfterBoothByArmor(Sword *__this,PlayerSkill *skill,void *method)

{
  code *pcVar1;
  int iVar2;
  int unaff_r7;
  undefined4 in_cr13;
  undefined1 auStack_10 [8];
  
  *(char *)&__this->klass = (char)skill;
  iVar2 = (int)__this >> 0x20;
  *(undefined2 *)((int)method + 0x12) = 0xa00;
  *(short *)((int)skill * 8 + 0x12) = (short)((int)__this >> 0x1f);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xa00;
  *(undefined4 *)(unaff_r7 + iVar2) = 0xee280a00;
  coprocessor_load(0,in_cr13,auStack_10);
  *(int *)(iVar2 + (int)skill * 8) = iVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}
