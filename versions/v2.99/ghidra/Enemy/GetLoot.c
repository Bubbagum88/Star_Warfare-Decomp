// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Enemy__GetLoot (Enemy_o* __this, int32_t lootType, const MethodInfo* method);
// RVA 0x2207bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetLoot(Enemy *__this,int lootType,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  GameWorld *__this_00;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  if (lootType == 0) {
    if (__this-><IsElite>k__BackingField == false) {
      iVar3 = 0x32;
      iVar2 = 0x50;
    }
    else {
      iVar3 = 100;
LAB_0023081c:
      iVar2 = 0x96;
    }
  }
  else {
    iVar3 = 0;
    if (lootType != 1) goto LAB_0023083c;
    if (__this-><IsElite>k__BackingField == false) {
      iVar3 = 0x32;
      goto LAB_0023081c;
    }
    iVar3 = 0x96;
    iVar2 = 200;
  }
  iVar3 = UnityEngine.Random::Range((void *)0x0,iVar3,iVar2,(void *)0x0);
LAB_0023083c:
  fVar5 = 1.0;
  iVar2 = -1;
  while( true ) {
    __this_00 = __this->gameWorld;
    if (__this_00 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = GameWorld::get_DifficultyLevel(__this_00,(void *)0x0);
    iVar2 = iVar2 + 1;
    if (iVar1 <= iVar2) break;
    fVar5 = fVar5 * 1.075;
  }
  fVar4 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar4 * fVar5);
}
