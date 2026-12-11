// BattleRec250 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BattleRec250___ctor (BattleRec250_o* __this, UserState_o* state, const MethodInfo* method);
// RVA 0x250414

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00260fc4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec250::_ctor(BattleRec250 *__this,UserState *state,void *method)

{
  int in_r3;
  int unaff_r7;
  undefined4 in_cr0;
  undefined1 auStack_304 [756];
  
  *(int *)(in_r3 + 0x28) = (int)method << 0xe;
  coprocessor_store(0,in_cr0,auStack_304);
  if ((unaff_r7 << 2) >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BattleRec250__SaveData (BattleRec250_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x250434

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec250::SaveData(BattleRec250 *__this,System_IO_BinaryWriter *bw,void *method)

{
  return;
}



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



