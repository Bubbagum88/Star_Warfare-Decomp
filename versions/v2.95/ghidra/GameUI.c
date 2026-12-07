// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GameUI___ctor (GameUI_o* __this, const MethodInfo* method);
// RVA 0x236cbc

void GameUI::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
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
  *(undefined4 *)(param_1 + 0x18) = **(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(iVar3 + 0x50);
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void GameUI__OnInit (GameUI_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x23703c

void GameUI::OnInit(void)

{
  return;
}



// void GameUI__SetListener (GameUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x237040

void GameUI::SetListener(int param_1,int param_2)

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
  if (param_2 != 0) {
    *(int *)(param_1 + 0x24) = param_2;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(iVar3 + 0x50);
  return;
}



// void GameUI__OnUIUpdate (GameUI_o* __this, const MethodInfo* method);
// RVA 0x23724c

void GameUI::OnUIUpdate(void)

{
  return;
}



// int32_t GameUI__get_UIStatus (GameUI_o* __this, const MethodInfo* method);
// RVA 0x237514

undefined4 GameUI::get_UIStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void GameUI__OnHide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2375d4

void GameUI::OnHide(void)

{
  return;
}



// void GameUI__OnShow (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2375f4

void GameUI::OnShow(void)

{
  return;
}



// void GameUI__AddComponent (GameUI_o* __this, ComponentUI_o* componentUI, const MethodInfo* method);
// RVA 0x23775c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * GameUI::AddComponent(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  piVar2 = (int *)UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (piVar2 != (int *)0x1) {
    return piVar2;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&iStack_18,0x18);
    piVar2 = (int *)(*(code *)*puStack_14)(iStack_18,param_2);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x00e97d5c(&iStack_18,0x16);
      piVar2 = (int *)(*(code *)*puStack_14)(iStack_18,param_2);
      return piVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  piVar2 = (int *)uVar4;
  uStack_1c = 0x23b7ab;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStack_c0;
  iStack_98 = _DAT_0023b8d4 + 0x23b7de;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_0023b8d8 | 1) + 0x23b7f2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == iVar3) goto LAB_0023b83a;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar2 + 0x18),iVar3);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar2 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  piVar2 = (int *)0x0;
LAB_0023b83a:
  __Unwind_SjLj_Unregister(auStack_b4);
  return piVar2;
}



// void GameUI__AddTouchEvent (GameUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x237ab0

void GameUI::AddTouchEvent(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar1);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x16);
  (*(code *)*uStack_10)(uStack_14,param_2);
  return;
}



// void GameUI__InitUI (GameUI_o* __this, int32_t uiStatus, const MethodInfo* method);
// RVA 0x237ed8

void GameUI::InitUI(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// void GameUI__SetGameUIBundle (GameUI_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x237ee4

void GameUI::SetGameUIBundle(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void GameUI__LoadSubUI (GameUI_o* __this, GameSubUI_o* gameSubUI, const MethodInfo* method);
// RVA 0x237ee8

void GameUI::LoadSubUI(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_1 + 0x1c) = param_2;
  }
  return;
}



// void GameUI__RemoveSubUI (GameUI_o* __this, const MethodInfo* method);
// RVA 0x237ef0

void GameUI::RemoveSubUI(int param_1)

{
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}



