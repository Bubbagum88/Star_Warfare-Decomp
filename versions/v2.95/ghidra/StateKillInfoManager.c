// StateKillInfoManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateKillInfoManager___ctor (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x230958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfoManager::_ctor(StateKillInfoManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e948 == '\0') {
    uVar1 = func_0x00e8e7f8(0x405);
    *(undefined4 *)PTR_DAT_0127ee3c = uVar1;
    uVar1 = func_0x00e8e864(0x80000204);
    method = PTR_DAT_0127ee24;
    *(undefined4 *)PTR_DAT_0127ee24 = uVar1;
    cRam0141e948 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee3c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee24);
  __this->mKillInfoList = __this_00;
  __this->mHeight = 0x32;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateKillInfoManager__Update (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x2309e4

/* WARNING: Removing unreachable block (ram,0x002350ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfoManager::Update(StateKillInfoManager *__this,void *method)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  StateKillInfoManager *pSVar6;
  bool bVar7;
  undefined4 uVar8;
  UserStateUI *pUVar9;
  UserStateUI_KillInfoUI *__this_00;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Object *__this_01;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *value;
  StateKillInfo *__this_02;
  int iVar12;
  int iVar13;
  int iVar14;
  UnityEngine_Component *pUVar15;
  UnityEngine_GUILayoutEntry *pUVar16;
  int *piVar17;
  undefined4 *puVar18;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  undefined4 *puVar19;
  uint uVar20;
  int unaff_r8;
  UnityEngine_Vector3 UVar21;
  ulonglong extraout_var;
  undefined1 auVar22 [12];
  float x;
  float y;
  float z;
  undefined1 auStackY_240 [8];
  undefined4 *puStackY_238;
  undefined4 *puStackY_234;
  undefined4 uStackY_230;
  undefined4 uStackY_22c;
  undefined4 uStackY_228;
  undefined4 uStackY_224;
  undefined4 uStackY_220;
  undefined4 uStackY_21c;
  undefined4 uStackY_218;
  undefined4 uStackY_214;
  undefined4 uStackY_210;
  undefined4 *puStackY_20c;
  int iStackY_208;
  undefined1 auStackY_204 [4];
  undefined4 *puStackY_200;
  undefined *puStackY_1ec;
  undefined *puStackY_1e8;
  undefined1 **ppuStackY_1e4;
  undefined *puStackY_1e0;
  undefined1 *puStackY_1dc;
  undefined1 *puStackY_178;
  void *pvStackY_174;
  void *method_00;
  undefined4 *puStack_15c;
  void **ppvStack_158;
  void *pvStack_154;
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
  void *apvStack_108 [3];
  void *apvStack_fc [3];
  void *apvStack_f0 [3];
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
  StateKillInfoManager *pSStack_ac;
  void **ppvStack_a8;
  byte bStack_a4;
  void *pvStack_a0;
  undefined4 *puStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  void **ppvStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141e94c;
  ppvStack_6c = apvStack_108 + -0x1a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b548;
  puStack_70 = &UNK_00235045;
  pSStack_ac = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x405);
    *(undefined4 *)PTR_DAT_0127ee3c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x406);
    *(undefined4 *)PTR_DAT_0127ed80 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000205);
    *(undefined4 *)PTR_DAT_0127eda0 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000204);
    *(undefined4 *)PTR_DAT_0127ee24 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000206);
    *(undefined4 *)PTR_DAT_0127ee04 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000207);
    *(undefined4 *)PTR_DAT_0127ed60 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000208);
    *(undefined4 *)PTR_DAT_0127ed40 = uVar8;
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
  pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar9 == (UserStateUI *)0x0) {
LAB_00234ee4:
    puVar18 = &uStack_d4;
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    puVar19 = &uStack_d4;
    if (iStack_88 == 1) {
      piVar17 = (int *)___cxa_begin_catch(uStack_8c);
      unaff_r8 = *piVar17;
      uStack_90 = 0xffffffff;
      ___cxa_end_catch();
      puVar19 = (undefined4 *)0x0;
      goto LAB_00234f0a;
    }
  }
  else {
    uStack_90 = 0xffffffff;
    __this_00 = UserStateUI::PopKillInfo(pUVar9,(void *)0x0);
    pSVar6 = pSStack_ac;
    puVar4 = PTR_DAT_0127eda0;
    puVar3 = PTR_DAT_0127c750;
    if (__this_00 == (UserStateUI_KillInfoUI *)0x0) {
      bStack_a4 = 0;
    }
    else {
      puStack_15c = (undefined4 *)PTR_DAT_0127c750;
      do {
        ppvStack_158 = &pSVar6->mKillInfoList;
        if (pSStack_ac->killInfoTemplete == (StateKillInfo *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pSStack_ac->killInfoTemplete,(void *)0x0);
        uStack_90 = 0xffffffff;
        __this_01 = UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
        if (((__this_01 == (UnityEngine_Object *)0x0) || (__this_01->klass != *(void **)puVar3)) ||
           (__this_01 == (UnityEngine_Object *)0x0)) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        if (pSStack_ac->killInfoGrid == (UnityEngine_GameObject *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        value = UnityEngine.GameObject::get_transform(pSStack_ac->killInfoGrid,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        UnityEngine.Transform::set_parent(pUVar11,value,(void *)0x0);
        uStack_90 = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        uStack_90 = 0xffffffff;
        UVar21 = UnityEngine.Vector3::get_zero(apvStack_f0,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        UnityEngine.Transform::set_localPosition(pUVar11,UVar21,apvStack_f0[0]);
        uStack_90 = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        uStack_90 = 0xffffffff;
        UVar21 = UnityEngine.Vector3::get_zero(apvStack_fc,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        UnityEngine.Transform::set_localEulerAngles(pUVar11,UVar21,apvStack_fc[0]);
        uStack_90 = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        uStack_90 = 0xffffffff;
        UVar21 = UnityEngine.Vector3::get_one(apvStack_108,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        method_00 = (void *)0x0;
        UnityEngine.Transform::set_localScale(pUVar11,UVar21,apvStack_108[0]);
        uStack_90 = 0xffffffff;
        UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)__this_01,true,(void *)0x0);
        uStack_90 = 0xffffffff;
        __this_02 = (StateKillInfo *)
                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)__this_01,*(void **)puVar4);
        if (__this_00 == (UserStateUI_KillInfoUI *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        iVar12 = UserStateUI.KillInfoUI::get_KillerID(__this_00,(void *)0x0);
        uStack_90 = 0xffffffff;
        iVar13 = UserStateUI.KillInfoUI::get_Action(__this_00,(void *)0x0);
        uStack_90 = 0xffffffff;
        iVar14 = UserStateUI.KillInfoUI::get_KilledID(__this_00,(void *)0x0);
        if (__this_02 == (StateKillInfo *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        StateKillInfo::Set(__this_02,iVar12,iVar13,iVar14,method_00);
        if (*ppvStack_158 == (void *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_b4,0x16);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4,__this_02);
        if (*ppvStack_158 == (void *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_b4,0x14);
        uStack_90 = 0xffffffff;
        iVar12 = (*(code *)*puStack_b0)(uStack_b4);
        if (3 < iVar12) {
          if (*ppvStack_158 == (void *)0x0) goto LAB_002351a0;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_b4,0x1f);
          uStack_90 = 0xffffffff;
          pUVar15 = (UnityEngine_Component *)(*(code *)*puStack_b0)(uStack_b4,0);
          if (pUVar15 == (UnityEngine_Component *)0x0) goto LAB_002351a0;
          uStack_90 = 0xffffffff;
          pUVar10 = UnityEngine.Component::get_gameObject(pUVar15,(void *)0x0);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
          if (*ppvStack_158 == (void *)0x0) goto LAB_002351a0;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_b4,0x1e);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_b0)(uStack_b4,0);
        }
        uStack_90 = 0xffffffff;
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar9 == (UserStateUI *)0x0) goto LAB_002351a0;
        uStack_90 = 0xffffffff;
        __this_00 = UserStateUI::PopKillInfo(pUVar9,(void *)0x0);
      } while (__this_00 != (UserStateUI_KillInfoUI *)0x0);
      bStack_a4 = 1;
    }
    ppvStack_a8 = &pSVar6->mKillInfoList;
    unaff_r8 = 0;
    uStack_90 = 0xffffffff;
    pvStack_a0 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee3c);
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pvStack_a0,*(void **)PTR_DAT_0127ee24);
    if (*ppvStack_a8 == (void *)0x0) goto LAB_00234ee4;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_118,*ppvStack_a8);
    puVar4 = PTR_DAT_0127ed60;
    puVar3 = PTR_DAT_0127ed40;
    uStack_d4 = uStack_118;
    uStack_d0 = uStack_114;
    uStack_cc = uStack_110;
    uStack_c8 = uStack_10c;
    ppvStack_158 = (void **)PTR_DAT_0127ed40;
    puStack_15c = (undefined4 *)PTR_DAT_0127ed60;
    while( true ) {
      uStack_90 = 6;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,*(void **)puVar3);
      if (!bVar7) break;
      uStack_90 = 7;
      pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_d4,*(void **)puVar4);
      if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pUVar16 = extraout_r1;
      }
      uStack_90 = 2;
      bVar7 = StateKillInfo::FadeOut((StateKillInfo *)pUVar16,pUVar16);
      if (!bVar7) {
        if (pvStack_a0 == (void *)0x0) {
          uStack_90 = 3;
          func_0x00e899f0();
        }
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_c4,0x16,pvStack_a0);
        uStack_90 = 5;
        (*(code *)*puStack_c0)(uStack_c4,pUVar16);
      }
    }
    unaff_r8 = 0;
    puVar19 = (undefined4 *)0x13b;
LAB_00234f0a:
    puVar18 = &uStack_d4;
    uStack_128 = uStack_d4;
    uStack_124 = uStack_d0;
    uStack_120 = uStack_cc;
    uStack_11c = uStack_c8;
    uStack_90 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
    if (iVar12 == 0) {
LAB_002351d0:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      puVar18 = (undefined4 *)0x0;
      if ((puVar19 == (undefined4 *)0x13b) || (puVar18 = puVar19, unaff_r8 == 0)) {
        puStack_9c = puVar18;
        if (pvStack_a0 != (void *)0x0) {
          uStack_90 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_138,pvStack_a0);
          uStack_e4 = uStack_138;
          uStack_e0 = uStack_134;
          uStack_dc = uStack_130;
          uStack_d8 = uStack_12c;
          puVar18 = (undefined4 *)(uint)bStack_a4;
          while( true ) {
            bVar1 = (byte)puVar18 & 1;
            uStack_90 = 0xe;
            bStack_98 = bVar1;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_e4,*ppvStack_158);
            if (!bVar7) break;
            uStack_90 = 0xf;
            bStack_98 = bVar1;
            pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_e4,(void *)*puStack_15c);
            if (*ppvStack_a8 == (void *)0x0) {
              uStack_90 = 8;
              func_0x00e899f0();
            }
            bStack_98 = 1;
            uStack_90 = 9;
            func_0x00e97d5c(&uStack_bc,0x1a);
            bStack_98 = 1;
            uStack_90 = 10;
            (*(code *)*puStack_b8)(uStack_bc,pUVar16);
            if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
              uStack_90 = 0xb;
              func_0x00e899f0();
              pUVar16 = extraout_r1_00;
            }
            bStack_98 = 1;
            uStack_90 = 0xc;
            pUVar10 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            bStack_98 = 1;
            uStack_90 = 0xd;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
            puVar18 = (undefined4 *)0x1;
          }
          uStack_148 = CONCAT44(uStack_e0,uStack_e4);
          auVar2._8_4_ = uStack_dc;
          auVar2._0_8_ = uStack_148;
          auVar2._12_4_ = uStack_d8;
          uStack_140 = auVar2._8_8_;
          uStack_90 = 0xffffffff;
          iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
          if (iVar12 == 0) goto LAB_002351d0;
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_b0)(uStack_b4);
          if (((uint)puVar18 & 1) == 0) goto LAB_002351aa;
          if (*ppvStack_a8 != (void *)0x0) {
            iVar13 = 0;
            iVar12 = 0;
            do {
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_b4,0x14);
              uStack_90 = 0xffffffff;
              iVar14 = (*(code *)*puStack_b0)(uStack_b4);
              if (iVar14 <= iVar12) goto LAB_002351aa;
              if (*ppvStack_a8 == (void *)0x0) break;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_b4,0x1f);
              uStack_90 = 0xffffffff;
              pUVar15 = (UnityEngine_Component *)(*(code *)*puStack_b0)(uStack_b4,iVar12);
              auVar22._8_4_ = 0;
              auVar22._0_8_ = extraout_var;
              auVar22 = auVar22 << 0x20;
              if (pUVar15 == (UnityEngine_Component *)0x0) break;
              uStack_90 = 0xffffffff;
              pUVar11 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
              uStack_150 = 0;
              pvStack_154 = (void *)0x0;
              iVar14 = pSStack_ac->mHeight * iVar13;
              uStack_14c = 0;
              uStack_90 = 0xffffffff;
              UVar21.z = auVar22._8_4_;
              UVar21._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              UnityEngine.Vector3::_ctor(UVar21,x,y,z,&pvStack_154);
              if (pUVar11 == (UnityEngine_Transform *)0x0) break;
              uStack_90 = 0xffffffff;
              UnityEngine.Transform::set_localPosition(pUVar11,UVar21,pvStack_154);
              iVar13 = iVar13 + -1;
              iVar12 = iVar12 + 1;
            } while (*ppvStack_a8 != (void *)0x0);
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
    puVar19 = (undefined4 *)0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x001c50f0(unaff_r8);
  }
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iStackY_208 = puVar19[0xc] << 0x1c;
  pvStackY_174 = (void *)0x2351ed;
  ppuStackY_1e4 = &puStackY_178;
  puStackY_1dc = auStackY_240;
  uVar20 = (uint)bRam0141e950;
  puStackY_1ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_1e8 = &UNK_0125b574;
  puStackY_1e0 = &UNK_0023536b;
  puStackY_178 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStackY_204);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    puStackY_200 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x406);
    *(undefined4 *)PTR_DAT_0127ed80 = uVar8;
    puStackY_200 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStackY_200 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000206);
    *(undefined4 *)PTR_DAT_0127ee04 = uVar8;
    puStackY_200 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000207);
    *(undefined4 *)PTR_DAT_0127ed60 = uVar8;
    puStackY_200 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000208);
    *(undefined4 *)PTR_DAT_0127ed40 = uVar8;
    bRam0141e950 = 1;
  }
  uStackY_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_220 = 0;
  if (*(void **)(iStackY_208 + 0x18) != (void *)0x0) {
    puStackY_200 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStackY_220,*(void **)(iStackY_208 + 0x18));
    puStackY_234 = (undefined4 *)PTR_DAT_0127ed40;
    puStackY_238 = (undefined4 *)PTR_DAT_0127ed60;
    while( true ) {
      puStackY_200 = (undefined4 *)0x4;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_220,(void *)*puStackY_234);
      if (!bVar7) break;
      puStackY_200 = (undefined4 *)0x5;
      pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_220,(void *)*puStackY_238);
      if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStackY_200 = (undefined4 *)0x1;
        pUVar16 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      puStackY_200 = (undefined4 *)0x2;
      pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
      puStackY_200 = (undefined4 *)0x3;
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar20 = 1;
    puVar18 = (undefined4 *)0xffffffff;
    uStackY_230 = uStackY_220;
    uStackY_22c = uStackY_21c;
    uStackY_228 = uStackY_218;
    uStackY_224 = uStackY_214;
    puStackY_200 = (undefined4 *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
    if (iVar12 == 0) goto LAB_00235442;
    puStackY_200 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStackY_210,0,*(undefined4 *)PTR_DAT_0127c314);
    puStackY_200 = (undefined4 *)0xffffffff;
    (*(code *)*puStackY_20c)(uStackY_210);
    if (*(int *)(iStackY_208 + 0x18) != 0) {
      puStackY_200 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStackY_210,0x17);
      puStackY_200 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_20c)(uStackY_210);
      __Unwind_SjLj_Unregister(auStackY_204);
      return;
    }
  }
  puStackY_200 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_00235442:
  puStackY_200 = puVar18;
  func_0x00e899f0();
  puStackY_200 = (undefined4 *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  puStackY_200 = (undefined4 *)0xffffffff;
  iVar12 = __Unwind_SjLj_Resume();
  *(undefined4 **)(iVar12 + 0x34) = puVar18;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,uVar20 << 4);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar12);
  return;
}



// void StateKillInfoManager__OnDisable (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x2311f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfoManager::OnDisable(StateKillInfoManager *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GUILayoutEntry *__this_00;
  UnityEngine_GameObject *obj;
  int iVar3;
  uint uVar4;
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
  StateKillInfoManager *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar4 = (uint)bRam0141e950;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b574;
  puStack_70 = &UNK_0023536b;
  pSStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x406);
    *(undefined4 *)PTR_DAT_0127ed80 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000206);
    *(undefined4 *)PTR_DAT_0127ee04 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000207);
    *(undefined4 *)PTR_DAT_0127ed60 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000208);
    *(undefined4 *)PTR_DAT_0127ed40 = uVar2;
    bRam0141e950 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (pSStack_98->mKillInfoList != (void *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,pSStack_98->mKillInfoList);
    puStack_c4 = (undefined4 *)PTR_DAT_0127ed40;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ed60;
    while( true ) {
      uStack_90 = 4;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar1) break;
      uStack_90 = 5;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b0,(void *)*puStack_c8);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      uStack_90 = 3;
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar4 = 1;
    unaff_r6 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed80);
    if (iVar3 == 0) goto LAB_00235442;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pSStack_98->mKillInfoList != (void *)0x0) {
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
  iVar3 = __Unwind_SjLj_Resume();
  *(undefined4 *)(iVar3 + 0x34) = unaff_r6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()",0,uVar4 << 4);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



