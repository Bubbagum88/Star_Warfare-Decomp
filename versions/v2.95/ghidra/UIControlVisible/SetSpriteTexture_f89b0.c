// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf89b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined8 *method_00;
  UnityEngine_Rect rct2;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  UnitUI *pUVar6;
  undefined4 *extraout_r1;
  undefined4 uVar7;
  void *extraout_r1_00;
  void *pvVar8;
  void *extraout_r1_01;
  int fIndex;
  undefined4 *extraout_r2;
  UnitUI *ui_00;
  int frame_00;
  int extraout_r2_00;
  int frame_01;
  int module;
  void *extraout_r3;
  void *extraout_r3_00;
  undefined8 *puVar9;
  void *unaff_r4;
  void *pvVar10;
  undefined4 *puVar11;
  UnitUI *unaff_r5;
  int module_00;
  UISpriteSet *__this_00;
  int unaff_r6;
  UISpriteSet *__this_01;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar12;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar14 [16];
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
  undefined8 uVar15;
  undefined8 unaff_d10;
  undefined8 uVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_1c;
  
  iVar1 = (int)register0x00000054 + -8;
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    pvVar8 = (void *)index;
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = extraout_r1_01;
    }
    __this_01 = *(UISpriteSet **)((int)pvVar10 + index * 4 + 0x10);
    index = 0;
    if (__this_01 != (UISpriteSet *)0x0) {
      UISpriteSet::FreeSprites(__this_01,pvVar8);
      pUVar6 = ui;
      fIndex = frame;
      pvVar8 = extraout_r3;
      pvVar10 = unaff_r4;
      ui = unaff_r5;
      iVar1 = unaff_r7;
      frame = unaff_r8;
      goto UISpriteSet_AddSprites;
    }
  }
  unaff_r6 = index;
  uVar18 = func_0x00e899f0();
  pUVar6 = (UnitUI *)((ulonglong)uVar18 >> 0x20);
  __this_01 = (UISpriteSet *)uVar18;
  uStack_1c = 0xfc9f5;
  UISpriteSet::FreeSprites(__this_01,pUVar6);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  fIndex = extraout_r2_00;
  pvVar8 = extraout_r3_00;
  unaff_lr = uStack_1c;
