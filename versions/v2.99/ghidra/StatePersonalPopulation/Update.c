// StatePersonalPopulation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatePersonalPopulation__Update (StatePersonalPopulation_o* __this, const MethodInfo* method);
// RVA 0x11ee08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePersonalPopulation::Update(StatePersonalPopulation *__this,void *method)

{
  bool bVar1;
  UserStateUI *__this_00;
  void *__this_01;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_GameObject *pUVar7;
  
  if (cRam00e62f71 == '\0') {
    func_0x00b9583c(0x277a);
    cRam00e62f71 = '\x01';
  }
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UserStateUI::GetRemotePlayerList(__this_00,(void *)0x0);
  iVar5 = 4;
  do {
    pvVar6 = __this->player;
    uVar4 = iVar5 - 4;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar6 + 0xc) <= (int)uVar4) {
      return;
    }
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_01,_DAT_00e69380)
    ;
    pvVar6 = __this->player;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar6 + iVar5 * 4);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
    if ((int)uVar4 < iVar2) {
      if (!bVar1) {
        pvVar6 = __this->player;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar4) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pUVar7 = *(UnityEngine_GameObject **)((int)pvVar6 + iVar5 * 4);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = true;
LAB_0012efa4:
        UnityEngine.GameObject::SetActive(pUVar7,bVar1,(void *)0x0);
      }
    }
    else if (bVar1) {
      pvVar6 = __this->player;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar7 = *(UnityEngine_GameObject **)((int)pvVar6 + iVar5 * 4);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = false;
      goto LAB_0012efa4;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
