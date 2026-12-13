// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf8534

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  UISpriteSet *__this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  UnitUI *pUVar7;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  void *extraout_r1_00;
  void *pvVar9;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  UnitUI *ui_00;
  int frame_00;
  void *extraout_r3;
  void *extraout_r3_00;
  int frame_01;
  int module;
  void *unaff_r4;
  void *pvVar10;
  undefined8 *puVar11;
  UnitUI *unaff_r5;
  undefined4 *puVar12;
  int unaff_r6;
  int module_00;
  UISpriteSet *__this_01;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  int unaff_r8;
  undefined4 uVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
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
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_98 [128];
  
  puVar13 = auStack_98 + 0x90;
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    pvVar9 = (void *)frame;
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r3;
    }
    __this_00 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      pUVar7 = ui;
      iVar4 = frame;
      pvVar10 = unaff_r4;
      ui = unaff_r5;
      index = unaff_r6;
      puVar13 = unaff_r7;
      frame = unaff_r8;
      goto code_r0x000fc574;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfc575;
  uVar20 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar20 >> 0x20);
  __this_00 = (UISpriteSet *)uVar20;
  iVar4 = extraout_r2;
  pvVar9 = extraout_r3_00;
code_r0x000fc574:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar13;
  *(int *)((int)register0x00000054 + -0xc) = index;
  *(UnitUI **)((int)register0x00000054 + -0x10) = ui;
  *(void **)((int)register0x00000054 + -0x14) = pvVar10;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x1c) = frame;
  if (pUVar7 != (UnitUI *)0x0) {
    module_00 = 0;
    iVar1 = UnitUI::GetModuleCount(pUVar7,0,iVar4,pvVar9);
    if (0 < iVar1) {
      do {
        UISpriteSet::AddSprites
                  (__this_00,pUVar7,iVar4,module_00,*(void **)((int)register0x00000054 + -0x20));
        module_00 = module_00 + 1;
      } while (iVar1 != module_00);
    }
    return;
  }
  uVar20 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x2c) = index;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(void **)((int)register0x00000054 + -0x34) = pvVar10;
  iVar1 = *(int *)((int)((ulonglong)uVar20 >> 0x20) + 0x34);
  if (iVar1 != 0) {
    if (*(undefined4 **)(iVar1 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar1 + (int)extraout_r2_00 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetSpritesRect((UISpriteSet *)uVar20,pvVar10);
      return;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  __this_02.m_YMin = (float)extraout_var._0_4_;
  __this_02.m_Width = (float)extraout_var._4_4_;
  __this_02.m_Height = (float)extraout_var._8_4_;
  __this_02.m_XMin = extraout_s0;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0xfc5e7;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x40) = iVar1;
  *(undefined4 **)((int)register0x00000054 + -0x44) = extraout_r2_00;
  *(UISpriteSet **)((int)register0x00000054 + -0x48) = (UISpriteSet *)uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x50) = iVar4;
  *(UISpriteSet **)((int)register0x00000054 + -0x54) = __this_00;
  puVar11 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    __this_02.m_YMin = (float)extraout_var_00._0_4_;
    __this_02.m_Width = (float)extraout_var_00._4_4_;
    __this_02.m_Height = (float)extraout_var_00._8_4_;
    __this_02.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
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
  puVar12 = extraout_r2_00;
  puVar6 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar4 < 1) {
      uVar3 = *(undefined4 *)((int)puVar11 - 0x14);
      uVar8 = *(undefined4 *)(puVar11 + -2);
      uVar14 = *(undefined4 *)((int)puVar11 - 0xc);
      *puVar2 = *(undefined4 *)puVar5;
      puVar2[1] = uVar3;
      puVar2[2] = uVar8;
      puVar2[3] = uVar14;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      puVar5 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar12 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(puVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar4 != 0) && (iVar4 = func_0x000ee34c(puVar5,*puVar12), extraout_r1[2] != 0)) {
        uVar20 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
        uVar3 = *(undefined4 *)(iVar4 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        puVar5 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar4 = func_0x000ee34c(puVar5,*puVar12);
        if (iVar4 != 0) {
          uVar8 = *puVar12;
          *(undefined4 **)((int)puVar11 - 0x3c) = puVar12;
          iVar4 = func_0x000ee34c(puVar5,uVar8);
          uVar17 = 0x3f0000003f000000;
          auVar15._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
          auVar15._4_12_ = extraout_var_01;
          puVar5 = puVar11 + -3;
          uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
          uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar15._0_8_,uVar19,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar5);
          uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar5);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar5);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar5);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar4 = extraout_r1[2];
          *(undefined4 **)(puVar11 + -8) = puVar2;
          if (iVar4 != 0) {
            puVar5 = puVar11 + -1;
            __this_00 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar5,0x17);
              iVar4 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              if (iVar4 <= (int)__this_00) goto LAB_000fc89e;
              puVar6 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar5,0x15);
              puVar2 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_00);
              puVar12 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar4 = func_0x000ee34c(puVar2,*puVar12);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(puVar2,*puVar12), puVar2 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
              uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(puVar5,0x15);
              puVar6 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),__this_00);
              iVar4 = func_0x000ee34c(puVar6,*puVar12);
              if (iVar4 == 0) goto LAB_000fc8bc;
              iVar4 = func_0x000ee34c(puVar6,*puVar12);
              uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              auVar16._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar16._4_12_ = extraout_var_02;
              method_00 = puVar11 + -5;
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar16._0_8_,uVar19,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar12 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar10 = *(void **)((int)puVar11 - 0xc);
              uVar8 = *(undefined4 *)(puVar11 + -5);
              uVar14 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar11 + -0xd) = uVar8;
              *(undefined4 **)((int)puVar11 - 100) = puVar12;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar14;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar11 + -7),__this_06,rct2,pvVar10);
              __this_00 = (UISpriteSet *)((int)&__this_00->klass + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar3 = *(undefined4 *)((int)puVar11 - 0x14);
          uVar8 = *(undefined4 *)(puVar11 + -2);
          uVar14 = *(undefined4 *)((int)puVar11 - 0xc);
          puVar2 = *(undefined4 **)(puVar11 + -8);
          *puVar2 = *(undefined4 *)(puVar11 + -3);
          puVar2[1] = uVar3;
          puVar2[2] = uVar8;
          puVar2[3] = uVar14;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar20 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar20 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar11 + -0xf) = (undefined1 *)((int)register0x00000054 + -0x3c);
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar6;
  *(undefined4 **)(puVar11 + -0x10) = puVar12;
  *(undefined8 **)((int)puVar11 - 0x84) = puVar5;
  *(undefined4 **)(puVar11 + -0x11) = puVar2;
  *(UISpriteSet **)((int)puVar11 - 0x8c) = __this_00;
  iVar4 = *(int *)((int)uVar20 + 0x34);
  if (iVar4 != 0) {
    pvVar9 = pvVar10;
    if (*(void **)(iVar4 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = extraout_r1_00;
    }
    __this_01 = *(UISpriteSet **)(iVar4 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_01 != (UISpriteSet *)0x0) {
      iVar4 = *(int *)(puVar11 + -0xe);
      UISpriteSet::FreeSprites(__this_01,pvVar9);
      UISpriteSet::AddSprites(__this_01,ui_00,frame_01,iVar4,*(void **)(puVar11 + -0x12));
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  pUVar7 = (UnitUI *)((ulonglong)uVar20 >> 0x20);
  *(undefined4 *)((int)puVar11 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar11 + -0x13) = puVar11 + -0xf;
  *(void **)((int)puVar11 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar11 + -0x14) = ui_00;
  *(int *)((int)puVar11 - 0xa4) = iVar4;
  *(UISpriteSet **)(puVar11 + -0x15) = __this_00;
  UISpriteSet::FreeSprites((UISpriteSet *)uVar20,pUVar7);
  UISpriteSet::AddSprites
            ((UISpriteSet *)uVar20,pUVar7,frame_00,module,*(void **)((int)puVar11 - 0xac));
  return;
}
