// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__RemoveRemotePlayer (UserStateUI_o* __this, UserStateUI_RemotePlayerUI_o* remotePlayer, const MethodInfo* method);
// RVA 0x23a224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::RemoveRemotePlayer
               (UserStateUI *__this,UserStateUI_RemotePlayerUI *remotePlayer,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GUILayoutEntry *pUVar3;
  int iVar4;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  undefined1 uVar5;
  void *pvVar6;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar7;
  undefined4 extraout_r3;
  void *__this_00;
  uint uVar8;
  undefined4 unaff_r6;
  char cVar9;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  void *pvStack_130;
  int ***pppiStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->mRemotePlayerList != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1a);
    (*(code *)*puStack_10)(iStack_14,remotePlayer);
    return;
  }
  uStack_bc = func_0x00e899f0();
  uStack_18 = 0x23e24b;
  puStack_8c = auStack_100;
  __this_00 = (void *)0x141ea40;
  uVar8 = (uint)bRam0141ea40;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b7fc;
  puStack_90 = &UNK_0023e3f9;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fc);
    *(undefined4 *)PTR_DAT_0127f4e8 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar2;
    bRam0141ea40 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  pvVar6 = *(void **)((int)uStack_bc + 0x54);
  cVar9 = (int)pvVar6 < 0;
  if (pvVar6 == (void *)0x0) {
LAB_0023e4f0:
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pvVar6);
    puStack_f4 = (undefined4 *)PTR_DAT_0127ed38;
    puStack_f0 = (undefined4 *)PTR_DAT_0127ed58;
    do {
      uStack_b0 = 5;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f4);
      if (!bVar1) {
        uVar8 = 0x4c;
        goto LAB_0023e428;
      }
      uStack_b0 = 6;
      pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_f0);
      if (pUVar3 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        pUVar3 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar3->minWidth == 0.0) {
        uStack_b0 = 2;
        func_0x00e899f0();
      }
      uStack_b0 = 3;
      func_0x00e97d5c(&uStack_cc,0);
      uStack_b0 = 4;
      iVar4 = (*(code *)*puStack_c8)(uStack_cc,uStack_bc._4_4_);
    } while (iVar4 == 0);
    uVar8 = 0x65;
LAB_0023e428:
    __this_00 = (void *)0x0;
    unaff_r6 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
    cVar9 = iVar4 < 0;
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((uVar8 != 0x4c) && (uVar8 == 0x65)) {
LAB_0023e4c6:
        __Unwind_SjLj_Unregister(auStack_b4);
        return;
      }
      uVar8 = 0xffffffff;
      uStack_b0 = 0xffffffff;
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e8);
      cVar9 = '\0';
      uStack_b0 = 0xffffffff;
      System.Object::_ctor(__this_00,(void *)0x0);
      if (__this_00 == (void *)0x0) goto LAB_0023e50a;
      *(undefined4 *)((int)__this_00 + 8) = uStack_bc._4_4_;
      if (*(int *)((int)uStack_bc + 0x54) != 0) {
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c4,0x16);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_c0)(uStack_c4,__this_00);
        goto LAB_0023e4c6;
      }
      goto LAB_0023e4f0;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023e50a:
  uStack_b0 = uVar8;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  iVar4 = func_0x00237844(__this_00);
  uVar5 = extraout_r1;
  if (cVar9 != '\0') {
    iVar4 = iVar4 << 4;
    uStack_104 = 0x23e51d;
    ppiStack_108 = &piStack_1c;
    if (cRam0141ea44 == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127f3d0;
    }
    else {
      uVar2 = func_0x00e8e7f8(0x425);
      *(undefined4 *)PTR_DAT_0127f3d0 = uVar2;
      cRam0141ea44 = '\x01';
    }
    pvVar6 = (void *)func_0x00e919f4(uVar2);
    System.Object::_ctor(pvVar6,(void *)0x0);
    iVar7 = extraout_r2_00;
    if (pvVar6 != (void *)0x0) {
      *(int *)((int)pvVar6 + 8) = iVar4;
      *(undefined4 *)((int)pvVar6 + 0xc) = extraout_r2;
      *(undefined4 *)((int)pvVar6 + 0x10) = extraout_r3;
      iVar7 = *(int *)((int)__this_00 * 0x20 + 0x58);
    }
    if (pvVar6 != (void *)0x0 && iVar7 != 0) {
      func_0x00e97d5c(&uStack_124,0x16);
      (*(code *)*puStack_120)(uStack_124,pvVar6);
      return;
    }
    iVar7 = func_0x00e899f0();
    uStack_128 = 0x23e5af;
    iStack_134 = iVar4;
    pvStack_130 = pvVar6;
    pppiStack_12c = &ppiStack_108;
    if (*(int *)(iVar7 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      iVar4 = (*(code *)*puStack_138)(uStack_13c);
      if (iVar4 < 1) {
        return;
      }
      if (*(int *)(iVar7 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_13c,0x1f);
        (*(code *)*puStack_138)(uStack_13c,0);
        if (*(int *)(iVar7 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_13c,0x1e);
          (*(code *)*puStack_138)(uStack_13c,0);
          return;
        }
      }
    }
    iVar4 = func_0x00e899f0();
    uVar5 = extraout_r1_00;
  }
  *(undefined1 *)(iVar4 + 0x5c) = uVar5;
  return;
}
