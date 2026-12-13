// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UIAnimation__GetRect (UIAnimation_o* __this, System_String_o* name, int32_t frameIdx, const MethodInfo* method);
// RVA 0xf6244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIAnimation::GetRect(UIAnimation *__this,System_String *name,int frameIdx,void *method)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  UIFrame *__this_00;
  undefined4 uVar5;
  int extraout_r2;
  int iVar6;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar7;
  uint uVar8;
  bool bVar9;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect UVar13;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect UVar16;
  undefined8 unaff_d8;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  UIAnimation *pUStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  piVar1 = (int *)(auStack_44 + 0x3c);
  if (cRam0141cde8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar3;
    cRam0141cde8 = '\x01';
  }
  if (name[4].klass != (void *)0x0) {
    func_0x00e97d5c(&iStack_24,0x1e);
    uVar3 = (*(code *)*puStack_20)(iStack_24,frameIdx);
    puVar2 = PTR_DAT_0127d648;
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d648);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        if (*(void **)(iVar4 + 0xc) <= method) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + (int)method * 4 + 0x10);
        if (iVar4 != 0) {
          UVar10 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,iVar4,(void *)0x0);
          return UVar10;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  UVar10.m_YMin = (float)extraout_var._0_4_;
  UVar10.m_Width = (float)extraout_var._4_4_;
  UVar10.m_Height = (float)extraout_var._8_4_;
  UVar10.m_XMin = extraout_s0;
  uStack_28 = 0xfa2e3;
  if (*(int *)(iVar4 + 0x3c) == 0) {
    return UVar10;
  }
  iVar7 = *(int *)(*(int *)(iVar4 + 0x3c) + 8);
  piStack_2c = piVar1;
  if (iVar7 != 0) {
    uVar8 = *(uint *)(iVar4 + 0x44);
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + uVar8 * 4 + 0x10) != 0) {
      puVar17 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      uVar3 = *(undefined4 *)(iVar4 + 0x40);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar11._8_8_ = extraout_var_00._4_8_;
      auVar11._0_8_ = FloatVectorAdd(CONCAT44(puVar17,uVar3),CONCAT44(extraout_r0,extraout_r0),2);
      *(int *)(iVar4 + 0x40) = (int)auVar11._0_8_;
      iVar7 = *(int *)(iVar4 + 0x3c);
      bVar9 = iVar7 != 0;
      if (bVar9) {
        auVar11._12_4_ = extraout_var_00._8_4_;
        auVar11._8_4_ = *(undefined4 *)(iVar7 + 0xc);
      }
      value._8_8_ = auVar11._8_8_;
      uVar18 = FixedToFP(value._8_8_,0,0,0,0x20);
      uVar18 = FloatVectorMult(auVar11._0_8_,uVar18,2,0x20);
      value._0_8_ = FPToFixed(uVar18,0,0,3,0x20);
      uVar8 = (uint)value._0_8_;
      iVar6 = extraout_r2;
      if (bVar9) {
        *(uint *)(iVar4 + 0x44) = uVar8;
        iVar6 = *(int *)(iVar7 + 8);
      }
      if (bVar9 && iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0xc);
        if (iVar6 <= (int)uVar8) {
          if (*(char *)(iVar7 + 0x10) == '\0') {
            uVar8 = iVar6 - 1;
          }
          else {
            uVar8 = ___modsi3(uVar8,iVar6);
            value.m_YMin = (float)extraout_var_01._0_4_;
            value.m_Width = (float)extraout_var_01._4_4_;
            value.m_Height = (float)extraout_var_01._8_4_;
            value.m_XMin = extraout_s0_00;
          }
          *(uint *)(iVar4 + 0x44) = uVar8;
        }
        iVar7 = *(int *)(iVar4 + 0x3c);
        if (iVar7 != 0) {
          frameIdx = *(int *)(iVar7 + 8);
        }
        if (iVar7 != 0 && frameIdx != 0) {
          if (*(uint *)(frameIdx + 0xc) <= uVar8) {
            func_0x00e89b48();
            value.m_XMin = (float)func_0x00e89944();
            value.m_YMin = (float)extraout_var_03._0_4_;
            value.m_Width = (float)extraout_var_03._4_4_;
            value.m_Height = (float)extraout_var_03._8_4_;
          }
          __this_00 = *(UIFrame **)(frameIdx + uVar8 * 4 + 0x10);
          if (__this_00 != (UIFrame *)0x0) {
            frameIdx = *(int *)(iVar4 + 0x1c);
            iStack_48 = frameIdx;
            UIFrame::set_Rect(__this_00,value,*(void **)(iVar4 + 0x10));
            iVar7 = *(int *)(iVar4 + 0x3c);
            if (iVar7 != 0) {
              iVar4 = *(int *)(iVar7 + 8);
            }
            if (iVar7 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + uVar8 * 4 + 0x10) != 0) {
                func_0x00e97d5c(auStack_44 + 4,5);
                UVar13.m_XMin = (float)(*(code *)*puVar17)((int)unaff_d8);
                UVar13.m_YMin = (float)extraout_var_04._0_4_;
                UVar13.m_Width = (float)extraout_var_04._4_4_;
                UVar13.m_Height = (float)extraout_var_04._8_4_;
                return UVar13;
              }
            }
          }
        }
        uVar18 = func_0x00e899f0();
        uVar3 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uStack_4c = 0xfa403;
        uStack_5c = uVar8;
        iStack_58 = iVar4;
        iStack_54 = frameIdx;
        ppiStack_50 = &piStack_2c;
        if (cRam0141cdec == '\0') {
          uVar5 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar5;
          cRam0141cdec = '\x01';
        }
        if (*(int *)((int)uVar18 + 8) != 0) {
          func_0x00e97d9c(&uStack_64,0,*(undefined4 *)PTR_DAT_0127d394);
          UVar14.m_XMin = (float)(*(code *)*puStack_60)(uStack_64,uVar3);
          UVar14.m_YMin = (float)extraout_var_05._0_4_;
          UVar14.m_Width = (float)extraout_var_05._4_4_;
          UVar14.m_Height = (float)extraout_var_05._8_4_;
          return UVar14;
        }
        uVar19 = func_0x00e899f0();
        uStack_68 = 0xfa463;
        uStack_70 = 0x141cdec;
        pUStack_80 = __this;
        pvStack_7c = method;
        pppiStack_6c = &ppiStack_50;
        if (cRam0141cdf0 == '\0') {
          uStack_78 = uVar3;
          iStack_74 = (int)uVar18;
          uVar3 = func_0x00e8e7f8(0x150);
          uVar18 = CONCAT44(uStack_78,iStack_74);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141cdf0 = '\x01';
        }
        uStack_78 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iStack_74 = (int)uVar18;
        if (*(int *)((int)uVar19 + 8) == 0) {
          UVar16.m_XMin = (float)func_0x00e899f0();
          UVar16.m_YMin = (float)extraout_var_07._0_4_;
          UVar16.m_Width = (float)extraout_var_07._4_4_;
          UVar16.m_Height = (float)extraout_var_07._8_4_;
          return UVar16;
        }
        func_0x00e97d9c(&uStack_90,1,*(undefined4 *)PTR_DAT_0127d394);
        UVar15.m_XMin =
             (float)(*(code *)*puStack_8c)
                              (uStack_90,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_00,extraout_r3
                               ,uStack_64,puStack_8c);
        UVar15.m_YMin = (float)extraout_var_06._0_4_;
        UVar15.m_Width = (float)extraout_var_06._4_4_;
        UVar15.m_Height = (float)extraout_var_06._8_4_;
        return UVar15;
      }
    }
  }
  UVar12.m_XMin = (float)func_0x00e899f0();
  UVar12.m_YMin = (float)extraout_var_02._0_4_;
  UVar12.m_Width = (float)extraout_var_02._4_4_;
  UVar12.m_Height = (float)extraout_var_02._8_4_;
  return UVar12;
}
