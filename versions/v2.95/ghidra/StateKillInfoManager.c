// StateKillInfoManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateKillInfoManager___ctor (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x230958

void StateKillInfoManager::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e948 == '\0') {
    uVar1 = func_0x00e8e7f8(0x405);
    *(undefined4 *)PTR_DAT_0127ee3c = uVar1;
    uVar1 = func_0x00e8e864(0x80000204);
    *(undefined4 *)PTR_DAT_0127ee24 = uVar1;
    cRam0141e948 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee3c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127ee24);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0x32;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateKillInfoManager__Update (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x2309e4

/* WARNING: Removing unreachable block (ram,0x002350ea) */

void StateKillInfoManager::Update(int param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  uint uVar12;
  undefined4 *puVar13;
  int unaff_r8;
  undefined8 uVar14;
  undefined1 auStack_240 [8];
  undefined4 *puStack_238;
  undefined4 *puStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined1 auStack_204 [4];
  undefined4 *puStack_200;
  undefined *puStack_1ec;
  int iStack_1e8;
  undefined1 **ppuStack_1e4;
  int iStack_1e0;
  undefined1 *puStack_1dc;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  int iStack_170;
  int iStack_16c;
  undefined4 *puStack_168;
  uint uStack_164;
  undefined4 *puStack_160;
  int *piStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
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
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  int *piStack_a8;
  byte bStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e94c;
  piStack_6c = &iStack_170;
  iStack_78 = iRam002351ec + 0x234a20;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam002351f0 | 1) + 0x234a34;
  iStack_ac = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x405);
    *(undefined4 *)PTR_DAT_0127ee3c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x406);
    *(undefined4 *)PTR_DAT_0127ed80 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000205);
    *(undefined4 *)PTR_DAT_0127eda0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000204);
    *(undefined4 *)PTR_DAT_0127ee24 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000206);
    *(undefined4 *)PTR_DAT_0127ee04 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000207);
    *(undefined4 *)PTR_DAT_0127ed60 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000208);
    *(undefined4 *)PTR_DAT_0127ed40 = uVar3;
    cRam0141e94c = '\x01';
  }
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e4 = 0;
  uStack_d4 = 0;
  uStack_90 = 0xffffffff;
  uStack_d0 = uStack_e0;
  uStack_cc = uStack_dc;
  uStack_c8 = uStack_d8;
  iVar4 = UserStateUI::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_00234ee4:
    puVar13 = &uStack_d4;
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    puVar9 = &uStack_d4;
    if (iStack_88 == 1) {
      piVar5 = (int *)___cxa_begin_catch(uStack_8c);
      unaff_r8 = *piVar5;
      uStack_90 = 0xffffffff;
      ___cxa_end_catch();
      puVar9 = (undefined4 *)0x0;
      goto LAB_00234f0a;
    }
  }
  else {
    uStack_90 = 0xffffffff;
    iVar4 = UserStateUI::PopKillInfo(iVar4,0);
    if (iVar4 == 0) {
      piStack_a8 = (int *)(iStack_ac + 0x18);
      bStack_a4 = 0;
    }
    else {
      piStack_158 = (int *)(iStack_ac + 0x18);
      piStack_15c = (int *)PTR_DAT_0127c750;
      puStack_160 = (undefined4 *)PTR_DAT_0127eda0;
      do {
        if (*(int *)(iStack_ac + 0x10) == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        uVar3 = UnityEngine.Component::get_gameObject(*(int *)(iStack_ac + 0x10),0);
        uStack_90 = 0xffffffff;
        piVar5 = (int *)UnityEngine.Object::Instantiate(0,uVar3,0);
        if (((piVar5 == (int *)0x0) || (*piVar5 != *piStack_15c)) || (piVar5 == (int *)0x0))
        goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
        if (*(int *)(iStack_ac + 0x14) == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        uVar3 = UnityEngine.GameObject::get_transform(*(int *)(iStack_ac + 0x14),0);
        if (iVar6 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        UnityEngine.Transform::set_parent(iVar6,uVar3,0);
        uStack_90 = 0xffffffff;
        iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
        uStack_90 = 0xffffffff;
        UnityEngine.Vector3::get_zero(&uStack_f0,0,0);
        if (iVar6 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        iStack_170 = 0;
        UnityEngine.Transform::set_localPosition(iVar6,uStack_f0,uStack_ec,uStack_e8);
        uStack_90 = 0xffffffff;
        iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
        uStack_90 = 0xffffffff;
        UnityEngine.Vector3::get_zero(&uStack_fc,0,0);
        if (iVar6 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        iStack_170 = 0;
        UnityEngine.Transform::set_localEulerAngles(iVar6,uStack_fc,uStack_f8,uStack_f4);
        uStack_90 = 0xffffffff;
        iVar6 = UnityEngine.GameObject::get_transform(piVar5,0);
        uStack_90 = 0xffffffff;
        UnityEngine.Vector3::get_one(&uStack_108,0,0);
        if (iVar6 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        iStack_170 = 0;
        UnityEngine.Transform::set_localScale(iVar6,uStack_108,uStack_104,uStack_100);
        uStack_90 = 0xffffffff;
        UnityEngine.GameObject::SetActive(piVar5,1,0);
        uStack_90 = 0xffffffff;
        iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar5,*puStack_160);
        if (iVar4 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        uVar3 = UserStateUI.KillInfoUI::get_KillerID(iVar4,0);
        uStack_90 = 0xffffffff;
        uVar7 = UserStateUI.KillInfoUI::get_Action(iVar4,0);
        uStack_90 = 0xffffffff;
        uVar8 = UserStateUI.KillInfoUI::get_KilledID(iVar4,0);
        if (iVar6 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        StateKillInfo::Set(iVar6,uVar3,uVar7,uVar8);
        piVar5 = piStack_158;
        if (*piStack_158 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_b4,0x16);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4,iVar6);
        if (*piVar5 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_b4,0x14);
        uStack_90 = 0xffffffff;
        iVar4 = (*(code *)*puStack_b0)(uStack_b4);
        if (3 < iVar4) {
          if (*piVar5 == 0) goto LAB_002351a0;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_b4,0x1f);
          uStack_90 = 0xffffffff;
          iVar4 = (*(code *)*puStack_b0)(uStack_b4,0);
          if (iVar4 == 0) goto LAB_002351a0;
          uStack_90 = 0xffffffff;
          uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          if (*piVar5 == 0) goto LAB_002351a0;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_b4,0x1e);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_b0)(uStack_b4,0);
        }
        uStack_90 = 0xffffffff;
        iVar4 = UserStateUI::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        iVar4 = UserStateUI::PopKillInfo(iVar4,0);
      } while (iVar4 != 0);
      bStack_a4 = 1;
      piStack_a8 = piStack_158;
    }
    unaff_r8 = 0;
    uStack_90 = 0xffffffff;
    iStack_a0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee3c);
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(iStack_a0,*(undefined4 *)PTR_DAT_0127ee24);
    if (*piStack_a8 == 0) goto LAB_00234ee4;
    puStack_168 = (undefined4 *)PTR_DAT_0127ee04;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_118,*piStack_a8,*(undefined4 *)PTR_DAT_0127ee04);
    uStack_d4 = uStack_118;
    uStack_d0 = uStack_114;
    uStack_cc = uStack_110;
    uStack_c8 = uStack_10c;
    piStack_158 = (int *)PTR_DAT_0127ed40;
    piStack_15c = (int *)PTR_DAT_0127ed60;
    while( true ) {
      uStack_90 = 6;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,*piStack_158);
      if (iVar4 != 1) break;
      uStack_90 = 7;
      puVar9 = (undefined4 *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d4,*piStack_15c);
      if (puVar9 == (undefined4 *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        puVar9 = extraout_r1;
      }
      uStack_90 = 2;
      puStack_160 = puVar9;
      iVar4 = StateKillInfo::FadeOut(puVar9);
      if (iVar4 == 0) {
        if (iStack_a0 == 0) {
          uStack_90 = 3;
          func_0x00e899f0();
        }
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_c4,0x16,iStack_a0);
        uStack_90 = 5;
        (*(code *)*puStack_c0)(uStack_c4,puStack_160);
      }
    }
    unaff_r8 = 0;
    puVar9 = (undefined4 *)0x13b;
LAB_00234f0a:
    puVar13 = &uStack_d4;
    uStack_128 = uStack_d4;
    uStack_124 = uStack_d0;
    uStack_120 = uStack_cc;
    uStack_11c = uStack_c8;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
    if (iVar4 == 0) {
LAB_002351d0:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      puVar13 = (undefined4 *)0x0;
      if ((puVar9 == (undefined4 *)0x13b) || (puVar13 = puVar9, unaff_r8 == 0)) {
        puStack_9c = puVar13;
        if (iStack_a0 != 0) {
          uStack_90 = 0xffffffff;
          iStack_16c = unaff_r8;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_138,iStack_a0,*puStack_168)
          ;
          uStack_e4 = uStack_138;
          uStack_e0 = uStack_134;
          uStack_dc = uStack_130;
          uStack_d8 = uStack_12c;
          puStack_160 = (undefined4 *)(uint)bStack_a4;
          while( true ) {
            uStack_164 = (uint)puStack_160 & 1;
            uStack_98 = (undefined1)uStack_164;
            uStack_90 = 0xe;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_e4,*piStack_158);
            puVar13 = puStack_160;
            unaff_r8 = iStack_16c;
            if (iVar4 != 1) break;
            uStack_98 = (undefined1)uStack_164;
            uStack_90 = 0xf;
            puStack_160 = (undefined4 *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_e4,*piStack_15c);
            if (*piStack_a8 == 0) {
              uStack_90 = 8;
              func_0x00e899f0();
            }
            uStack_98 = 1;
            uStack_90 = 9;
            func_0x00e97d5c(&uStack_bc,0x1a);
            uStack_98 = 1;
            uStack_90 = 10;
            (*(code *)*puStack_b8)(uStack_bc,puStack_160);
            puVar9 = puStack_160;
            if (puStack_160 == (undefined4 *)0x0) {
              uStack_90 = 0xb;
              func_0x00e899f0();
              puVar9 = (undefined4 *)extraout_r1_00;
            }
            uStack_98 = 1;
            uStack_90 = 0xc;
            uVar3 = UnityEngine.Component::get_gameObject(puVar9,0);
            uStack_98 = 1;
            uStack_90 = 0xd;
            UnityEngine.Object::Destroy(0,uVar3,0);
            puStack_160 = (undefined4 *)0x1;
          }
          uStack_148 = CONCAT44(uStack_e0,uStack_e4);
          auVar1._8_4_ = uStack_dc;
          auVar1._0_8_ = uStack_148;
          auVar1._12_4_ = uStack_d8;
          uStack_140 = auVar1._8_8_;
          uStack_90 = 0xffffffff;
          iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
          if (iVar4 == 0) goto LAB_002351d0;
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_b0)(uStack_b4);
          if (((uint)puVar13 & 1) == 0) goto LAB_002351aa;
          if (*piStack_a8 != 0) {
            iVar6 = 0;
            iVar4 = 0;
            do {
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_b4,0x14);
              uStack_90 = 0xffffffff;
              iVar10 = (*(code *)*puStack_b0)(uStack_b4);
              if (iVar10 <= iVar4) goto LAB_002351aa;
              if (*piStack_a8 == 0) break;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_b4,0x1f);
              uStack_90 = 0xffffffff;
              iVar10 = (*(code *)*puStack_b0)(uStack_b4,iVar4);
              if (iVar10 == 0) break;
              uStack_90 = 0xffffffff;
              iVar10 = UnityEngine.Component::get_transform(iVar10,0);
              uStack_150 = 0;
              uStack_154 = 0;
              iVar11 = *(int *)(iStack_ac + 0x1c) * iVar6;
              uStack_14c = 0;
              uStack_90 = 0xffffffff;
              iStack_170 = 0;
              uVar14 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              UnityEngine.Vector3::_ctor(&uStack_154,0,(int)uVar14,0);
              if (iVar10 == 0) break;
              uStack_90 = 0xffffffff;
              iStack_170 = 0;
              UnityEngine.Transform::set_localPosition(iVar10,uStack_154,uStack_150,uStack_14c);
              iVar6 = iVar6 + -1;
              iVar4 = iVar4 + 1;
            } while (*piStack_a8 != 0);
          }
        }
