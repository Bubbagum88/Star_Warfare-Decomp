// ComponentUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ComponentUI___ctor (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x232a08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::_ctor(ComponentUI *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ComponentUI__OnInit (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x232d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnInit(ComponentUI *__this,void *method)

{
  return;
}



// void ComponentUI__AddButtonListener (ComponentUI_o* __this, UnityEngine_GameObject_o* button, const MethodInfo* method);
// RVA 0x2330a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::AddButtonListener(ComponentUI *__this,UnityEngine_GameObject *button,void *method)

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
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Component *__this_01;
  UnityEngine_Transform *pUVar15;
  UITweenX *__this_02;
  UnityEngine_Behaviour *__this_03;
  int iVar16;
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
  undefined4 unaff_r8;
  UIEventListener_VoidDelegate *pUVar19;
  UIEventListener_BoolDelegate *pUVar20;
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
  undefined4 uStack_24;
  
  if (cRam0141e9e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x413);
    *(undefined4 *)PTR_DAT_0127f5c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar6;
    cRam0141e9e0 = '\x01';
  }
  pUVar7 = UIEventListener::Get((void *)0x0,button,(void *)0x0);
  if (pUVar7 != (UIEventListener *)0x0) {
    pUVar19 = pUVar7->onClick;
    func_0x00e97d5c(auStack_28,4,__this);
    pvVar18 = uStack_24;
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
    pvVar18 = uStack_24;
    pUVar8 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)puVar2);
    UIEventListener.VoidDelegate::_ctor(pUVar8,__this,pvVar18,(void *)0x0);
    pSVar9 = System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar19,(System_Delegate *)pUVar8,(void *)0x0
                       );
    pUVar8 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar9,*(undefined4 *)puVar2);
    pUVar7->onDoubleClick = pUVar8;
    pUVar20 = pUVar7->onHover;
    func_0x00e97d5c(auStack_28,6,__this);
    pvVar18 = uStack_24;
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
    pvVar18 = uStack_24;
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
    UIEventListener.BoolDelegate::_ctor(pUVar10,__this,uStack_24,(void *)0x0);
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
            pUVar14 = (UnityEngine_GameObject *)
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)pUVar13->minHeight,(void *)0x0);
            if ((pUVar14 == (UnityEngine_GameObject *)0x0) ||
               ((((UnityEngine_Object *)pUVar14)->klass != (void *)*puStack_12c ||
                (pUVar14 == (UnityEngine_GameObject *)0x0)))) {
              iStack_c0 = 8;
              func_0x00e899f0();
              pUVar14 = extraout_r2_02;
            }
            iStack_c0 = 9;
            pUStack_140 = pUVar14;
            pUStack_144 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            __this_01 = *(UnityEngine_Component **)(iStack_130 + 0x18);
            if (__this_01 == (UnityEngine_Component *)0x0) {
              iStack_c0 = 10;
              __this_01 = (UnityEngine_Component *)func_0x00e899f0();
            }
            iStack_c0 = 0xb;
            pUVar14 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0xc;
              pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0xd;
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            uVar22 = CONCAT44(pUVar15,pUStack_144);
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
            pUVar14 = (UnityEngine_GameObject *)pUStack_13c->minHeight;
            if (pUVar14 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0x11;
              pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0x12;
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            if (pUVar15 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x13;
              func_0x00e899f0();
              pUVar15 = extraout_r1_01;
            }
            iStack_c0 = 0x14;
            value = UnityEngine.Transform::get_localPosition(&UStack_f8,pUVar15);
            pUVar15 = pUStack_144;
            if (pUStack_144 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x15;
              pUVar15 = (UnityEngine_Transform *)func_0x00e899f0();
              value.y = (float)(int)extraout_var_05;
              value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
              value.x = extraout_s0_01;
            }
            iStack_c0 = 0x16;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localPosition(pUVar15,value,UStack_f8.klass);
            iStack_c0 = 0x17;
            pUStack_144 = UnityEngine.GameObject::get_transform(pUStack_140,(void *)0x0);
            pUVar14 = (UnityEngine_GameObject *)pUStack_13c->minHeight;
            if (pUVar14 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0x18;
              pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0x19;
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            if (pUVar15 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x1a;
              func_0x00e899f0();
              pUVar15 = extraout_r1_02;
            }
            iStack_c0 = 0x1b;
            value_00 = UnityEngine.Transform::get_localEulerAngles
                                 ((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar15);
            pUVar15 = pUStack_144;
            if (pUStack_144 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x1c;
              pUVar15 = (UnityEngine_Transform *)func_0x00e899f0();
              value_00.y = (float)(int)extraout_var_06;
              value_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
              value_00.x = extraout_s0_02;
            }
            iStack_c0 = 0x1d;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localEulerAngles(pUVar15,value_00,(void *)auStack_110._12_4_)
            ;
            iStack_c0 = 0x1e;
            pUStack_144 = UnityEngine.GameObject::get_transform(pUStack_140,(void *)0x0);
            pUVar14 = (UnityEngine_GameObject *)pUStack_13c->minHeight;
            if (pUVar14 == (UnityEngine_GameObject *)0x0) {
              iStack_c0 = 0x1f;
              pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            iStack_c0 = 0x20;
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            if (pUVar15 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x21;
              func_0x00e899f0();
              pUVar15 = extraout_r1_03;
            }
            iStack_c0 = 0x22;
            value_01 = UnityEngine.Transform::get_localScale
                                 ((UnityEngine_Transform *)auStack_110,pUVar15);
            pUVar15 = pUStack_144;
            if (pUStack_144 == (UnityEngine_Transform *)0x0) {
              iStack_c0 = 0x23;
              pUVar15 = (UnityEngine_Transform *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_07;
              value_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
              value_01.x = extraout_s0_03;
            }
            iStack_c0 = 0x24;
            auStack_150[0] = 0;
            UnityEngine.Transform::set_localScale(pUVar15,value_01,(void *)auStack_110._0_4_);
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
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar16 != 0) {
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



// void ComponentUI__OnClickThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x233c28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnClickThumb(ComponentUI *__this,UnityEngine_GameObject *go,void *method)

{
  return;
}



// void ComponentUI__AddTouchEventToGameUI (ComponentUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x233c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::AddTouchEventToGameUI
               (ComponentUI *__this,GameUITouchEvent *touchEvent,void *method)

{
  GameUI *pGVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  pGVar1 = __this->mGameUI;
  if (pGVar1 == (GameUI *)0x0) {
    uVar3 = func_0x00e899f0();
    touchEvent = (GameUITouchEvent *)((ulonglong)uVar3 >> 0x20);
    pGVar1 = (GameUI *)uVar3;
  }
  if (pGVar1->mTouchList == (void *)0x0) {
    uVar2 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar2);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x16);
  (*(code *)*uStack_10)(uStack_14,touchEvent);
  return;
}



// void ComponentUI__Awake (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x23768c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::Awake(ComponentUI *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *x;
  GameUI *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Object *x_00;
  int *piVar6;
  void *method_00;
  undefined8 uVar7;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined *puStack_28;
  UnityEngine_Component *pUStack_24;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141e9dc == '\0') {
    uVar3 = func_0x00e8e864(0x80000216);
    *(undefined4 *)PTR_DAT_0127f27c = uVar3;
    cRam0141e9dc = '\x01';
  }
  x = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127f27c;
  if (bVar2) {
    do {
      if (x == (UnityEngine_Transform *)0x0) {
LAB_0023b758:
        uVar7 = func_0x00e899f0();
        x_00 = (UnityEngine_Object *)((ulonglong)uVar7 >> 0x20);
        iStack_1c = 0x23b75d;
        puStack_28 = puVar1;
        pUStack_24 = (UnityEngine_Component *)x;
        piStack_20 = (int *)((int)register0x00000054 + -8);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          if (*(int *)((int)uVar7 + 0x2c) == 0) {
LAB_0023b7a6:
            uVar7 = func_0x00e899f0();
            iVar4 = (int)((ulonglong)uVar7 >> 0x20);
            uStack_34 = 0x23b7ab;
            pppiStack_a4 = &ppiStack_38;
            puStack_9c = auStack_d0;
            puStack_ac = PTR____gxx_personality_sj0_0127c070;
            puStack_a8 = &UNK_0125b770;
            puStack_a0 = &UNK_0023b87d;
            ppiStack_38 = &piStack_20;
            __Unwind_SjLj_Register(auStack_c4);
            if (((int *)uVar7 != (int *)0x0) && (iVar5 = *(int *)uVar7, iVar5 != iVar4)) {
              uStack_c0 = 0xffffffff;
              func_0x00e89e94(&iStack_cc,*(undefined4 *)(iVar5 + 0x18),iVar4);
              uStack_c0 = 1;
              func_0x00e89b0c(iStack_cc);
              uStack_c0 = 2;
              func_0x00e89944();
              if ((undefined *)(iStack_cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar6 = (int *)(iStack_cc + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar6);
                  iVar4 = *piVar6;
                  bVar2 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar2);
                *piVar6 = iVar4 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar4 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_cc + -0xc),auStack_c8);
                }
              }
            }
            __Unwind_SjLj_Unregister(auStack_c4);
            return;
          }
          func_0x00e97d5c(&uStack_30,0x18);
          iVar4 = (*(code *)*puStack_2c)(uStack_30,x_00);
          if (iVar4 == 0) {
            if (*(int *)((int)uVar7 + 0x2c) == 0) goto LAB_0023b7a6;
            func_0x00e97d5c(&uStack_30,0x16);
            (*(code *)*puStack_2c)(uStack_30,x_00);
          }
        }
        return;
      }
      __this_00 = (GameUI *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)x,*(void **)puVar1);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        __this->mGameUI = __this_00;
        if (__this_00 == (GameUI *)0x0) goto LAB_0023b758;
        GameUI::AddComponent(__this_00,__this,method_00);
        x = (UnityEngine_Transform *)0x0;
      }
      else {
        x = UnityEngine.Transform::get_parent(x,(void *)0x0);
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    } while (bVar2);
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGameUI,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(__this,0);
  return;
}



