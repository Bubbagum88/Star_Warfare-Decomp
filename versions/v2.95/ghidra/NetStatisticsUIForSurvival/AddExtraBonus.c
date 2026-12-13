// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival__AddExtraBonus (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x252fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::AddExtraBonus
               (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  int iVar6;
  UIControl *pUVar7;
  uint uVar8;
  int unaff_r6;
  int iVar9;
  undefined4 *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  undefined4 *puStack_a4;
  NetStatisticsUIForSurvival *pNStack_a0;
  Player *pPStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ebb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b9d0;
  puStack_70 = &UNK_0025713f;
  pNStack_a0 = __this;
  pPStack_9c = pl;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar4;
    cRam0141ebb4 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pNStack_a0->players != (void *)0x0) {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pNStack_a0->players);
    iStack_98 = 0;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_dc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_e0);
      if (!bVar3) break;
      iStack_90 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_dc);
      if (pPVar5 == (Player *)0x0) {
        iStack_90 = 1;
        pPVar5 = (Player *)func_0x00e899f0();
      }
      iStack_90 = 2;
      iVar6 = Player::GetMonsterCash(pPVar5,(void *)0x0);
      iStack_98 = iVar6 + iStack_98;
    }
    unaff_r8 = (undefined4 *)0x0;
    unaff_r6 = -1;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar6 == 0) goto LAB_002572ec;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    if (pNStack_a0->players != (void *)0x0) {
      uVar8 = 0;
      unaff_r6 = 0x10;
      unaff_r8 = &uStack_a8;
      do {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14);
        iStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8);
        if (iVar6 <= (int)uVar8) {
LAB_002572be:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (pNStack_a0->players == (void *)0x0) break;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f);
        iStack_90 = 0xffffffff;
        pPVar5 = (Player *)(*(code *)*puStack_a4)(uStack_a8,uVar8);
        if (pPVar5 == pPStack_9c) {
          if (pPStack_9c != (Player *)0x0) {
            iStack_90 = 0xffffffff;
            unaff_r8 = (undefined4 *)Player::GetBounsCash(pPStack_9c,(void *)0x0);
            puVar1 = PTR_DAT_0127ee84;
            iVar6 = *(int *)PTR_DAT_0127ee84;
            uVar4 = extraout_s1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
              uVar4 = extraout_s1_00;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xc);
            if (iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) <= uVar8) {
                iStack_90 = 0xffffffff;
                func_0x00e89b48();
                iStack_90 = 0xffffffff;
                func_0x00e89944();
                uVar4 = extraout_s1_01;
              }
              uVar10 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
              uVar11 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
              iStack_90 = 0xffffffff;
              uVar11 = FloatVectorMult(uVar11,CONCAT44(uVar4,*(undefined4 *)(iVar6 + unaff_r6)),2,
                                       0x20);
              uVar10 = FloatVectorAdd(uVar10,uVar11,2);
              uVar10 = FPToFixed(uVar10,0,0,3,0x20);
              Player::SetBounsCash(pPStack_9c,(int)uVar10,(void *)0x0);
              goto LAB_002572be;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        uVar8 = uVar8 + 1;
      } while (pNStack_a0->players != (void *)0x0);
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_002572ec:
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar6 = __Unwind_SjLj_Resume();
  iVar9 = *(int *)(iVar6 * 0x10 + 100);
  if (iVar9 != 0) {
    for (uVar8 = 0; (int)uVar8 < (int)*(uint *)(iVar9 + 0xc); uVar8 = uVar8 + 1) {
      if (*(uint *)(iVar9 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIControl **)(iVar9 + 0x10 + uVar8 * 4);
      if (pUVar7 == (UIControl *)0x0) goto LAB_0025737e;
      UIControl::set_Visible(pUVar7,true,(void *)0x0);
    }
    iVar6 = *(int *)(iVar6 * 0x10 + 0x68);
    if (iVar6 != 0) {
      uVar8 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar8) {
          return;
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar7 = *(UIControl **)(iVar6 + 0x10 + uVar8 * 4);
        if (pUVar7 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar7,true,(void *)0x0);
        uVar8 = uVar8 + 1;
      }
    }
  }
LAB_0025737e:
  func_0x00e899f0();
  return;
}
