// StatePopulation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatePopulation__UpdateTeam (StatePopulation_o* __this, int32_t teamNum, UnityEngine_GameObject_array* team, const MethodInfo* method);
// RVA 0x11f278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::UpdateTeam(StatePopulation *__this,int teamNum,void *team,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  UnityEngine_GameObject *pUVar4;
  
  uVar3 = 0;
  do {
    if (team == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)team + 0xc) <= (int)uVar3) {
      return;
    }
    if (*(uint *)((int)team + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)team + uVar3 * 4 + 0x10);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
    if ((int)uVar3 < teamNum) {
      if (!bVar1) {
        if (team == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)team + 0xc) <= uVar3) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pUVar4 = *(UnityEngine_GameObject **)((int)team + uVar3 * 4 + 0x10);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = true;
LAB_0012f374:
        UnityEngine.GameObject::SetActive(pUVar4,bVar1,(void *)0x0);
      }
    }
    else if (bVar1) {
      if (team == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)team + 0xc) <= uVar3) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pUVar4 = *(UnityEngine_GameObject **)((int)team + uVar3 * 4 + 0x10);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = false;
      goto LAB_0012f374;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}
