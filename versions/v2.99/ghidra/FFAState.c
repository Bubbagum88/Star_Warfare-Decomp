// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FFAState___ctor (FFAState_o* __this, const MethodInfo* method);
// RVA 0x238580

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::_ctor(FFAState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__Init (FFAState_o* __this, const MethodInfo* method);
// RVA 0x238588

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::Init(FFAState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__Save (FFAState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x2385a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::Save(FFAState *__this,System_IO_BinaryWriter *bw,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__Load (FFAState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x23867c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::Load(FFAState *__this,System_IO_BinaryReader *br,void *method)

{
  *(int *)((int)method * 4) = (int)method << 1;
  return;
}



// void FFAState__WriteToBuffer (FFAState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x23876c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::WriteToBuffer(FFAState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__ReadFromBuffer (FFAState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x238848

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::ReadFromBuffer(FFAState *__this,BytesBuffer *buffer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__SetState (FFAState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x23890c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002497d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::SetState(FFAState *__this,void *state,void *method)

{
  int unaff_r4;
  
  *(short *)((int)state + 0x34) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0x32) = (short)unaff_r4;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__SetMaxKills (FFAState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x238a44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::SetMaxKills(FFAState *__this,int kills,void *method)

{
  if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__AddTotalKills (FFAState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x238adc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0024813c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AddTotalKills(FFAState *__this,int kills,void *method)

{
  int in_r3;
  
  *(undefined4 *)(in_r3 + 0xc) = 0xc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__AtomicWins (FFAState_o* __this, const MethodInfo* method);
// RVA 0x238aec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AtomicWins(FFAState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__AtomicLoses (FFAState_o* __this, const MethodInfo* method);
// RVA 0x238afc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AtomicLoses(FFAState *__this,void *method)

{
  undefined4 in_r2;
  
  *(char *)((int)method + 3) = (char)((int)in_r2 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAState__AddTotalScore (FFAState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x238b0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00248654) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AddTotalScore(FFAState *__this,int score,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



