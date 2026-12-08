// ButtonUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ButtonUI___ctor (ButtonUI_o* __this, const MethodInfo* method);
// RVA 0x2375f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonUI::_ctor(ButtonUI *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ButtonUI__Start (ButtonUI_o* __this, const MethodInfo* method);
// RVA 0x237600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonUI::Start(ButtonUI *__this,void *method)

{
  undefined1 auVar1 [12];
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  UIEventListener *pUVar7;
  UIEventListener_VoidDelegate *pUVar8;
  System_Delegate *pSVar9;
  UIEventListener_BoolDelegate *pUVar10;
  UIEventListener_VectorDelegate *pUVar11;
  int iVar12;
  UnityEngine_GUILayoutEntry *pUVar13;
  UISprite *__this_00;
  UnityEngine_Component *__this_01;
  UnityEngine_Transform *pUVar14;
  UITweenX *__this_02;
  UnityEngine_Behaviour *__this_03;
  int iVar15;
  UnityEngine_GameObject *pUVar16;
  float fVar17;
  float extraout_r1;
  float extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  void *extraout_r2;
  void *pvVar18;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  UnityEngine_GameObject *extraout_r2_02;
  void *extraout_r2_03;
  UIEventListener_VoidDelegate *pUVar19;
  UIEventListener_BoolDelegate *pUVar20;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar21 [12];
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  ulonglong extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar22;
  undefined4 auStack_150 [3];
  UnityEngine_Transform *pUStack_144;
  UnityEngine_GameObject *pUStack_140;
  UnityEngine_GUILayoutEntry *pUStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [24];
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined1 **ppuStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  UIEventListener_VectorDelegate *pUStack_2c;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (cRam0141e9e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x413);
    *(undefined4 *)PTR_DAT_0127f5c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar6;
    cRam0141e9e0 = '\x01';
  }
  pUVar7 = UIEventListener::Get((void *)0x0,pUVar16,(void *)0x0);
  if (pUVar7 != (UIEventListener *)0x0) {
    pUVar19 = pUVar7->onClick;
    func_0x00e97d5c(auStack_28,4,__this);
    pvVar18 = pvStack_24;
    puVar2 = PTR_DAT_0127f5c8;
    pUVar8 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5c8);
    UIEventListener.VoidDelegate::_ctor(pUVar8,__this,pvVar18,(void *)0x0);
    pSVar9 = System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar19,(System_Delegate *)pUVar8,(void *)0x0
                       );
    pUVar8 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar9,*(undefined4 *)puVar2);
    pUVar7->onClick = pUVar8;
    pUVar19 = pUVar7->onDoubleClick;
    func_0x00e97d5c(auStack_28,5,__this);
    pvVar18 = pvStack_24;
    pUVar8 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)puVar2);
    UIEventListener.VoidDelegate::_ctor(pUVar8,__this,pvVar18,(void *)0x0);
    pSVar9 = System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar19,(System_Delegate *)pUVar8,(void *)0x0
                       );
    pUVar8 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar9,*(undefined4 *)puVar2);
    pUVar7->onDoubleClick = pUVar8;
    pUVar20 = pUVar7->onHover;
    func_0x00e97d5c(auStack_28,6,__this);
    pvVar18 = pvStack_24;
    puVar2 = PTR_DAT_0127c620;
    pUVar10 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
    UIEventListener.BoolDelegate::_ctor(pUVar10,__this,pvVar18,(void *)0x0);
    pSVar9 = System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar20,(System_Delegate *)pUVar10,
                        (void *)0x0);
    pUVar10 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar9,*(undefined4 *)puVar2);
    pUVar7->onHover = pUVar10;
    pUStack_2c = pUVar7->onDrag;
    func_0x00e97d5c(auStack_28,7,__this);
    pvVar18 = pvStack_24;
    puVar3 = PTR_DAT_0127c89c;
    pUVar11 = (UIEventListener_VectorDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
    UIEventListener.VectorDelegate::_ctor(pUVar11,__this,pvVar18,(void *)0x0);
    pSVar9 = System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUStack_2c,(System_Delegate *)pUVar11,
                        (void *)0x0);
    pUVar11 = (UIEventListener_VectorDelegate *)func_0x0023b7ac(pSVar9,*(undefined4 *)puVar3);
    pUVar7->onDrag = pUVar11;
    pUVar20 = pUVar7->onPress;
    func_0x00e97d5c(auStack_28,8,__this);
    pUVar10 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)puVar2);
    UIEventListener.BoolDelegate::_ctor(pUVar10,__this,pvStack_24,(void *)0x0);
    pSVar9 = System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar20,(System_Delegate *)pUVar10,
                        (void *)0x0);
    pUVar10 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar9,*(undefined4 *)puVar2);
    pUVar7->onPress = pUVar10;
    return;
  }
  iVar12 = func_0x00e899f0();
  cVar4 = cRam0141e970;
  uStack_30 = 0x23726b;
  ppuStack_a4 = &puStack_34;
  puStack_9c = (undefined1 *)auStack_150;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b5a0;
  puStack_a0 = &UNK_00237711;
  puStack_34 = auStack_28 + 0x20;
  value_01.x = (float)__Unwind_SjLj_Register(auStack_c4);
  value_01.y = (float)(int)extraout_var;
  value_01.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (cVar4 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar6;
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar6;
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar6;
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar6;
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar6;
    iStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000020c);
    value_01.y = (float)(int)extraout_var_00;
    value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    value_01.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar6;
    cRam0141e970 = '\x01';
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_dc = (void *)0x0;
  iStack_130 = iVar12;
  if (*(void **)(iVar12 + 0x1c) == (void *)0x0) {
    iStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr,*(void **)(iVar12 + 0x1c));
    pvStack_dc = UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    uStack_d0 = uStack_e0;
    puStack_124 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_128 = (undefined4 *)PTR_DAT_0127f2f8;
    puStack_12c = (undefined4 *)PTR_DAT_0127c750;
    puStack_134 = (undefined4 *)PTR_DAT_0127eda4;
    puStack_138 = (undefined4 *)PTR_DAT_0127db68;
    while( true ) {
      iStack_c0 = 0x2b;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_dc,(void *)*puStack_124);
      if (!bVar5) break;
      iStack_c0 = 0x2c;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&pvStack_dc,(void *)*puStack_128);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_c0 = 1;
        value_01.x = (float)func_0x00e899f0();
        value_01.y = (float)(int)extraout_var_01;
        value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        pUVar13 = extraout_r2_00;
      }
      fVar17 = (pUVar13->rect).m_XMin;
      if (fVar17 == 0.0) {
        iStack_c0 = 2;
        value_01.x = (float)func_0x00e899f0();
        value_01.y = (float)(int)extraout_var_02;
        value_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        fVar17 = extraout_r1;
        pUVar13 = extraout_r2_01;
      }
      if (*(char *)((int)fVar17 + 0xc) == '\0') {
        if (*(char *)((int)fVar17 + 0x14) == '\0') {
          if ((*(char *)&pUVar13->maxHeight == '\0') && (*(char *)((int)fVar17 + 0x1c) != '\0')) {
            *(undefined1 *)&pUVar13->maxHeight = 1;
            iStack_c0 = 7;
            pUStack_13c = pUVar13;
            pUVar16 = (UnityEngine_GameObject *)
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)pUVar13->minHeight,(void *)0x0);
            if ((pUVar16 == (UnityEngine_GameObject *)0x0) ||
               ((((UnityEngine_Object *)pUVar16)->klass != (void *)*puStack_12c ||
                (pUVar16 == (UnityEngine_GameObject *)0x0)))) {
              iStack_c0 = 8;
              func_0x00e899f0();
              pUVar16 = extraout_r2_02;
            }
            iStack_c0 = 9;
            pUStack_140 = pUVar16;
            pUStack_144 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
            __this_01 = *(UnityEngine_Component **)(iStack_130 + 0x18);
            if (__this_01 == (UnityEngine_Component *)0x0) {
              iStack_c0 = 10;
              __this_01 = (UnityEngine_Component *)func_0x00e899f0();
            }
            iStack_c0 = 0xb;
            pUVar16 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
            if (pUVar16 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0xc;
              pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0xd;
            pUVar14 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
            uVar22 = CONCAT44(pUVar14,pUStack_144);
            if (pUStack_144 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0xe;
              uVar22 = func_0x00e899f0();
            }
            iStack_c0 = 0xf;
            UnityEngine.Transform::set_parent
                      ((UnityEngine_Transform *)uVar22,
                       (UnityEngine_Transform *)((ulonglong)uVar22 >> 0x20),(void *)0x0);
            iStack_c0 = 0x10;
            pUStack_144 = UnityEngine.GameObject::get_transform(pUStack_140,(void *)0x0);
            pUVar16 = (UnityEngine_GameObject *)pUStack_13c->minHeight;
            if (pUVar16 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0x11;
              pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0x12;
            pUVar14 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x13;
              func_0x00e899f0();
              pUVar14 = extraout_r1_01;
            }
            iStack_c0 = 0x14;
            value = UnityEngine.Transform::get_localPosition(&UStack_f8,pUVar14);
            pUVar14 = pUStack_144;
            if (pUStack_144 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x15;
              pUVar14 = (UnityEngine_Transform *)func_0x00e899f0();
              value.y = (float)(int)extraout_var_05;
              value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
              value.x = extraout_s0_01;
            }
            iStack_c0 = 0x16;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localPosition(pUVar14,value,UStack_f8.klass);
            iStack_c0 = 0x17;
            pUStack_144 = UnityEngine.GameObject::get_transform(pUStack_140,(void *)0x0);
            pUVar16 = (UnityEngine_GameObject *)pUStack_13c->minHeight;
            if (pUVar16 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0x18;
              pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0x19;
            pUVar14 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x1a;
              func_0x00e899f0();
              pUVar14 = extraout_r1_02;
            }
            iStack_c0 = 0x1b;
            value_00 = UnityEngine.Transform::get_localEulerAngles
                                 ((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar14);
            pUVar14 = pUStack_144;
            if (pUStack_144 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x1c;
              pUVar14 = (UnityEngine_Transform *)func_0x00e899f0();
              value_00.y = (float)(int)extraout_var_06;
              value_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
              value_00.x = extraout_s0_02;
            }
            iStack_c0 = 0x1d;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localEulerAngles(pUVar14,value_00,(void *)auStack_110._12_4_)
            ;
            iStack_c0 = 0x1e;
            pUStack_144 = UnityEngine.GameObject::get_transform(pUStack_140,(void *)0x0);
            pUVar16 = (UnityEngine_GameObject *)pUStack_13c->minHeight;
            if (pUVar16 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0x1f;
              pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0x20;
            pUVar14 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x21;
              func_0x00e899f0();
              pUVar14 = extraout_r1_03;
            }
            iStack_c0 = 0x22;
            value_01 = UnityEngine.Transform::get_localScale
                                 ((UnityEngine_Transform *)auStack_110,pUVar14);
            pUVar14 = pUStack_144;
            if (pUStack_144 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x23;
              pUVar14 = (UnityEngine_Transform *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_07;
              value_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
              value_01.x = extraout_s0_03;
            }
            iStack_c0 = 0x24;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localScale(pUVar14,value_01,(void *)auStack_110._0_4_);
            iStack_c0 = 0x25;
            __this_02 = (UITweenX *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUStack_140,(void *)*puStack_134);
            pvVar18 = extraout_r2;
            if (__this_02 == (UITweenX *)0x0) {
              iStack_c0 = 0x26;
              __this_02 = (UITweenX *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_08;
              value_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
              value_01.x = extraout_s0_04;
              pvVar18 = extraout_r2_03;
            }
            __this_02->playDirection = 1;
            iStack_c0 = 0x27;
            UITweenX::Play(__this_02,(UITweenX_VoidAction *)0x0,pvVar18);
            iStack_c0 = 0x28;
            __this_03 = (UnityEngine_Behaviour *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUStack_140,(void *)*puStack_138);
            if (__this_03 == (UnityEngine_Behaviour *)0x0) {
              iStack_c0 = 0x29;
              __this_03 = (UnityEngine_Behaviour *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_09;
              value_01.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
              value_01.x = extraout_s0_05;
            }
            iStack_c0 = 0x2a;
            UnityEngine.Behaviour::set_enabled(__this_03,true,(void *)0x0);
          }
        }
        else {
          *(undefined1 *)&pUVar13->maxHeight = 0;
          __this_00 = (UISprite *)pUVar13->maxWidth;
          if (__this_00 == (UISprite *)0x0) {
            iStack_c0 = 5;
            __this_00 = (UISprite *)func_0x00e899f0();
            value_01.y = (float)(int)extraout_var_04;
            value_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
            value_01.x = extraout_s0_00;
            fVar17 = extraout_r1_00;
          }
          iStack_c0 = 6;
          UISprite::set_fillAmount(__this_00,value_01.x,*(void **)((int)fVar17 + 0x18));
        }
      }
      else {
        uVar22 = CONCAT44(fVar17,pUVar13->maxWidth);
        if (pUVar13->maxWidth == 0.0) {
          iStack_c0 = 3;
          uVar22 = func_0x00e899f0();
          auVar1._8_4_ = 0;
          auVar1._0_8_ = extraout_var_03;
          value_01 = (UnityEngine_Vector3)(auVar1 << 0x20);
        }
        auVar21._4_8_ = value_01._4_8_;
        auVar21._0_4_ = *(undefined4 *)((int)((ulonglong)uVar22 >> 0x20) + 0x10);
        iStack_c0 = 4;
        value_01._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar21._0_8_,2,0x20);
        UISprite::set_fillAmount
                  ((UISprite *)uVar22,(float)value_01._0_8_,(void *)(float)value_01._0_8_);
      }
    }
    unaff_r8 = 0;
    iVar12 = -1;
    pvStack_120 = pvStack_dc;
    uStack_11c = uStack_d8;
    uStack_118 = uStack_d4;
    uStack_114 = uStack_d0;
    iStack_c0 = 0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar15 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
  }
  iStack_c0 = iVar12;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void ButtonUI__OnClickThumb (ButtonUI_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x237618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonUI::OnClickThumb(ButtonUI *__this,UnityEngine_GameObject *go,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e9d8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127edb0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    go = (UnityEngine_GameObject *)0x1;
    cRam0141e9d8 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(uVar1,go);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00e899f0();
  }
  iVar2 = __this->eventID;
  *(undefined4 *)((int)__this_00 + 8) = 0;
  *(int *)((int)__this_00 + 0xc) = iVar2;
  uVar3 = CONCAT44(__this_00,__this->mGameUI);
  if (__this->mGameUI == (GameUI *)0x0) {
    uVar3 = func_0x00e899f0();
  }
  if (*(int *)((int)uVar3 + 0x28) == 0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar1);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c((int)register0x00000054 + -0x14,0x16);
  (*(code *)*unaff_r4)(unaff_r8,(int)((ulonglong)uVar3 >> 0x20));
  return;
}