LAB_002351a0:
        uStack_90 = 0xffffffff;
        func_0x00e899f0();
LAB_002351aa:
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
    puVar9 = (undefined4 *)0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x001c50f0(unaff_r8);
  }
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iStack_208 = puVar9[0xc] << 0x1c;
  uStack_174 = 0x2351ed;
  ppuStack_1e4 = &puStack_178;
  puStack_1dc = auStack_240;
  uVar12 = (uint)bRam0141e950;
  iStack_1e8 = iRam00235460 + 0x23522e;
  puStack_1ec = PTR____gxx_personality_sj0_0127c070;
  iStack_1e0 = (uRam00235464 | 1) + 0x235240;
  puStack_178 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_204);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    puStack_200 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x406);
    *(undefined4 *)PTR_DAT_0127ed80 = uVar3;
    puStack_200 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_200 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000206);
    *(undefined4 *)PTR_DAT_0127ee04 = uVar3;
    puStack_200 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000207);
    *(undefined4 *)PTR_DAT_0127ed60 = uVar3;
    puStack_200 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000208);
    *(undefined4 *)PTR_DAT_0127ed40 = uVar3;
    bRam0141e950 = 1;
  }
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_220 = 0;
  if (*(int *)(iStack_208 + 0x18) != 0) {
    puStack_200 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_220,*(int *)(iStack_208 + 0x18),*(undefined4 *)PTR_DAT_0127ee04);
    puStack_234 = (undefined4 *)PTR_DAT_0127ed40;
    puStack_238 = (undefined4 *)PTR_DAT_0127ed60;
    while( true ) {
      puStack_200 = (undefined4 *)0x4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_220,*puStack_234);
      if (iVar4 != 1) break;
      puStack_200 = (undefined4 *)0x5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_220,*puStack_238);
      if (iVar4 == 0) {
        puStack_200 = (undefined4 *)0x1;
        iVar4 = func_0x00e899f0();
      }
      puStack_200 = (undefined4 *)0x2;
      uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
      puStack_200 = (undefined4 *)0x3;
      UnityEngine.Object::Destroy(0,uVar3,0);
    }
    unaff_r8 = 0;
    uVar12 = 1;
    puVar13 = (undefined4 *)0xffffffff;
    uStack_230 = uStack_220;
    uStack_22c = uStack_21c;
    uStack_228 = uStack_218;
    uStack_224 = uStack_214;
    puStack_200 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
    if (iVar4 == 0) goto LAB_00235442;
    puStack_200 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_210,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_200 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_20c)(uStack_210);
    if (*(int *)(iStack_208 + 0x18) != 0) {
      puStack_200 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_210,0x17);
      puStack_200 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_20c)(uStack_210);
      __Unwind_SjLj_Unregister(auStack_204);
      return;
    }
  }
  puStack_200 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_00235442:
  puStack_200 = puVar13;
  func_0x00e899f0();
  puStack_200 = (undefined4 *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  puStack_200 = (undefined4 *)0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  *(undefined4 **)(iVar4 + 0x34) = puVar13;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,uVar12 << 4);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// void StateKillInfoManager__OnDisable (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x2311f4