// void GameUI__Update (GameUI_o* __this, const MethodInfo* method);
// RVA 0x237ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0023c3e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameUI::Update(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined *unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStack_110 [8];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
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
  undefined *puStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  uVar3 = (uint)bRam0141ea08;
  iStack_78 = _DAT_0023c4d8 + 0x23bf34;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0023c4dc | 1) + 0x23bf48;
  puStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x419);
    *(undefined4 *)PTR_DAT_0127f354 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x415);
    *(undefined4 *)PTR_DAT_0127f29c = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x41a);
    *(undefined4 *)PTR_DAT_0127f3b0 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x41b);
    *(undefined4 *)PTR_DAT_0127f358 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000021a);
    *(undefined4 *)PTR_DAT_0127f3e0 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000021b);
    *(undefined4 *)PTR_DAT_0127f304 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000021c);
    *(undefined4 *)PTR_DAT_0127f2b4 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000021d);
    *(undefined4 *)PTR_DAT_0127f3e4 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000021e);
    *(undefined4 *)PTR_DAT_0127f308 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000021f);
    *(undefined4 *)PTR_DAT_0127f2b8 = uVar1;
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
  if (puStack_98[0x30] == '\0') {
    uVar3 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,9,puStack_98);
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = (*(code *)*puStack_9c)(uStack_a0);
    unaff_r6 = puStack_98;
    if (iVar2 != 1) goto LAB_0023c480;
    uVar1 = *(undefined4 *)(puStack_98 + 0x14);
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,4,puStack_98);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,uVar1);
    *(undefined4 *)(unaff_r6 + 0x14) = 0;
    puStack_98[0x30] = 1;
    if (*(int *)(puStack_98 + 0x2c) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_c8,*(int *)(puStack_98 + 0x2c),*(undefined4 *)PTR_DAT_0127f3e0);
      puStack_100 = (undefined4 *)PTR_DAT_0127f2b4;
      puStack_fc = (undefined4 *)PTR_DAT_0127f304;
      while( true ) {
        puStack_90 = (undefined *)0x4;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c8,*puStack_100);
        if (iVar2 != 1) break;
        puStack_90 = (undefined *)0x5;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_c8,*puStack_fc);
        if (iVar2 == 0) {
          puStack_90 = (undefined *)0x1;
          func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x2;
        func_0x00e97d5c(&uStack_b8,9);
        puStack_90 = (undefined *)0x3;
        (*(code *)*puStack_b4)(uStack_b8);
      }
      unaff_r8 = 0;
      unaff_r6 = (undefined *)0xffffffff;
      uStack_e8 = uStack_c8;
      uStack_e4 = uStack_c4;
      uStack_e0 = uStack_c0;
      uStack_dc = uStack_bc;
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f354);
      if (iVar2 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        goto LAB_0023c480;
      }
      goto LAB_0023c4c6;
    }
LAB_0023c4ac:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,5,puStack_98);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    iVar2 = *(int *)(puStack_98 + 0x18);
    if (puStack_98[0x20] != '\0') {
      if (iVar2 == 0) goto LAB_0023c4ac;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,5,iVar2);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uVar3 = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      unaff_r6 = PTR_DAT_0127f29c;
      iVar2 = *(int *)PTR_DAT_0127f29c;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
        iVar2 = *(int *)unaff_r6;
      }
      iVar2 = **(int **)(iVar2 + 0x50);
      *(int *)(puStack_98 + 0x18) = iVar2;
      puStack_98[0x20] = 0;
    }
    if (iVar2 == 0) goto LAB_0023c4ac;
    uVar3 = 0xffffffff;
    if (*(int *)(puStack_98 + 0x1c) == 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,6,iVar2);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
LAB_0023c262:
      if (*(int *)(puStack_98 + 0x28) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_d8,*(int *)(puStack_98 + 0x28),*(undefined4 *)PTR_DAT_0127f3e4);
        puStack_108 = (undefined4 *)PTR_DAT_0127f2b8;
        puStack_104 = (undefined4 *)PTR_DAT_0127f308;
        puStack_100 = (undefined4 *)PTR_DAT_0127f3b0;
        while( true ) {
          puStack_90 = (undefined *)0xd;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,*puStack_108);
          if (iVar2 != 1) break;
          puStack_90 = (undefined *)0xe;
          puStack_fc = (undefined4 *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_d8,*puStack_104);
          if (*(int *)(puStack_98 + 0x24) == 0) {
            puStack_90 = (undefined *)0x6;
            func_0x00e899f0();
          }
          puStack_90 = (undefined *)0x7;
          func_0x00e97d9c(&uStack_b0,0,*puStack_100);
          puStack_90 = (undefined *)0x8;
          (*(code *)*puStack_ac)(uStack_b0,puStack_fc);
          iVar2 = *(int *)(puStack_98 + 0x18);
          if (iVar2 == 0) {
            puStack_90 = (undefined *)0x9;
            iVar2 = func_0x00e899f0();
          }
          if (*(int *)(iVar2 + 0xc) == 0) {
            puStack_90 = (undefined *)0xa;
            func_0x00e899f0();
          }
          puStack_90 = (undefined *)0xb;
          func_0x00e97d9c(&uStack_a8,0,*puStack_100);
          puStack_90 = (undefined *)0xc;
          (*(code *)*puStack_a4)(uStack_a8,puStack_fc);
        }
        unaff_r8 = 0;
        uVar3 = 1;
        unaff_r6 = (undefined *)0xffffffff;
        uStack_f8 = uStack_d8;
        uStack_f4 = uStack_d4;
        uStack_f0 = uStack_d0;
        uStack_ec = uStack_cc;
        puStack_90 = (undefined *)0xffffffff;
        iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f358);
        if (iVar2 == 0) goto LAB_0023c4c6;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        if (*(int *)(puStack_98 + 0x28) != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x17);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
