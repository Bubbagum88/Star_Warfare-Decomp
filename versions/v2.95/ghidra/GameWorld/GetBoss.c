// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Enemy_o* GameWorld__GetBoss (GameWorld_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x157f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetBoss(GameWorld *__this,int index,void *method)

{
  void *pvVar1;
  
  pvVar1 = __this->bossArray;
  if ((pvVar1 == (void *)0x0) || ((int)*(uint *)((int)pvVar1 + 0xc) <= index)) {
    return (Enemy *)0x0;
  }
  if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(Enemy **)((int)pvVar1 + index * 4 + 0x10);
}
