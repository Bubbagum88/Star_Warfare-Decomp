// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateItem__Update (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22efc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Update(StateItem *__this,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  UserStateUI *pUVar5;
  float extraout_r0;
  void *pvVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Object *__this_00;
  System_String *__this_01;
  int iVar9;
  undefined4 extraout_r0_00;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  UnityEngine_GUILayoutEntry *pUVar10;
  UnityEngine_Component *__this_02;
  UnityEngine_Component *extraout_r1_03;
  void *method_00;
  float fVar11;
  int extraout_r2;
  uint uVar12;
  undefined4 unaff_r8;
  ulonglong uVar13;
  undefined1 auStack_100 [12];
  void *pvStack_f4;
  UnityEngine_Component *pUStack_f0;
  float fStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  UnityEngine_GUILayoutEntry *pUStack_e0;
  int iStack_dc;
  void *pvStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  uVar12 = (uint)bRam0141e92c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b514;
  puStack_70 = &UNK_0023334d;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x402);
    *(undefined4 *)PTR_DAT_0127ed7c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000200);
    *(undefined4 *)PTR_DAT_0127ee00 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000201);
    *(undefined4 *)PTR_DAT_0127ed5c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000202);
    *(undefined4 *)PTR_DAT_0127ed3c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x51a);
    *(undefined4 *)PTR_DAT_0127f240 = uVar4;
    bRam0141e92c = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  uStack_90 = 0xffffffff;
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar5 == (UserStateUI *)0x0) {
LAB_0023340a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    bVar3 = UserStateUI::IsItemListPop(pUVar5,(void *)0x0);
    cVar1 = '\0';
    if (bVar3) {
      cVar1 = __this->mIsItemPop;
    }
    pvVar6 = extraout_r1_00;
    if (bVar3 && cVar1 == '\0') {
      __this->mNextState = 1;
      uStack_90 = 0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->mUpdateTime = extraout_r0;
      pvVar6 = extraout_r1_01;
    }
    bVar2 = __this->mNextState;
    if (bVar2 != 0) {
      if (bVar2 == 3) {
        uStack_90 = 0xffffffff;
        Down(__this,pvVar6);
      }
      else if (bVar2 == 2) {
        uStack_90 = 0xffffffff;
        Wait(__this,pvVar6);
      }
      else if (bVar2 == 1) {
        uStack_90 = 0xffffffff;
        pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar5 == (UserStateUI *)0x0) goto LAB_0023340a;
        uStack_90 = 0xffffffff;
        bVar3 = UserStateUI::IsItemListUpForever(pUVar5,(void *)0x0);
        uStack_90 = 0xffffffff;
        Up(__this,bVar3,method_00);
      }
    }
    uStack_90 = 0xffffffff;
    pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar5 == (UserStateUI *)0x0) goto LAB_0023340a;
    uStack_90 = 0xffffffff;
    pvVar6 = UserStateUI::GetItemPosition(pUVar5,(void *)0x0);
    if ((pvVar6 == (void *)0x0) || (*(int *)((int)pvVar6 + 0xc) < 1)) {
LAB_002333e6:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (__this->mItemList != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,__this->mItemList);
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      uStack_a4 = uStack_b4;
      uStack_a0 = uStack_b0;
      iStack_dc = (int)pvVar6 + 0x10;
      puStack_d0 = (undefined4 *)PTR_DAT_0127ed3c;
      puStack_d4 = (undefined4 *)PTR_DAT_0127ed5c;
      puStack_e8 = (undefined4 *)PTR_DAT_0127eda8;
      puStack_e4 = (undefined4 *)PTR_DAT_0127f240;
      pvStack_d8 = pvVar6;
      while( true ) {
        uStack_90 = 0x12;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,(void *)*puStack_d0);
        if (!bVar3) break;
        uStack_90 = 0x13;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_ac,(void *)*puStack_d4);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          pUVar7 = extraout_r1_02;
        }
        fVar11 = pUVar7->maxWidth;
        if ((uint)*(float *)((int)pvStack_d8 + 0xc) <= (uint)fVar11) {
          uStack_90 = 2;
          fStack_ec = fVar11;
          pUStack_e0 = pUVar7;
          func_0x00e89b48();
          uStack_90 = 3;
          func_0x00e89944();
          pUVar7 = pUStack_e0;
          fVar11 = fStack_ec;
        }
        if (*(int *)(iStack_dc + (int)fVar11 * 4) < 0x51) {
          pUVar8 = (UnityEngine_GameObject *)pUVar7->minWidth;
          if (pUVar8 == (UnityEngine_GameObject *)0x0) {
            uStack_90 = 4;
            pUVar8 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 5;
          pvStack_f4 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                                 (pUVar8,true,(void *)*puStack_e8);
          if (pvStack_f4 == (void *)0x0) {
            uStack_90 = 0x11;
            uVar13 = func_0x00e899f0();
          }
          else {
            fStack_ec = (float)((int)pvStack_f4 + 0x10);
            uVar13 = ZEXT48(pvStack_f4);
          }
          while (pUVar10 = (UnityEngine_GUILayoutEntry *)(uVar13 >> 0x20),
                pUVar7 = *(UnityEngine_GUILayoutEntry **)((int)uVar13 + 0xc),
                (int)pUVar10 < (int)pUVar7) {
            pUStack_e0 = pUVar10;
            if (pUVar7 <= pUVar10) {
              uStack_90 = 6;
              func_0x00e89b48();
              uStack_90 = 7;
              func_0x00e89944();
            }
            __this_02 = *(UnityEngine_Component **)((int)fStack_ec + (int)pUStack_e0 * 4);
            if (__this_02 == (UnityEngine_Component *)0x0) {
              uStack_90 = 8;
              func_0x00e899f0();
              __this_02 = extraout_r1_03;
            }
            uStack_90 = 9;
            pUStack_f0 = __this_02;
            __this_00 = (UnityEngine_Object *)
                        UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
            if (__this_00 == (UnityEngine_Object *)0x0) {
              uStack_90 = 10;
              __this_00 = (UnityEngine_Object *)func_0x00e899f0();
            }
            uStack_90 = 0xb;
            __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
            if (__this_01 == (System_String *)0x0) {
              uStack_90 = 0xc;
              __this_01 = (System_String *)func_0x00e899f0();
            }
            uStack_90 = 0xd;
            bVar3 = System.String::Equals(__this_01,(System_String *)*puStack_e4,(void *)0x0);
            if (bVar3) {
              uStack_90 = 0xe;
              pUVar8 = UnityEngine.Component::get_gameObject(pUStack_f0,(void *)0x0);
              if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                uStack_90 = 0xf;
                pUVar8 = (UnityEngine_GameObject *)func_0x00e899f0();
              }
              uStack_90 = 0x10;
              UnityEngine.GameObject::SetActive(pUVar8,false,(void *)0x0);
            }
            uVar13 = CONCAT44((undefined1 *)((int)&pUStack_e0->klass + 1),pvStack_f4);
          }
        }
      }
      unaff_r8 = 0;
      uVar12 = 0xffffffff;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_c4 = uStack_a4;
      uStack_c0 = uStack_a0;
      uStack_90 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed7c);
      if (iVar9 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_002333e6;
      }
      goto LAB_0023341a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0023341a:
  uStack_90 = uVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar9 = __Unwind_SjLj_Resume();
  *(short *)(extraout_r2 + 0x28) = (short)uVar12;
  *(undefined1 *)(iVar9 + 0x38) = extraout_r1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar9 + 0x3c) = extraout_r0_00;
  return;
}
