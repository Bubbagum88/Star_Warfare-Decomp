// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UIControlVisible__GetSpritesRect (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf85b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIControlVisible::GetSpritesRect(UIControlVisible *__this,int index,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnitUI *ui;
  UnitUI *ui_00;
  int frame;
  int frame_00;
  int module;
  int iVar6;
  UISpriteSet *pUVar7;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar9;
  undefined1 extraout_var_02 [12];
  undefined1 auVar10 [16];
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar11;
  undefined1 extraout_var_04 [12];
  undefined1 auVar12 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar13;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect UVar14;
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
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  void *in_stack_fffffef4;
  void *in_stack_ffffff10;
  int iStack_d0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar6 = *(int *)(index + 0x34);
  if (iVar6 != 0) {
    if (*(void **)(iVar6 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)(iVar6 + (int)method * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      UVar8 = UISpriteSet::GetSpritesRect((UISpriteSet *)__this,pvVar5);
      return UVar8;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  UVar8.m_YMin = (float)extraout_var._0_4_;
  UVar8.m_Width = (float)extraout_var._4_4_;
  UVar8.m_Height = (float)extraout_var._8_4_;
  UVar8.m_XMin = extraout_s0;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    UVar8.m_YMin = (float)extraout_var_00._0_4_;
    UVar8.m_Width = (float)extraout_var_00._4_4_;
    UVar8.m_Height = (float)extraout_var_00._8_4_;
    UVar8.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  iStack_d0 = 0;
  uStack_78 = (ulonglong)uStack_84 << 0x20;
  uStack_70 = CONCAT44(uStack_7c,uStack_80);
  UnityEngine.Rect::_ctor(UVar8,left,top,width,height,&uStack_78);
  if (*(int *)(extraout_r1 + 8) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    iVar6 = (*(code *)*puStack_64)(uStack_68);
    UVar9.m_YMin = (float)extraout_var_01._0_4_;
    UVar9.m_Width = (float)extraout_var_01._4_4_;
    UVar9.m_Height = (float)extraout_var_01._8_4_;
    UVar9.m_XMin = extraout_s0_01;
    if (iVar6 < 1) {
      *puVar2 = (undefined4)uStack_78;
      puVar2[1] = uStack_78._4_4_;
      puVar2[2] = (int)uStack_70;
      puVar2[3] = uStack_70._4_4_;
      return UVar9;
    }
    if (*(int *)(extraout_r1 + 8) != 0) {
      func_0x00e97d5c(&uStack_68,0x15);
      uVar3 = (*(code *)*puStack_64)(uStack_68,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1), *(int *)(extraout_r1 + 8) != 0)) {
        uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
        uVar15 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(&uStack_68,0x15);
        uVar3 = (*(code *)*puStack_64)(uStack_68,0);
        iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
        if (iVar6 != 0) {
          iVar6 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
          uVar17 = 0x3f0000003f000000;
          auVar10._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
          auVar10._4_12_ = extraout_var_02;
          uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20));
          uVar19 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          __this_00._8_8_ = extraout_var_02._4_8_;
          __this_00._0_8_ = FloatVectorSub(auVar10._0_8_,uVar19,2,0x20);
          UnityEngine.Rect::set_x(__this_00,value,&uStack_78);
          uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15),
                                   0x3f0000003f000000,2,0x20);
          __this_01._8_8_ = __this_00._8_8_;
          __this_01._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
          UnityEngine.Rect::set_y(__this_01,value_00,&uStack_78);
          UnityEngine.Rect::set_width(__this_01,value_01,&uStack_78);
          UnityEngine.Rect::set_height(__this_01,value_02,&uStack_78);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_88 = 0;
          }
          else {
            _memset(&uStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(extraout_r1 + 8) != 0) {
            iVar6 = 1;
            do {
              func_0x00e97d5c(&uStack_68,0x17);
              iVar4 = (*(code *)*puStack_64)(uStack_68);
              UVar11.m_YMin = (float)extraout_var_03._0_4_;
              UVar11.m_Width = (float)extraout_var_03._4_4_;
              UVar11.m_Height = (float)extraout_var_03._8_4_;
              UVar11.m_XMin = extraout_s0_02;
              if (iVar4 <= iVar6) goto LAB_000fc89e;
              if (*(int *)(extraout_r1 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_68,0x15);
              uVar3 = (*(code *)*puStack_64)(uStack_68,iVar6);
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1),
                 *(int *)(extraout_r1 + 8) == 0)) goto LAB_000fc8bc;
              uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_68,0x15);
              uVar3 = (*(code *)*puStack_64)(uStack_68,iVar6);
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fc8bc;
              iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
              uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              auVar12._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar12._4_12_ = extraout_var_04;
              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
              __this_02._8_8_ = extraout_var_04._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar12._0_8_,uVar19,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value_03,&uStack_88);
              uVar19 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(uVar18,uVar19,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_04,&uStack_88);
              UnityEngine.Rect::set_width(__this_03,value_05,&uStack_88);
              UnityEngine.Rect::set_height(__this_03,value_06,&uStack_88);
              iStack_d0 = (int)uStack_70;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UISpriteSet::UnionRect((UISpriteSet *)auStack_98,__this_03,rct2,uStack_70._4_4_);
              iVar6 = iVar6 + 1;
              uStack_78 = auStack_98._0_8_;
              uStack_70 = auStack_98._8_8_;
            } while (*(int *)(extraout_r1 + 8) != 0);
          }
          UVar11.m_XMin = (float)func_0x00e899f0();
          UVar11.m_YMin = (float)extraout_var_05._0_4_;
          UVar11.m_Width = (float)extraout_var_05._4_4_;
          UVar11.m_Height = (float)extraout_var_05._8_4_;
