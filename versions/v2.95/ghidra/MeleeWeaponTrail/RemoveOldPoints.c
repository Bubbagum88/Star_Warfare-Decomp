// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MeleeWeaponTrail__RemoveOldPoints (MeleeWeaponTrail_o* __this, System_Collections_Generic_List_MeleeWeaponTrail_Point__o* pointList, const MethodInfo* method);
// RVA 0x191180

/* WARNING: Removing unreachable block (ram,0x00195534) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::RemoveOldPoints(MeleeWeaponTrail *__this,void *pointList,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  undefined4 *puVar4;
  int iVar5;
  MeleeWeaponTrail *pMVar6;
  MeleeWeaponTrail *unaff_r6;
  MeleeWeaponTrail *pMVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
  undefined4 extraout_s3_00;
  undefined1 auStack_120 [4];
  undefined *puStack_11c;
  MeleeWeaponTrail *pMStack_118;
  UnityEngine_GUILayoutEntry *pUStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  MeleeWeaponTrail *pMStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dbcc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_120;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a5f4;
  puStack_70 = &UNK_001954a7;
  pMStack_118 = __this;
  pvStack_a0 = pointList;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2d4);
    *(undefined4 *)PTR_DAT_0127e20c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ab);
    *(undefined4 *)PTR_DAT_0127e2c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ac);
    *(undefined4 *)PTR_DAT_0127e204 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ad);
    *(undefined4 *)PTR_DAT_0127e1fc = uVar3;
    cRam0141dbcc = '\x01';
  }
  uStack_d4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pMVar6 = (MeleeWeaponTrail *)0xffffffff;
  uStack_c8 = (ulonglong)uStack_d4 << 0x20;
  uStack_c0 = CONCAT44(uStack_cc,uStack_d0);
  uStack_d8 = 0;
  uStack_90 = 0xffffffff;
  pvStack_9c = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e320);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_9c,*(void **)PTR_DAT_0127e2f0);
  if (pvStack_a0 == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    if (iStack_88 != 1) goto LAB_00195570;
    puVar4 = (undefined4 *)___cxa_begin_catch(uStack_8c);
    pMVar7 = (MeleeWeaponTrail *)*puVar4;
    uStack_90 = 0xffffffff;
    ___cxa_end_catch();
    pMVar6 = (MeleeWeaponTrail *)0x0;
  }
  else {
    puStack_11c = PTR_DAT_0127e2c8;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_e8,pvStack_a0);
    uStack_c8 = auStack_e8._0_8_;
    uStack_c0 = auStack_e8._8_8_;
    puStack_10c = (undefined4 *)PTR_DAT_0127e1fc;
    puStack_110 = (undefined4 *)PTR_DAT_0127e204;
    while( true ) {
      uStack_90 = 6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,(void *)*puStack_10c);
      if (!bVar2) break;
      uStack_90 = 7;
      pUStack_114 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_c8,(void *)*puStack_110);
      uStack_90 = 1;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar8 = CONCAT44(pUStack_114,extraout_r0);
      uVar3 = extraout_s3;
      if (pUStack_114 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 2;
        uVar8 = func_0x00e899f0();
        uVar3 = extraout_s3_00;
      }
      uVar8 = FloatVectorSub(CONCAT44((int)uVar8,(int)uVar8),
                             CONCAT44(uVar3,*(undefined4 *)((int)((ulonglong)uVar8 >> 0x20) + 8)),2,
                             0x20);
      if (pMStack_118->_lifeTime < (float)uVar8) {
        if (pvStack_9c == (void *)0x0) {
          uStack_90 = 3;
          func_0x00e899f0();
        }
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_b8,0x16,pvStack_9c);
        uStack_90 = 5;
        (*(code *)*puStack_b4)(uStack_b8,pUStack_114);
      }
    }
    pMVar7 = (MeleeWeaponTrail *)0x0;
    pMVar6 = (MeleeWeaponTrail *)0x55;
  }
  uStack_f8 = (undefined4)uStack_c8;
  uStack_f4 = uStack_c8._4_4_;
  uStack_f0 = (undefined4)uStack_c0;
  uStack_ec = uStack_c0._4_4_;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
  if (iVar5 == 0) {
LAB_00195554:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0019555a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    unaff_r6 = (MeleeWeaponTrail *)0x0;
    if ((pMVar6 == (MeleeWeaponTrail *)0x55) ||
       (unaff_r6 = pMVar6, pMVar7 == (MeleeWeaponTrail *)0x0)) {
      pMStack_118 = pMVar7;
      pMStack_98 = unaff_r6;
      if (pvStack_9c != (void *)0x0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pvStack_9c);
        while( true ) {
          uStack_90 = 10;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,(void *)*puStack_10c);
          unaff_r6 = pMStack_118;
          if (!bVar2) break;
          uStack_90 = 0xb;
          pUStack_114 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d8,(void *)*puStack_110);
          uStack_90 = 8;
          func_0x00e97d5c(&uStack_b0,0x1a,pvStack_a0);
          uStack_90 = 9;
          (*(code *)*puStack_ac)(uStack_b0,pUStack_114);
        }
        pMVar6 = (MeleeWeaponTrail *)0x90;
        uStack_108 = uStack_d8;
        uStack_104 = uStack_d4;
        uStack_100 = uStack_d0;
        uStack_fc = uStack_cc;
        uStack_90 = 0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
        if (iVar5 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        goto LAB_00195554;
      }
      goto LAB_0019555a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x001893f8(pMVar7);
LAB_00195570:
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x001893f8(unaff_r6);
  *(char *)((int)&pMVar6->klass + iVar5) = (char)unaff_r6;
  return;
}
