// StatePopulation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatePopulation__Update (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x231a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::Update(StatePopulation *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UserStateUI *pUVar4;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar5;
  StatePopulation *pSVar6;
  uint uVar7;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  void *method_01;
  void *method_02;
  uint uVar10;
  undefined4 unaff_r6;
  int iVar11;
  undefined4 unaff_r8;
  undefined8 uVar12;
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
  StatePopulation *pSStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e958;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b58c;
  puStack_70 = &UNK_00235bed;
  pSStack_a0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar3;
    cRam0141e958 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
LAB_00235cdc:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    method_00 = UserStateUI::GetRemotePlayerList(pUVar4,(void *)0x0);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,method_00);
      iStack_9c = 0;
      puStack_cc = (undefined4 *)PTR_DAT_0127ed38;
      puStack_d0 = (undefined4 *)PTR_DAT_0127ed58;
      iStack_98 = 0;
      do {
        iVar9 = iStack_98;
        do {
          uStack_90 = 3;
          iStack_98 = iVar9;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b8,(void *)*puStack_cc);
          if (!bVar2) {
            unaff_r8 = 0;
            unaff_r6 = 0xffffffff;
            uStack_c8 = uStack_b8;
            uStack_c4 = uStack_b4;
            uStack_c0 = uStack_b0;
            uStack_bc = uStack_ac;
            uStack_90 = 0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
            if (iVar9 == 0) goto LAB_00235cec;
            uStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
            uStack_90 = 0xffffffff;
            (*(code *)*puStack_a4)(uStack_a8);
            uStack_90 = 0xffffffff;
            pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar4 != (UserStateUI *)0x0) {
              uStack_90 = 0xffffffff;
              pSVar6 = (StatePopulation *)UserStateUI::GetTeam(pUVar4,(void *)0x0);
              iVar9 = iStack_9c;
              uStack_90 = 0xffffffff;
              UpdateTeam(pSVar6,iStack_98 + (uint)(pSVar6 == (StatePopulation *)0x0),
                         pSStack_a0->blueTeam,method_01);
              pSVar6 = (StatePopulation *)(pSVar6 == (StatePopulation *)0x0 ^ 1);
              uStack_90 = 0xffffffff;
              UpdateTeam(pSVar6,(int)&pSVar6->klass + iVar9,pSStack_a0->redTeam,method_02);
              __Unwind_SjLj_Unregister(auStack_94);
              return;
            }
            goto LAB_00235cdc;
          }
          uStack_90 = 4;
          __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b8,(void *)*puStack_d0);
          if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
            uStack_90 = 1;
            __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
          }
          uStack_90 = 2;
          iVar5 = UserStateUI.RemotePlayerUI::get_TeamName
                            ((UserStateUI_RemotePlayerUI *)__this_00,(void *)0x0);
          iVar9 = iStack_98 + 1;
        } while (iVar5 == 0);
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
  uVar12 = __Unwind_SjLj_Resume();
  iVar5 = (int)uVar12 * 0x10;
  iVar9 = (int)uVar12 << 9;
  if (iVar5 == 0) {
LAB_00235da8:
    uVar3 = func_0x00e899f0(iVar9);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar3);
    return;
  }
  iVar11 = iVar5 + 0x10;
  uVar10 = 0;
  do {
    uVar7 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar7 <= (int)uVar10) {
      return;
    }
    if ((int)uVar10 < (int)((ulonglong)uVar12 >> 0x20)) {
      if (uVar7 <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UnityEngine_GameObject **)(iVar11 + uVar10 * 4);
      iVar9 = 0;
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00235da8;
      bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar8,(void *)0x0);
      if (!bVar2) {
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UnityEngine_GameObject **)(iVar11 + uVar10 * 4);
        iVar9 = 0;
        if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00235da8;
        bVar2 = true;
LAB_00235d9a:
        UnityEngine.GameObject::SetActive(pUVar8,bVar2,(void *)0x0);
      }
    }
    else {
      if (uVar7 <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UnityEngine_GameObject **)(iVar11 + uVar10 * 4);
      iVar9 = 0;
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00235da8;
      bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar8,(void *)0x0);
      if (bVar2) {
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UnityEngine_GameObject **)(iVar11 + uVar10 * 4);
        iVar9 = 0;
        if (pUVar8 != (UnityEngine_GameObject *)0x0) {
          bVar2 = false;
          goto LAB_00235d9a;
        }
        goto LAB_00235da8;
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}