// void ComponentUI__RemoveButtonListener (ComponentUI_o* __this, UnityEngine_GameObject_o* button, const MethodInfo* method);
// RVA 0x2378dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::RemoveButtonListener
               (ComponentUI *__this,UnityEngine_GameObject *button,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  UIEventListener *pUVar5;
  UIEventListener_VoidDelegate *pUVar6;
  System_Delegate *pSVar7;
  UIEventListener_BoolDelegate *pUVar8;
  UIEventListener_VectorDelegate *pUVar9;
  UIEventListener_VectorDelegate *__this_00;
  UIEventListener_VoidDelegate *pUVar10;
  UIEventListener_BoolDelegate *pUVar11;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  if (cRam0141e9e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x413);
    *(undefined4 *)PTR_DAT_0127f5c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar4;
    cRam0141e9e4 = '\x01';
  }
  pUVar5 = UIEventListener::Get((void *)0x0,button,(void *)0x0);
  if (pUVar5 == (UIEventListener *)0x0) {
    func_0x00e899f0();
    return;
  }
  pUVar10 = pUVar5->onClick;
  func_0x00e97d5c(auStack_28,4,__this);
  pvVar3 = pvStack_24;
  puVar1 = PTR_DAT_0127f5c8;
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5c8);
  UIEventListener.VoidDelegate::_ctor(pUVar6,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar10,(System_Delegate *)pUVar6,(void *)0x0);
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onClick = pUVar6;
  pUVar10 = pUVar5->onDoubleClick;
  func_0x00e97d5c(auStack_28,5,__this);
  pvVar3 = pvStack_24;
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIEventListener.VoidDelegate::_ctor(pUVar6,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar10,(System_Delegate *)pUVar6,(void *)0x0);
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onDoubleClick = pUVar6;
  pUVar11 = pUVar5->onHover;
  func_0x00e97d5c(auStack_28,6,__this);
  pvVar3 = pvStack_24;
  puVar1 = PTR_DAT_0127c620;
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
  UIEventListener.BoolDelegate::_ctor(pUVar8,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar11,(System_Delegate *)pUVar8,(void *)0x0);
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onHover = pUVar8;
  pUVar9 = pUVar5->onDrag;
  func_0x00e97d5c(auStack_28,7,__this);
  pvVar3 = pvStack_24;
  puVar2 = PTR_DAT_0127c89c;
  __this_00 = (UIEventListener_VectorDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
  UIEventListener.VectorDelegate::_ctor(__this_00,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar9,(System_Delegate *)__this_00,(void *)0x0
                     );
  pUVar9 = (UIEventListener_VectorDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar2);
  pUVar5->onDrag = pUVar9;
  pUVar11 = pUVar5->onPress;
  func_0x00e97d5c(auStack_28,8,__this);
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIEventListener.BoolDelegate::_ctor(pUVar8,__this,pvStack_24,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar11,(System_Delegate *)pUVar8,(void *)0x0);
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onPress = pUVar8;
  return;
}



// void ComponentUI__OnDoubleClickThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x237aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnDoubleClickThumb(ComponentUI *__this,UnityEngine_GameObject *go,void *method)

{
  return;
}



// void ComponentUI__OnHoverThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, bool isOver, const MethodInfo* method);
// RVA 0x237aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnHoverThumb
               (ComponentUI *__this,UnityEngine_GameObject *go,bool isOver,void *method)

{
  return;
}



// void ComponentUI__OnDragThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x237aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnDragThumb
               (ComponentUI *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  return;
}



// void ComponentUI__OnPressThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x237aac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnPressThumb
               (ComponentUI *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  return;
}



// void ComponentUI__Init (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x237ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::Init(ComponentUI *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,9,__this);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



