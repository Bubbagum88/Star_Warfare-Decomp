// BattleRec120 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BattleRec120___ctor (BattleRec120_o* __this, UserState_o* state, const MethodInfo* method);
// RVA 0x25017c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00260fc4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec120::_ctor(BattleRec120 *__this,UserState *state,void *method)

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



// void BattleRec120__SaveData (BattleRec120_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x25019c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec120::SaveData(BattleRec120 *__this,System_IO_BinaryWriter *bw,void *method)

{
  void *__this_00;
  
  if (*(char *)&__this[0x32b3b].monitor == '\0') {
    func_0x00b9583c(0x674);
    uRam00e726ab = 1;
  }
  if (**(int **)(_DAT_00e650e4 + 0x50) == 0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e650e4 + 0x50) = __this_00;
  }
  return;
}



// void BattleRec120__LoadData (BattleRec120_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2502d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec120::LoadData(BattleRec120 *__this,System_IO_BinaryReader *br,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



