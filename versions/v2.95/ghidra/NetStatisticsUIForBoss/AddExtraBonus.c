// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForBoss__AddExtraBonus (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x241aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::AddExtraBonus(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  Player *pPVar6;
  int iVar7;
  void *arg0;
  undefined4 *__this_00;
  undefined4 *puVar8;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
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
  NetStatisticsUIForBoss *pNStack_a0;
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
  
  cVar3 = cRam0141eacc;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  __this_00 = (undefined4 *)0x141eacc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b914;
  puStack_70 = &UNK_00245c43;
  pNStack_a0 = __this;
  pPStack_9c = pl;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar5;
    cRam0141eacc = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_b8;
  uStack_b8 = 0;
  if (pNStack_a0->players != (void *)0x0) {
    __this_00 = &uStack_c8;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_00,pNStack_a0->players);
    iStack_98 = 0;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_dc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_90 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_e0);
      if (!bVar4) break;
      iStack_90 = 4;
      pPVar6 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_dc);
      if (pPVar6 == (Player *)0x0) {
        iStack_90 = 1;
        pPVar6 = (Player *)func_0x00e899f0();
      }
      iStack_90 = 2;
      iVar7 = Player::GetMonsterCash(pPVar6,(void *)0x0);
      iStack_98 = iVar7 + iStack_98;
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)0x1;
    unaff_r6 = -1;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar7 == 0) goto LAB_00245df0;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    __this_00 = (undefined4 *)0x1;
    if (pNStack_a0->players != (void *)0x0) {
      __this_00 = (undefined4 *)0x0;
      unaff_r6 = 0x10;
      puVar8 = (undefined4 *)0xffffffff;
      unaff_r8 = &uStack_a8;
      do {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14);
        iStack_90 = 0xffffffff;
        iVar7 = (*(code *)*puStack_a4)(uStack_a8);
        if (iVar7 <= (int)__this_00) {
LAB_00245dc2:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (pNStack_a0->players == (void *)0x0) break;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f);
        iStack_90 = 0xffffffff;
        pPVar6 = (Player *)(*(code *)*puStack_a4)(uStack_a8,__this_00);
        if (pPVar6 == pPStack_9c) {
          if (pPStack_9c != (Player *)0x0) {
            iStack_90 = 0xffffffff;
            unaff_r8 = (undefined4 *)Player::GetBounsCash(pPStack_9c,(void *)0x0);
            puVar2 = PTR_DAT_0127ee70;
            iVar7 = *(int *)PTR_DAT_0127ee70;
            uVar5 = extraout_s1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              iStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
              uVar5 = extraout_s1_00;
            }
            iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
            puVar8 = (undefined4 *)0x0;
            if (iVar7 != 0) {
              if (*(undefined4 **)(iVar7 + 0xc) <= __this_00) {
                iStack_90 = 0xffffffff;
                func_0x00e89b48();
                iStack_90 = 0xffffffff;
                func_0x00e89944();
                uVar5 = extraout_s1_01;
              }
              uVar9 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
              uVar10 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
              iStack_90 = 0xffffffff;
              uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar5,*(undefined4 *)(iVar7 + unaff_r6)),2,
                                       0x20);
              uVar9 = FloatVectorAdd(uVar9,uVar10,2);
              uVar9 = FPToFixed(uVar9,0,0,3,0x20);
              Player::SetBounsCash(pPStack_9c,(int)uVar9,(void *)0x0);
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        __this_00 = (undefined4 *)((int)__this_00 + 1);
      } while (pNStack_a0->players != (void *)0x0);
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  iStack_f8 = iVar7 << 4;
  iStack_ec = iVar7 << 9;
  uStack_e4 = 0x245e0d;
  puStack_f4 = __this_00;
  puStack_f0 = puVar8;
  puStack_e8 = puVar1;
  if (cRam0141eda8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd,iStack_f8,(int)*(short *)(unaff_r6 + iVar7));
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar5;
  }
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_f8);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
  return;
}
