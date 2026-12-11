// EnemySpawnRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemySpawnRequest___ctor (EnemySpawnRequest_o* __this, int32_t enemyType, UnityEngine_Vector3_o pos, int16_t round, uint8_t index, bool elite, bool fromGrave, const MethodInfo* method);
// RVA 0x22cdac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnRequest::_ctor
               (EnemySpawnRequest *__this,int enemyType,UnityEngine_Vector3 pos,short round,
               byte index,bool elite,bool fromGrave,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_moveto(0,0,3,(uint)(int)round >> 8,in_cr0,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* EnemySpawnRequest__GetBytes (EnemySpawnRequest_o* __this, const MethodInfo* method);
// RVA 0x22ce38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemySpawnRequest::GetBytes(EnemySpawnRequest *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc);
  *(undefined4 *)in_r2 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



