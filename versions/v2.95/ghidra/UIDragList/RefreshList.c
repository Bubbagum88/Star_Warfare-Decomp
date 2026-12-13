// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIDragList__RefreshList (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23c4dc

/* WARNING: Removing unreachable block (ram,0x002408e6) */
/* WARNING: Removing unreachable block (ram,0x00240a9e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDragList::RefreshList(UIDragList *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 targetVector_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  bool bVar5;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *__this_02;
  UIDragList *pUVar10;
  UIDragList *__this_03;
  UIDragList *pUVar11;
  UIDragList *pUVar12;
  UIDraggableListItem *pUVar13;
  UIDragList *pUVar14;
  UnityEngine_Component *__this_04;
  CalculatePositionState *pCVar15;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UIDraggableListItem *item;
  bool immediately;
  UnityEngine_Transform *extraout_r2;
  undefined4 extraout_r2_00;
  UnityEngine_Component *__this_05;
  UnityEngine_Component *__this_06;
  CalculatePositionState *extraout_r3;
  int iVar16;
  int iVar17;
  undefined4 **ppuVar18;
  UIDragList *pUVar19;
  UIDragList *unaff_r6;
  CalculatePositionState *pCVar20;
  undefined4 unaff_r8;
  DragState *pDVar21;
  UIDragList *unaff_r10;
  UIDragList *pUVar22;
  float *unaff_r11;
  float fVar23;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  void *extraout_s0_08;
  void *pvVar24;
  undefined4 extraout_s0_09;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  float extraout_s1_10;
  undefined4 extraout_s1_11;
  float fVar25;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar26;
  float extraout_s2_02;
  float x;
  float x_00;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float y_00;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  UIDragList aUStackY_7fffffa8 [23342202];
  void *pvStackY_39c;
  UIDragList *pUStackY_398;
  undefined4 uStackY_390;
  undefined4 uStackY_38c;
  CalculatePositionState *pCStackY_388;
  undefined4 *****pppppuStackY_384;
  undefined4 uStackY_380;
  DragState *pDStackY_37c;
  undefined4 uStackY_374;
  UpdatePositionState *pUStackY_370;
  DragState *pDStackY_36c;
  int iStackY_364;
  uint uStackY_360;
  int iStackY_35c;
  undefined4 uStackY_358;
  void *pvStackY_354;
  undefined1 auStackY_350 [28];
  DragState *pDStackY_334;
  CalculatePositionState *pCStackY_330;
  UnityEngine_Transform UStackY_32c;
  DragState *pDStackY_31c;
  CalculatePositionState *pCStackY_318;
  UpdatePositionState *pUStackY_314;
  DragState *pDStackY_310;
  UIDragListState *pUStackY_30c;
  UIDragListState *pUStackY_308;
  UIDragList *pUStackY_304;
  UIDragList *pUStackY_300;
  float *pfStackY_2fc;
  float fStackY_2f8;
  UIDraggableListItem *pUStackY_2f4;
  undefined4 *****pppppuStackY_2ec;
  undefined4 uStackY_2e8;
  int iStackY_2e4;
  float fStackY_2e0;
  void *pvStackY_2d8;
  CalculatePositionState *pCStackY_2d4;
  undefined1 auStackY_2cc [16];
  int iStackY_2bc;
  float fStackY_2b8;
  UIDragList *pUStackY_2b4;
  UIDragList *pUStackY_2b0;
  float fStackY_2ac;
  float fStackY_2a8;
  void *pvStackY_2a4;
  int ****ppppiStackY_2a0;
  code *pcStackY_29c;
  UnityEngine_Transform UStackY_298;
  UIDragListState *pUStackY_284;
  UIDraggableListItem *pUStackY_280;
  undefined1 ****ppppuStackY_278;
  float fStackY_274;
  void *pvStackY_270;
  float fStackY_26c;
  void *pvStackY_264;
  CalculatePositionState *pCStackY_260;
  undefined1 auStackY_258 [12];
  UnityEngine_Transform UStackY_24c;
  UIDragList *pUStackY_23c;
  UIDragList *pUStackY_238;
  UIDragList *pUStackY_234;
  UIDragList *pUStackY_230;
  undefined1 ***pppuStackY_22c;
  code *pcStackY_228;
  void *in_stack_fffffddc;
  CalculatePositionState *pCStack_220;
  void *pvStack_208;
  CalculatePositionState *pCStack_204;
  float fStack_200;
  undefined4 *puStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined1 **ppuStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  void *apvStack_1b0 [3];
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  UnityEngine_Transform UStack_198;
  float fStack_188;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  int aiStack_150 [3];
  UIDragList *pUStack_144;
  undefined4 *puStack_140;
  UnityEngine_GUILayoutEntry *pUStack_13c;
  UIDragList *pUStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  UnityEngine_GUILayoutEntry *pUStack_12c;
  UIDragList *pUStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  UIDragList *pUStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [3];
  void *apvStack_fc [3];
  void *apvStack_f0 [3];
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UIDragList *pUStack_9c;
  UIDragList *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 **ppuStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141ea7c;
  piStack_6c = aiStack_150;
  iVar16 = 0x141ea7c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b8b4;
  puStack_70 = &UNK_002409d5;
  pUStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar6;
    cRam0141ea7c = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppuVar18 = &puStack_c4;
  puStack_c4 = (undefined4 *)0x0;
  uStack_d4 = 0;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  if (pUStack_9c->mItemAddList == (void *)0x0) {
LAB_00240ac0:
    cVar3 = '\x01';
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e899f0();
LAB_00240aca:
    ppuStack_90 = (undefined4 **)iVar16;
    func_0x00e899f0();
  }
  else {
    iVar16 = -1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x14);
    ppuStack_90 = (undefined4 **)0xffffffff;
    iVar7 = (*(code *)*puStack_a0)(uStack_a4);
    if (iVar7 < 1) {
      bVar2 = false;
LAB_00240aa2:
      __Unwind_SjLj_Unregister(auStack_94);
      return bVar2;
    }
    if (pUStack_9c->mItemAddList == (void *)0x0) goto LAB_00240ac0;
    ppuStack_90 = (undefined4 **)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_e4,pUStack_9c->mItemAddList);
    puStack_c4 = puStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_130 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_134 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      ppuStack_90 = (undefined4 **)0x18;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_c4,(void *)*puStack_130);
      if (!bVar2) break;
      ppuStack_90 = (undefined4 **)0x19;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&puStack_c4,(void *)*puStack_134);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        ppuStack_90 = (undefined4 **)0x1;
        func_0x00e899f0();
        pUVar8 = extraout_r1;
      }
      ppuStack_90 = (undefined4 **)0x2;
      pUStack_12c = pUVar8;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      ppuStack_90 = (undefined4 **)0x3;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUStack_9c,(void *)0x0)
      ;
      pUVar10 = pUStack_138;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0x4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_00;
        pUVar10 = (UIDragList *)extraout_r2;
      }
      ppuStack_90 = (undefined4 **)0x5;
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)pUVar10,pUVar9,(void *)0x0);
      ppuStack_90 = (undefined4 **)0x6;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      ppuStack_90 = (undefined4 **)0x7;
      UVar1 = UnityEngine.Vector3::get_zero(apvStack_f0,(void *)0x0);
      pUVar10 = pUStack_138;
      fVar23 = UVar1.x;
      fVar26 = UVar1.y;
      fVar25 = UVar1.z;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0x8;
        func_0x00e899f0();
        fVar23 = extraout_s0;
        fVar26 = extraout_s1_00;
        fVar25 = extraout_s2;
      }
      ppuStack_90 = (undefined4 **)0x9;
      aiStack_150[0] = 0;
      value.y = fVar26;
      value.x = fVar23;
      value.z = fVar25;
      UnityEngine.Transform::set_localPosition
                ((UnityEngine_Transform *)pUVar10,value,apvStack_f0[0]);
      ppuStack_90 = (undefined4 **)0xa;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      ppuStack_90 = (undefined4 **)0xb;
      UVar1 = UnityEngine.Vector3::get_zero(apvStack_fc,(void *)0x0);
      pUVar10 = pUStack_138;
      fVar23 = UVar1.x;
      fVar26 = UVar1.y;
      fVar25 = UVar1.z;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0xc;
        func_0x00e899f0();
        fVar23 = extraout_s0_00;
        fVar26 = extraout_s1_01;
        fVar25 = extraout_s2_00;
      }
      ppuStack_90 = (undefined4 **)0xd;
      aiStack_150[0] = 0;
      value_00.y = fVar26;
      value_00.x = fVar23;
      value_00.z = fVar25;
      UnityEngine.Transform::set_localEulerAngles
                ((UnityEngine_Transform *)pUVar10,value_00,apvStack_fc[0]);
      ppuStack_90 = (undefined4 **)0xe;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      ppuStack_90 = (undefined4 **)0xf;
      UVar1 = UnityEngine.Vector3::get_one(apvStack_108,(void *)0x0);
      unaff_r6 = pUStack_138;
      fVar23 = UVar1.x;
      fVar26 = UVar1.y;
      fVar25 = UVar1.z;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0x10;
        func_0x00e899f0();
        fVar23 = extraout_s0_01;
        fVar26 = extraout_s1_02;
        fVar25 = extraout_s2_01;
      }
      ppuStack_90 = (undefined4 **)0x11;
      aiStack_150[0] = 0;
      value_01.y = fVar26;
      value_01.x = fVar23;
      value_01.z = fVar25;
      UnityEngine.Transform::set_localScale
                ((UnityEngine_Transform *)unaff_r6,value_01,apvStack_108[0]);
      fVar23 = pUStack_9c->itemHeight;
      (pUStack_12c->rect).m_Height = pUStack_9c->itemWidth;
      pUStack_12c->stretchWidth = (int)fVar23;
      if (pUStack_9c->mItemList == (void *)0x0) {
        ppuStack_90 = (undefined4 **)0x12;
        func_0x00e899f0(fVar23,extraout_s1);
      }
      ppuStack_90 = (undefined4 **)0x13;
      func_0x00e97d5c(&uStack_b4,0x16);
      ppuStack_90 = (undefined4 **)0x14;
      (*(code *)*puStack_b0)(uStack_b4,pUStack_12c);
      ppuStack_90 = (undefined4 **)0x15;
      __this_02 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        ppuStack_90 = (undefined4 **)0x16;
        __this_02 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      ppuStack_90 = (undefined4 **)0x17;
      UnityEngine.GameObject::SetActive(__this_02,true,(void *)0x0);
    }
    unaff_r8 = 0;
    iVar16 = 0xb2;
    ppuVar18 = (undefined4 **)0xffffffff;
    puStack_118 = puStack_c4;
    uStack_114 = uStack_c0;
    pUStack_110 = (UIDragList *)uStack_bc;
    uStack_10c = uStack_b8;
    ppuStack_90 = (undefined4 **)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    cVar3 = '\x01';
    if (iVar7 != 0) {
      ppuStack_90 = (undefined4 **)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      ppuStack_90 = (undefined4 **)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      unaff_r6 = (UIDragList *)0x0;
      pUStack_98 = unaff_r6;
      if (pUStack_9c->mItemAddList == (void *)0x0) goto LAB_00240ac0;
      iVar16 = -1;
      pUStack_144 = (UIDragList *)0x0;
      ppuStack_90 = (undefined4 **)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      ppuStack_90 = (undefined4 **)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      cVar3 = '\x01';
      if (pUStack_9c->mPluginList != (void *)0x0) {
        ppuStack_90 = (undefined4 **)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pUStack_9c->mPluginList);
        puStack_140 = (undefined4 *)PTR_DAT_0127f2c8;
        puStack_130 = (undefined4 *)PTR_DAT_0127f318;
        pUStack_13c = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127f3bc;
        while( true ) {
          ppuStack_90 = (undefined4 **)0x1e;
          cVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d4,(void *)*puStack_140);
          unaff_r6 = pUStack_144;
          if (!(bool)cVar3) break;
          ppuStack_90 = (undefined4 **)0x1f;
          pUStack_12c = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d4,(void *)*puStack_130);
          puStack_134 = pUStack_9c->mItemList;
          ppuStack_90 = (undefined4 **)0x1a;
          pUStack_138 = (UIDragList *)GetIndex(pUStack_9c,(void *)0x1a);
          if (pUStack_12c == (UnityEngine_GUILayoutEntry *)0x0) {
            ppuStack_90 = (undefined4 **)0x1b;
            func_0x00e899f0();
          }
          ppuStack_90 = (undefined4 **)0x1c;
          func_0x00e97d9c(&uStack_ac,0,pUStack_13c->klass);
          ppuStack_90 = (undefined4 **)0x1d;
          (*(code *)*puStack_a8)(uStack_ac,puStack_134,pUStack_138);
        }
        ppuVar18 = (undefined4 **)0x105;
        iVar16 = -1;
        pUStack_128 = (UIDragList *)uStack_d4;
        puStack_124 = (undefined4 *)uStack_d0;
        puStack_120 = (undefined4 *)uStack_cc;
        uStack_11c = uStack_c8;
        ppuStack_90 = (undefined4 **)0xffffffff;
        iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
        if (iVar7 != 0) {
          ppuStack_90 = (undefined4 **)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          ppuStack_90 = (undefined4 **)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          bVar2 = true;
          goto LAB_00240aa2;
        }
      }
      goto LAB_00240aca;
    }
  }
  ppuStack_90 = ppuVar18;
  func_0x00e899f0();
  ppuStack_90 = (undefined4 **)0xffffffff;
  func_0x00237844(unaff_r8);
  ppuStack_90 = (undefined4 **)0xffffffff;
  __Unwind_SjLj_Resume();
  ppuStack_90 = (undefined4 **)0xffffffff;
  iVar7 = func_0x00237844(unaff_r6);
  if (iVar16 != 0) {
    *(int *)((int)ppuVar18 * 0x40000 + 0x24) = iVar7 << 4;
    *(undefined4 *)((int)ppuVar18 * 0x40000 + 0x28) = extraout_r2_00;
    return false;
  }
  if (cVar3 != '\0') {
    unaff_r6 = (UIDragList *)0xffffffff;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar6;
    *(undefined1 *)ppuVar18 = 1;
  }
  pUStack_128 = *(UIDragList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_124 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_120 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_12c = (UnityEngine_GUILayoutEntry *)0x0;
  if (pvRam00000030 == (void *)0x0) {
    pUStack_110 = (UIDragList *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pUStack_110 = (UIDragList *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pUStack_12c,pvRam00000030);
    puStack_140 = (undefined4 *)PTR_DAT_0127f2b0;
    pUStack_144 = (UIDragList *)PTR_DAT_0127f300;
    while( true ) {
      pUStack_110 = (UIDragList *)0x3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pUStack_12c,(void *)*puStack_140);
      if (!bVar2) break;
      pUStack_110 = (UIDragList *)0x4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pUStack_12c,pUStack_144->klass);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_110 = (UIDragList *)0x1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      pUStack_110 = (UIDragList *)0x2;
      UIDraggableListItem::UpdatePosition((UIDraggableListItem *)pUVar8,(void *)0x2);
    }
    unaff_r8 = 0;
    unaff_r6 = (UIDragList *)0xffffffff;
    pUStack_13c = pUStack_12c;
    pUStack_138 = pUStack_128;
    puStack_134 = puStack_124;
    puStack_130 = puStack_120;
    pUStack_110 = (UIDragList *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar16 != 0) {
      pUStack_110 = (UIDragList *)0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_110 = (UIDragList *)0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      uVar4 = __Unwind_SjLj_Unregister(&uStack_114);
      return (bool)uVar4;
    }
  }
  pUStack_110 = unaff_r6;
  func_0x00e899f0();
  pUStack_110 = (UIDragList *)0xffffffff;
  func_0x00237844(unaff_r8);
  pUStack_110 = (UIDragList *)0xffffffff;
  pUVar10 = (UIDragList *)__Unwind_SjLj_Resume();
  uStack_154 = 0x240d41;
  puStack_158 = auStack_68 + 0x60;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar10,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)&UStack_198.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar9);
    fVar23 = UVar1.y;
    fVar26 = (float)pUVar10->dir;
    uVar27 = CONCAT44(extraout_s5,UStack_198.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_d8._0_4_ = (DragState *)pUVar10->itemWidth;
    uVar6 = extraout_s3;
    if ((float)UStack_198.m_UnityRuntimeReferenceData.cachedPtr <= fVar26) {
      if (fVar26 <= (float)UStack_198.m_UnityRuntimeReferenceData.cachedPtr) {
        unaff_d8._0_4_ = (DragState *)0x0;
        unaff_d8._4_4_ = (UIDragListState *)0x0;
      }
      else {
        uVar27 = FloatVectorSub(CONCAT44(extraout_s3,fVar26),uVar27,2,0x20);
        uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
        if ((float)(DragState *)uVar27 < (float)(DragState *)unaff_d8) {
          unaff_d8._0_4_ = (DragState *)uVar27;
        }
      }
    }
    else {
      FloatVectorSub(uVar27,CONCAT44(extraout_s3,fVar26),2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_s3,fVar26),uVar27,2,0x20);
    }
    fVar26 = pUVar10->width;
    if (fStack_188 <= fVar26) {
      if (fStack_188 < fVar26) {
        FloatVectorSub(CONCAT44(uVar6,fVar26),CONCAT44(fVar23,fStack_188),2,0x20);
      }
    }
    else {
      FloatVectorSub(CONCAT44(fVar23,fStack_188),CONCAT44(uVar6,fVar26),2,0x20);
      FloatVectorNeg(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pUVar10->itemHeight),2,2);
      FloatVectorSub(CONCAT44(uVar6,fVar26),CONCAT44(fVar23,fStack_188),2,0x20);
    }
    unaff_r8 = 0;
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar10,(void *)0x0);
    pUVar10 = (UIDragList *)0x0;
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_198,pUVar9);
      uStack_1a0 = 0;
      uStack_1a4 = 0;
      uStack_19c = 0;
      iStack_1d0 = 0;
      UnityEngine.Vector3::_ctor
                (UVar1,x_01,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_1a4);
      iStack_1d0 = UStack_198.m_UnityRuntimeReferenceData.instanceID;
      uStack_1cc = uStack_1a4;
      uStack_1c8 = uStack_1a0;
      uStack_1c4 = uStack_19c;
      uStack_1c0 = 0;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar1.y = (float)extraout_s1_03;
      UVar1.x = (float)extraout_s0_02;
      UVar1.z = extraout_s2_02;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_1b0,UVar1,b,(void *)0x0);
      iStack_1d0 = 0;
      UnityEngine.Transform::set_localPosition(pUVar9,UVar1,apvStack_1b0[0]);
      return (bool)extraout_r0;
    }
  }
  __this_03 = (UIDragList *)func_0x00e899f0();
  uStack_1d4 = 0x240e8d;
  pCStack_204 = (CalculatePositionState *)0x0;
  pvStack_208 = (void *)0x0;
  pUVar19 = (UIDragList *)&stack0x000001a0;
  pUVar14 = __this_03;
  uStack_1f8 = unaff_d8;
  uStack_1f0 = unaff_r8;
  ppuStack_1d8 = &puStack_158;
  if (__this_03->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_200,0x14);
    uVar27 = (*(code *)*puStack_1fc)(fStack_200);
    pUVar11 = (UIDragList *)0x0;
    if (((int)uVar27 == 0) || (pUVar11 = (UIDragList *)__this_03->dir, pUVar11 != (UIDragList *)0x1)
       ) {
LAB_00241060:
      return SUB41(pUVar11,0);
    }
    pUVar12 = (UIDragList *)GetIndex(__this_03,(void *)((ulonglong)uVar27 >> 0x20));
    pUVar19 = pUVar12;
    if (__this_03->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_200,0x14);
      pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200);
      __this_00.y = extraout_s1_04;
      __this_00.x = extraout_s0_03;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_208);
      pUVar11 = (UIDragList *)___modsi3((undefined *)((int)&pUVar12->klass + 1),pUVar10);
      if (pUVar11 != pUVar12) {
        unaff_d8._0_4_ = (DragState *)0x3f000000;
        unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
        unaff_r11 = &fStack_200;
        bVar2 = true;
        pUVar22 = pUVar12;
LAB_00240f20:
        unaff_r6 = pUVar12;
        do {
          pUVar19 = pUVar11;
          pUVar14 = __this_03;
          unaff_r10 = pUVar22;
          if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200,pUVar19);
          if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar13 = (UIDraggableListItem *)(*(code *)*puStack_1fc)(fStack_200,unaff_r6);
          pCStack_220 = pCStack_204;
          in_stack_fffffddc = pvStack_208;
          if (bVar2) {
            step_00.y = extraout_s1_05;
            step_00.x = extraout_s0_04;
            SetHigherThan(__this_03,(UIDraggableListItem *)pUVar10,pUVar13,true,step_00,pvStack_208)
            ;
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x1f);
            pUVar13 = (UIDraggableListItem *)(*(code *)*puStack_1fc)(fStack_200,pUVar19);
            if (pUVar13 == (UIDraggableListItem *)0x0) goto LAB_0024106c;
            uVar27 = FloatVectorMult(CONCAT44(extraout_s1_06,__this_03->height),0x3f0000003f000000,2
                                     ,0x20);
            bVar5 = UIDraggableListItem::IsHigherThan(pUVar13,(float)uVar27,(void *)(float)uVar27);
            pUVar14 = (UIDragList *)(uint)bVar5;
            pUVar10 = __this_03;
            unaff_r10 = __this_03;
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x14);
            pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200);
            if (pUVar14 == (UIDragList *)0x1) goto LAB_00241032;
            pUVar11 = (UIDragList *)___modsi3((undefined *)((int)&pUVar19->klass + 1),pUVar10);
          }
          else {
            step.y = extraout_s1_05;
            step.x = extraout_s0_04;
            SetLowerThan(__this_03,(UIDraggableListItem *)pUVar10,pUVar13,true,step,pvStack_208);
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x14);
            pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200);
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x14);
            uVar6 = (*(code *)*puStack_1fc)(fStack_200);
            pUVar11 = (UIDragList *)
                      ___modsi3((undefined1 *)((int)&pUVar19[-1].mLastPos.z + 3) + (int)pUVar10,
                                uVar6);
          }
          unaff_r6 = pUVar19;
          if (pUVar11 == pUVar22) break;
        } while( true );
      }
      goto LAB_00241060;
    }
  }
LAB_0024106c:
  uVar27 = func_0x00e899f0();
  pcStackY_228 = SetHigherThan + 1;
  UStackY_24c.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStackY_23c = unaff_r10;
  pUStackY_238 = pUVar10;
  pUStackY_234 = pUVar19;
  pUStackY_230 = unaff_r6;
  pppuStackY_22c = &ppuStack_1d8;
  if ((__this_05 != (UnityEngine_Component *)0x0) &&
     (pvStackY_264 = in_stack_fffffddc,
     pUVar9 = UnityEngine.Component::get_transform(__this_05,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_24c,pUVar9);
    pvStackY_270 = UStackY_24c.monitor;
    fStackY_26c = (float)UStackY_24c.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_260 = pCStack_220;
    step_02.y = (float)extraout_d2_01;
    step_02.x = extraout_s3_01;
    SetHigherThan((UIDragList *)auStackY_258,(UIDraggableListItem *)uVar27,UVar1,
                  SUB81((ulonglong)uVar27 >> 0x20,0),step_02,UStackY_24c.klass);
    return (bool)extraout_r0_00;
  }
  uVar28 = func_0x00e899f0();
  fStackY_274 = 3.312091e-39;
  unique0x1000118f = unaff_d8;
  pUStackY_284 = (UIDragListState *)((ulonglong)uVar27 >> 0x20);
  pUStackY_280 = (UIDraggableListItem *)uVar27;
  ppppuStackY_278 = &pppuStackY_22c;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_298,pUVar9);
    uVar27 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar28)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    uVar27 = FloatVectorAdd(CONCAT44(extraout_s3_02,UStackY_298.monitor),uVar27,2);
    return (float)SUB84(uVar28,4) < (float)uVar27;
  }
  uVar27 = func_0x00e899f0();
  pUVar13 = (UIDraggableListItem *)uVar27;
  pcStackY_29c = SetLowerThan + 1;
  fStackY_2ac = 0.0;
  pUStackY_2b4 = pUVar14;
  pUStackY_2b0 = unaff_r10;
  ppppiStackY_2a0 = (int ****)&ppppuStackY_278;
  _fStackY_2a8 = uVar28;
  if (__this_06 != (UnityEngine_Component *)0x0) {
    pUVar9 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_2cc + 0xc),pUVar9);
      iStackY_2e4 = iStackY_2bc;
      fStackY_2e0 = fStackY_2b8;
      pvStackY_2d8 = UStackY_298.klass;
      pCStackY_2d4 = UStackY_298.monitor;
      step_03.y = (float)extraout_d2_02;
      step_03.x = extraout_s3_03;
      SetLowerThan((UIDragList *)auStackY_2cc,pUVar13,UVar1,SUB81((ulonglong)uVar27 >> 0x20,0),
                   step_03,(void *)auStackY_2cc._12_4_);
      return (bool)extraout_r0_01;
    }
  }
  uVar28 = func_0x00e899f0();
  uStackY_358 = (undefined4)((ulonglong)uVar28 >> 0x20);
  pUVar10 = (UIDragList *)uVar28;
  uStackY_2e8 = 0x24116b;
  pDStackY_310 = (DragState *)0x0;
  pUStackY_314 = (UpdatePositionState *)0x0;
  pCVar15 = extraout_r3;
  pUStackY_304 = pUVar14;
  pUStackY_300 = unaff_r10;
  pfStackY_2fc = unaff_r11;
  pUStackY_2f4 = pUVar13;
  pppppuStackY_2ec = &ppppiStackY_2a0;
  if (pUVar10->mItemList != (void *)0x0) {
    fStackY_2f8 = (float)((ulonglong)uVar27 >> 0x20);
    func_0x00e97d5c(&pUStackY_30c,0x14);
    uVar27 = (*pUStackY_308->klass)(pUStackY_30c);
    iVar16 = 0;
    if (((int)uVar27 == 0) || (iVar16 = pUVar10->dir, iVar16 != 1)) {
LAB_002413d8:
      return SUB41(iVar16,0);
    }
    iVar7 = GetIndex(pUVar10,(void *)((ulonglong)uVar27 >> 0x20));
    pCVar15 = extraout_r3;
    uVar27 = CONCAT44(fStackY_2f8,pUVar10);
    uVar28 = CONCAT44(uStackY_358,iVar7);
    if (pUVar10->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_30c,0x14);
      uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
      __this_01.y = extraout_s1_07;
      __this_01.x = extraout_s0_05;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_314);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_32c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar15 = extraout_r3;
      uVar27 = CONCAT44(fStackY_2f8,pUVar10);
      uVar28 = CONCAT44(uStackY_358,iVar7);
      if (pUVar10->mItemList != (void *)0x0) {
        pvStackY_354 = UStackY_32c.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_30c,0x1f);
        pUVar13 = (UIDraggableListItem *)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
        pDStackY_37c = pDStackY_310;
        step_01.y = extraout_s1_08;
        step_01.x = extraout_s0_06;
        SetZeroCenter(pUVar10,pUVar13,SUB41(uStackY_358,0),step_01,pUStackY_314);
        iVar16 = ___modsi3(iVar7 + 1,uVar6);
        if (iVar16 != iVar7) {
          iStackY_364 = iVar7 + -1;
          uStackY_360 = 1;
          pCVar20 = pCStackY_318;
          pDVar21 = pDStackY_31c;
          iStackY_35c = iVar7;
          do {
            iVar17 = iVar7;
            iVar7 = iVar16;
            while( true ) {
              pCVar15 = pCVar20;
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(&pUStackY_30c,0x1f);
              __this_04 = (UnityEngine_Component *)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (__this_04 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
              pUVar9 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
              UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_32c,pUVar9);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              fVar23 = UVar1.y;
              fVar26 = UVar1.z;
              if ((float)UStackY_32c.monitor <= 0.0) break;
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(UStackY_32c.monitor,fVar23,fVar26,&pUStackY_30c,0x1f);
              bVar2 = (bool)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
              uStackY_374 = uStackY_358;
              pUStackY_370 = pUStackY_314;
              pDStackY_36c = pDStackY_310;
              step_04.y = extraout_s4;
              step_04.x = extraout_s3_04;
              targetVector_00.y = (float)extraout_s1_09;
              targetVector_00.x = (float)extraout_s0_07;
              targetVector_00.z = extraout_s2_03;
              pDStackY_37c = pDVar21;
              UVar1 = SetHigherThan((UIDragList *)(auStackY_350 + 0x18),
                                    (UIDraggableListItem *)pUVar10,targetVector_00,bVar2,step_04,
                                    pvStackY_354);
              pCVar20 = pCStackY_330;
              pDVar21 = pDStackY_334;
              uVar28 = CONCAT44(uStackY_358,&pUStackY_30c);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              pvStackY_354 = (void *)auStackY_350._24_4_;
              func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_30c,0x14);
              uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
              iVar16 = ___modsi3(iVar7 + 1,uVar6);
              iVar17 = iVar7;
              iVar7 = iVar16;
              if (iVar16 == iStackY_35c) goto LAB_002413d8;
            }
            pvVar24 = UStackY_32c.monitor;
            if ((uStackY_360 & 1) != 0) {
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(UStackY_32c.monitor,fVar23,fVar26,&pUStackY_30c,0x14);
              pCVar15 = (CalculatePositionState *)(*pUStackY_308->klass)(pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(&pUStackY_30c,0x14);
              uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
              UVar1 = UnityEngine.Vector3::get_zero(auStackY_350 + 0xc,(void *)0x0);
              iVar7 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar15->klass + iStackY_364,uVar6);
              pvStackY_354 = (void *)auStackY_350._12_4_;
              pCVar15 = (CalculatePositionState *)auStackY_350._20_4_;
              pDVar21 = (DragState *)auStackY_350._16_4_;
              pvVar24 = extraout_s0_08;
              fVar23 = extraout_s1_10;
              fVar26 = extraout_s2_04;
              iStackY_35c = iVar17;
            }
            uVar28 = CONCAT44(uStackY_358,pUVar10);
            uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
            if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(pvVar24,fVar23,fVar26,&pUStackY_30c,0x1f);
            bVar2 = (bool)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
            uStackY_374 = uStackY_358;
            pUStackY_370 = pUStackY_314;
            pDStackY_36c = pDStackY_310;
            step_05.y = extraout_s4_00;
            step_05.x = extraout_s3_05;
            targetVector.y = (float)extraout_s1_11;
            targetVector.x = (float)extraout_s0_09;
            targetVector.z = extraout_s2_05;
            pDStackY_37c = pDVar21;
            UVar1 = SetLowerThan((UIDragList *)auStackY_350,(UIDraggableListItem *)pUVar10,
                                 targetVector,bVar2,step_05,pvStackY_354);
            pCVar20 = (CalculatePositionState *)auStackY_350._8_4_;
            pDVar21 = (DragState *)auStackY_350._4_4_;
            uVar28 = CONCAT44(uStackY_358,pUVar10);
            uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
            if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_354 = (void *)auStackY_350._0_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_30c,0x14);
            uStackY_360 = (*pUStackY_308->klass)(pUStackY_30c);
            uVar28 = CONCAT44(uStackY_358,pUVar10);
            uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
            pCVar15 = pCVar20;
            if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_30c,0x14);
            uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
            iVar16 = ___modsi3(iVar7 + (uStackY_360 - 1),uVar6);
            uStackY_360 = 0;
          } while (iVar16 != iStackY_35c);
        }
        goto LAB_002413d8;
      }
    }
  }
LAB_002413e0:
  uStackY_358 = (undefined4)((ulonglong)uVar28 >> 0x20);
  fStackY_2f8 = (float)((ulonglong)uVar27 >> 0x20);
  func_0x00e899f0();
  uStackY_380 = 0x2413e5;
  uStackY_390 = (int)uVar28;
  uStackY_38c = (int)uVar27;
  pCStackY_388 = pCVar15;
  pppppuStackY_384 = &pppppuStackY_2ec;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_39c,(void *)0x0);
  step_06.y = (float)extraout_d2_03;
  step_06.x = extraout_s3_06;
  SetPosition(pUStackY_398,item,immediately,UVar1,step_06,pvStackY_39c);
  return (bool)extraout_r0_02;
LAB_00241032:
  if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar6 = (*(code *)*puStack_1fc)(fStack_200);
  pUVar11 = (UIDragList *)
            ___modsi3((undefined1 *)((int)&pUVar12[-1].mLastPos.z + 3) + (int)pUVar10,uVar6);
  bVar2 = false;
  pUVar22 = unaff_r6;
  if (pUVar11 == unaff_r6) goto LAB_00241060;
  goto LAB_00240f20;
}
