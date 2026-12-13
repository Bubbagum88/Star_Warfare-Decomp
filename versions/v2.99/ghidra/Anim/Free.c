// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Anim__Free (Anim_o* __this, const MethodInfo* method);
// RVA 0x3e6ce4

/* WARNING: Removing unreachable block (ram,0x003f7cb6) */
/* WARNING: Removing unreachable block (ram,0x003f7cba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::Free(Anim *__this,void *method)

{
  undefined2 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_pc;
  
  software_bkpt(0xa4);
  uVar1 = (undefined2)(unaff_pc + unaff_r5);
  *(undefined2 *)(unaff_r5 + 0x3c) = uVar1;
  *(undefined2 *)(unaff_r4 * 0x40 + 0x3e) = 0x4000;
  *(undefined2 *)(unaff_pc + unaff_r5 + 0x3a) = uVar1;
  uRame59f7524 = 0xe59f7524;
  return;
}
