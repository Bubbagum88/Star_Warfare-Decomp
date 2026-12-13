// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t TimeManager__get_AveragePing (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189d14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_AveragePing(TimeManager *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  int in_r3;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  iVar3 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff);
  *(int *)(in_r3 + 0x20) = iVar3;
  *(int *)((int)method * 0x40 + 0x20) = iVar3;
  *(undefined4 *)((int)method * 0x40) = unaff_r5;
  ((undefined4 *)((int)method * 0x40))[1] = (uint)method >> 8;
                    /* WARNING: Read-only address (ram,0x00cccaa0) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa4) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa8) is written */
  _UNK_00cccaa0 = unaff_r5;
  _UNK_00cccaa4 = (uint)method >> 8;
  _UNK_00cccaa8 = unaff_r7;
  if (unaff_r7 >> 0x10 != 0) {
    uRam2ab00000 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar1 >> 0x1c & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
