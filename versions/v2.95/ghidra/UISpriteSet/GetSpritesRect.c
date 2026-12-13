// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UISpriteSet__GetSpritesRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf85e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpritesRect(UISpriteSet *__this,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnitUI *ui;
  UnitUI *ui_00;
  int frame;
  int frame_00;
  int module;
  UISpriteSet *pUVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar6;
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect UVar8;
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar10;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect UVar11;
  float in_s4;
  float extraout_s4;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  float value_05;
  float value_06;
  undefined4 extraout_s4_00;
  float in_s5;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float in_s6;
  float extraout_s6;
  undefined4 extraout_s6_00;
  float in_s7;
  float extraout_s7;
  float extraout_s7_00;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined8 uVar16;
  void *in_stack_ffffff14;
  void *in_stack_ffffff30;
  int iStack_b0;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141ce94 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce94 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  iStack_b0 = 0;
  uStack_58 = (ulonglong)uStack_64 << 0x20;
  uStack_50 = CONCAT44(uStack_5c,uStack_60);
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_58);
  if (*(int *)((int)method + 8) != 0) {
    func_0x00e97d5c(&uStack_48,0x17);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    UVar6.m_YMin = (float)extraout_var_00._0_4_;
    UVar6.m_Width = (float)extraout_var_00._4_4_;
    UVar6.m_Height = (float)extraout_var_00._8_4_;
    UVar6.m_XMin = extraout_s0_00;
    if (iVar3 < 1) {
      __this->klass = (void *)uStack_58;
      __this->monitor = uStack_58._4_4_;
      __this->m_Sprite = (System_Collections_ArrayList *)uStack_50;
      __this[1].klass = uStack_50._4_4_;
      return UVar6;
    }
    if (*(int *)((int)method + 8) != 0) {
      func_0x00e97d5c(&uStack_48,0x15);
      uVar2 = (*(code *)*puStack_44)(uStack_48,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)((int)method + 8) != 0)) {
        uVar13 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar3 + 0x14));
        uVar12 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_48,0x15);
        uVar2 = (*(code *)*puStack_44)(uStack_48,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          uVar14 = 0x3f0000003f000000;
          auVar7._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar7._4_12_ = extraout_var_01;
          uVar15 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar3 + 0x20));
          uVar16 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          __this_00._8_8_ = extraout_var_01._4_8_;
          __this_00._0_8_ = FloatVectorSub(auVar7._0_8_,uVar16,2,0x20);
          UnityEngine.Rect::set_x(__this_00,value,&uStack_58);
          uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),
                                   0x3f0000003f000000,2,0x20);
          __this_01._8_8_ = __this_00._8_8_;
          __this_01._0_8_ = FloatVectorSub(uVar15,uVar16,2,0x20);
          UnityEngine.Rect::set_y(__this_01,value_00,&uStack_58);
          UnityEngine.Rect::set_width(__this_01,value_01,&uStack_58);
          UnityEngine.Rect::set_height(__this_01,value_02,&uStack_58);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_68 = 0;
          }
          else {
            _memset(&uStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)((int)method + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_48,0x17);
              iVar4 = (*(code *)*puStack_44)(uStack_48);
              UVar8.m_YMin = (float)extraout_var_02._0_4_;
              UVar8.m_Width = (float)extraout_var_02._4_4_;
              UVar8.m_Height = (float)extraout_var_02._8_4_;
              UVar8.m_XMin = extraout_s0_01;
              if (iVar4 <= iVar3) goto LAB_000fc89e;
              if (*(int *)((int)method + 8) == 0) goto LAB_000fc8bc;
              func_0x00e97d5c(&uStack_48,0x15);
              uVar2 = (*(code *)*puStack_44)(uStack_48,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1),
                 *(int *)((int)method + 8) == 0)) goto LAB_000fc8bc;
              uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
              uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_48,0x15);
              uVar2 = (*(code *)*puStack_44)(uStack_48,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fc8bc;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar16 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              auVar9._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar9._4_12_ = extraout_var_03;
              uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar4 + 0x20));
              __this_02._8_8_ = extraout_var_03._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar9._0_8_,uVar16,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value_03,&uStack_68);
              uVar16 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(uVar15,uVar16,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_04,&uStack_68);
              UnityEngine.Rect::set_width(__this_03,value_05,&uStack_68);
              UnityEngine.Rect::set_height(__this_03,value_06,&uStack_68);
              iStack_b0 = (int)(System_Collections_ArrayList *)uStack_50;
              rct2.m_YMin = (float)extraout_s5_00;
              rct2.m_XMin = (float)extraout_s4_00;
              rct2.m_Width = (float)extraout_s6_00;
              rct2.m_Height = extraout_s7_00;
              UnionRect((UISpriteSet *)auStack_78,__this_03,rct2,uStack_50._4_4_);
              iVar3 = iVar3 + 1;
              uStack_58 = auStack_78._0_8_;
              uStack_50 = auStack_78._8_8_;
            } while (*(int *)((int)method + 8) != 0);
          }
          UVar8.m_XMin = (float)func_0x00e899f0();
          UVar8.m_YMin = (float)extraout_var_04._0_4_;
          UVar8.m_Width = (float)extraout_var_04._4_4_;
          UVar8.m_Height = (float)extraout_var_04._8_4_;
LAB_000fc89e:
          __this->klass = (void *)uStack_58;
          __this->monitor = uStack_58._4_4_;
          __this->m_Sprite = (System_Collections_ArrayList *)uStack_50;
          __this[1].klass = uStack_50._4_4_;
          return UVar8;
        }
      }
    }
  }
LAB_000fc8bc:
  iVar3 = func_0x00e899f0();
  UVar10.m_YMin = (float)extraout_var_05._0_4_;
  UVar10.m_Width = (float)extraout_var_05._4_4_;
  UVar10.m_Height = (float)extraout_var_05._8_4_;
  UVar10.m_XMin = extraout_s0_02;
  iVar3 = *(int *)(iVar3 + 0x34);
  if (iVar3 != 0) {
    method_00 = extraout_r1;
    if (*(void **)(iVar3 + 0xc) <= extraout_r1) {
      func_0x00e89b48();
      UVar10.m_XMin = (float)func_0x00e89944();
      UVar10.m_YMin = (float)extraout_var_06._0_4_;
      UVar10.m_Width = (float)extraout_var_06._4_4_;
      UVar10.m_Height = (float)extraout_var_06._8_4_;
      method_00 = extraout_r1_00;
    }
    pUVar5 = *(UISpriteSet **)(iVar3 + (int)extraout_r1 * 4 + 0x10);
    if (pUVar5 != (UISpriteSet *)0x0) {
      FreeSprites(pUVar5,method_00);
      AddSprites(pUVar5,ui_00,frame_00,iStack_b0,in_stack_ffffff30);
      return UVar10;
    }
  }
  pUVar5 = (UISpriteSet *)func_0x00e899f0();
  UVar11.m_YMin = (float)extraout_var_07._0_4_;
  UVar11.m_Width = (float)extraout_var_07._4_4_;
  UVar11.m_Height = (float)extraout_var_07._8_4_;
  UVar11.m_XMin = extraout_s0_03;
  FreeSprites(pUVar5,ui);
  AddSprites(pUVar5,ui,frame,module,in_stack_ffffff14);
  return UVar11;
}