UISpriteSet_AddSprites:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar1;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UnitUI **)((int)register0x00000054 + -0x10) = ui;
  *(void **)((int)register0x00000054 + -0x14) = pvVar10;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x1c) = frame;
  if (pUVar6 != (UnitUI *)0x0) {
    module_00 = 0;
    iVar1 = UnitUI::GetModuleCount(pUVar6,0,fIndex,pvVar8);
    if (0 < iVar1) {
      do {
        UISpriteSet::AddSprites
                  (__this_01,pUVar6,fIndex,module_00,*(void **)((int)register0x00000054 + -0x20));
        module_00 = module_00 + 1;
      } while (iVar1 != module_00);
    }
    return;
  }
  uVar18 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0xfc5b7;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x2c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(void **)((int)register0x00000054 + -0x34) = pvVar10;
  iVar1 = *(int *)((int)((ulonglong)uVar18 >> 0x20) + 0x34);
  if (iVar1 != 0) {
    if (*(undefined4 **)(iVar1 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar1 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetSpritesRect((UISpriteSet *)uVar18,pvVar10);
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
  *(undefined4 **)((int)register0x00000054 + -0x44) = extraout_r2;
  *(UISpriteSet **)((int)register0x00000054 + -0x48) = (UISpriteSet *)uVar18;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x50) = fIndex;
  *(UISpriteSet **)((int)register0x00000054 + -0x54) = __this_01;
  puVar9 = (undefined8 *)((uint)((int)register0x00000054 + -0x74) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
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
  puVar4 = puVar9 + -3;
  *(undefined4 *)(puVar9 + -5) = 0;
  *(undefined4 *)((int)puVar9 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar9 + -0xe) = 0;
  *(undefined4 *)((int)puVar9 - 0x6c) = 0;
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar9 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar9 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar9 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar4);
  puVar11 = extraout_r2;
  puVar5 = extraout_r1;
  if (extraout_r1[2] != 0) {
    func_0x00e97d5c(puVar9 + -1,0x17);
    iVar1 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
    if (iVar1 < 1) {
      uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
      uVar7 = *(undefined4 *)(puVar9 + -2);
      uVar12 = *(undefined4 *)((int)puVar9 - 0xc);
      *puVar2 = *(undefined4 *)puVar4;
      puVar2[1] = uVar3;
      puVar2[2] = uVar7;
      puVar2[3] = uVar12;
      return;
    }
    if (extraout_r1[2] != 0) {
      func_0x00e97d5c(puVar9 + -1,0x15);
      puVar4 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
      puVar11 = (undefined4 *)PTR_DAT_0127d8b4;
      iVar1 = func_0x000ee34c(puVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar1 != 0) && (iVar1 = func_0x000ee34c(puVar4,*puVar11), extraout_r1[2] != 0)) {
        uVar18 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar1 + 0x14));
        uVar3 = *(undefined4 *)(iVar1 + 0x18);
        func_0x00e97d5c(puVar9 + -1,0x15);
        puVar4 = (undefined8 *)
                 (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1),0);
        iVar1 = func_0x000ee34c(puVar4,*puVar11);
        if (iVar1 != 0) {
          uVar7 = *puVar11;
          *(undefined4 **)((int)puVar9 - 0x3c) = puVar11;
          iVar1 = func_0x000ee34c(puVar4,uVar7);
          uVar15 = 0x3f0000003f000000;
          auVar13._0_4_ = *(undefined4 *)(iVar1 + 0x1c);
          auVar13._4_12_ = extraout_var_01;
          puVar4 = puVar9 + -3;
          uVar16 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x20));
          uVar17 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = extraout_var_01._4_8_;
          __this_03._0_8_ = FloatVectorSub(auVar13._0_8_,uVar17,2,0x20);
          UnityEngine.Rect::set_x(__this_03,value,puVar4);
          uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_04._8_8_ = __this_03._8_8_;
          __this_04._0_8_ = FloatVectorSub(uVar16,uVar17,2,0x20);
          UnityEngine.Rect::set_y(__this_04,value_00,puVar4);
          UnityEngine.Rect::set_width(__this_04,value_01,puVar4);
          UnityEngine.Rect::set_height(__this_04,value_02,puVar4);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar9 + -5) = 0;
          }
          else {
            _memset(puVar9 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar1 = extraout_r1[2];
          *(undefined4 **)(puVar9 + -8) = puVar2;
          if (iVar1 != 0) {
            puVar4 = puVar9 + -1;
            __this_01 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(puVar4,0x17);
              iVar1 = (*(code *)**(undefined4 **)((int)puVar9 - 4))(*(undefined4 *)(puVar9 + -1));
              if (iVar1 <= (int)__this_01) goto LAB_000fc89e;
              puVar5 = extraout_r1;
              if (extraout_r1[2] == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(puVar4,0x15);
              puVar2 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                 (*(undefined4 *)(puVar9 + -1),__this_01);
              puVar11 = *(undefined4 **)((int)puVar9 - 0x3c);
              iVar1 = func_0x000ee34c(puVar2,*puVar11);
              if ((iVar1 == 0) ||
                 (iVar1 = func_0x000ee34c(puVar2,*puVar11), puVar2 = extraout_r1,
                 extraout_r1[2] == 0)) goto LAB_000fc8bc;
              uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar1 + 0x14));
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar1 + 0x18));
              func_0x00e97d5c(puVar4,0x15);
              puVar5 = (undefined4 *)
                       (*(code *)**(undefined4 **)((int)puVar9 - 4))
                                 (*(undefined4 *)(puVar9 + -1),__this_01);
              iVar1 = func_0x000ee34c(puVar5,*puVar11);
              if (iVar1 == 0) goto LAB_000fc8bc;
              iVar1 = func_0x000ee34c(puVar5,*puVar11);
              uVar17 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
              auVar14._0_4_ = *(undefined4 *)(iVar1 + 0x1c);
              auVar14._4_12_ = extraout_var_02;
              method_00 = puVar9 + -5;
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar1 + 0x20));
              __this_05._8_8_ = extraout_var_02._4_8_;
              __this_05._0_8_ = FloatVectorSub(auVar14._0_8_,uVar17,2,0x20);
              UnityEngine.Rect::set_x(__this_05,value_03,method_00);
              uVar17 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
              __this_06._8_8_ = __this_05._8_8_;
              __this_06._0_8_ = FloatVectorSub(uVar16,uVar17,2,0x20);
              UnityEngine.Rect::set_y(__this_06,value_04,method_00);
              UnityEngine.Rect::set_width(__this_06,value_05,method_00);
              UnityEngine.Rect::set_height(__this_06,value_06,method_00);
              puVar11 = *(undefined4 **)((int)puVar9 - 0x24);
              uVar3 = *(undefined4 *)(puVar9 + -4);
              pvVar10 = *(void **)((int)puVar9 - 0xc);
              uVar7 = *(undefined4 *)(puVar9 + -5);
              uVar12 = *(undefined4 *)((int)puVar9 - 0x1c);
              *(undefined4 *)(puVar9 + -0xe) = *(undefined4 *)(puVar9 + -2);
              *(void **)((int)puVar9 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar9 + -0xd) = uVar7;
              *(undefined4 **)((int)puVar9 - 100) = puVar11;
              *(undefined4 *)(puVar9 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar9 - 0x5c) = uVar12;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar9 + -7),__this_06,rct2,pvVar10);
              __this_01 = (UISpriteSet *)((int)&__this_01->klass + 1);
              puVar9[-3] = puVar9[-7];
              puVar9[-2] = puVar9[-6];
            } while (extraout_r1[2] != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          uVar3 = *(undefined4 *)((int)puVar9 - 0x14);
          uVar7 = *(undefined4 *)(puVar9 + -2);
          uVar12 = *(undefined4 *)((int)puVar9 - 0xc);
          puVar2 = *(undefined4 **)(puVar9 + -8);
          *puVar2 = *(undefined4 *)(puVar9 + -3);
          puVar2[1] = uVar3;
          puVar2[2] = uVar7;
          puVar2[3] = uVar12;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar18 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar18 >> 0x20);
  *(undefined4 *)((int)puVar9 - 0x74) = 0xfc8c1;
  *(undefined1 **)(puVar9 + -0xf) = (undefined1 *)((int)register0x00000054 + -0x3c);
  *(undefined4 **)((int)puVar9 - 0x7c) = puVar5;
  *(undefined4 **)(puVar9 + -0x10) = puVar11;
  *(undefined8 **)((int)puVar9 - 0x84) = puVar4;
  *(undefined4 **)(puVar9 + -0x11) = puVar2;
  *(UISpriteSet **)((int)puVar9 - 0x8c) = __this_01;
  iVar1 = *(int *)((int)uVar18 + 0x34);
  if (iVar1 != 0) {
    pvVar8 = pvVar10;
    if (*(void **)(iVar1 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = extraout_r1_00;
    }
    __this_00 = *(UISpriteSet **)(iVar1 + (int)pvVar10 * 4 + 0x10);
    pvVar10 = (void *)0x0;
    if (__this_00 != (UISpriteSet *)0x0) {
      iVar1 = *(int *)(puVar9 + -0xe);
      UISpriteSet::FreeSprites(__this_00,pvVar8);
      UISpriteSet::AddSprites(__this_00,ui_00,frame_01,iVar1,*(void **)(puVar9 + -0x12));
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  pUVar6 = (UnitUI *)((ulonglong)uVar18 >> 0x20);
  *(undefined4 *)((int)puVar9 - 0x94) = 0xfc90d;
  *(undefined8 **)(puVar9 + -0x13) = puVar9 + -0xf;
  *(void **)((int)puVar9 - 0x9c) = pvVar10;
  *(UnitUI **)(puVar9 + -0x14) = ui_00;
  *(int *)((int)puVar9 - 0xa4) = iVar1;
  *(UISpriteSet **)(puVar9 + -0x15) = __this_01;
  UISpriteSet::FreeSprites((UISpriteSet *)uVar18,pUVar6);
  UISpriteSet::AddSprites
            ((UISpriteSet *)uVar18,pUVar6,frame_00,module,*(void **)((int)puVar9 - 0xac));
  return;
}
