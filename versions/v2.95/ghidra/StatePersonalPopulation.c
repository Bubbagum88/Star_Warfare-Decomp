// StatePersonalPopulation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StatePersonalPopulation___ctor (StatePersonalPopulation_o* __this, const MethodInfo* method);
// RVA 0x2318e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePersonalPopulation::_ctor(StatePersonalPopulation *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StatePersonalPopulation__Update (StatePersonalPopulation_o* __this, const MethodInfo* method);
// RVA 0x2318e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePersonalPopulation::Update(StatePersonalPopulation *__this,void *method)

{
  bool bVar1;
  UserStateUI *__this_00;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (UserStateUI *)0x0) {
    pvVar2 = UserStateUI::GetRemotePlayerList(__this_00,(void *)0x0);
    pvVar3 = __this->player;
    if (pvVar3 != (void *)0x0) {
      iVar7 = 4;
      while( true ) {
        uVar6 = iVar7 - 4;
        if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar6) {
          return;
        }
        if (pvVar2 == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x14,pvVar2);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        pvVar3 = __this->player;
        if (pvVar3 == (void *)0x0) break;
        if ((int)uVar6 < iVar4) {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar5 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar7 * 4);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
          bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
          if (!bVar1) {
            pvVar3 = __this->player;
            if (pvVar3 == (void *)0x0) break;
            if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar5 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar7 * 4);
            if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
            bVar1 = true;
LAB_002359b4:
            UnityEngine.GameObject::SetActive(pUVar5,bVar1,(void *)0x0);
          }
        }
        else {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar5 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar7 * 4);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
          bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
          if (bVar1) {
            pvVar3 = __this->player;
            if (pvVar3 != (void *)0x0) {
              if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar5 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar7 * 4);
              if (pUVar5 != (UnityEngine_GameObject *)0x0) {
                bVar1 = false;
                goto LAB_002359b4;
              }
            }
            break;
          }
        }
        pvVar3 = __this->player;
        iVar7 = iVar7 + 1;
        if (pvVar3 == (void *)0x0) break;
      }
    }
  }
  func_0x00e899f0();
  return;
}