LAB_0023c480:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
      }
      goto LAB_0023c4ac;
    }
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a0,5,iVar2);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    unaff_r6 = (undefined *)0x0;
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *(int *)(puStack_98 + 0x1c);
    *(int *)(puStack_98 + 0x18) = iVar2;
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 8) = puStack_98;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,4);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      *(undefined4 *)(puStack_98 + 0x1c) = 0;
      goto LAB_0023c262;
    }
  }
  puStack_90 = (undefined *)uVar3;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023c4c6:
  puStack_90 = unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00237844(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__OnDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2384e0

void GameUI::OnDestroy(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_1c,0x17);
    (*(code *)*puStack_18)(uStack_1c);
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_1c,0x17);
      (*(code *)*puStack_18)(uStack_1c);
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 != 0) {
        func_0x00e97d5c(&uStack_1c,5,iVar1);
        (*(code *)*puStack_18)(uStack_1c);
        *(undefined4 *)(iVar1 + 8) = 0;
        func_0x00e97d5c(&uStack_1c,6,param_1);
        (*(code *)*puStack_18)(uStack_1c);
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void GameUI__OnUIDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x238548

void GameUI::OnUIDestroy(void)

{
  return;
}



// void GameUI__Show (GameUI_o* __this, const MethodInfo* method);
// RVA 0x23854c

undefined1 GameUI::Show(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar2 = func_0x00e899f0();
      uStack_18 = 0x23c58f;
      uVar1 = 0;
      if (*(char *)(iVar2 + 0x30) != '\0') {
        iStack_20 = param_1;
        iStack_1c = (int)register0x00000054 + -8;
        if (*(int *)(iVar2 + 0x18) == 0) {
          iVar2 = func_0x00e899f0();
          return *(undefined1 *)(iVar2 + 0x31);
        }
        func_0x00e97d5c(&uStack_28,8);
        (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,8,iVar2);
        (*(code *)*puStack_24)(uStack_28);
        uVar1 = 1;
        *(undefined1 *)(iVar2 + 0x31) = 1;
      }
      return uVar1;
    }
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*uStack_10)(uStack_14);
    func_0x00e97d5c(&uStack_14,7,param_1);
    (*(code *)*uStack_10)(uStack_14);
    *(undefined1 *)(param_1 + 0x31) = 0;
  }
  return 0;
}



// void GameUI__Hide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x238590

undefined1 GameUI::Hide(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x30) != '\0') {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar2 = func_0x00e899f0();
      return *(undefined1 *)(iVar2 + 0x31);
    }
    func_0x00e97d5c(&uStack_14,8);
    (*(code *)*puStack_10)(uStack_14);
    func_0x00e97d5c(&uStack_14,8,param_1);
    (*(code *)*puStack_10)(uStack_14);
    uVar1 = 1;
    *(undefined1 *)(param_1 + 0x31) = 1;
  }
  return uVar1;
}



// bool GameUI__IsHide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2385d4

undefined1 GameUI::IsHide(int param_1)

{
  return *(undefined1 *)(param_1 + 0x31);
}



// bool GameUI__IsCanInit (GameUI_o* __this, const MethodInfo* method);
// RVA 0x2385dc

undefined4 GameUI::IsCanInit(void)

{
  return 1;
}



