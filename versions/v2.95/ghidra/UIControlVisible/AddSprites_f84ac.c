// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf84ac

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  UISpriteSet *pUVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  UnitUI *pUVar7;
  UnitUI *__this_00;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  void *extraout_r1_00;
  void *pvVar9;
  void *frame_00;
  UnitUI *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r2_01;
  UnitUI *ui_00;
  int frame_01;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  int frame_02;
  int module_00;
  void *pvVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  UnitUI *pUVar14;
  undefined4 *puVar15;
  UISpriteSet *__this_01;
  undefined4 *****pppppuVar16;
  undefined4 uVar17;
  void **ppvVar18;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  float value_05;
  float value_06;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  undefined4 extraout_s6_01;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *pvStackY_58;
  int iStackY_54;
  UnitUI *pUStackY_50;
  uint uStackY_4c;
  undefined4 *****pppppuStackY_48;
  undefined4 uStackY_44;
  void *in_stack_ffffffc0;
  undefined4 ****ppppuStack_24;
  undefined4 ***pppuStack_20;
  void *in_stack_ffffffe4;
  
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    if (pUVar1 != (UISpriteSet *)0x0) {
      UISpriteSet::AddSprites(pUVar1,ui,frame,module,in_stack_ffffffe4);
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  pppuStack_20 = (undefined4 ***)0xfc4ed;
  ppppuStack_24 = (undefined4 ****)((int)register0x00000054 + -8);
  if (extraout_r3 != 0) {
    for (uVar13 = 0; (int)uVar13 < (int)*(uint *)(extraout_r3 + 0xc); uVar13 = uVar13 + 1) {
      if (*(uint *)(extraout_r3 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar23,pUVar7,(int)frame_00,
                 (uint)*(byte *)(extraout_r3 + 0x10 + uVar13),in_stack_ffffffc0);
    }
    return;
  }
  uVar24 = func_0x00e899f0();
  uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
  uStackY_44 = 0xfc535;
  pppppuVar16 = &pppppuStackY_48;
  iVar11 = *(int *)((int)uVar24 + 0x34);
  pUStackY_50 = ui;
  uStackY_4c = index;
  pppppuStackY_48 = &ppppuStack_24;
  if (iVar11 != 0) {
    pvVar10 = extraout_r3_00;
    pvStackY_58 = frame_00;
    iStackY_54 = extraout_r3;
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar10 = extraout_r3_01;
    }
    iVar2 = *(int *)(iVar11 + uVar13 * 4 + 0x10);
    uVar24 = CONCAT44(extraout_r2,iVar2);
    if (iVar2 != 0) {
      ppvVar18 = (void **)((int)register0x00000054 + -0x40);
      pvVar9 = extraout_r3_00;
      iVar11 = iStackY_54;
      pUVar14 = pUStackY_50;
      uVar13 = uStackY_4c;
      pppppuVar16 = pppppuStackY_48;
      uVar4 = uStackY_44;
      goto code_r0x000fc574;
    }
  }
  ppvVar18 = &pvStackY_58;
  uVar4 = 0xfc575;
  uVar24 = func_0x00e899f0();
  pvVar9 = extraout_r2_00;
  pvVar10 = extraout_r3_02;
  pUVar14 = extraout_r2;
  pvStackY_58 = extraout_r3_00;
code_r0x000fc574:
  __this_00 = (UnitUI *)((ulonglong)uVar24 >> 0x20);
  pUVar1 = (UISpriteSet *)uVar24;
  *(undefined4 *)((int)ppvVar18 + -4) = uVar4;
  *(undefined4 ******)((int)ppvVar18 + -8) = pppppuVar16;
  *(uint *)((int)ppvVar18 + -0xc) = uVar13;
  *(UnitUI **)((int)ppvVar18 + -0x10) = pUVar14;
  *(int *)((int)ppvVar18 + -0x14) = iVar11;
  *(UnitUI **)((int)ppvVar18 + -0x18) = pUVar7;
  *(void **)((int)ppvVar18 + -0x1c) = pvStackY_58;
  if (__this_00 != (UnitUI *)0x0) {
    iVar2 = 0;
    iVar11 = UnitUI::GetModuleCount(__this_00,0,(int)pvVar9,pvVar10);
    if (0 < iVar11) {
      do {
        UISpriteSet::AddSprites
                  (pUVar1,__this_00,(int)pvVar9,iVar2,*(void **)((int)ppvVar18 + -0x20));
        iVar2 = iVar2 + 1;
      } while (iVar11 != iVar2);
    }
    return;
  }
  uVar24 = func_0x00e899f0();
  *(undefined4 *)((int)ppvVar18 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)ppvVar18 + -0x28) = (undefined1 *)((int)ppvVar18 + -8);
  *(uint *)((int)ppvVar18 + -0x2c) = uVar13;
  *(undefined4 *)((int)ppvVar18 + -0x30) = 0;
  *(int *)((int)ppvVar18 + -0x34) = iVar11;
  iVar11 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (iVar11 != 0) {
    if (*(undefined4 **)(iVar11 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar11 + (int)extraout_r2_01 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetSpritesRect((UISpriteSet *)uVar24,pvVar10);
      return;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  __this_02.m_YMin = (float)extraout_var._0_4_;
  __this_02.m_Width = (float)extraout_var._4_4_;
  __this_02.m_Height = (float)extraout_var._8_4_;
  __this_02.m_XMin = extraout_s0;
  *(undefined4 *)((int)ppvVar18 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)ppvVar18 + -0x3c) = (undefined1 *)((int)ppvVar18 + -0x28);
  *(int *)((int)ppvVar18 + -0x40) = iVar11;
  *(undefined4 **)((int)ppvVar18 + -0x44) = extraout_r2_01;
  *(UISpriteSet **)((int)ppvVar18 + -0x48) = (UISpriteSet *)uVar24;
  *(UISpriteSet **)((int)ppvVar18 + -0x4c) = (UISpriteSet *)uVar23;
  *(void **)((int)ppvVar18 + -0x50) = pvVar9;
  *(UISpriteSet **)((int)ppvVar18 + -0x54) = pUVar1;
  puVar12 = (undefined8 *)((uint)((int)ppvVar18 + -0x74) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    __this_02.m_YMin = (float)extraout_var_00._0_4_;
    __this_02.m_Width = (float)extraout_var_00._4_4_;
    __this_02.m_Height = (float)extraout_var_00._8_4_;
    __this_02.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  puVar5 = puVar12 + -3;
  *(undefined4 *)(puVar12 + -5) = 0;
  *(undefined4 *)((int)puVar12 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar12 + -0xe) = 0;
  *(undefined4 *)((int)puVar12 - 0x6c) = 0;
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar12 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar5);
  puVar15 = extraout_r2_01;
  puVar6 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar11 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar11 < 1) {
      uVar4 = *(undefined4 *)((int)puVar12 - 0x14);
      uVar8 = *(undefined4 *)(puVar12 + -2);
      uVar17 = *(undefined4 *)((int)puVar12 - 0xc);
      *puVar3 = *(undefined4 *)puVar5;
      puVar3[1] = uVar4;
      puVar3[2] = uVar8;
      puVar3[3] = uVar17;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      puVar5 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      puVar15 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar11 = func_0x000ee34c(puVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar11 != 0) && (iVar11 = func_0x000ee34c(puVar5,*puVar15), extraout_r1[2] != 0)) {
        uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar11 + 0x14));
        uVar4 = *(undefined4 *)(iVar11 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        puVar5 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar11 = func_0x000ee34c(puVar5,*puVar15);
        if (iVar11 != 0) {
          uVar8 = *puVar15;
          *(undefined4 **)((int)puVar12 - 0x3c) = puVar15;
          iVar11 = func_0x000ee34c(puVar5,uVar8);
          uVar24 = 0x3f0000003f000000;
          auVar19._0_4_ = *(undefined4 *)(iVar11 + 0x1c);
          auVar19._4_12_ = extraout_var_01;
          puVar5 = puVar12 + -3;
          uVar21 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar11 + 0x20));
          uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar19._0_8_,uVar22,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar5);
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar5);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar5);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar5);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar11 = extraout_r1[2];
          *(undefined4 **)(puVar12 + -8) = puVar3;
          if (iVar11 != 0) {
            puVar5 = puVar12 + -1;
            pUVar1 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar5,0x17);
              iVar11 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1))
              ;
              if (iVar11 <= (int)pUVar1) goto LAB_000fc89e;
              puVar6 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar5,0x15);
              puVar3 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),pUVar1);
              puVar15 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar11 = func_0x000ee34c(puVar3,*puVar15);
              if ((iVar11 == 0) ||
                 (iVar11 = func_0x000ee34c(puVar3,*puVar15), puVar3 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar11 + 0x14));
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(iVar11 + 0x18));
              func_0x00e97d5c(puVar5,0x15);
              puVar6 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                 (*(undefined4 *)(puVar12 + -1),pUVar1);
              iVar11 = func_0x000ee34c(puVar6,*puVar15);
              if (iVar11 == 0) goto LAB_000fc8bc;
              iVar11 = func_0x000ee34c(puVar6,*puVar15);
              uVar22 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              auVar20._0_4_ = *(undefined4 *)(iVar11 + 0x1c);
              auVar20._4_12_ = extraout_var_02;
              method_00 = puVar12 + -5;
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)(iVar11 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar20._0_8_,uVar22,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar15 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar4 = *(undefined4 *)(puVar12 + -4);
              pvVar10 = *(void **)((int)puVar12 - 0xc);
              uVar8 = *(undefined4 *)(puVar12 + -5);
              uVar17 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar12 + -0xd) = uVar8;
              *(undefined4 **)((int)puVar12 - 100) = puVar15;
              *(undefined4 *)(puVar12 + -0xc) = uVar4;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar17;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar12 + -7),__this_06,rct2,pvVar10);
              pUVar1 = (UISpriteSet *)((int)&pUVar1->klass + 1);
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar4 = *(undefined4 *)((int)puVar12 - 0x14);
          uVar8 = *(undefined4 *)(puVar12 + -2);
          uVar17 = *(undefined4 *)((int)puVar12 - 0xc);
          puVar3 = *(undefined4 **)(puVar12 + -8);
          *puVar3 = *(undefined4 *)(puVar12 + -3);
          puVar3[1] = uVar4;
          puVar3[2] = uVar8;
          puVar3[3] = uVar17;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar23 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar12 + -0xf) = (undefined1 *)((int)ppvVar18 + -0x3c);
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar6;
  *(undefined4 **)(puVar12 + -0x10) = puVar15;
  *(undefined8 **)((int)puVar12 - 0x84) = puVar5;
  *(undefined4 **)(puVar12 + -0x11) = puVar3;
  *(UISpriteSet **)((int)puVar12 - 0x8c) = pUVar1;
  iVar11 = *(int *)((int)uVar23 + 0x34);
  if (iVar11 != 0) {
    pvVar9 = pvVar10;
    if (*(void **)(iVar11 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r1_00;
    }
    __this_01 = *(UISpriteSet **)(iVar11 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_01 != (UISpriteSet *)0x0) {
      iVar11 = *(int *)(puVar12 + -0xe);
      UISpriteSet::FreeSprites(__this_01,pvVar9);
      UISpriteSet::AddSprites(__this_01,ui_00,frame_02,iVar11,*(void **)(puVar12 + -0x12));
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar12 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar12 + -0x13) = puVar12 + -0xf;
  *(void **)((int)puVar12 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar12 + -0x14) = ui_00;
  *(int *)((int)puVar12 - 0xa4) = iVar11;
  *(UISpriteSet **)(puVar12 + -0x15) = pUVar1;
  UISpriteSet::FreeSprites((UISpriteSet *)uVar23,pUVar7);
  UISpriteSet::AddSprites
            ((UISpriteSet *)uVar23,pUVar7,frame_01,module_00,*(void **)((int)puVar12 - 0xac));
  return;
}