void StateKillInfoManager::OnDisable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar3 = (uint)bRam0141e950;
  iStack_78 = iRam00235460 + 0x23522e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00235464 | 1) + 0x235240;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x406);
    *(undefined4 *)PTR_DAT_0127ed80 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000206);
    *(undefined4 *)PTR_DAT_0127ee04 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000207);
    *(undefined4 *)PTR_DAT_0127ed60 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000208);
    *(undefined4 *)PTR_DAT_0127ed40 = uVar1;
    bRam0141e950 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (*(int *)(iStack_98 + 0x18) != 0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b0,*(int *)(iStack_98 + 0x18),*(undefined4 *)PTR_DAT_0127ee04);
    puStack_c4 = (undefined4 *)PTR_DAT_0127ed40;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ed60;
    while( true ) {
      uStack_90 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*puStack_c4);
      if (iVar2 != 1) break;
      uStack_90 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_c8);
      if (iVar2 == 0) {
        uStack_90 = 1;
        iVar2 = func_0x00e899f0();
      }
      uStack_90 = 2;
      uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
      uStack_90 = 3;
      UnityEngine.Object::Destroy(0,uVar1,0);
    }
    unaff_r8 = 0;
    uVar3 = 1;
    unaff_r6 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
    if (iVar2 == 0) goto LAB_00235442;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x18) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00235442:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar2 = __Unwind_SjLj_Resume();
  *(undefined4 *)(iVar2 + 0x34) = unaff_r6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,uVar3 << 4);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



