// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Enemy__GetLoot (Enemy_o* __this, int32_t lootType, const MethodInfo* method);
// RVA 0x11bbb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetLoot(Enemy *__this,int lootType,void *method)

{
  GameWorld *__this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar4;
  
  if (lootType == 0) {
    if (__this-><IsElite>k__BackingField == false) {
      iVar2 = 0x32;
      iVar3 = 0x50;
    }
    else {
      iVar2 = 100;
LAB_0011fbfe:
      iVar3 = 0x96;
    }
  }
  else {
    if (lootType != 1) {
      iVar2 = 0;
      goto LAB_0011fc08;
    }
    if (__this-><IsElite>k__BackingField == false) {
      iVar2 = 0x32;
      goto LAB_0011fbfe;
    }
    iVar2 = 0x96;
    iVar3 = 200;
  }
  iVar2 = UnityEngine.Random::Range((void *)0x0,iVar2,iVar3,(void *)0x0);
LAB_0011fc08:
  __this_00 = __this->gameWorld;
  if (__this_00 != (GameWorld *)0x0) {
    unaff_d8 = 0x3f8000003f800000;
    iVar3 = -1;
    do {
      iVar1 = GameWorld::get_DifficultyLevel(__this_00,(void *)0x0);
      iVar3 = iVar3 + 1;
      if (iVar1 <= iVar3) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f89999a),2,
                                 0x20);
      __this_00 = __this->gameWorld;
    } while (__this_00 != (GameWorld *)0x0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,unaff_d8,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  return (int)uVar4;
}
