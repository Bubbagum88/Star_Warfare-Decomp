// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xf89f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnitUI *ui_00;
  uint extraout_r2;
  UnitUI *ui_01;
  int frame_00;
  int frame_01;
  int module;
  void *method_01;
  int iVar6;
  UISpriteSet *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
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
  undefined4 uVar9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *in_stack_fffffed4;
  void *in_stack_fffffef0;
  int iStack_f0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  void *in_stack_ffffffe0;
  
  FreeSprites(__this,ui);
  if (ui != (UnitUI *)0x0) {
    iVar6 = 0;
    iVar2 = UnitUI::GetModuleCount(ui,0,frame,method_01);
    if (0 < iVar2) {
      do {
        AddSprites(__this,ui,frame,iVar6,in_stack_ffffffe0);
        iVar6 = iVar6 + 1;
      } while (iVar2 != iVar6);
    }
    return;
  }
  uVar13 = func_0x00e899f0();
  iVar2 = *(int *)((int)((ulonglong)uVar13 >> 0x20) + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)(iVar2 + extraout_r2 * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      GetSpritesRect((UISpriteSet *)uVar13,pvVar5);
      return;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  __this_01.m_YMin = (float)extraout_var._0_4_;
  __this_01.m_Width = (float)extraout_var._4_4_;
  __this_01.m_Height = (float)extraout_var._8_4_;
  __this_01.m_XMin = extraout_s0;
  left = extraout_s4;
  top = extraout_s5;
  width = extraout_s6;
  height = extraout_s7;
  if (cRam0141ce94 == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    __this_01.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce94 = '\x01';
    left = extraout_s4_00;
    top = extraout_s5_00;
    width = extraout_s6_00;
    height = extraout_s7_00;
  }
  uStack_a4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  iStack_f0 = 0;
  uStack_98 = (ulonglong)uStack_a4 << 0x20;
  uStack_90 = CONCAT44(uStack_9c,uStack_a0);
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&uStack_98);
  if (*(int *)(extraout_r1 + 8) != 0) {
    func_0x00e97d5c(&uStack_88,0x17);
    iVar2 = (*(code *)*puStack_84)(uStack_88);
    if (iVar2 < 1) {
      *puVar3 = (undefined4)uStack_98;
      puVar3[1] = uStack_98._4_4_;
      puVar3[2] = (int)uStack_90;
      puVar3[3] = uStack_90._4_4_;
      return;
    }
    if (*(int *)(extraout_r1 + 8) != 0) {
      func_0x00e97d5c(&uStack_88,0x15);
      uVar4 = (*(code *)*puStack_84)(uStack_88,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar2 != 0) &&
         (iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1), *(int *)(extraout_r1 + 8) != 0)) {
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar2 + 0x14));
        uVar9 = *(undefined4 *)(iVar2 + 0x18);
        func_0x00e97d5c(&uStack_88,0x15);
        uVar4 = (*(code *)*puStack_84)(uStack_88,0);
        iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
        if (iVar2 != 0) {
          iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
          uVar10 = 0x3f0000003f000000;
          auVar7._0_4_ = *(undefined4 *)(iVar2 + 0x1c);
          auVar7._4_12_ = extraout_var_01;
          uVar11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x20));
          uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          __this_02._8_8_ = extraout_var_01._4_8_;
          __this_02._0_8_ = FloatVectorSub(auVar7._0_8_,uVar12,2,0x20);
          UnityEngine.Rect::set_x(__this_02,value,&uStack_98);
          uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),
                                   0x3f0000003f000000,2,0x20);
          __this_03._8_8_ = __this_02._8_8_;
          __this_03._0_8_ = FloatVectorSub(uVar11,uVar12,2,0x20);
          UnityEngine.Rect::set_y(__this_03,value_00,&uStack_98);
          UnityEngine.Rect::set_width(__this_03,value_01,&uStack_98);
          UnityEngine.Rect::set_height(__this_03,value_02,&uStack_98);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_a8 = 0;
          }
          else {
            _memset(&uStack_a8,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(extraout_r1 + 8) != 0) {
            iVar2 = 1;
            do {
              func_0x00e97d5c(&uStack_88,0x17);
              iVar6 = (*(code *)*puStack_84)(uStack_88);
              if (iVar6 <= iVar2) goto LAB_000fc89e;
              if (*(int *)(extraout_r1 + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar2);
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1),
                 *(int *)(extraout_r1 + 8) == 0)) goto LAB_000fc8bc;
              uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
              func_0x00e97d5c(&uStack_88,0x15);
              uVar4 = (*(code *)*puStack_84)(uStack_88,iVar2);
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar6 == 0) goto LAB_000fc8bc;
              iVar6 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              uVar12 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
              auVar8._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
              auVar8._4_12_ = extraout_var_02;
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar6 + 0x20));
              __this_04._8_8_ = extraout_var_02._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar8._0_8_,uVar12,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value_03,&uStack_a8);
              uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(uVar11,uVar12,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_04,&uStack_a8);
              UnityEngine.Rect::set_width(__this_05,value_05,&uStack_a8);
              UnityEngine.Rect::set_height(__this_05,value_06,&uStack_a8);
              iStack_f0 = (int)uStack_90;
              rct2.m_YMin = (float)extraout_s5_01;
              rct2.m_XMin = (float)extraout_s4_01;
              rct2.m_Width = (float)extraout_s6_01;
              rct2.m_Height = extraout_s7_01;
              UnionRect((UISpriteSet *)auStack_b8,__this_05,rct2,uStack_90._4_4_);
              iVar2 = iVar2 + 1;
              uStack_98 = auStack_b8._0_8_;
              uStack_90 = auStack_b8._8_8_;
            } while (*(int *)(extraout_r1 + 8) != 0);
          }
          func_0x00e899f0();
LAB_000fc89e:
          *puVar3 = (undefined4)uStack_98;
          puVar3[1] = uStack_98._4_4_;
          puVar3[2] = (int)uStack_90;
          puVar3[3] = uStack_90._4_4_;
          return;
        }
      }
    }
  }
LAB_000fc8bc:
  uVar13 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar13 >> 0x20);
  iVar2 = *(int *)((int)uVar13 + 0x34);
  if (iVar2 != 0) {
    method_00 = pvVar5;
    if (*(void **)(iVar2 + 0xc) <= pvVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_00;
    }
    __this_00 = *(UISpriteSet **)(iVar2 + (int)pvVar5 * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      FreeSprites(__this_00,method_00);
      AddSprites(__this_00,ui_01,frame_01,iStack_f0,in_stack_fffffef0);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar13 >> 0x20);
  FreeSprites((UISpriteSet *)uVar13,ui_00);
  AddSprites((UISpriteSet *)uVar13,ui_00,frame_00,module,in_stack_fffffed4);
  return;
}
