// ItemSpawnRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ItemSpawnRequest___ctor (ItemSpawnRequest_o* __this, uint8_t itemID, UnityEngine_Vector3_o pos, int32_t amount, const MethodInfo* method);
// RVA 0x1fb0bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemSpawnRequest::_ctor
               (ItemSpawnRequest *__this,byte itemID,UnityEngine_Vector3 pos,int amount,void *method
               )

{
  float in_stack_00000000;
  int in_stack_00000004;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->itemID = itemID;
  __this->x = (short)(int)((float)amount * 10.0);
  __this->y = (short)(int)((float)method * 10.0);
  __this->z = (short)(int)(in_stack_00000000 * 10.0);
  __this->amount = in_stack_00000004;
  return;
}
