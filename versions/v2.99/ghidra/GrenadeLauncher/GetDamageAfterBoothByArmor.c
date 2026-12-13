// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float GrenadeLauncher__GetDamageAfterBoothByArmor (GrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x169444

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GrenadeLauncher::GetDamageAfterBoothByArmor
                (GrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_7ffffffe [2147483574];
  undefined1 auStack_48 [56];
  undefined1 auStack_10 [8];
  
  coprocessor_moveto(10,1,0,(uint)((int)__this >> 0x20) >> 8,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  iVar1 = in_r3 * 4 + 4;
  *(int *)((int)skill * 8 + 4) = iVar1;
  *unaff_r6 = method;
  unaff_r6[1] = (int)skill * 8;
  unaff_r6[2] = (int)register0x00000054 + 0x278;
  unaff_r6[3] = unaff_r6;
  *(short *)((int)skill * 8 + (int)method) = (short)((int)skill * 8);
  if (((uint)skill & 0x1fffffff) != 0) {
    coprocessor_store(0,in_cr13,auStack_48);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)skill & 0x1fffffff) == 0) {
    uRame5901088 = (ushort)iVar1 ^ (ushort)skill;
                    /* WARNING: Read-only address (ram,0x00ccb9bc) is written */
    _UNK_00ccb9bc = uRame5901088;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
