// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ObjectPool_o* GameWorld__GetDeadBodyPool (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15a808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPool * GameWorld::GetDeadBodyPool(GameWorld *__this,int eType,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->enemyBodyPool;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)eType) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(ObjectPool **)((int)pvVar2 + eType * 4 + 0x10);
}
