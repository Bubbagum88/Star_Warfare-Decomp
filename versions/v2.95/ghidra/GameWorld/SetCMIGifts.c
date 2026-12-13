// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__SetCMIGifts (GameWorld_o* __this, System_Collections_Generic_List_CMIGift__o* gifts, const MethodInfo* method);
// RVA 0x158328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMIGifts(GameWorld *__this,void *gifts,void *method)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  uint uVar7;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  GameWorld *pGStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  GameWorld *pGStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  GameWorld *pGStack_a0;
  undefined4 *puStack_9c;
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
  puStack_6c = auStack_d0;
  uVar7 = (uint)bRam0141d7d8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3bc;
  puStack_70 = &UNK_0015c48b;
  pGStack_c0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  method_00 = extraout_r1;
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    method_00 = PTR_DAT_0127d130;
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    bRam0141d7d8 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStack_a0 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_ac = 0;
  uStack_90 = 0xffffffff;
  DestroyGifts(pGStack_c0,method_00);
  if (gifts == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,gifts);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c4);
      if (!bVar2) break;
      uStack_90 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c8);
      uStack_90 = 1;
      CreateCMIGift(pGStack_c0,(CMIGift *)pUVar4,method_01);
    }
    unaff_r8 = 0;
    uVar3 = 1;
    uVar7 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    pGStack_b0 = pGStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&puStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(puStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar6 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar6;
  uStack_90 = uVar3;
  uVar3 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar3;
  *(undefined1 *)gifts = 1;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGStack_b0 = (GameWorld *)0x0;
  if ((void *)puStack_98[0x15] != (void *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pGStack_b0,(void *)puStack_98[0x15]);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pGStack_b0,(void *)*puStack_c4);
      if (!bVar2) break;
      uStack_90 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pGStack_b0,(void *)*puStack_c8);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      CMIGift::DestroyObj((CMIGift *)pUVar4,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar7 = 0xffffffff;
    pGStack_c0 = pGStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 == 0) goto LAB_0015c79e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&pGStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(pGStack_a0);
    if (puStack_98[0x15] != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&pGStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(pGStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}
