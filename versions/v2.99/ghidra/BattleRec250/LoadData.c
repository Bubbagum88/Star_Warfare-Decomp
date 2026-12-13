// BattleRec250 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleRec250__LoadData (BattleRec250_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x250570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec250::LoadData(BattleRec250 *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
  *(undefined4 *)method = unaff_r4;
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
