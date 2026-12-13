// EnemySpawnRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
