// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUI__Update (GameUI_o* __this, const MethodInfo* method);
// RVA 0x237ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0023c3e6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Update(GameUI *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  GameSubUI *pGVar5;
  GameUIBundle *pGVar6;
  uint uVar7;
  GameUI *unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStack_110 [8];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  UnityEngine_GUILayoutEntry *pUStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  GameUI *pGStack_98;
  undefined1 auStack_94 [4];
  GameUI *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  uVar7 = (uint)bRam0141ea08;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b778;
  puStack_70 = &UNK_0023c34f;
  pGStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x419);
    *(undefined4 *)PTR_DAT_0127f354 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x415);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x41a);
    *(undefined4 *)PTR_DAT_0127f3b0 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x41b);
    *(undefined4 *)PTR_DAT_0127f358 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000021a);
    *(undefined4 *)PTR_DAT_0127f3e0 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000021b);
    *(undefined4 *)PTR_DAT_0127f304 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000021c);
    *(undefined4 *)PTR_DAT_0127f2b4 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000021d);
    *(undefined4 *)PTR_DAT_0127f3e4 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000021e);
    *(undefined4 *)PTR_DAT_0127f308 = uVar2;
    pGStack_90 = (GameUI *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000021f);
    *(undefined4 *)PTR_DAT_0127f2b8 = uVar2;
    bRam0141ea08 = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_c4 = uStack_d4;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  if (pGStack_98->mIsStart == false) {
    uVar7 = 0xffffffff;
    pGStack_90 = (GameUI *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,9,pGStack_98);
    pGStack_90 = (GameUI *)0xffffffff;
    iVar3 = (*(code *)*puStack_9c)(uStack_a0);
    unaff_r6 = pGStack_98;
    if (iVar3 != 1) goto LAB_0023c480;
    pGVar6 = pGStack_98->mGameUIBundle;
    pGStack_90 = (GameUI *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,4,pGStack_98);
    pGStack_90 = (GameUI *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,pGVar6);
    unaff_r6->mGameUIBundle = (GameUIBundle *)0x0;
    pGStack_98->mIsStart = true;
    if (pGStack_98->mComponentList != (void *)0x0) {
      pGStack_90 = (GameUI *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pGStack_98->mComponentList);
      puStack_100 = (undefined4 *)PTR_DAT_0127f2b4;
      pUStack_fc = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127f304;
      while( true ) {
        pGStack_90 = (GameUI *)0x4;
        bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c8,(void *)*puStack_100);
        if (!bVar1) break;
        pGStack_90 = (GameUI *)0x5;
        pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_c8,pUStack_fc->klass);
        if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
          pGStack_90 = (GameUI *)0x1;
          func_0x00e899f0();
        }
        pGStack_90 = (GameUI *)0x2;
        func_0x00e97d5c(&uStack_b8,9);
        pGStack_90 = (GameUI *)0x3;
        (*(code *)*puStack_b4)(uStack_b8);
      }
      unaff_r8 = 0;
      unaff_r6 = (GameUI *)0xffffffff;
      uStack_e8 = uStack_c8;
      uStack_e4 = uStack_c4;
      uStack_e0 = uStack_c0;
      uStack_dc = uStack_bc;
      pGStack_90 = (GameUI *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f354);
      if (iVar3 != 0) {
        pGStack_90 = (GameUI *)0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_90 = (GameUI *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        goto LAB_0023c480;
      }
      goto LAB_0023c4c6;
    }
