// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// PlayerSkill_o* CustomizeUI__InitSkills (CustomizeUI_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x1d3dac

/* WARNING: Removing unreachable block (ram,0x001d81ae) */
/* WARNING: Removing unreachable block (ram,0x001d81b8) */
/* WARNING: Removing unreachable block (ram,0x001d821a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerSkill * CustomizeUI::InitSkills(CustomizeUI *__this,void *armors,void *method)

{
  PlayerSkill *pPVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  Armor *pAVar6;
  void *pvVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  ArmorRewards *__this_00;
  int extraout_r1;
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
  CustomizeUI *pCStack_ac;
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
  puVar10 = (undefined4 *)(uint)bRam0141e324;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b098;
  puStack_70 = &UNK_001d813b;
  pCStack_ac = __this;
  pvStack_a8 = armors;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x10d);
    *(undefined4 *)PTR_DAT_0127cc50 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar4;
    bRam0141e324 = 1;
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
    uVar4 = 0;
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
      iVar5 = *piVar11;
      uStack_9c = 0;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
        iVar5 = *piVar11;
      }
      pUVar9 = pCStack_ac->userState;
      if (*(int *)(*(int *)(iVar5 + 0x50) + 8) <= (int)uStack_98) break;
      if (pvStack_a8 == (void *)0x0) goto LAB_001d8244;
      if (*(uint *)((int)pvStack_a8 + 0xc) <= uStack_98) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89b48();
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89944();
      }
      if (pUVar9 == (UserState *)0x0) goto LAB_001d8244;
      puStack_90 = (undefined4 *)0xffffffff;
      pAVar6 = UserState::GetArmor(pUVar9,uStack_98,piStack_a0[uStack_98],(void *)0x0);
      if (pAVar6 == (Armor *)0x0) goto LAB_001d8244;
      puStack_90 = (undefined4 *)0xffffffff;
      pvVar7 = Armor::GetSkills(pAVar6,(void *)0x0);
      if (pvVar7 == (void *)0x0) goto LAB_001d8244;
      puStack_90 = (undefined4 *)0xffffffff;
      uStack_118 = uVar4;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pvVar7);
      uStack_c4 = uStack_e4;
      uStack_c0 = uStack_e0;
      uStack_bc = uStack_dc;
      uStack_b8 = uStack_d8;
      while( true ) {
        puStack_90 = (undefined4 *)0x2;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c4,(void *)*puStack_108);
        uVar4 = uStack_118;
        piVar11 = piStack_11c;
        if (!bVar2) break;
        puStack_90 = (undefined4 *)0x3;
        pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_c4,(void *)*puStack_10c);
        puStack_90 = (undefined4 *)0x1;
        PlayerSkill::AddSkill(pPStack_a4,(Skill *)pUVar8,(void *)0x0);
      }
      uStack_f4 = uStack_c4;
      uStack_f0 = uStack_c0;
      uStack_ec = uStack_bc;
      uStack_e8 = uStack_b8;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*puStack_110);
      if (iVar5 == 0) goto LAB_001d8244;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*puStack_114);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      uStack_98 = uStack_98 + 1;
    }
    if (pUVar9 != (UserState *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      bVar2 = UserState::ArmorInOneCollection(pUVar9,pvStack_a8,(void *)0x0);
      if (!bVar2) goto LAB_001d821e;
      if (pvStack_a8 != (void *)0x0) {
        pUVar9 = pCStack_ac->userState;
        if (*(int *)((int)pvStack_a8 + 0xc) == 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        if (pUVar9 != (UserState *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          pAVar6 = UserState::GetArmor(pUVar9,0,*piStack_a0,(void *)0x0);
          if (pAVar6 != (Armor *)0x0) {
            puStack_90 = (undefined4 *)0xffffffff;
            bVar3 = Armor::GetArmorGroupID(pAVar6,(void *)0x0);
            if (pCStack_ac->userState != (UserState *)0x0) {
              puStack_90 = (undefined4 *)0xffffffff;
              pvVar7 = UserState::GetArmorRewards(pCStack_ac->userState,(void *)0x0);
              if (pvVar7 != (void *)0x0) {
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&uStack_b4,0x1f);
                puStack_90 = (undefined4 *)0xffffffff;
                __this_00 = (ArmorRewards *)(*(code *)*puStack_b0)(uStack_b4,bVar3);
                if (__this_00 != (ArmorRewards *)0x0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  pvVar7 = ArmorRewards::GetSkills(__this_00,(void *)0x0);
                  if (pvVar7 != (void *)0x0) {
                    puStack_90 = (undefined4 *)0xffffffff;
                    uStack_118 = uVar4;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pvVar7);
                    while( true ) {
                      puStack_90 = (undefined4 *)0x5;
                      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_d4,(void *)*puStack_108);
                      uVar4 = uStack_118;
                      if (!bVar2) break;
                      puStack_90 = (undefined4 *)0x6;
                      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_d4,(void *)*puStack_10c);
                      puStack_90 = (undefined4 *)0x4;
                      PlayerSkill::AddSkill(pPStack_a4,(Skill *)pUVar8,(void *)0x0);
                    }
                    puVar10 = (undefined4 *)0xffffffff;
                    uStack_104 = uStack_d4;
                    uStack_100 = uStack_d0;
                    uStack_fc = uStack_cc;
                    uStack_f8 = uStack_c8;
                    puStack_90 = (undefined4 *)0xffffffff;
                    iVar5 = func_0x00e91990(*puStack_110);
                    if (iVar5 == 0) goto LAB_001d825e;
                    puStack_90 = (undefined4 *)0xffffffff;
                    func_0x00e97d9c(&uStack_b4,0,*puStack_114);
                    puStack_90 = (undefined4 *)0xffffffff;
                    (*(code *)*puStack_b0)(uStack_b4);
LAB_001d821e:
                    pPVar1 = pPStack_a4;
                    __Unwind_SjLj_Unregister(auStack_94);
                    return pPVar1;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001d8244:
    puVar10 = &uStack_e4;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  uVar4 = 0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001d825e:
  puStack_90 = puVar10;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x001c50f0(uVar4);
  *(char *)((int)&((PlayerSkill *)(extraout_r1 * 0x10))[10].klass + 2) = (char)extraout_r1;
  return (PlayerSkill *)(extraout_r1 * 0x10);
}
