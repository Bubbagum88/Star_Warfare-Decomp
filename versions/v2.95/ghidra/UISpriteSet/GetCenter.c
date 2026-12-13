// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteSet__GetCenter (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetCenter(UISpriteSet *__this,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  uint uVar5;
  int iVar6;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar12 [16];
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141ce9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce9c = '\x01';
  }
  uStack_74 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uStack_74 << 0x20;
  uStack_60 = CONCAT44(uStack_6c,uStack_70);
  uStack_78 = 0;
  if (*(int *)((int)method + 8) != 0) {
    func_0x00e97d5c(&uStack_58,0x17);
    iVar3 = (*(code *)*puStack_54)(uStack_58);
    if (iVar3 < 1) {
      UVar7 = UnityEngine.Vector2::get_zero(__this,(void *)0x0);
      return UVar7;
    }
    if (*(int *)((int)method + 8) != 0) {
      func_0x00e97d5c(&uStack_58,0x15);
      uVar2 = (*(code *)*puStack_54)(uStack_58,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)((int)method + 8) != 0)) {
        uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar3 + 0x14));
        uVar13 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_58,0x15);
        uVar2 = (*(code *)*puStack_54)(uStack_58,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          auVar8._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar8._4_12_ = extraout_var;
          auVar9._12_4_ = extraout_var._8_4_;
          auVar9._0_8_ = auVar8._0_8_;
          auVar9._8_4_ = *(undefined4 *)(iVar3 + 0x20);
          uVar16 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
          uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar9._0_8_,uVar16,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar9._8_8_,uVar15,2,0x20);
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&lStack_68);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_78 = 0;
          }
          else {
            _memset(&uStack_78,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)((int)method + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_58,0x17);
              iVar4 = (*(code *)*puStack_54)(uStack_58);
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)((int)method + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_58,0x15);
              uVar2 = (*(code *)*puStack_54)(uStack_58,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1),
                 *(int *)((int)method + 8) == 0)) goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x14)
                                  );
              uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_58,0x15);
              uVar2 = (*(code *)*puStack_54)(uStack_58,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar15 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar10._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar10._4_12_ = extraout_var_01;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar10._0_8_,uVar15,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,&uStack_78);
              uVar15 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar15,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,&uStack_78);
              UnityEngine.Rect::set_width(__this_04,value_01,&uStack_78);
              UnityEngine.Rect::set_height(__this_04,value_02,&uStack_78);
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)auStack_88,__this_04,rct2,uStack_60._4_4_);
              iVar3 = iVar3 + 1;
              lStack_68 = auStack_88._0_8_;
              uStack_60 = auStack_88._8_8_;
            } while (*(int *)((int)method + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,&lStack_68);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_68);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&lStack_68);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,&lStack_68);
          uVar15 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          UVar7 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar14,2);
          uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar15,2);
          __this->klass = (void *)UVar7.x;
          __this->monitor = (void *)uVar14;
          return UVar7;
        }
      }
    }
  }
LAB_000fd538:
  iVar3 = func_0x00e899f0();
  auVar11._4_12_ = extraout_var_06;
  auVar11._0_4_ = extraout_s0_00;
  UVar7 = auVar11._0_8_;
  iVar4 = *(int *)(iVar3 + 0x34);
  if (iVar4 != 0) {
    iVar6 = 4;
    method_00 = extraout_r1;
    do {
      uVar5 = iVar6 - 4;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) {
        return auVar11._0_8_;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        auVar11._0_4_ = func_0x00e89944();
        auVar11._4_12_ = extraout_var_07;
        method_00 = extraout_r1_00;
      }
      if (*(int *)(iVar4 + iVar6 * 4) != 0) {
        iVar4 = *(int *)(iVar3 + 0x34);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          auVar11._0_4_ = func_0x00e89944();
          auVar11._4_12_ = extraout_var_08;
          method_00 = extraout_r1_01;
        }
        __this_00 = *(UISpriteSet **)(iVar4 + iVar6 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        Destory(__this_00,method_00);
        method_00 = extraout_r1_02;
      }
      iVar4 = *(int *)(iVar3 + 0x34);
      iVar6 = iVar6 + 1;
    } while (iVar4 != 0);
    auVar12._0_4_ = func_0x00e899f0();
    auVar12._4_12_ = extraout_var_09;
    UVar7 = auVar12._0_8_;
  }
  return UVar7;
}
