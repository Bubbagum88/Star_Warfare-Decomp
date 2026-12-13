// BattleStateFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// BattleStateFactory_o* BattleStateFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x150b54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BattleStateFactory * BattleStateFactory::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  BattleStateFactory *pBVar3;
  
  if (cRam0141d748 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ddf0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x25a);
    *(int *)PTR_DAT_0127ddf0 = iVar2;
    cRam0141d748 = '\x01';
  }
  pBVar3 = (BattleStateFactory *)**(undefined4 **)(iVar2 + 0x50);
  if (pBVar3 == (BattleStateFactory *)0x0) {
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127ddf0;
    **(undefined4 **)(*(int *)PTR_DAT_0127ddf0 + 0x50) = __this_00;
    pBVar3 = (BattleStateFactory *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pBVar3;
}
