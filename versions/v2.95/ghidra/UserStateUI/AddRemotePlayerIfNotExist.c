// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__AddRemotePlayerIfNotExist (UserStateUI_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x23a24c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::AddRemotePlayerIfNotExist
               (UserStateUI *__this,RemotePlayer *remotePlayer,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  undefined1 uVar6;
  void *pvVar7;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar8;
  undefined4 extraout_r3;
  void *__this_00;
  uint uVar9;
  undefined4 unaff_r6;
  char cVar10;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  void *pvStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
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
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UserStateUI *pUStack_9c;
  RemotePlayer *pRStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  __this_00 = (void *)0x141ea40;
  uVar9 = (uint)bRam0141ea40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b7fc;
  puStack_70 = &UNK_0023e3f9;
  pUStack_9c = __this;
  pRStack_98 = remotePlayer;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fc);
    *(undefined4 *)PTR_DAT_0127f4e8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar3;
    bRam0141ea40 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  pvVar7 = pUStack_9c->mRemotePlayerList;
  cVar10 = (int)pvVar7 < 0;
  if (pvVar7 == (void *)0x0) {
LAB_0023e4f0:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,pvVar7);
    puStack_d4 = (undefined4 *)PTR_DAT_0127ed38;
    puStack_d0 = (undefined4 *)PTR_DAT_0127ed58;
    do {
      uStack_90 = 5;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_d4);
      if (!bVar2) {
        uVar9 = 0x4c;
        goto LAB_0023e428;
      }
      uStack_90 = 6;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_bc,(void *)*puStack_d0);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar4->minWidth == 0.0) {
        uStack_90 = 2;
        func_0x00e899f0();
      }
      uStack_90 = 3;
      func_0x00e97d5c(&uStack_ac,0);
      uStack_90 = 4;
      iVar5 = (*(code *)*puStack_a8)(uStack_ac,pRStack_98);
    } while (iVar5 == 0);
    uVar9 = 0x65;
LAB_0023e428:
    __this_00 = (void *)0x0;
    unaff_r6 = 0xffffffff;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
    cVar10 = iVar5 < 0;
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if ((uVar9 != 0x4c) && (uVar9 == 0x65)) {
LAB_0023e4c6:
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      uVar9 = 0xffffffff;
      uStack_90 = 0xffffffff;
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e8);
      cVar10 = '\0';
      uStack_90 = 0xffffffff;
      System.Object::_ctor(__this_00,(void *)0x0);
      if (__this_00 == (void *)0x0) goto LAB_0023e50a;
      *(RemotePlayer **)((int)__this_00 + 8) = pRStack_98;
      if (pUStack_9c->mRemotePlayerList != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x16);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4,__this_00);
        goto LAB_0023e4c6;
      }
      goto LAB_0023e4f0;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023e50a:
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00237844(__this_00);
  uVar6 = extraout_r1;
  if (cVar10 != '\0') {
    iVar5 = iVar5 << 4;
    uStack_e4 = 0x23e51d;
    puStack_e8 = puVar1;
    if (cRam0141ea44 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127f3d0;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x425);
      *(undefined4 *)PTR_DAT_0127f3d0 = uVar3;
      cRam0141ea44 = '\x01';
    }
    pvVar7 = (void *)func_0x00e919f4(uVar3);
    System.Object::_ctor(pvVar7,(void *)0x0);
    iVar8 = extraout_r2_00;
    if (pvVar7 != (void *)0x0) {
      *(int *)((int)pvVar7 + 8) = iVar5;
      *(undefined4 *)((int)pvVar7 + 0xc) = extraout_r2;
      *(undefined4 *)((int)pvVar7 + 0x10) = extraout_r3;
      iVar8 = *(int *)((int)__this_00 * 0x20 + 0x58);
    }
    if (pvVar7 != (void *)0x0 && iVar8 != 0) {
      func_0x00e97d5c(&uStack_104,0x16);
      (*(code *)*puStack_100)(uStack_104,pvVar7);
      return;
    }
    iVar8 = func_0x00e899f0();
    uStack_108 = 0x23e5af;
    iStack_114 = iVar5;
    pvStack_110 = pvVar7;
    ppuStack_10c = &puStack_e8;
    if (*(int *)(iVar8 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_11c,0x14);
      iVar5 = (*(code *)*puStack_118)(uStack_11c);
      if (iVar5 < 1) {
        return;
      }
      if (*(int *)(iVar8 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_11c,0x1f);
        (*(code *)*puStack_118)(uStack_11c,0);
        if (*(int *)(iVar8 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_11c,0x1e);
          (*(code *)*puStack_118)(uStack_11c,0);
          return;
        }
      }
    }
    iVar5 = func_0x00e899f0();
    uVar6 = extraout_r1_00;
  }
  *(undefined1 *)(iVar5 + 0x5c) = uVar6;
  return;
}
