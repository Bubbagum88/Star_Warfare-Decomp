// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpritePosition (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf91f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpritePosition(UIControlVisible *__this,int index,void *method)

{
  UnityEngine_Rect rct2;
  undefined *puVar1;
  float *__this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_01;
  void *pvVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  uint uVar6;
  int iVar7;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar13 [16];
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
  undefined4 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iVar7 = *(int *)(index + 0x34);
  if (iVar7 != 0) {
    if (*(void **)(iVar7 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)(iVar7 + (int)method * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      UVar8 = UISpriteSet::GetCenter((UISpriteSet *)__this,pvVar5);
      return UVar8;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  __this_00 = (float *)uVar17;
  if (cRam0141ce9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce9c = '\x01';
  }
  uStack_84 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uStack_84 << 0x20;
  uStack_70 = CONCAT44(uStack_7c,uStack_80);
  uStack_88 = 0;
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c(&uStack_68,0x17);
    iVar3 = (*(code *)*puStack_64)(uStack_68);
    if (iVar3 < 1) {
      UVar8 = UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
      return UVar8;
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c(&uStack_68,0x15);
      uVar2 = (*(code *)*puStack_64)(uStack_68,0);
      puVar1 = PTR_DAT_0127d8b4;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar3 != 0) &&
         (iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) != 0)) {
        uVar17 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar3 + 0x14));
        uVar14 = *(undefined4 *)(iVar3 + 0x18);
        func_0x00e97d5c(&uStack_68,0x15);
        uVar2 = (*(code *)*puStack_64)(uStack_68,0);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 != 0) {
          iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
          auVar9._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar9._4_12_ = extraout_var;
          auVar10._12_4_ = extraout_var._8_4_;
          auVar10._0_8_ = auVar9._0_8_;
          auVar10._8_4_ = *(undefined4 *)(iVar3 + 0x20);
          uVar16 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
          uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar14),
                                   0x3f0000003f000000,2,0x20);
          __this_02._0_8_ = FloatVectorSub(auVar10._0_8_,uVar16,2,0x20);
          __this_02._8_8_ = FloatVectorSub(auVar10._8_8_,uVar15,2,0x20);
          UnityEngine.Rect::_ctor(__this_02,left,top,width,height,&lStack_78);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            uStack_88 = 0;
          }
          else {
            _memset(&uStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          if (*(int *)(iVar7 + 8) != 0) {
            iVar3 = 1;
            do {
              func_0x00e97d5c(&uStack_68,0x17);
              iVar4 = (*(code *)*puStack_64)(uStack_68);
              __this_03.m_YMin = (float)extraout_var_00._0_4_;
              __this_03.m_Width = (float)extraout_var_00._4_4_;
              __this_03.m_Height = (float)extraout_var_00._8_4_;
              __this_03.m_XMin = extraout_s0;
              if (iVar4 <= iVar3) goto LAB_000fd4cc;
              if (*(int *)(iVar7 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(&uStack_68,0x15);
              uVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1), *(int *)(iVar7 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x14)
                                  );
              uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(&uStack_68,0x15);
              uVar2 = (*(code *)*puStack_64)(uStack_68,iVar3);
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
              uVar15 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar11._0_4_ = *(undefined4 *)(iVar4 + 0x1c);
              auVar11._4_12_ = extraout_var_01;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x20)
                                  );
              __this_04._8_8_ = extraout_var_01._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar11._0_8_,uVar15,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value,&uStack_88);
              uVar15 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(unaff_d11,uVar15,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_00,&uStack_88);
              UnityEngine.Rect::set_width(__this_05,value_01,&uStack_88);
              UnityEngine.Rect::set_height(__this_05,value_02,&uStack_88);
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)auStack_98,__this_05,rct2,uStack_70._4_4_);
              iVar3 = iVar3 + 1;
              lStack_78 = auStack_98._0_8_;
              uStack_70 = auStack_98._8_8_;
            } while (*(int *)(iVar7 + 8) != 0);
          }
          __this_03.m_XMin = (float)func_0x00e899f0();
          __this_03.m_YMin = (float)extraout_var_02._0_4_;
          __this_03.m_Width = (float)extraout_var_02._4_4_;
          __this_03.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          __this_06.m_XMin = UnityEngine.Rect::get_x(__this_03,&lStack_78);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&lStack_78);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,&lStack_78);
          __this_08.m_YMin = (float)extraout_var_05._0_4_;
          __this_08.m_Width = (float)extraout_var_05._4_4_;
          __this_08.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_08,&lStack_78);
          uVar15 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          UVar8 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
          uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar15,2);
          *__this_00 = UVar8.x;
          __this_00[1] = (float)uVar17;
          return UVar8;
        }
      }
    }
  }
LAB_000fd538:
  iVar7 = func_0x00e899f0();
  auVar12._4_12_ = extraout_var_06;
  auVar12._0_4_ = extraout_s0_00;
  UVar8 = auVar12._0_8_;
  iVar3 = *(int *)(iVar7 + 0x34);
  if (iVar3 != 0) {
    iVar4 = 4;
    pvVar5 = extraout_r1;
    do {
      uVar6 = iVar4 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
        return auVar12._0_8_;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        func_0x00e89b48();
        auVar12._0_4_ = func_0x00e89944();
        auVar12._4_12_ = extraout_var_07;
        pvVar5 = extraout_r1_00;
      }
      if (*(int *)(iVar3 + iVar4 * 4) != 0) {
        iVar3 = *(int *)(iVar7 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          auVar12._0_4_ = func_0x00e89944();
          auVar12._4_12_ = extraout_var_08;
          pvVar5 = extraout_r1_01;
        }
        __this_01 = *(UISpriteSet **)(iVar3 + iVar4 * 4);
        if (__this_01 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_01,pvVar5);
        pvVar5 = extraout_r1_02;
      }
      iVar3 = *(int *)(iVar7 + 0x34);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    auVar13._0_4_ = func_0x00e899f0();
    auVar13._4_12_ = extraout_var_09;
    UVar8 = auVar13._0_8_;
  }
  return UVar8;
}
