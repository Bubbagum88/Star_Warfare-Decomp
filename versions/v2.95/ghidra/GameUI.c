// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameUI___ctor (GameUI_o* __this, const MethodInfo* method);
// RVA 0x236cbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::_ctor(UIHUDPause *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  
  if (cRam0141ea00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x415);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar2;
    uVar2 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar2;
    uVar2 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar2;
    uVar2 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar2;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar3 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  __this->mGameSubUI = (GameSubUI *)**(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar3 + 0x50);
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f428);
  __this->mTouchList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f42c);
  __this->mComponentList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void GameUI__OnInit (GameUI_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x23703c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnInit(GameUI *__this,GameUIBundle *bundle,void *method)

{
  return;
}



// void GameUI__SetListener (GameUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x237040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::SetListener(GameUI *__this,void *listener,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141ea04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    cRam0141ea04 = '\x01';
  }
  puVar1 = PTR_DAT_0127f2a0;
  if (listener != (void *)0x0) {
    __this->mGameUIListener = listener;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar3 + 0x50);
  return;
}



// void GameUI__OnUIUpdate (GameUI_o* __this, const MethodInfo* method);
// RVA 0x23724c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnUIUpdate(GameUI *__this,void *method)

{
  return;
}



// int32_t GameUI__get_UIStatus (GameUI_o* __this, const MethodInfo* method);
// RVA 0x237514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameUI::get_UIStatus(GameUI *__this,void *method)

{
  return __this->mUIStatus;
}



// void GameUI__OnHide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2375d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnHide(GameUI *__this,void *method)

{
  return;
}



// void GameUI__OnShow (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2375f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnShow(GameUI *__this,void *method)

{
  return;
}



// void GameUI__AddComponent (GameUI_o* __this, ComponentUI_o* componentUI, const MethodInfo* method);
// RVA 0x23775c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddComponent(GameUI *__this,ComponentUI *componentUI,void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)componentUI,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mComponentList == (void *)0x0) {
LAB_0023b7a6:
      uVar5 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      uStack_1c = 0x23b7ab;
      ppiStack_94 = &piStack_20;
      puStack_8c = auStack_c0;
      puStack_9c = PTR____gxx_personality_sj0_0127c070;
      puStack_98 = &UNK_0125b770;
      puStack_90 = &UNK_0023b87d;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      __Unwind_SjLj_Register(auStack_b4);
      if (((int *)uVar5 != (int *)0x0) && (iVar3 = *(int *)uVar5, iVar3 != iVar2)) {
        uStack_b0 = 0xffffffff;
        func_0x00e89e94(&iStack_bc,*(undefined4 *)(iVar3 + 0x18),iVar2);
        uStack_b0 = 1;
        func_0x00e89b0c(iStack_bc);
        uStack_b0 = 2;
        func_0x00e89944();
        if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar4 = (int *)(iStack_bc + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
          }
        }
      }
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
    func_0x00e97d5c(&iStack_18,0x18);
    iVar2 = (*(code *)*puStack_14)(iStack_18,componentUI);
    if (iVar2 == 0) {
      if (__this->mComponentList == (void *)0x0) goto LAB_0023b7a6;
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,componentUI);
    }
  }
  return;
}



// void GameUI__AddTouchEvent (GameUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x237ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddTouchEvent(GameUI *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->mTouchList == (void *)0x0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar1);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x16);
  (*(code *)*uStack_10)(uStack_14,touchEvent);
  return;
}



// void GameUI__InitUI (GameUI_o* __this, int32_t uiStatus, const MethodInfo* method);
// RVA 0x237ed8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::InitUI(GameUI *__this,int uiStatus,void *method)

{
  __this->mIsRemoveSubUI = false;
  __this->mUIStatus = uiStatus;
  return;
}



// void GameUI__SetGameUIBundle (GameUI_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x237ee4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::SetGameUIBundle(GameUI *__this,GameUIBundle *bundle,void *method)

{
  __this->mGameUIBundle = bundle;
  return;
}



// void GameUI__LoadSubUI (GameUI_o* __this, GameSubUI_o* gameSubUI, const MethodInfo* method);
// RVA 0x237ee8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::LoadSubUI(GameUI *__this,GameSubUI *gameSubUI,void *method)

{
  if (gameSubUI != (GameSubUI *)0x0) {
    __this->mNextGameSubUI = gameSubUI;
  }
  return;
}



// void GameUI__RemoveSubUI (GameUI_o* __this, const MethodInfo* method);
// RVA 0x237ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::RemoveSubUI(GameUI *__this,void *method)

{
  __this->mIsRemoveSubUI = true;
  return;
}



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



// void GameUI__OnDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2384e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnDestroy(GameUI *__this,void *method)

{
  GameSubUI *pGVar1;
  undefined8 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar2 = CONCAT44(method,__this);
  if (__this->mTouchList != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x17);
    uVar2 = (*(code *)*puStack_18)(uStack_1c);
    if (__this->mComponentList != (void *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x17);
      uVar2 = (*(code *)*puStack_18)(uStack_1c);
      pGVar1 = __this->mGameSubUI;
      if (pGVar1 != (GameSubUI *)0x0) {
        func_0x00e97d5c(&uStack_1c,5,pGVar1);
        (*(code *)*puStack_18)(uStack_1c);
        pGVar1->GameUI = (GameUI *)0x0;
        func_0x00e97d5c(&uStack_1c,6,__this);
        (*(code *)*puStack_18)(uStack_1c);
        __this->mGameSubUI = (GameSubUI *)0x0;
        __this->mGameUIListener = (void *)0x0;
        return;
      }
    }
  }
  func_0x00e899f0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}



// void GameUI__OnUIDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x238548

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnUIDestroy(GameUI *__this,void *method)

{
  return;
}



// void GameUI__Show (GameUI_o* __this, const MethodInfo* method);
// RVA 0x23854c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Show(GameUI *__this,void *method)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  GameUI *pGStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->mIsStart != false) {
    if (__this->mGameSubUI == (GameSubUI *)0x0) {
      iVar1 = func_0x00e899f0();
      uStack_18 = 0x23c58f;
      if (*(char *)(iVar1 + 0x30) != '\0') {
        pGStack_20 = __this;
        iStack_1c = (int)register0x00000054 + -8;
        if (*(int *)(iVar1 + 0x18) == 0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_28,8);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,8,iVar1);
        (*(code *)*puStack_24)(uStack_28);
        *(undefined1 *)(iVar1 + 0x31) = 1;
      }
      return;
    }
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*uStack_10)(uStack_14);
    func_0x00e97d5c(&uStack_14,7,__this);
    (*(code *)*uStack_10)(uStack_14);
    __this->mIsHide = false;
  }
  return;
}



// void GameUI__Hide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x238590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Hide(GameUI *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mIsStart != false) {
    if (__this->mGameSubUI == (GameSubUI *)0x0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_14,8);
    (*(code *)*puStack_10)(uStack_14);
    func_0x00e97d5c(&uStack_14,8,__this);
    (*(code *)*puStack_10)(uStack_14);
    __this->mIsHide = true;
  }
  return;
}



// bool GameUI__IsHide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2385d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUI::IsHide(GameUI *__this,void *method)

{
  return __this->mIsHide;
}



// bool GameUI__IsCanInit (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2385dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUI::IsCanInit(GameUI *__this,void *method)

{
  return true;
}



