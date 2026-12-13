// StatePopulation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatePopulation__Awake (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x2319d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::Awake(StatePopulation *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->blueTeam;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UnityEngine_GameObject **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) goto LAB_00235a44;
      UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    }
    pvVar3 = __this->redTeam;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UnityEngine_GameObject **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UnityEngine_GameObject *)0x0) break;
        UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_00235a44:
  func_0x00e899f0();
  return;
}
