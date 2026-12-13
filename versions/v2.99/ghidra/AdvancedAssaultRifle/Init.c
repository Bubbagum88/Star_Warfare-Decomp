// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__Init (AdvancedAssaultRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3d194c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Init(AdvancedAssaultRifle *__this,Player *player,void *method)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_pc;
  
  *(undefined1 *)(unaff_r7 + 0x17) = unaff_r6;
  iVar1 = unaff_pc + (unaff_r8 >> 1);
  *(int *)(iVar1 * 2) = iVar1;
  *(char *)(unaff_r4 + 0x11) = (char)player;
  *(char *)(unaff_pc + unaff_r5 + 9) = (char)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