LAB_0023c4ac:
    pGStack_90 = (GameUI *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pGStack_90 = (GameUI *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,5,pGStack_98);
    pGStack_90 = (GameUI *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    pGVar5 = pGStack_98->mGameSubUI;
    if (pGStack_98->mIsRemoveSubUI != false) {
      if (pGVar5 == (GameSubUI *)0x0) goto LAB_0023c4ac;
      pGStack_90 = (GameUI *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,5,pGVar5);
      pGStack_90 = (GameUI *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uVar7 = 0;
      pGVar5->GameUI = (GameUI *)0x0;
      unaff_r6 = (GameUI *)PTR_DAT_0127f29c;
      iVar3 = *(int *)PTR_DAT_0127f29c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        pGStack_90 = (GameUI *)0xffffffff;
        func_0x00e97f1c();
        iVar3 = *(int *)unaff_r6;
      }
      pGVar5 = (GameSubUI *)**(undefined4 **)(iVar3 + 0x50);
      pGStack_98->mGameSubUI = pGVar5;
      pGStack_98->mIsRemoveSubUI = false;
    }
    if (pGVar5 == (GameSubUI *)0x0) goto LAB_0023c4ac;
    uVar7 = 0xffffffff;
    if (pGStack_98->mNextGameSubUI == (GameSubUI *)0x0) {
      pGStack_90 = (GameUI *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,6,pGVar5);
      pGStack_90 = (GameUI *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
LAB_0023c262:
      if (pGStack_98->mTouchList != (void *)0x0) {
        pGStack_90 = (GameUI *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pGStack_98->mTouchList);
        puStack_108 = (undefined4 *)PTR_DAT_0127f2b8;
        puStack_104 = (undefined4 *)PTR_DAT_0127f308;
        puStack_100 = (undefined4 *)PTR_DAT_0127f3b0;
        while( true ) {
          pGStack_90 = (GameUI *)0xd;
          bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,(void *)*puStack_108);
          if (!bVar1) break;
          pGStack_90 = (GameUI *)0xe;
          pUStack_fc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_d8,(void *)*puStack_104);
          if (pGStack_98->mGameUIListener == (void *)0x0) {
            pGStack_90 = (GameUI *)0x6;
            func_0x00e899f0();
          }
          pGStack_90 = (GameUI *)0x7;
          func_0x00e97d9c(&uStack_b0,0,*puStack_100);
          pGStack_90 = (GameUI *)0x8;
          (*(code *)*puStack_ac)(uStack_b0,pUStack_fc);
          pGVar5 = pGStack_98->mGameSubUI;
          if (pGVar5 == (GameSubUI *)0x0) {
            pGStack_90 = (GameUI *)0x9;
            pGVar5 = (GameSubUI *)func_0x00e899f0();
          }
          if (pGVar5->mGameUIListener == (void *)0x0) {
            pGStack_90 = (GameUI *)0xa;
            func_0x00e899f0();
          }
          pGStack_90 = (GameUI *)0xb;
          func_0x00e97d9c(&uStack_a8,0,*puStack_100);
          pGStack_90 = (GameUI *)0xc;
          (*(code *)*puStack_a4)(uStack_a8,pUStack_fc);
        }
        unaff_r8 = 0;
        uVar7 = 1;
        unaff_r6 = (GameUI *)0xffffffff;
        uStack_f8 = uStack_d8;
        uStack_f4 = uStack_d4;
        uStack_f0 = uStack_d0;
        uStack_ec = uStack_cc;
        pGStack_90 = (GameUI *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f358);
        if (iVar3 == 0) goto LAB_0023c4c6;
        pGStack_90 = (GameUI *)0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_90 = (GameUI *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        if (pGStack_98->mTouchList != (void *)0x0) {
          pGStack_90 = (GameUI *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x17);
          pGStack_90 = (GameUI *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
LAB_0023c480:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
      }
      goto LAB_0023c4ac;
    }
    pGStack_90 = (GameUI *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,5,pGVar5);
    pGStack_90 = (GameUI *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    unaff_r6 = (GameUI *)0x0;
    pGVar5->GameUI = (GameUI *)0x0;
    pGVar5 = pGStack_98->mNextGameSubUI;
    pGStack_98->mGameSubUI = pGVar5;
    if (pGVar5 != (GameSubUI *)0x0) {
      pGVar5->GameUI = pGStack_98;
      pGStack_90 = (GameUI *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,4);
      pGStack_90 = (GameUI *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pGStack_98->mNextGameSubUI = (GameSubUI *)0x0;
      goto LAB_0023c262;
    }
  }
  pGStack_90 = (GameUI *)uVar7;
  func_0x00e899f0();
  pGStack_90 = (GameUI *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023c4c6:
  pGStack_90 = unaff_r6;
  func_0x00e899f0();
  pGStack_90 = (GameUI *)0xffffffff;
  func_0x00237844(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
