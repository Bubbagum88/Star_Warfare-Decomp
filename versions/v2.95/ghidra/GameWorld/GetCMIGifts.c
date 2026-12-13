// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_CMIGift__o* GameWorld__GetCMIGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetCMIGifts(GameWorld *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  System_String *pSVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  CMIGift *pCVar10;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined4 *puStack_e0;
  void *pvStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  UnityEngine_GUILayoutEntry *pUStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  GameWorld *pGStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  uVar9 = (uint)bRam0141d7d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3a4;
  puStack_70 = &UNK_0015c125;
  pGStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar6;
    bRam0141d7d0 = 1;
  }
  puStack_b8 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_90 = 0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127df00);
  if (pGStack_9c->cmiGifts == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,pGStack_9c->cmiGifts);
    puStack_d8 = (undefined4 *)PTR_DAT_0127d130;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_d8);
      if (!bVar3) break;
      uStack_90 = 5;
      pUStack_d0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_bc,(void *)*puStack_d4);
      if (pvStack_98 == (void *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_ac,0x16,pvStack_98);
      uStack_90 = 3;
      (*(code *)*puStack_a8)(uStack_ac,pUStack_d0);
    }
    unaff_r8 = 0;
    uVar9 = 1;
    unaff_r6 = 0xffffffff;
    uStack_cc = uStack_bc;
    puStack_c8 = puStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      pvVar4 = pvStack_98;
      if (pvStack_98 != (void *)0x0) {
        pCVar10 = pGStack_9c->cmiSpecialGift;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x16,pvStack_98);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4,pCVar10);
        __Unwind_SjLj_Unregister(auStack_94);
        return pvVar4;
      }
      goto LAB_0015ba88;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
LAB_0015ba88:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  puVar8 = (undefined4 *)__Unwind_SjLj_Resume();
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)*puVar8);
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (uVar9 != 0) {
    func_0x00e97d5c(&uStack_cc,10,uVar9);
    iVar7 = (*(code *)*puStack_c8)(uStack_cc);
    puVar2 = PTR_DAT_0127e0b4;
    puVar1 = PTR_DAT_0127c380;
    if (iVar7 == 1) {
      pUStack_d0 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127e0b8;
      puStack_d4 = (undefined4 *)PTR_DAT_0127e0bc;
      puStack_d8 = (undefined4 *)PTR_DAT_0127e0c0;
      puStack_e0 = (undefined4 *)PTR_DAT_0127e0c4;
      while( true ) {
        func_0x00e97d5c(&uStack_cc,0x24,uVar9);
        iVar7 = (*(code *)*puStack_c8)(uStack_cc);
        if (iVar7 != 1) break;
        func_0x00e97d5c(&uStack_cc,0x10,uVar9);
        pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
        if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar5,*(System_String **)puVar2,(void *)0x0);
          if (!bVar3) goto LAB_0015bb54;
LAB_0015bb30:
          func_0x00e97d5c(&uStack_cc,0x18,uVar9);
          pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
          iVar7 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
          if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
          *(int *)((int)pvVar4 + 8) = iVar7;
        }
        else {
          if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar5,*(System_String **)puVar2,(void *)0x0);
          if (bVar3) goto LAB_0015bb30;
LAB_0015bb54:
          func_0x00e97d5c(&uStack_cc,0x10,uVar9);
          pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality((void *)0x0,pSVar5,pUStack_d0->klass,(void *)0x0);
          if (bVar3) {
            func_0x00e97d5c(&uStack_cc,0x18,uVar9);
            pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
            iVar7 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
            if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
            *(int *)((int)pvVar4 + 0xc) = iVar7;
          }
          else {
            func_0x00e97d5c(&uStack_cc,0x10,uVar9);
            pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar5,(System_String *)*puStack_d4,(void *)0x0);
            if (bVar3) {
              func_0x00e97d5c(&uStack_cc,0x18,uVar9);
              pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
              iVar7 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
              if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
              *(int *)((int)pvVar4 + 0x10) = iVar7;
            }
            else {
              func_0x00e97d5c(&uStack_cc,0x10,uVar9);
              pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar5,(System_String *)*puStack_d8,(void *)0x0);
              if (bVar3) {
                func_0x00e97d5c(&uStack_cc,0x18,uVar9);
                pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
                System.Single::Parse((void *)0x0,pSVar5,(void *)0x0);
                if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
                *(undefined4 *)((int)pvVar4 + 0x14) = extraout_r0;
              }
              else {
                func_0x00e97d5c(&uStack_cc,0x10,uVar9);
                pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::op_Equality
                                  ((void *)0x0,pSVar5,(System_String *)*puStack_e0,(void *)0x0);
                if (bVar3) {
                  func_0x00e97d5c(&uStack_cc,0x18,uVar9);
                  pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
                  System.Single::Parse((void *)0x0,pSVar5,(void *)0x0);
                  if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
                  *(undefined4 *)((int)pvVar4 + 0x18) = extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
    if (pvStack_dc != (void *)0x0) {
      *(void **)((int)pvStack_dc + 0x3c) = pvVar4;
      return pvStack_dc;
    }
  }
LAB_0015bd60:
  uVar11 = func_0x00e899f0();
  *(int *)((int)(void *)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  return (void *)uVar11;
}
