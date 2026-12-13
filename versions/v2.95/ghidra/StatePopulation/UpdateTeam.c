// StatePopulation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatePopulation__UpdateTeam (StatePopulation_o* __this, int32_t teamNum, UnityEngine_GameObject_array* team, const MethodInfo* method);
// RVA 0x231d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::UpdateTeam(StatePopulation *__this,int teamNum,void *team,void *method)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_GameObject *pUVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (team == (void *)0x0) {
LAB_00235da8:
    uVar4 = func_0x00e899f0(__this);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar4);
    return;
  }
  uVar5 = 0;
  do {
    uVar2 = *(uint *)((int)team + 0xc);
    if ((int)uVar2 <= (int)uVar5) {
      return;
    }
    if ((int)uVar5 < teamNum) {
      if (uVar2 <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar3 = *(UnityEngine_GameObject **)((int)team + uVar5 * 4 + 0x10);
      __this = (StatePopulation *)0x0;
      if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_00235da8;
      bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
      if (!bVar1) {
        if (*(uint *)((int)team + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar3 = *(UnityEngine_GameObject **)((int)team + uVar5 * 4 + 0x10);
        __this = (StatePopulation *)0x0;
        if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_00235da8;
        bVar1 = true;
LAB_00235d9a:
        UnityEngine.GameObject::SetActive(pUVar3,bVar1,(void *)0x0);
      }
    }
    else {
      if (uVar2 <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar3 = *(UnityEngine_GameObject **)((int)team + uVar5 * 4 + 0x10);
      __this = (StatePopulation *)0x0;
      if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_00235da8;
      bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
      if (bVar1) {
        if (*(uint *)((int)team + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar3 = *(UnityEngine_GameObject **)((int)team + uVar5 * 4 + 0x10);
        __this = (StatePopulation *)0x0;
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          bVar1 = false;
          goto LAB_00235d9a;
        }
        goto LAB_00235da8;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
