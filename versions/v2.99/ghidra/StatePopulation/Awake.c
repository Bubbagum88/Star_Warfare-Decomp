// StatePopulation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatePopulation__Awake (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x11efd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::Awake(StatePopulation *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  
  uVar2 = 0;
  pvVar4 = __this->blueTeam;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UnityEngine_GameObject **)((int)pvVar4 + uVar2 * 4 + 0x10);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar3,false,(void *)0x0);
    uVar2 = uVar2 + 1;
  }
  pvVar4 = __this->redTeam;
  uVar2 = 0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UnityEngine_GameObject **)((int)pvVar4 + uVar2 * 4 + 0x10);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar3,false,(void *)0x0);
    uVar2 = uVar2 + 1;
  }
  return;
}
