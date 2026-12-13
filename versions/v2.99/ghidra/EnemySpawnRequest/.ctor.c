// EnemySpawnRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnRequest___ctor (EnemySpawnRequest_o* __this, int32_t enemyType, UnityEngine_Vector3_o pos, int16_t round, uint8_t index, bool elite, bool fromGrave, const MethodInfo* method);
// RVA 0x22cdac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnRequest::_ctor
               (EnemySpawnRequest *__this,int enemyType,UnityEngine_Vector3 pos,short round,
               byte index,bool elite,bool fromGrave,void *method)

{
  undefined3 in_stack_00000001;
  undefined3 in_stack_00000005;
  bool in_stack_0000000c;
  bool in_stack_00000010;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->x = (short)(int)((float)(int)round * 10.0);
  __this->y = (short)(int)((float)(uint)index * 10.0);
  __this->z = (short)(int)(_elite * 10.0);
  __this->eType = (byte)enemyType;
  __this->round = (short)_fromGrave;
  __this->index = (byte)method;
  __this->elite = in_stack_0000000c;
  __this->fromGrave = in_stack_00000010;
  return;
}
