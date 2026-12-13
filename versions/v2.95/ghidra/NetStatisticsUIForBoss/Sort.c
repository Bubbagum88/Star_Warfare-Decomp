// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForBoss__Sort (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x241914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Sort(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  NetStatisticsUIForBoss *pNVar5;
  PlayerSkill *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  Player *pPVar11;
  void *arg0;
  System_String *pSVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 *__this_00;
  code *pcVar13;
  undefined4 *puVar14;
  int unaff_r6;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 uVar16;
  int iStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  int **ppiStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 *puStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  Player *pPStack_cc;
  UnityEngine_CharacterController *pUStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  int iStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&fStack_30,0x14);
    pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30);
    if (pNVar5 == (NetStatisticsUIForBoss *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&fStack_30,0x16);
        (*(code *)*puStack_2c)(fStack_30,pl);
        return true;
      }
    }
    else {
      pPVar6 = (PlayerSkill *)GetTotalCash(pNVar5,pl,method_00);
      unaff_d8._4_4_ = (float)pPVar6;
      unaff_d8._0_4_ = pPVar6;
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&fStack_30,0x14);
        unaff_r6 = (*(code *)*puStack_2c)(fStack_30);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&fStack_30,0x1f);
          pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30,0);
          iVar7 = GetTotalCash(pNVar5,(Player *)pNVar5,method_01);
          if (__this->players != (void *)0x0) {
            unaff_d8 = FixedToFP(unaff_d8,0,0,0,0x20);
            uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pPVar6 = (PlayerSkill *)unaff_d8;
            if ((float)uVar15 <= (float)pPVar6) {
              func_0x00e97d5c(&fStack_30,0x1d);
              (*(code *)*puStack_2c)(fStack_30,0,pl);
              return true;
            }
            iVar7 = unaff_r6 + -1;
            func_0x00e97d5c(&fStack_30,0x1f);
            pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30,iVar7);
            iVar8 = GetTotalCash(pNVar5,(Player *)pNVar5,method_02);
            uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            if ((float)pPVar6 <= (float)uVar15) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&fStack_30,0x1d);
                pcVar13 = (code *)*puStack_2c;
                goto LAB_00245a90;
              }
            }
            else {
              if (iVar7 < 2) {
                unaff_r6 = 0;
              }
              else {
                iVar8 = 0;
                iVar9 = iVar7;
                do {
                  if (__this->players == (void *)0x0) goto LAB_00245aa2;
                  unaff_r6 = iVar9 / 2;
                  func_0x00e97d5c(&fStack_30,0x1f);
                  pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30,unaff_r6);
                  iVar9 = GetTotalCash(pNVar5,(Player *)pNVar5,method_03);
                  uVar15 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                  if ((float)pPVar6 == (float)uVar15) break;
                  if ((float)uVar15 <= (float)pPVar6) {
                    iVar7 = unaff_r6;
                  }
                  else {
                    iVar8 = unaff_r6;
                  }
                  iVar9 = iVar8 + iVar7;
                  unaff_r6 = iVar8;
                } while (1 < iVar7 - iVar8);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&fStack_30,0x1d);
                unaff_r6 = unaff_r6 + 1;
                pcVar13 = (code *)*puStack_2c;
