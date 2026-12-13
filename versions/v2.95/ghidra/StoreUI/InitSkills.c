// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// PlayerSkill_o* StoreUI__InitSkills (StoreUI_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x20b36c

/* WARNING: Removing unreachable block (ram,0x0020f76e) */
/* WARNING: Removing unreachable block (ram,0x0020f778) */
/* WARNING: Removing unreachable block (ram,0x0020f7da) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerSkill * StoreUI::InitSkills(StoreUI *__this,void *armors,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  Armor *pAVar5;
  void *pvVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  ArmorRewards *__this_00;
  PlayerSkill *pPVar8;
  undefined1 extraout_r1;
  UserState *pUVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 auStack_130 [16];
  undefined *puStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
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
  undefined4 *puStack_b0;
  StoreUI *pSStack_ac;
  void *pvStack_a8;
  PlayerSkill *pPStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_130;
  puVar10 = (undefined4 *)(uint)bRam0141e604;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b200;
  puStack_70 = &UNK_0020f6fb;
  pSStack_ac = __this;
  pvStack_a8 = armors;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x10d);
    *(undefined4 *)PTR_DAT_0127cc50 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar3;
    bRam0141e604 = 1;
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  pPStack_a4 = (PlayerSkill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc50);
  puStack_90 = (undefined4 *)0xffffffff;
  PlayerSkill::_ctor(pPStack_a4,(void *)0x0);
  if (pPStack_a4 != (PlayerSkill *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    PlayerSkill::CreateSkills(pPStack_a4,(void *)0x0);
    uVar3 = 0;
    piStack_a0 = (int *)((int)pvStack_a8 + 0x10);
    piStack_11c = (int *)PTR_DAT_0127cb44;
    puStack_120 = PTR_DAT_0127cb78;
    puStack_108 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_10c = (undefined4 *)PTR_DAT_0127cae4;
    puStack_110 = (undefined4 *)PTR_DAT_0127caf8;
    puStack_114 = (undefined4 *)PTR_DAT_0127c314;
    uStack_98 = 0;
    piVar11 = (int *)PTR_DAT_0127cb44;
    while( true ) {
      iVar4 = *piVar11;
      uStack_9c = 0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar4 = *piVar11;
      }
      pUVar9 = pSStack_ac->userState;
      if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= (int)uStack_98) break;
      if (pvStack_a8 == (void *)0x0) goto LAB_0020f804;
      if (*(uint *)((int)pvStack_a8 + 0xc) <= uStack_98) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89b48();
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89944();
      }
      if (pUVar9 == (UserState *)0x0) goto LAB_0020f804;
      puStack_90 = (undefined4 *)0xffffffff;
      pAVar5 = UserState::GetArmor(pUVar9,uStack_98,piStack_a0[uStack_98],(void *)0x0);
      if (pAVar5 == (Armor *)0x0) goto LAB_0020f804;
      puStack_90 = (undefined4 *)0xffffffff;
      pvVar6 = Armor::GetSkills(pAVar5,(void *)0x0);
      if (pvVar6 == (void *)0x0) goto LAB_0020f804;
      puStack_90 = (undefined4 *)0xffffffff;
      uStack_118 = uVar3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pvVar6);
      uStack_c4 = uStack_e4;
      uStack_c0 = uStack_e0;
      uStack_bc = uStack_dc;
      uStack_b8 = uStack_d8;
      while( true ) {
        puStack_90 = (undefined4 *)0x2;
        bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c4,(void *)*puStack_108);
        uVar3 = uStack_118;
        piVar11 = piStack_11c;
        if (!bVar1) break;
        puStack_90 = (undefined4 *)0x3;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_c4,(void *)*puStack_10c);
        puStack_90 = (undefined4 *)0x1;
        PlayerSkill::AddSkill(pPStack_a4,(Skill *)pUVar7,(void *)0x0);
      }
      uStack_f4 = uStack_c4;
      uStack_f0 = uStack_c0;
      uStack_ec = uStack_bc;
      uStack_e8 = uStack_b8;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar4 = func_0x00e91990(*puStack_110);
      if (iVar4 == 0) goto LAB_0020f804;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*puStack_114);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      uStack_98 = uStack_98 + 1;
    }
    if (pUVar9 != (UserState *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      bVar1 = UserState::ArmorInOneCollection(pUVar9,pvStack_a8,(void *)0x0);
      if (!bVar1) goto LAB_0020f7de;
      if (pvStack_a8 != (void *)0x0) {
        pUVar9 = pSStack_ac->userState;
        if (*(int *)((int)pvStack_a8 + 0xc) == 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        if (pUVar9 != (UserState *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          pAVar5 = UserState::GetArmor(pUVar9,0,*piStack_a0,(void *)0x0);
          if (pAVar5 != (Armor *)0x0) {
            puStack_90 = (undefined4 *)0xffffffff;
            bVar2 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
            if (pSStack_ac->userState != (UserState *)0x0) {
              puStack_90 = (undefined4 *)0xffffffff;
              pvVar6 = UserState::GetArmorRewards(pSStack_ac->userState,(void *)0x0);
              if (pvVar6 != (void *)0x0) {
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&uStack_b4,0x1f);
                puStack_90 = (undefined4 *)0xffffffff;
                __this_00 = (ArmorRewards *)(*(code *)*puStack_b0)(uStack_b4,bVar2);
                if (__this_00 != (ArmorRewards *)0x0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  pvVar6 = ArmorRewards::GetSkills(__this_00,(void *)0x0);
                  if (pvVar6 != (void *)0x0) {
                    puStack_90 = (undefined4 *)0xffffffff;
                    uStack_118 = uVar3;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pvVar6);
                    while( true ) {
                      puStack_90 = (undefined4 *)0x5;
                      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_d4,(void *)*puStack_108);
                      uVar3 = uStack_118;
                      if (!bVar1) break;
                      puStack_90 = (undefined4 *)0x6;
                      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_d4,(void *)*puStack_10c);
                      puStack_90 = (undefined4 *)0x4;
                      PlayerSkill::AddSkill(pPStack_a4,(Skill *)pUVar7,(void *)0x0);
                    }
                    puVar10 = (undefined4 *)0xffffffff;
                    uStack_104 = uStack_d4;
                    uStack_100 = uStack_d0;
                    uStack_fc = uStack_cc;
                    uStack_f8 = uStack_c8;
                    puStack_90 = (undefined4 *)0xffffffff;
                    iVar4 = func_0x00e91990(*puStack_110);
                    if (iVar4 == 0) goto LAB_0020f81e;
                    puStack_90 = (undefined4 *)0xffffffff;
                    func_0x00e97d9c(&uStack_b4,0,*puStack_114);
                    puStack_90 = (undefined4 *)0xffffffff;
                    (*(code *)*puStack_b0)(uStack_b4);
LAB_0020f7de:
                    pPVar8 = pPStack_a4;
                    __Unwind_SjLj_Unregister(auStack_94);
                    return pPVar8;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0020f804:
    puVar10 = &uStack_e4;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  uVar3 = 0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0020f81e:
  puStack_90 = puVar10;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  pPVar8 = (PlayerSkill *)func_0x001c50f0(uVar3);
  software_bkpt(0x58);
  *(undefined1 *)((int)&pPVar8[6].skills + 2) = extraout_r1;
  return pPVar8;
}
