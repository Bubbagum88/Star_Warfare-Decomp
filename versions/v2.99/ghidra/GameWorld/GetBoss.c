// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* GameWorld__GetBoss (GameWorld_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x159028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetBoss(GameWorld *__this,int index,void *method)

{
  Enemy *pEVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  pvVar3 = __this->bossArray;
  pEVar1 = (Enemy *)0x0;
  if (pvVar3 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= index) {
      return (Enemy *)0x0;
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pEVar1 = *(Enemy **)((int)pvVar3 + index * 4 + 0x10);
  }
  return pEVar1;
}
