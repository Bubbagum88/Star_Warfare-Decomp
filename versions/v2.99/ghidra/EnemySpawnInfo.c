// EnemySpawnInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemySpawnInfo___ctor (EnemySpawnInfo_o* __this, const MethodInfo* method);
// RVA 0x22cd4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnInfo::_ctor(EnemySpawnInfo *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t EnemySpawnInfo__get_EType (EnemySpawnInfo_o* __this, const MethodInfo* method);
// RVA 0x22cd54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EnemySpawnInfo::get_EType(EnemySpawnInfo *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemySpawnInfo__set_EType (EnemySpawnInfo_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22cd5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnInfo::set_EType(EnemySpawnInfo *__this,int value,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 in_s4;
  undefined4 in_s6;
  
  VectorSignedToFloat(in_s4,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(in_s6,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr6,in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,5,in_cr1,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t EnemySpawnInfo__get_Count (EnemySpawnInfo_o* __this, const MethodInfo* method);
// RVA 0x22cd64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EnemySpawnInfo::get_Count(EnemySpawnInfo *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemySpawnInfo__set_Count (EnemySpawnInfo_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22cd6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnInfo::set_Count(EnemySpawnInfo *__this,int value,void *method)

{
  *(EnemySpawnInfo **)((int)__this * 2) = __this;
  *(short *)((int)method + 0x3a) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t EnemySpawnInfo__get_From (EnemySpawnInfo_o* __this, const MethodInfo* method);
// RVA 0x22cd74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EnemySpawnInfo::get_From(EnemySpawnInfo *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemySpawnInfo__set_From (EnemySpawnInfo_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22cd7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnInfo::set_From(EnemySpawnInfo *__this,int value,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar2 = unaff_r4 >> 1;
  *(short *)(unaff_r7 + 0x24) = (short)(iVar2 << 3);
  uVar1 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x22) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x20) = uVar1;
  *(short *)(unaff_r5 + 0x1e) = (short)(iVar2 << 0xc);
  *(short *)(iVar2 * 0x8000 + 0x1e) = (short)(iVar2 * 0x8000);
  *(undefined2 *)((int)method + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