LAB_000fc89e:
          *puVar2 = (undefined4)uStack_78;
          puVar2[1] = uStack_78._4_4_;
          puVar2[2] = (int)uStack_70;
          puVar2[3] = uStack_70._4_4_;
          return UVar11;
        }
      }
    }
  }
LAB_000fc8bc:
  iVar6 = func_0x00e899f0();
  UVar13.m_YMin = (float)extraout_var_06._0_4_;
  UVar13.m_Width = (float)extraout_var_06._4_4_;
  UVar13.m_Height = (float)extraout_var_06._8_4_;
  UVar13.m_XMin = extraout_s0_03;
  iVar6 = *(int *)(iVar6 + 0x34);
  if (iVar6 != 0) {
    pvVar5 = extraout_r1_00;
    if (*(void **)(iVar6 + 0xc) <= extraout_r1_00) {
      func_0x00e89b48();
      UVar13.m_XMin = (float)func_0x00e89944();
      UVar13.m_YMin = (float)extraout_var_07._0_4_;
      UVar13.m_Width = (float)extraout_var_07._4_4_;
      UVar13.m_Height = (float)extraout_var_07._8_4_;
      pvVar5 = extraout_r1_01;
    }
    pUVar7 = *(UISpriteSet **)(iVar6 + (int)extraout_r1_00 * 4 + 0x10);
    if (pUVar7 != (UISpriteSet *)0x0) {
      UISpriteSet::FreeSprites(pUVar7,pvVar5);
      UISpriteSet::AddSprites(pUVar7,ui_00,frame_00,iStack_d0,in_stack_ffffff10);
      return UVar13;
    }
  }
  pUVar7 = (UISpriteSet *)func_0x00e899f0();
  UVar14.m_YMin = (float)extraout_var_08._0_4_;
  UVar14.m_Width = (float)extraout_var_08._4_4_;
  UVar14.m_Height = (float)extraout_var_08._8_4_;
  UVar14.m_XMin = extraout_s0_04;
  UISpriteSet::FreeSprites(pUVar7,ui);
  UISpriteSet::AddSprites(pUVar7,ui,frame,module,in_stack_fffffef4);
  return UVar14;
}
