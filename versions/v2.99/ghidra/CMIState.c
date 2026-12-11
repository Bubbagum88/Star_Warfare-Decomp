// CMIState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CMIState___ctor (CMIState_o* __this, const MethodInfo* method);
// RVA 0x250880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::_ctor(CMIState *__this,void *method)

{
  int in_r12;
  undefined4 unaff_lr;
  
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__Init (CMIState_o* __this, const MethodInfo* method);
// RVA 0x258758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::Init(CMIState *__this,void *method)

{
  return;
}



// void CMIState__Save (CMIState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x258770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::Save(CMIState *__this,System_IO_BinaryWriter *bw,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__Load (CMIState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x25884c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::Load(CMIState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 unaff_r7;
  undefined4 in_cr14;
  
  coprocessor_loadlong(0xb,in_cr14,unaff_r7);
  *(undefined4 *)((int)&br[-0x10c2350].decoder + 1) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__WriteToBuffer (CMIState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x25893c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::WriteToBuffer(CMIState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__ReadFromBuffer (CMIState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2589f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::ReadFromBuffer(CMIState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__SetState (CMIState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x258a94
// (no function at this address)

// void CMIState__SetMaxKills (CMIState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x258bcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::SetMaxKills(CMIState *__this,int kills,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__AddTotalKills (CMIState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x258c64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AddTotalKills(CMIState *__this,int kills,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__AtomicWins (CMIState_o* __this, const MethodInfo* method);
// RVA 0x258c74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AtomicWins(CMIState *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  return;
}



// void CMIState__AtomicLoses (CMIState_o* __this, const MethodInfo* method);
// RVA 0x258c84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AtomicLoses(CMIState *__this,void *method)

{
  int *in_r2;
  
  *in_r2 = (int)in_r2 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIState__AddTotalScore (CMIState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x258c94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AddTotalScore(CMIState *__this,int score,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