LAB_00245a90:
                (*pcVar13)(fStack_30,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_00245aa2:
  _pUStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141eacc;
  iStack_34 = 0x245aa7;
  puStack_9c = (undefined1 *)&puStack_110;
  __this_00 = (undefined4 *)0x141eacc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b914;
  pUStack_a0 = (UnityEngine_GameObject *)&UNK_00245c43;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar10;
    cRam0141eacc = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_e8;
  uStack_e8 = 0;
  if (pUStack_d0[3].monitor != (void *)0x0) {
    __this_00 = &uStack_f8;
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_00,pUStack_d0[3].monitor);
    pUStack_c8 = (UnityEngine_CharacterController *)0x0;
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    puStack_110 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_10c = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_c0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_110);
      if (!bVar3) break;
      iStack_c0 = 4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e8,(void *)*puStack_10c);
      if (pPVar11 == (Player *)0x0) {
        iStack_c0 = 1;
        pPVar11 = (Player *)func_0x00e899f0();
      }
      iStack_c0 = 2;
      iVar7 = Player::GetMonsterCash(pPVar11,(void *)0x0);
      pUStack_c8 = (UnityEngine_CharacterController *)((int)&pUStack_c8->klass + iVar7);
    }
    pl = (Player *)0x0;
    puVar14 = (undefined4 *)0x1;
    unaff_r6 = -1;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    iStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar7 == 0) goto LAB_00245df0;
    iStack_c0 = 0xffffffff;
    func_0x00e97d9c(&pvStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_c0 = 0xffffffff;
    (*(code *)*puStack_d4)(pvStack_d8);
    __this_00 = (undefined4 *)0x1;
    if (pUStack_d0[3].monitor != (void *)0x0) {
      __this_00 = (undefined4 *)0x0;
      unaff_r6 = 0x10;
      puVar14 = (undefined4 *)0xffffffff;
      pl = (Player *)&pvStack_d8;
      do {
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(pl,0x14);
        iStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(pvStack_d8);
        if (iVar7 <= (int)__this_00) {
LAB_00245dc2:
          uVar4 = __Unwind_SjLj_Unregister(auStack_c4);
          return (bool)uVar4;
        }
        if (pUStack_d0[3].monitor == (void *)0x0) break;
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(pl,0x1f);
        iStack_c0 = 0xffffffff;
        pPVar11 = (Player *)(*(code *)*puStack_d4)(pvStack_d8,__this_00);
        if (pPVar11 == pPStack_cc) {
          if (pPStack_cc != (Player *)0x0) {
            iStack_c0 = 0xffffffff;
            pl = (Player *)Player::GetBounsCash(pPStack_cc,(void *)0x0);
            puVar1 = PTR_DAT_0127ee70;
            iVar7 = *(int *)PTR_DAT_0127ee70;
            uVar10 = extraout_s1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              iStack_c0 = 0xffffffff;
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
              uVar10 = extraout_s1_00;
            }
            iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
            puVar14 = (undefined4 *)0x0;
            if (iVar7 != 0) {
              if (*(undefined4 **)(iVar7 + 0xc) <= __this_00) {
                iStack_c0 = 0xffffffff;
                func_0x00e89b48();
                iStack_c0 = 0xffffffff;
                func_0x00e89944();
                uVar10 = extraout_s1_01;
              }
              uVar15 = FixedToFP(CONCAT44(pl,pl),0,0,0,0x20);
              uVar16 = FixedToFP(CONCAT44(pUStack_c8,pUStack_c8),0,0,0,0x20);
              iStack_c0 = 0xffffffff;
              uVar16 = FloatVectorMult(uVar16,CONCAT44(uVar10,*(undefined4 *)(iVar7 + unaff_r6)),2,
                                       0x20);
              uVar15 = FloatVectorAdd(uVar15,uVar16,2);
              uVar15 = FPToFixed(uVar15,0,0,3,0x20);
              Player::SetBounsCash(pPStack_cc,(int)uVar15,(void *)0x0);
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        __this_00 = (undefined4 *)((int)__this_00 + 1);
      } while (pUStack_d0[3].monitor != (void *)0x0);
    }
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  iStack_c0 = unaff_r6;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00237844(pl);
  iStack_c0 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  iStack_128 = iVar7 << 4;
  iStack_11c = iVar7 << 9;
  uStack_114 = 0x245e0d;
  puStack_124 = __this_00;
  puStack_120 = puVar14;
  ppiStack_118 = &piStack_38;
  if (cRam0141eda8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd,iStack_128,(int)*(short *)(unaff_r6 + iVar7));
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
  }
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_128);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
  return SUB41(pSVar12,0);
}
