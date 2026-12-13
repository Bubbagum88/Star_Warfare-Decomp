// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ObjectPool_o* GameWorld__GetHitBloodPool (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPool * GameWorld::GetHitBloodPool(GameWorld *__this,void *method)

{
  ObjectPool *pOVar1;
  int in_r2;
  
  pOVar1 = (ObjectPool *)((uint)__this & (int)__this << 4);
  *(char *)((int)&pOVar1->life + 2) = (char)*(undefined2 *)(in_r2 + 0x32);
  return pOVar1;
}
