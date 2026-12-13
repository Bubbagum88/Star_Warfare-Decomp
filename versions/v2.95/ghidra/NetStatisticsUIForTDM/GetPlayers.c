// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Player__o* NetStatisticsUIForTDM__GetPlayers (NetStatisticsUIForTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x257a40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForTDM::GetPlayers(NetStatisticsUIForTDM *__this,bool blue,void *method)

{
  char cVar1;
  void *pvVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  Player *__this_00;
  int iVar6;
  Player *extraout_r2;
  Player *extraout_r2_00;
  undefined4 *puVar7;
  undefined4 unaff_r8;
  Player *pPStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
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
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ebe4;
  uStack_ec = (uint)blue;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pPStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b9fc;
  puStack_70 = &UNK_0025bcad;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar5;
    cRam0141ebe4 = '\x01';
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_c0;
  uStack_c0 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127df04);
  if (__this->players == (void *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,__this->players);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_90 = (undefined4 *)0xb;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_e4);
      if (!bVar4) break;
      puStack_90 = (undefined4 *)0xc;
      __this_00 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_c0,(void *)*puStack_e8);
      if (uStack_ec == 0) {
        if (__this_00 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          __this_00 = extraout_r2_00;
        }
        puStack_90 = (undefined4 *)0x7;
        pPStack_f0 = __this_00;
        bVar3 = Player::GetSeatID(__this_00,(void *)0x0);
        if (3 < bVar3) {
          if (pvStack_98 == (void *)0x0) {
            puStack_90 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_a8,0x16,pvStack_98);
          puStack_90 = (undefined4 *)0xa;
          (*(code *)*puStack_a4)(uStack_a8,pPStack_f0);
        }
      }
      else {
        if (__this_00 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r2;
        }
        puStack_90 = (undefined4 *)0x2;
        pPStack_f0 = __this_00;
        bVar3 = Player::GetSeatID(__this_00,(void *)0x0);
        if (bVar3 < 4) {
          if (pvStack_98 == (void *)0x0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_b0,0x16,pvStack_98);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_ac)(uStack_b0,pPStack_f0);
        }
      }
    }
    unaff_r8 = 0;
    puVar7 = (undefined4 *)0xffffffff;
    uStack_e0 = uStack_c0;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar6 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pvVar2 = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pvVar2;
    }
  }
  puStack_90 = puVar7;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
