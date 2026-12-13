// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf84ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 ****ppppuVar1;
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  UnitUI *pUVar7;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  void *extraout_r1_00;
  void *pvVar9;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *fIndex;
  undefined4 *extraout_r2_01;
  UnitUI *ui_00;
  int frame_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  int frame_01;
  int module_00;
  void *pvVar10;
  undefined8 *puVar11;
  undefined4 unaff_r5;
  uint uVar12;
  undefined4 *puVar13;
  uint unaff_r6;
  int module_01;
  UISpriteSet *__this_00;
  undefined4 ****ppppuVar14;
  void *pvVar15;
  UISpriteSet *__this_01;
  undefined4 uVar16;
  void **ppvVar17;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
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
  undefined8 uVar20;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  void *pvStackY_3c;
  void *pvStackY_38;
  undefined4 ****ppppuStackY_2c;
  undefined4 uStackY_28;
  void *in_stack_ffffffdc;
  
  ppppuVar1 = (undefined4 ****)((int)register0x00000054 + -8);
  if (module != (void *)0x0) {
    for (uVar12 = 0; (int)uVar12 < (int)*(uint *)((int)module + 0xc); uVar12 = uVar12 + 1) {
      if (*(uint *)((int)module + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      AddSprites(__this,ui,frame,(uint)*(byte *)((int)module + uVar12 + 0x10),in_stack_ffffffdc);
    }
    return;
  }
  uVar23 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar23 >> 0x20);
  uStackY_28 = 0xfc535;
  ppppuVar14 = &ppppuStackY_2c;
  pvVar10 = *(void **)((int)uVar23 + 0x34);
  pvStackY_3c = (void *)frame;
  pvStackY_38 = module;
  ppppuStackY_2c = ppppuVar1;
  if (pvVar10 != (void *)0x0) {
    pvVar9 = extraout_r3;
    if (*(uint *)((int)pvVar10 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r3_00;
    }
    iVar2 = *(int *)((int)pvVar10 + uVar12 * 4 + 0x10);
    uVar23 = CONCAT44(extraout_r2,iVar2);
    if (iVar2 != 0) {
      ppvVar17 = (void **)((int)register0x00000054 + -0x24);
      fIndex = extraout_r3;
      pvVar10 = pvStackY_38;
      uVar12 = unaff_r6;
      ppppuVar14 = ppppuStackY_2c;
      pvVar15 = pvStackY_3c;
      uVar4 = uStackY_28;
      goto code_r0x000fc574;
    }
  }
  ppvVar17 = &pvStackY_3c;
  uVar4 = 0xfc575;
  uVar23 = func_0x00e899f0();
  fIndex = extraout_r2_00;
  pvVar9 = extraout_r3_01;
  unaff_r5 = extraout_r2;
  pvVar15 = extraout_r3;
code_r0x000fc574:
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  __this_01 = (UISpriteSet *)uVar23;
  *(undefined4 *)((int)ppvVar17 + -4) = uVar4;
  *(undefined4 *****)((int)ppvVar17 + -8) = ppppuVar14;
  *(uint *)((int)ppvVar17 + -0xc) = uVar12;
  *(undefined4 *)((int)ppvVar17 + -0x10) = unaff_r5;
  *(void **)((int)ppvVar17 + -0x14) = pvVar10;
  *(UnitUI **)((int)ppvVar17 + -0x18) = ui;
  *(void **)((int)ppvVar17 + -0x1c) = pvVar15;
  if (pUVar7 != (UnitUI *)0x0) {
    module_01 = 0;
    iVar2 = UnitUI::GetModuleCount(pUVar7,0,(int)fIndex,pvVar9);
    if (0 < iVar2) {
      do {
        AddSprites(__this_01,pUVar7,(int)fIndex,module_01,*(void **)((int)ppvVar17 + -0x20));
        module_01 = module_01 + 1;
      } while (iVar2 != module_01);
    }
    return;
  }
  uVar23 = func_0x00e899f0();
  *(undefined4 *)((int)ppvVar17 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)ppvVar17 + -0x28) = (undefined1 *)((int)ppvVar17 + -8);
  *(uint *)((int)ppvVar17 + -0x2c) = uVar12;
  *(undefined4 *)((int)ppvVar17 + -0x30) = 0;
  *(void **)((int)ppvVar17 + -0x34) = pvVar10;
  iVar2 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + 0x34);
  if (iVar2 != 0) {
    if (*(undefined4 **)(iVar2 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar2 + (int)extraout_r2_01 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      GetSpritesRect((UISpriteSet *)uVar23,pvVar10);
      return;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  __this_02.m_YMin = (float)extraout_var._0_4_;
  __this_02.m_Width = (float)extraout_var._4_4_;
  __this_02.m_Height = (float)extraout_var._8_4_;
  __this_02.m_XMin = extraout_s0;
  *(undefined4 *)((int)ppvVar17 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)ppvVar17 + -0x3c) = (undefined1 *)((int)ppvVar17 + -0x28);
  *(int *)((int)ppvVar17 + -0x40) = iVar2;
  *(undefined4 **)((int)ppvVar17 + -0x44) = extraout_r2_01;
  *(UISpriteSet **)((int)ppvVar17 + -0x48) = (UISpriteSet *)uVar23;
  *(UISpriteSet **)((int)ppvVar17 + -0x4c) = __this;
  *(void **)((int)ppvVar17 + -0x50) = fIndex;
  *(UISpriteSet **)((int)ppvVar17 + -0x54) = __this_01;
  puVar11 = (undefined8 *)((uint)((int)ppvVar17 + -0x74) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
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
  puVar5 = puVar11 + -3;
  *(undefined4 *)(puVar11 + -5) = 0;
  *(undefined4 *)((int)puVar11 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar11 + -0xe) = 0;
  *(undefined4 *)((int)puVar11 - 0x6c) = 0;
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar11 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar5);
  puVar13 = extraout_r2_01;
  puVar6 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar2 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar2 < 1) {
      uVar4 = *(undefined4 *)((int)puVar11 - 0x14);
      uVar8 = *(undefined4 *)(puVar11 + -2);
      uVar16 = *(undefined4 *)((int)puVar11 - 0xc);
      *puVar3 = *(undefined4 *)puVar5;
      puVar3[1] = uVar4;
      puVar3[2] = uVar8;
      puVar3[3] = uVar16;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      puVar5 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar13 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar2 = func_0x000ee34c(puVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar2 != 0) && (iVar2 = func_0x000ee34c(puVar5,*puVar13), extraout_r1[2] != 0)) {
        uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar2 + 0x14));
        uVar4 = *(undefined4 *)(iVar2 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        puVar5 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar2 = func_0x000ee34c(puVar5,*puVar13);
        if (iVar2 != 0) {
          uVar8 = *puVar13;
          *(undefined4 **)((int)puVar11 - 0x3c) = puVar13;
          iVar2 = func_0x000ee34c(puVar5,uVar8);
          uVar20 = 0x3f0000003f000000;
          auVar18._0_4_ = *(undefined4 *)(iVar2 + 0x1c);
          auVar18._4_12_ = extraout_var_01;
          puVar5 = puVar11 + -3;
          uVar21 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
          uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar18._0_8_,uVar22,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar5);
          uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar5);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar5);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar5);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar2 = extraout_r1[2];
          *(undefined4 **)(puVar11 + -8) = puVar3;
          if (iVar2 != 0) {
            puVar5 = puVar11 + -1;
            __this_01 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar5,0x17);
              iVar2 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar2 <= (int)__this_01) goto LAB_000fc89e;
              puVar6 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar5,0x15);
              puVar3 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_01);
              puVar13 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar2 = func_0x000ee34c(puVar3,*puVar13);
              if ((iVar2 == 0) ||
                 (iVar2 = func_0x000ee34c(puVar3,*puVar13), puVar3 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(iVar2 + 0x14));
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(iVar2 + 0x18));
              func_0x00e97d5c(puVar5,0x15);
              puVar6 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_01);
              iVar2 = func_0x000ee34c(puVar6,*puVar13);
              if (iVar2 == 0) goto LAB_000fc8bc;
              iVar2 = func_0x000ee34c(puVar6,*puVar13);
              uVar22 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
              auVar19._0_4_ = *(undefined4 *)(iVar2 + 0x1c);
              auVar19._4_12_ = extraout_var_02;
              method_00 = puVar11 + -5;
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar19._0_8_,uVar22,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar22 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar21,uVar22,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar13 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar4 = *(undefined4 *)(puVar11 + -4);
              pvVar10 = *(void **)((int)puVar11 - 0xc);
              uVar8 = *(undefined4 *)(puVar11 + -5);
              uVar16 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar11 + -0xd) = uVar8;
              *(undefined4 **)((int)puVar11 - 100) = puVar13;
              *(undefined4 *)(puVar11 + -0xc) = uVar4;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar16;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UnionRect((UISpriteSet *)(puVar11 + -7),__this_06,rct2,pvVar10);
              __this_01 = (UISpriteSet *)((int)&__this_01->klass + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar4 = *(undefined4 *)((int)puVar11 - 0x14);
          uVar8 = *(undefined4 *)(puVar11 + -2);
          uVar16 = *(undefined4 *)((int)puVar11 - 0xc);
          puVar3 = *(undefined4 **)(puVar11 + -8);
          *puVar3 = *(undefined4 *)(puVar11 + -3);
          puVar3[1] = uVar4;
          puVar3[2] = uVar8;
          puVar3[3] = uVar16;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar23 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar11 + -0xf) = (undefined1 *)((int)ppvVar17 + -0x3c);
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar6;
  *(undefined4 **)(puVar11 + -0x10) = puVar13;
  *(undefined8 **)((int)puVar11 - 0x84) = puVar5;
  *(undefined4 **)(puVar11 + -0x11) = puVar3;
  *(UISpriteSet **)((int)puVar11 - 0x8c) = __this_01;
  iVar2 = *(int *)((int)uVar23 + 0x34);
  if (iVar2 != 0) {
    pvVar9 = pvVar10;
    if (*(void **)(iVar2 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r1_00;
    }
    __this_00 = *(UISpriteSet **)(iVar2 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_00 != (UISpriteSet *)0x0) {
      iVar2 = *(int *)(puVar11 + -0xe);
      FreeSprites(__this_00,pvVar9);
      AddSprites(__this_00,ui_00,frame_01,iVar2,*(void **)(puVar11 + -0x12));
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar11 + -0x13) = puVar11 + -0xf;
  *(void **)((int)puVar11 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar11 + -0x14) = ui_00;
  *(int *)((int)puVar11 - 0xa4) = iVar2;
  *(UISpriteSet **)(puVar11 + -0x15) = __this_01;
  FreeSprites((UISpriteSet *)uVar23,pUVar7);
  AddSprites((UISpriteSet *)uVar23,pUVar7,frame_00,module_00,*(void **)((int)puVar11 - 0xac));
  return;
}
