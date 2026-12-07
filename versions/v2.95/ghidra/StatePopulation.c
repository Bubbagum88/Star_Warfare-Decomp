// StatePopulation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StatePopulation___ctor (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x2319d0

void StatePopulation::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StatePopulation__Awake (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x2319d8

void StatePopulation::Awake(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)(iVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_00235a44;
      UnityEngine.GameObject::SetActive(iVar1,0,0);
    }
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 != 0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
        if (iVar1 == 0) break;
        UnityEngine.GameObject::SetActive(iVar1,0,0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_00235a44:
  func_0x00e899f0();
  return;
}



// void StatePopulation__Update (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x231a50

void StatePopulation::Update(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r6;
  int iVar8;
  undefined4 unaff_r8;
  undefined8 uVar9;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e958;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam00235d08 + 0x235a8a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00235d0c | 1) + 0x235a9c;
  iStack_a0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar2;
    cRam0141e958 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  iVar3 = UserStateUI::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_00235cdc:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    iVar3 = UserStateUI::GetRemotePlayerList(iVar3,0);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_b8,iVar3,*(undefined4 *)PTR_DAT_0127edfc);
      iStack_9c = 0;
      puStack_cc = (undefined4 *)PTR_DAT_0127ed38;
      puStack_d0 = (undefined4 *)PTR_DAT_0127ed58;
      iStack_98 = 0;
      do {
        iVar3 = iStack_98;
        do {
          uStack_90 = 3;
          iStack_98 = iVar3;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b8,*puStack_cc);
          if (iVar3 != 1) {
            unaff_r8 = 0;
            unaff_r6 = 0xffffffff;
            uStack_c8 = uStack_b8;
            uStack_c4 = uStack_b4;
            uStack_c0 = uStack_b0;
            uStack_bc = uStack_ac;
            uStack_90 = 0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
            if (iVar3 == 0) goto LAB_00235cec;
            uStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
            uStack_90 = 0xffffffff;
            (*(code *)*puStack_a4)(uStack_a8);
            uStack_90 = 0xffffffff;
            iVar3 = UserStateUI::GetInstance(0,0);
            if (iVar3 != 0) {
              uStack_90 = 0xffffffff;
              iVar4 = UserStateUI::GetTeam(iVar3,0);
              iVar3 = iStack_9c;
              uStack_90 = 0xffffffff;
              UpdateTeam(iVar4,iStack_98 + (uint)(iVar4 == 0),*(undefined4 *)(iStack_a0 + 0x10));
              uVar5 = iVar4 == 0 ^ 1;
              uStack_90 = 0xffffffff;
              UpdateTeam(uVar5,uVar5 + iVar3,*(undefined4 *)(iStack_a0 + 0x14));
              __Unwind_SjLj_Unregister(auStack_94);
              return;
            }
            goto LAB_00235cdc;
          }
          uStack_90 = 4;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,*puStack_d0);
          if (iVar3 == 0) {
            uStack_90 = 1;
            iVar3 = func_0x00e899f0();
          }
          uStack_90 = 2;
          iVar4 = UserStateUI.RemotePlayerUI::get_TeamName(iVar3,0);
          iVar3 = iStack_98 + 1;
        } while (iVar4 == 0);
        iStack_9c = iStack_9c + 1;
      } while( true );
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00235cec:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar9 = __Unwind_SjLj_Resume();
  iVar4 = (int)uVar9 * 0x10;
  iVar3 = (int)uVar9 << 9;
  if (iVar4 == 0) {
LAB_00235da8:
    uVar2 = func_0x00e899f0(iVar3);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar2);
    return;
  }
  iVar8 = iVar4 + 0x10;
  uVar5 = 0;
  do {
    uVar6 = *(uint *)(iVar4 + 0xc);
    if ((int)uVar6 <= (int)uVar5) {
      return;
    }
    if ((int)uVar5 < (int)((ulonglong)uVar9 >> 0x20)) {
      if (uVar6 <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar8 + uVar5 * 4);
      iVar3 = 0;
      if (iVar7 == 0) goto LAB_00235da8;
      iVar3 = UnityEngine.GameObject::get_activeSelf(iVar7,0);
      if (iVar3 == 0) {
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar8 + uVar5 * 4);
        iVar3 = 0;
        if (iVar7 == 0) goto LAB_00235da8;
        uVar2 = 1;
LAB_00235d9a:
        UnityEngine.GameObject::SetActive(iVar7,uVar2,0);
      }
    }
    else {
      if (uVar6 <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar8 + uVar5 * 4);
      iVar3 = 0;
      if (iVar7 == 0) goto LAB_00235da8;
      iVar3 = UnityEngine.GameObject::get_activeSelf(iVar7,0);
      if (iVar3 == 1) {
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar8 + uVar5 * 4);
        iVar3 = 0;
        if (iVar7 != 0) {
          uVar2 = 0;
          goto LAB_00235d9a;
        }
        goto LAB_00235da8;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}



// void StatePopulation__UpdateTeam (StatePopulation_o* __this, int32_t teamNum, UnityEngine_GameObject_array* team, const MethodInfo* method);
// RVA 0x231d10

void StatePopulation::UpdateTeam(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_3 == 0) {
LAB_00235da8:
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar3);
    return;
  }
  iVar5 = param_3 + 0x10;
  uVar4 = 0;
  do {
    uVar1 = *(uint *)(param_3 + 0xc);
    if ((int)uVar1 <= (int)uVar4) {
      return;
    }
    if ((int)uVar4 < param_2) {
      if (uVar1 <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar5 + uVar4 * 4);
      if (iVar2 == 0) goto LAB_00235da8;
      iVar2 = UnityEngine.GameObject::get_activeSelf(iVar2,0);
      if (iVar2 == 0) {
        if (*(uint *)(param_3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar5 + uVar4 * 4);
        if (iVar2 == 0) goto LAB_00235da8;
        uVar3 = 1;
LAB_00235d9a:
        UnityEngine.GameObject::SetActive(iVar2,uVar3,0);
      }
    }
    else {
      if (uVar1 <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)(iVar5 + uVar4 * 4);
      if (iVar2 == 0) goto LAB_00235da8;
      iVar2 = UnityEngine.GameObject::get_activeSelf(iVar2,0);
      if (iVar2 == 1) {
        if (*(uint *)(param_3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar5 + uVar4 * 4);
        if (iVar2 != 0) {
          uVar3 = 0;
          goto LAB_00235d9a;
        }
        goto LAB_00235da8;
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}



