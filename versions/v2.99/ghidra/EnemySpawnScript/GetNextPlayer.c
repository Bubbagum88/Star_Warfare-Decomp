// EnemySpawnScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Player_o* EnemySpawnScript__GetNextPlayer (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x22d77c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * EnemySpawnScript::GetNextPlayer(EnemySpawnScript *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *pGVar1;
  void *__this_01;
  int iVar2;
  LocalPlayer *pLVar3;
  int iVar4;
  int index;
  
  if (cRam00e72617 == '\0') {
    func_0x00b9583c(0xfc3);
    cRam00e72617 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar1 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (pGVar1 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameWorld::GetRemotePlayers(pGVar1,(void *)0x0);
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_01,_DAT_00e68a50);
  pGVar1 = __this->gameWorld;
  if (pGVar1 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar3 = GameWorld::GetPlayer(pGVar1,(void *)0x0);
  index = __this->playerIndex;
  if (index < iVar2) {
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    pLVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_01,index,_DAT_00e68a4c);
    index = __this->playerIndex;
  }
  iVar4 = index + 1;
  if (iVar2 < index) {
    iVar4 = 0;
  }
  __this->playerIndex = iVar4;
  return (Player *)pLVar3;
}
