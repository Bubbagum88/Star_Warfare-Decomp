// mgrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// mgrFont_o* mgrFont__Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xed0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mgrFont * mgrFont::Instance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  
  if (cRam0141cd54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar2;
    cRam0141cd54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127db44;
    iVar2 = *(int *)PTR_DAT_0127db44;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = __this_00;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  return (mgrFont *)**(undefined4 **)(iVar2 + 0x50);
}



// FrFont_o* mgrFont__getFont (mgrFont_o* __this, System_String_o* fontName, const MethodInfo* method);
// RVA 0xed190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrFont * mgrFont::getFont(mgrFont *__this,System_String *fontName,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort c;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar7;
  void *pvVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  undefined4 uVar12;
  int iVar13;
  FrFont *pFVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Object *pUVar16;
  mgrFont *__this_13;
  void *method_00;
  void *method_01;
  int extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  float extraout_r3;
  void *extraout_r3_00;
  System_Collections_ArrayList *pSVar17;
  System_Collections_ArrayList *pSVar18;
  System_Collections_Hashtable *__this_14;
  System_String *pSVar19;
  int iVar20;
  System_Collections_ArrayList *pSVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  void *extraout_s0;
  undefined4 extraout_s0_00;
  float fVar26;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar27;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float fVar28;
  float extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float y;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  void *pvVar29;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  ulonglong uVar40;
  int iStack_144;
  int iStack_130;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  void *pvStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_60;
  int in_stack_ffffffc4;
  System_String *pSStack_38;
  mgrFont *pmStack_34;
  FrFont *pFStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cd58 == '\0') {
    uVar12 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar12;
    uVar12 = func_0x00e8e7f8(0x153);
    *(undefined4 *)PTR_DAT_0127d774 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar12;
    uVar12 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1cc);
    *(undefined4 *)PTR_DAT_0127d9cc = uVar12;
    uVar12 = func_0x00e8f1d0(0x1cb);
    *(undefined4 *)PTR_DAT_0127d9c8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1cd);
    cRam0141cd58 = '\x01';
    *(undefined4 *)PTR_DAT_0127d9d0 = uVar12;
  }
  __this_14 = __this->_fonts;
  if (__this_14 == (System_Collections_Hashtable *)0x0) {
    __this_14 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
    System.Collections.Hashtable::_ctor(__this_14,(void *)0x0);
    __this->_fonts = __this_14;
    if (__this_14 != (System_Collections_Hashtable *)0x0) goto LAB_000f12aa;
  }
  else {
LAB_000f12aa:
    func_0x00e97d5c(&uStack_28,0x23,__this_14);
    iVar13 = (*(code *)*puStack_24)(uStack_28,fontName);
    if (iVar13 == 1) {
      if (__this->_fonts != (System_Collections_Hashtable *)0x0) {
        func_0x00e97d5c(&uStack_28,0x1e);
        uVar12 = (*(code *)*puStack_24)(uStack_28,fontName);
        pFVar14 = (FrFont *)func_0x000ee34c(uVar12,*(undefined4 *)PTR_DAT_0127d774);
        return pFVar14;
      }
    }
    else {
      uVar39 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d774);
      pFStack_30 = (FrFont *)uVar39;
      FrFont::_ctor(pFStack_30,(void *)((ulonglong)uVar39 >> 0x20));
      puVar2 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar4 = PTR_DAT_0127d9cc;
      in_stack_ffffffc4 = 0;
      pSVar19 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127d9cc,fontName,
                           *(System_String **)PTR_DAT_0127d9c8,(void *)0x0);
      pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
      pmStack_34 = __this;
      if (pFStack_30 != (FrFont *)0x0) {
        if (pUVar15 == (UnityEngine_Object *)0x0) {
          pUVar16 = (UnityEngine_Object *)0x0;
        }
        else {
          uVar22 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7a8 + 0xa8);
          pUVar16 = (UnityEngine_Object *)0x0;
          if ((uVar22 <= *(byte *)((int)pUVar15->klass + 0xa8)) &&
             (*(int *)(*(int *)((int)pUVar15->klass + 0x58) + uVar22 * 4 + -4) ==
              *(int *)PTR_DAT_0127c7a8)) {
            pUVar16 = pUVar15;
          }
        }
        pFStack_30->_Material = (UnityEngine_Material *)pUVar16;
        bVar25 = UnityEngine.Object::op_Equality
                           ((void *)0x0,(UnityEngine_Object *)0x0,pUVar16,(void *)0x0);
        if (bVar25) {
          return (FrFont *)0x0;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        in_stack_ffffffc4 = 0;
        pSVar19 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar4,fontName,
                             *(System_String **)PTR_DAT_0127d9d0,(void *)0x0);
        pUVar16 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
        pUVar15 = (UnityEngine_Object *)0x0;
        if (pUVar16 != (UnityEngine_Object *)0x0) {
          uVar22 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
          pUVar15 = (UnityEngine_Object *)0x0;
          if ((uVar22 <= *(byte *)((int)pUVar16->klass + 0xa8)) &&
             (*(int *)(*(int *)((int)pUVar16->klass + 0x58) + uVar22 * 4 + -4) ==
              *(int *)PTR_DAT_0127c7f4)) {
            pUVar15 = pUVar16;
          }
        }
        bVar25 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)0x0,pUVar15,(void *)0x0);
        if (!bVar25) {
          return (FrFont *)0x0;
        }
        if (pUVar15 != (UnityEngine_Object *)0x0) {
          pSVar19 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)pUVar15,(void *)0x0);
          if (pSVar19 == (System_String *)0x0) {
            return (FrFont *)0x0;
          }
          pSVar19 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)pUVar15,(void *)0x0);
          puVar2 = PTR_DAT_0127c63c;
          uVar12 = *(undefined4 *)PTR_DAT_0127c63c;
          func_0x00e87108(uVar12);
          pvVar29 = (void *)func_0x00e860a0(uVar12,1);
          if (pvVar29 != (void *)0x0) {
            if (*(int *)((int)pvVar29 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined2 *)((int)pvVar29 + 0x10) = 10;
            if ((pSVar19 != (System_String *)0x0) &&
               (pvVar29 = System.String::Split(pSVar19,pvVar29,(void *)0x0), pvVar29 != (void *)0x0)
               ) {
              if (*(int *)((int)pvVar29 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar12 = *(undefined4 *)puVar2;
              func_0x00e87108(uVar12);
              pvVar7 = (void *)func_0x00e860a0(uVar12,1);
              if (pvVar7 != (void *)0x0) {
                if (*(int *)((int)pvVar7 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined2 *)((int)pvVar7 + 0x10) = 0x20;
                if ((*(System_String **)((int)pvVar29 + 0x10) != (System_String *)0x0) &&
                   (pvVar7 = System.String::Split
                                       (*(System_String **)((int)pvVar29 + 0x10),pvVar7,(void *)0x0)
                   , pvVar7 != (void *)0x0)) {
                  if (*(int *)((int)pvVar7 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar7 + 0x10),
                                               (void *)0x0);
                  pFStack_30->_texWidth = iVar13;
                  if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar7 + 0x14),
                                               (void *)0x0);
                  pFStack_30->_texHeight = iVar13;
                  if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar7 + 0x18),
                                               (void *)0x0);
                  pFStack_30->_cellWidth = iVar13;
                  if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar7 + 0x1c),
                                               (void *)0x0);
                  pFStack_30->_cellHeight = iVar13;
                  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar7 + 0x20),
                                               (void *)0x0);
                  pFStack_30->_cellxOffset = iVar13;
                  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar7 + 0x24),
                                               (void *)0x0);
                  pFStack_30->_cellyOffset = iVar13;
                  if (*(uint *)((int)pvVar29 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar12 = *(undefined4 *)puVar2;
                  func_0x00e87108(uVar12);
                  pvVar7 = (void *)func_0x00e860a0(uVar12,1);
                  if (pvVar7 != (void *)0x0) {
                    if (*(int *)((int)pvVar7 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined2 *)((int)pvVar7 + 0x10) = 0x20;
                    if ((*(System_String **)((int)pvVar29 + 0x14) != (System_String *)0x0) &&
                       (pvVar29 = System.String::Split
                                            (*(System_String **)((int)pvVar29 + 0x14),pvVar7,
                                             (void *)0x0), puVar2 = PTR_DAT_0127c378,
                       pSStack_38 = fontName, pvVar29 != (void *)0x0)) {
                      for (uVar22 = 0; (int)uVar22 < (int)*(uint *)((int)pvVar29 + 0xc);
                          uVar22 = uVar22 + 1) {
                        pSVar21 = pFStack_30->_widths;
                        if (*(uint *)((int)pvVar29 + 0xc) <= uVar22) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        System.Single::Parse
                                  ((void *)0x0,*(System_String **)((int)pvVar29 + uVar22 * 4 + 0x10)
                                   ,(void *)0x0);
                        uVar12 = func_0x00e91990(*(undefined4 *)puVar2,auStack_2c);
                        if (pSVar21 == (System_Collections_ArrayList *)0x0) goto LAB_000f166a;
                        func_0x00e97d5c(&uStack_28,0x1e,pSVar21);
                        (*(code *)*puStack_24)(uStack_28,uVar12);
                      }
                      if (__this->_fonts != (System_Collections_Hashtable *)0x0) {
                        func_0x00e97d5c(&uStack_28,0x1f);
                        (*(code *)*puStack_24)(uStack_28,fontName,pFStack_30);
                        return pFStack_30;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000f166a:
  uVar39 = func_0x00e899f0();
  pSVar21 = (System_Collections_ArrayList *)uVar39;
  uStack_60 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (cRam0141cd3c == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar13 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar13;
    cRam0141cd3c = '\x01';
  }
  uVar40 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
     (uVar40 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13), *(int *)(iVar13 + 0x60) == 0)) {
    uVar40 = func_0x00e97f1c();
  }
  __this_13 = Instance((void *)uVar40,(void *)(uVar40 >> 0x20));
  pvVar29 = extraout_r2_00;
  if (__this_13 == (mgrFont *)0x0) {
    __this_13 = (mgrFont *)func_0x00e899f0();
    pvVar29 = extraout_r2_01;
  }
  pFVar14 = getFont(__this_13,(System_String *)((ulonglong)uVar39 >> 0x20),pvVar29);
  pSVar21[3].klass = pFVar14;
  pSVar21[3]._items = extraout_r3_00;
  pSVar21[3]._version = in_stack_ffffffc4;
  pSVar21[4].klass = pSStack_38;
  pSVar21[4].monitor = pmStack_34;
  pSVar21[2]._version = extraout_r2;
  pSVar21[4]._version = (int)pFStack_30;
  uVar12 = extraout_s1_21;
  uVar10 = extraout_s3_17;
  if (cRam0141cd48 == '\0') {
    uVar12 = func_0x00e8e7f8(extraout_s0_04,0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar12;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uVar12 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar12;
    uVar12 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar12;
    uVar12 = extraout_s1;
    uVar10 = extraout_s3;
  }
  puVar2 = PTR_DAT_0127d81c;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  pSVar21[2]._items = (void *)0x0;
  iVar13 = *(int *)puVar2;
  pvVar29 = pSVar21[3].monitor;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar2;
    uVar12 = extraout_s1_00;
    uVar10 = extraout_s3_00;
  }
  uVar39 = FloatVectorMult(CONCAT44(uVar10,**(undefined4 **)(iVar13 + 0x50)),
                           CONCAT44(uVar12,pSVar21[5].monitor),2,0x20);
  uVar39 = FloatVectorMult(CONCAT44(uStack_60,pvVar29),uVar39,2,0x20);
  pSVar21[3].monitor = (void *)uVar39;
  bVar25 = pSVar21[3].klass == (void *)0x0;
  pFVar14 = (FrFont *)0x0;
  if (!bVar25) {
    pFVar14 = (FrFont *)pSVar21[2]._version;
  }
  if (bVar25 || pFVar14 == (FrFont *)0x0) {
    return pFVar14;
  }
  pFVar14 = (FrFont *)System.String::get_Length((System_String *)pFVar14,(void *)0x0);
  puVar4 = PTR_DAT_0127c98c;
  if ((int)pFVar14 < 1) {
    return pFVar14;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar5 = PTR_DAT_0127c63c;
  pSVar19 = (System_String *)pSVar21[2]._version;
  uVar12 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar12);
  pvVar29 = (void *)func_0x00e860a0(uVar12,1);
  pSVar18 = pSVar21;
  if (pvVar29 != (void *)0x0) {
    if (*(int *)((int)pvVar29 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar29 + 0x10) = 10;
    if (pSVar19 != (System_String *)0x0) {
      pvVar29 = System.String::Split(pSVar19,pvVar29,(void *)0x0);
      puVar6 = PTR_DAT_0127c930;
      puVar3 = PTR_DAT_0127c380;
      uVar12 = extraout_s1_01;
      uVar10 = extraout_s3_01;
      if ((char)pSVar21[4]._size == '\0') {
        if (pvVar29 == (void *)0x0) goto LAB_000f1012;
        for (uVar22 = 0; (int)uVar22 < (int)*(uint *)((int)pvVar29 + 0xc); uVar22 = uVar22 + 1) {
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pSVar18 = (System_Collections_ArrayList *)&pvStack_a8;
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar12 = *(undefined4 *)((int)pvVar29 + uVar22 * 4 + 0x10);
          func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_a8,0x1e,__this_09);
          (*(code *)*puStack_a4)(pvStack_a8,uVar12);
          uVar12 = extraout_s1_05;
          uVar10 = extraout_s3_04;
        }
      }
      else {
        if (pvVar29 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (pSVar17 = (System_Collections_ArrayList *)0x0;
            (int)pSVar17 < *(int *)((int)pvVar29 + 0xc);
            pSVar17 = (System_Collections_ArrayList *)((int)&pSVar17->klass + 1)) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(System_Collections_ArrayList **)((int)pvVar29 + 0xc) <= pSVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar12 = *(undefined4 *)puVar5;
          func_0x00e87108(uVar12);
          pvVar7 = (void *)func_0x00e860a0(uVar12,1);
          pSVar18 = pSVar17;
          if (pvVar7 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar7 + 0x10) = 0x20;
          pSVar19 = *(System_String **)((int)pvVar29 + (int)pSVar17 * 4 + 0x10);
          if (pSVar19 == (System_String *)0x0) goto LAB_000f1012;
          pvVar8 = System.String::Split(pSVar19,pvVar7,(void *)0x0);
          pvVar7 = extraout_s0;
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            pvVar7 = (void *)func_0x00e97f1c();
          }
          if (pvVar8 == (void *)0x0) goto LAB_000f1012;
          uVar22 = 0;
          uVar39 = 0;
          pSVar19 = (System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50);
          while ((int)uVar22 < (int)*(uint *)((int)pvVar8 + 0xc)) {
            pFVar14 = pSVar21[3].klass;
            if (*(uint *)((int)pvVar8 + 0xc) <= uVar22) {
              func_0x00e89b48();
              pvVar7 = (void *)func_0x00e89944();
            }
            if (pFVar14 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar14,*(System_String **)((int)pvVar8 + uVar22 * 4 + 0x10),(float)pvVar7,
                       (void *)pSVar21[3]._size);
            uVar30 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_02,pSVar21[5].monitor),2,0x20);
            uVar31 = FloatVectorMult(CONCAT44(extraout_s1_03,pSVar21[4]._version),unaff_d11,2,0x20);
            uVar39 = FloatVectorAdd(uVar39,uVar30,2);
            if ((float)uVar39 <= (float)uVar31) {
              if (*(uint *)((int)pvVar8 + 0xc) <= uVar22) {
                func_0x00e89b48((float)uVar31,(int)((ulonglong)uVar31 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar19 = System.String::Concat
                                  ((void *)0x0,pSVar19,
                                   *(System_String **)((int)pvVar8 + uVar22 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              pSVar18 = pSVar21;
              if (pSVar19 == (System_String *)0x0) goto LAB_000f1012;
              pSVar19 = System.String::Trim(pSVar19,(void *)0x0);
              iVar13 = *(int *)puVar3;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)puVar3;
              }
              bVar25 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar13 + 0x50),
                                  pSVar19,(void *)0x0);
              if (bVar25) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&pvStack_a8,0x1e,__this_10);
                (*(code *)*puStack_a4)(pvStack_a8,pSVar19);
              }
              if (*(uint *)((int)pvVar8 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar19 = *(System_String **)((int)pvVar8 + uVar22 * 4 + 0x10);
              uVar39 = uVar30;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar6,(void *)0x0);
            pSVar18 = pSVar21;
            if (pSVar21[3].klass == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),pSVar21[3]._size);
            FrFont::GetTextWidth(pSVar21[3].klass,*(System_String **)puVar6,method_00);
            pvVar7 = pSVar21[5].monitor;
            uVar31 = FloatVectorAdd(uVar39,unaff_d9,2);
            uVar22 = uVar22 + 1;
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,pvVar7),2,0x20);
            uVar39 = FloatVectorAdd(uVar31,uVar39,2);
          }
          if (pSVar19 == (System_String *)0x0) goto LAB_000f1012;
          pSVar19 = System.String::Trim(pSVar19,(void *)0x0);
          iVar13 = *(int *)puVar3;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          bVar25 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar13 + 0x50),pSVar19,
                              (void *)0x0);
          pSVar18 = __this_10;
          if (bVar25) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&pvStack_a8,0x1e,__this_10);
            (*(code *)*puStack_a4)(pvStack_a8,pSVar19);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar13 = 0;
          while( true ) {
            func_0x00e97d5c(&pvStack_a8,0x17,__this_10);
            iVar9 = (*(code *)*puStack_a4)(pvStack_a8);
            if (iVar9 <= iVar13) break;
            func_0x00e97d5c(&pvStack_a8,0x15,__this_10);
            uVar12 = (*(code *)*puStack_a4)(pvStack_a8,iVar13);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&pvStack_a8,0x1e,__this_09);
            (*(code *)*puStack_a4)(pvStack_a8,uVar12);
            iVar13 = iVar13 + 1;
          }
          uVar12 = extraout_s1_04;
          uVar10 = extraout_s3_03;
        }
      }
      pSVar18 = pSVar21;
      if (pSVar21[3].klass != (void *)0x0) {
        uVar39 = FixedToFP(CONCAT44(uVar10,*(undefined4 *)((int)pSVar21[3].klass + 0x18)),0,0,0,0x20
                          );
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar31 = FloatVectorAdd(uVar39,CONCAT44(uVar12,pSVar21[3].monitor),2);
          func_0x00e97d5c(&pvStack_a8,0x17,__this_09);
          uVar12 = (*(code *)*puStack_a4)(pvStack_a8);
          uVar39 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
          uVar39 = FloatVectorMult(uVar31,uVar39,2,0x20);
          pSVar21[4]._items = (void *)uVar39;
          pvVar29 = pSVar21[3].klass;
          if (pvVar29 != (void *)0x0) {
            uVar12 = ___divsi3((void *)uVar39,(int)((ulonglong)uVar39 >> 0x20),
                               *(undefined4 *)((int)pvVar29 + 0xc),
                               *(undefined4 *)((int)pvVar29 + 0x14));
            puVar5 = PTR_DAT_0127d8b4;
            puVar4 = PTR_DAT_0127c380;
            piVar24 = &pSVar21->_version;
            iVar13 = 0;
            while( true ) {
              func_0x00e97d5c(&pvStack_a8,0x17,__this_09);
              iVar9 = (*(code *)*puStack_a4)(pvStack_a8);
              if (iVar9 <= iVar13) break;
              iVar9 = iVar13 + 1;
              uVar39 = 0;
              uVar30 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              iStack_120 = 0;
              uVar30 = FloatVectorMult(uVar31,uVar30,2,0x20);
              while( true ) {
                func_0x00e97d5c(&pvStack_a8,0x15,__this_09);
                uVar10 = (*(code *)*puStack_a4)(pvStack_a8,iVar13);
                iVar11 = func_0x000e9ad4(uVar10,*(undefined4 *)puVar4);
                if (iVar11 == 0) goto LAB_000f1012;
                pSVar19 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar4);
                iVar11 = System.String::get_Length(pSVar19,(void *)0x0);
                if (iVar11 <= iStack_120) break;
                func_0x00e97d5c(&pvStack_a8,0x15,__this_09);
                uVar10 = (*(code *)*puStack_a4)(pvStack_a8,iVar13);
                iVar11 = func_0x000e9ad4(uVar10,*(undefined4 *)puVar4);
                if (iVar11 == 0) goto LAB_000f1012;
                pSVar19 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar4);
                c = System.String::get_Chars(pSVar19,iStack_120,(void *)0x0);
                if (pSVar21[3].klass == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(pSVar21[3].klass,c,method_01);
                pvVar29 = pSVar21[3].klass;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pSVar21[5].monitor);
                if (pvVar29 == (void *)0x0) goto LAB_000f1012;
                iVar20 = *(int *)((int)pvVar29 + 0x14);
                iVar23 = *(int *)((int)pvVar29 + 0x18);
                uVar38 = func_0x00e919f4(*(undefined4 *)puVar5);
                __this_11 = (UISpriteX *)uVar38;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar38 >> 0x20));
                iVar11 = ___divmodsi4(c - 0x20,uVar12,&iStack_11c);
                iVar23 = iVar23 * iVar11;
                iVar20 = iVar20 * iStack_11c;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_07;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_05;
                fVar26 = UnityEngine.Rect::get_x(__this_04,piVar24);
                if (pSVar21[3].klass == (void *)0x0) goto LAB_000f1012;
                iVar23 = *(int *)((int)pSVar21[3].klass + 0x14);
                iVar11 = *(int *)puVar2;
                uVar10 = extraout_s1_08;
                uVar27 = extraout_s2_00;
                fVar28 = extraout_s3_06;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar2;
                  fVar26 = extraout_s0_01;
                  uVar10 = extraout_s1_09;
                  uVar27 = extraout_s2_01;
                  fVar28 = extraout_s3_07;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pSVar21[5].monitor);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar11 + 0x50));
                __this_05.m_YMin = (float)uVar10;
                __this_05.m_XMin = fVar26;
                __this_05.m_Width = (float)uVar27;
                __this_05.m_Height = fVar28;
                fVar26 = UnityEngine.Rect::get_y(__this_05,piVar24);
                __this_06.m_YMin = (float)extraout_s1_10;
                __this_06.m_XMin = fVar26;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_08;
                UnityEngine.Rect::get_height(__this_06,piVar24);
                if (pSVar21[3].klass == (void *)0x0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar33 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar37 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)((int)pSVar21[3].klass + 0x18)),0,0,0,
                                   0x20);
                uVar38 = FloatVectorAdd(uVar39,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar33 = FloatVectorMult(unaff_d12,uVar33,2,0x20);
                fStack_ec = 0.0;
                uVar35 = FloatVectorMult(uVar30,CONCAT44(extraout_s3_09,
                                                         **(undefined4 **)(*(int *)puVar2 + 0x50)),2
                                         ,0x20);
                fStack_f0 = 0.0;
                uVar36 = FloatVectorMult(CONCAT44(extraout_s3_09,
                                                  **(undefined4 **)(*(int *)puVar2 + 0x50)),
                                         CONCAT44(extraout_s1_11,pSVar21[5].monitor),2,0x20);
                uVar34 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_11,pSVar21[5].monitor),2,0x20);
                uVar35 = FloatVectorMult(uVar36,uVar37,2,0x20);
                uVar38 = FloatVectorAdd(uVar38,uVar34,2);
                uVar32 = FloatVectorSub(uVar32,uVar33,2,0x20);
                uVar38 = FPToFixed(uVar38,0,0,3,0x20);
                uVar33 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
                uVar38 = FixedToFP(uVar38,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar32,uVar33,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&fStack_f0);
                (__this_11->m_Position).x = fStack_f0;
                (__this_11->m_Position).y = fStack_ec;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pvVar29 = pSVar21[3].klass;
                if (pvVar29 == (void *)0x0) goto LAB_000f1012;
                uVar32 = FixedToFP(CONCAT44(extraout_s3_10,*(undefined4 *)((int)pvVar29 + 0x18)),0,0
                                   ,0,0x20);
                uVar38 = FixedToFP(CONCAT44(extraout_s1_12,*(undefined4 *)((int)pvVar29 + 0x14)),0,0
                                   ,0,0x20);
                fStack_f4 = 0.0;
                uVar32 = FloatVectorMult(CONCAT44(extraout_s1_12,
                                                  **(undefined4 **)(*(int *)puVar2 + 0x50)),uVar32,2
                                         ,0x20);
                fStack_f8 = 0.0;
                uVar38 = FloatVectorMult(uVar38,CONCAT44(extraout_s1_12,
                                                         **(undefined4 **)(*(int *)puVar2 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar38,CONCAT44(extraout_s3_10,pSVar21[5].monitor),2,0x20);
                uVar38 = FloatVectorMult(CONCAT44(extraout_s3_10,pSVar21[5].monitor),uVar32,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&fStack_f8);
                (__this_11->m_Size).x = fStack_f8;
                (__this_11->m_Size).y = fStack_f4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pvVar29 = pSVar21[3].klass;
                if (pvVar29 == (void *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = *(UnityEngine_Material **)((int)pvVar29 + 8);
                uVar32 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar33 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)((int)pvVar29 + 0x14)),0,0
                                   ,0,0x20);
                uVar10 = 0;
                uStack_108 = 0;
                uStack_100 = 0;
                uVar38 = FixedToFP(CONCAT44(height,*(float *)((int)pvVar29 + 0x18)),0,0,0,0x20);
                iVar11 = (int)uVar38;
                __this_07.m_Width = (float)(int)uVar32;
                __this_07.m_XMin = (float)(int)uVar38;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar38 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar32 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                           *(float *)((int)pvVar29 + 0x18),height,&uStack_108);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_108;
                (__this_11->m_TextureRect).m_YMin = uStack_108._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_100;
                (__this_11->m_TextureRect).m_Height = uStack_100._4_4_;
                __this_11->m_UpdateUV = true;
                pvVar29 = pSVar21[4].monitor;
                pvVar7 = pSVar21[3]._items;
                fVar26 = (float)pSVar21[3]._version;
                (__this_11->m_Color).b = (float)pSVar21[4].klass;
                (__this_11->m_Color).a = (float)pvVar29;
                (__this_11->m_Color).r = (float)pvVar7;
                (__this_11->m_Color).g = fVar26;
                fVar26 = uStack_100._4_4_;
                if (*(char *)((int)&pSVar21[1]._items + 2) != '\0') {
                  iVar11 = pSVar21[2]._size;
                  clip_rect.m_YMin = (float)extraout_s1_13;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_11;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)pSVar21[1]._version);
                  fVar26 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar38 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&pvStack_a8,0x1e,__this_08,fVar26,iVar11,uVar10);
                (*(code *)*puStack_a4)(pvStack_a8,__this_11);
                uVar38 = FloatVectorAdd(uVar38,CONCAT44(extraout_s1_06,pSVar21[3]._size),2);
                iStack_120 = iStack_120 + 1;
                uVar39 = FloatVectorAdd(uVar39,uVar38,2);
              }
              iVar13 = iVar9;
            }
            pvVar29 = pSVar21[5].klass;
            if (pvVar29 == (void *)0x1 || pvVar29 == (void *)0x3) {
              iStack_144 = 0;
              iVar13 = 0;
              while( true ) {
                func_0x00e97d5c(&pvStack_a8,0x17,__this_09);
                iVar9 = (*(code *)*puStack_a4)(pvStack_a8);
                if (iVar9 <= iVar13) break;
                func_0x00e97d5c(&pvStack_a8,0x15,__this_09);
                uVar12 = (*(code *)*puStack_a4)(pvStack_a8,iVar13);
                pSVar19 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar4);
                pSVar18 = pSVar21;
                if (pSVar21[3].klass == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pSVar21[3].klass,pSVar19,CharacterSpacing_00,(void *)pSVar21[3]._size);
                uStack_b8 = *(undefined8 *)piVar24;
                uStack_b0._0_4_ = pSVar21[1].monitor;
                uStack_b0._4_4_ = pSVar21[1]._size;
                uVar39 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_16,pSVar21[5].monitor),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_16;
                __this_00.m_XMin = (float)pSVar21[5].monitor;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_13;
                fVar26 = UnityEngine.Rect::get_width(__this_00,&uStack_b8);
                uVar39 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar39,2,0x20);
                if (pSVar21[5].klass == (void *)0x3) {
                  uStack_c8 = SUB168(*(undefined1 (*) [16])piVar24,0);
                  uStack_c0 = SUB168(*(undefined1 (*) [16])piVar24,8);
                  __this_01.m_YMin = (float)extraout_s1_17;
                  __this_01.m_XMin = fVar26;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_14;
                  UnityEngine.Rect::get_height(__this_01,&uStack_c8);
                  if (pSVar21[3].klass == (void *)0x0) goto LAB_000f1012;
                  uVar10 = *(undefined4 *)((int)pSVar21[3].klass + 0x18);
                  iVar9 = *(int *)puVar2;
                  uVar12 = extraout_s1_18;
                  fVar26 = extraout_s3_15;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar2;
                    uVar12 = extraout_s1_19;
                    fVar26 = extraout_s3_16;
                  }
                  uVar31 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                  uVar31 = FloatVectorMult(uVar31,CONCAT44(fVar26,**(undefined4 **)(iVar9 + 0x50)),2
                                           ,0x20);
                  uStack_d8 = *(undefined8 *)piVar24;
                  uStack_d0._0_4_ = pSVar21[1].monitor;
                  uStack_d0._4_4_ = pSVar21[1]._size;
                  uVar31 = FloatVectorMult(uVar31,CONCAT44(uVar12,pSVar21[5].monitor),2,0x20);
                  __this_02.m_YMin = (float)uVar12;
                  __this_02.m_XMin = (float)pSVar21[5].monitor;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar9 + 0x50);
                  __this_02.m_Height = fVar26;
                  UnityEngine.Rect::get_height(__this_02,&uStack_d8);
                  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar31,2,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar31 = FloatVectorAdd(uVar30,uVar31,2);
                  uVar31 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar31 = 0;
                }
                if (pSVar19 == (System_String *)0x0) goto LAB_000f1012;
                uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
                for (iVar9 = 0; iVar11 = System.String::get_Length(pSVar19,(void *)0x0),
                    iVar9 < iVar11; iVar9 = iVar9 + 1) {
                  pSVar18 = pSVar21;
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&pvStack_a8,0x15,__this_08);
                  iVar23 = iStack_144 + iVar9;
                  pSVar17 = (System_Collections_ArrayList *)
                            (*(code *)*puStack_a4)(pvStack_a8,iVar23);
                  func_0x00e97d5c(&pvStack_a8,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_a4)(pvStack_a8,iVar23);
                  iVar11 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  pSVar18 = pSVar17;
                  if (iVar11 == 0) goto LAB_000f1012;
                  iVar11 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  pSVar18 = *(System_Collections_ArrayList **)(iVar11 + 0x1c);
                  func_0x00e97d5c(&pvStack_a8,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_a4)(pvStack_a8,iVar23);
                  iVar11 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  if (iVar11 == 0) goto LAB_000f1012;
                  iVar11 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  uVar30 = FloatVectorAdd(uVar39,CONCAT44(pSVar18,pSVar18),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_20,*(undefined4 *)(iVar11 + 0x20)),
                                         uVar31,2,0x20);
                  uStack_10c = 0;
                  uStack_110 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),&uStack_110);
                  iVar11 = func_0x000ee34c(pSVar17,*(undefined4 *)puVar5);
                  pSVar18 = pSVar17;
                  if (iVar11 == 0) goto LAB_000f1012;
                  iVar11 = func_0x000ee34c(pSVar17,*(undefined4 *)puVar5);
                  *(undefined4 *)(iVar11 + 0x1c) = uStack_110;
                  *(undefined4 *)(iVar11 + 0x20) = uStack_10c;
                  *(undefined1 *)(iVar11 + 100) = 1;
                  if (*(char *)(iVar11 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar11 + 0x6c) = 1;
                  }
                }
                iVar9 = System.String::get_Length(pSVar19,(void *)0x0);
                iVar13 = iVar13 + 1;
                iStack_144 = iStack_144 + iVar9;
              }
            }
            else if (pvVar29 == (void *)0x2) {
              iStack_130 = 0;
              iVar13 = 0;
              while( true ) {
                func_0x00e97d5c(&pvStack_a8,0x17,__this_09);
                iVar9 = (*(code *)*puStack_a4)(pvStack_a8);
                if (iVar9 <= iVar13) break;
                func_0x00e97d5c(&pvStack_a8,0x15,__this_09);
                uVar12 = (*(code *)*puStack_a4)(pvStack_a8,iVar13);
                pSVar19 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar4);
                pSVar18 = pSVar21;
                if (pSVar21[3].klass == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pSVar21[3].klass,pSVar19,CharacterSpacing,(void *)pSVar21[3]._size);
                uStack_e8 = *(undefined8 *)piVar24;
                uStack_e0._0_4_ = pSVar21[1].monitor;
                uStack_e0._4_4_ = pSVar21[1]._size;
                uVar39 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_14,pSVar21[5].monitor),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_14;
                __this_03.m_XMin = (float)pSVar21[5].monitor;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_12;
                UnityEngine.Rect::get_width(__this_03,&uStack_e8);
                if (pSVar19 == (System_String *)0x0) goto LAB_000f101e;
                uVar39 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar39,2,0x20);
                for (iVar9 = 0; iVar11 = System.String::get_Length(pSVar19,(void *)0x0),
                    iVar9 < iVar11; iVar9 = iVar9 + 1) {
                  pSVar18 = pSVar21;
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&pvStack_a8,0x15,__this_08);
                  iVar23 = iStack_130 + iVar9;
                  pSVar17 = (System_Collections_ArrayList *)
                            (*(code *)*puStack_a4)(pvStack_a8,iVar23);
                  func_0x00e97d5c(&pvStack_a8,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_a4)(pvStack_a8,iVar23);
                  iVar11 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  if (iVar11 == 0) goto LAB_000f1012;
                  iVar11 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  pSVar18 = *(System_Collections_ArrayList **)(iVar11 + 0x1c);
                  func_0x00e97d5c(&pvStack_a8,0x15,__this_08);
                  uVar12 = (*(code *)*puStack_a4)(pvStack_a8,iVar23);
                  iVar11 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  if (iVar11 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar39,CONCAT44(pSVar18,pSVar18),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                  uStack_114 = 0;
                  uStack_118 = 0;
                  UVar1.y = extraout_s1_15;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_118);
                  iVar11 = func_0x000ee34c(pSVar17,*(undefined4 *)puVar5);
                  pSVar18 = pSVar17;
                  if (iVar11 == 0) goto LAB_000f1012;
                  iVar11 = func_0x000ee34c(pSVar17,*(undefined4 *)puVar5);
                  *(undefined4 *)(iVar11 + 0x1c) = uStack_118;
                  *(undefined4 *)(iVar11 + 0x20) = uStack_114;
                  *(undefined1 *)(iVar11 + 100) = 1;
                  if (*(char *)(iVar11 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar11 + 0x6c) = 1;
                  }
                }
                iVar9 = System.String::get_Length(pSVar19,(void *)0x0);
                iVar13 = iVar13 + 1;
                iStack_130 = iStack_130 + iVar9;
              }
            }
            pSVar18 = pSVar21;
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&pvStack_a8,0x17,__this_08);
              uVar12 = (*(code *)*puStack_a4)(pvStack_a8);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              pvVar29 = (void *)func_0x00e860a0(uVar10,uVar12);
              pSVar21[2]._items = pvVar29;
              puVar2 = PTR_DAT_0127d8b0;
              iVar13 = 4;
              do {
                func_0x00e97d5c(&pvStack_a8,0x17,__this_08);
                pFVar14 = (FrFont *)(*(code *)*puStack_a4)(pvStack_a8);
                uVar22 = iVar13 - 4;
                if ((int)pFVar14 <= (int)uVar22) {
                  return pFVar14;
                }
                piVar24 = pSVar21[2]._items;
                uVar39 = func_0x00e919f4(*(undefined4 *)puVar2);
                __this_12 = (UISpriteSet *)uVar39;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar39 >> 0x20));
                if (piVar24 == (int *)0x0) {
LAB_000f0ff8:
                  pFVar14 = (FrFont *)func_0x00e899f0();
                  return pFVar14;
                }
                if ((uint)piVar24[3] <= uVar22) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),__this_12->klass),
                   iVar9 == 0)) goto LAB_000f1016;
                piVar24[iVar13] = (int)__this_12;
                pvVar29 = pSVar21[2]._items;
                if (pvVar29 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar29 + 0xc) <= uVar22) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)((int)pvVar29 + iVar13 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&pvStack_a8,0x15,__this_08);
                uVar12 = (*(code *)*puStack_a4)(pvStack_a8,uVar22);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar12 = func_0x000ee34c(uVar12,*(undefined4 *)puVar5);
                func_0x00e97d5c(&pvStack_a8,0x1e,iVar9);
                (*(code *)*puStack_a4)(pvStack_a8,uVar12);
                iVar13 = iVar13 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
  pSVar21 = pSVar18;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return pSVar21->klass;
}



// void mgrFont___ctor (mgrFont_o* __this, const MethodInfo* method);
// RVA 0xee0d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mgrFont::_ctor(mgrFont *__this,void *method)

{
  return;
}



// void mgrFont___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xee0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mgrFont::_cctor(void *__this,void *method)

{
  return;
}



