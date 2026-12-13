// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid__HandleEvent (UIDragGrid_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27949c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::HandleEvent
               (UIDragGrid *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Vector2 point;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Rect *method_00;
  int iVar4;
  UIImage *__this_00;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r2;
  void *pvVar6;
  void *extraout_r2_00;
  undefined4 uVar7;
  void *extraout_r3;
  undefined4 uVar8;
  UIControl *method_01;
  code *pcVar9;
  int iVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  float extraout_s4;
  float left;
  float left_00;
  float extraout_s5;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar13;
  float fVar14;
  void *pvVar15;
  float fVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 in_stack_00000000;
  float fVar19;
  undefined4 *puVar20;
  undefined1 auStack_e0 [28];
  float fStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float afStack_b0 [2];
  undefined1 auStack_a8 [32];
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  float fStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141ee60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ee60 = '\x01';
  }
  puVar1 = PTR_DAT_0127d394;
  pvVar13 = (void *)0x0;
  fVar14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar15 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar16 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar14 << 0x20;
  fStack_6c = fVar16;
  pvStack_70 = pvVar15;
  if (__this->m_dragIcons != (void *)0x0) {
    uVar17 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),in_stack_00000000);
    iVar10 = 0;
    method_00 = &__this->m_IconRect;
    do {
      func_0x00e97d5c(&fStack_68,0x14);
      iVar4 = (*(code *)*puStack_64)(fStack_68);
      if (iVar4 <= iVar10) {
        return;
      }
      if (__this->m_dragIcons == (void *)0x0) break;
      func_0x00e97d5c(&fStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(fStack_68,iVar10);
      pvVar6 = extraout_r2;
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x18) = 0;
        pvVar6 = __this->m_dragIcons;
      }
      if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
      func_0x00e97d5c(&fStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(fStack_68,iVar10);
      pvVar6 = extraout_r2_00;
      if (iVar4 != 0) {
        pvVar6 = __this->m_dragIcons;
      }
      if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
      method_01 = *(UIControl **)(iVar4 + 8);
      func_0x00e97d5c(&fStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(fStack_68,iVar10);
      UVar12.m_YMin = (float)extraout_var._0_4_;
      UVar12.m_Width = (float)extraout_var._4_4_;
      UVar12.m_Height = (float)extraout_var._8_4_;
      UVar12.m_XMin = extraout_s0;
      if (iVar4 == 0) break;
      if (control == method_01) {
        if (command == 0) {
          if (__this->m_Parent == (void *)0x0) break;
          func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1);
          uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uVar7 = 0;
          pcVar9 = (code *)*puStack_64;
          uVar8 = (undefined4)uVar18;
          uVar3 = in_stack_00000000;
        }
        else {
          __this_00 = *(UIImage **)(iVar4 + 0xc);
          if (command == 2) {
            if ((method_01 == (UIControl *)0x0) ||
               (UVar12 = UIControl::get_Rect((UIControl *)(auStack_a8 + 0x10),method_01),
               __this_00 == (UIImage *)0x0)) break;
            iVar4 = 0;
            UIImage::set_Rect(__this_00,UVar12,(void *)auStack_a8._16_4_);
            pvVar6 = __this->m_dragIcons;
            while( true ) {
              if (pvVar6 == (void *)0x0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_68,0x14);
              iVar5 = (*(code *)*puStack_64)(fStack_68);
              __this_01.m_YMin = (float)extraout_var_00._0_4_;
              __this_01.m_Width = (float)extraout_var_00._4_4_;
              __this_01.m_Height = (float)extraout_var_00._8_4_;
              __this_01.m_XMin = extraout_s0_00;
              if (iVar5 <= iVar4) goto LAB_0027d7ca;
              if (__this->m_dragIcons == (void *)0x0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_68,0x1f);
              uVar18 = (*(code *)*puStack_64)(fStack_68,iVar4);
              pvVar6 = (void *)((ulonglong)uVar18 >> 0x20);
              iVar5 = (int)uVar18;
              if (iVar5 != 0) {
                pvVar6 = *(void **)(iVar5 + 8);
              }
              if (iVar5 == 0 || pvVar6 == (void *)0x0) goto LAB_0027d8f4;
              __this_01 = UIControl::get_Rect((UIControl *)auStack_a8,pvVar6);
              afStack_b0[1] = 0.0;
              lStack_78 = auStack_a8._0_8_;
              pvStack_70 = (void *)auStack_a8._8_4_;
              fStack_6c = (float)auStack_a8._12_4_;
              afStack_b0[0] = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_01._0_8_,__this_01.m_Width,__this_01.m_Height,afStack_b0);
              point.y = extraout_s5;
              point.x = extraout_s4;
              bVar2 = UnityEngine.Rect::Contains(__this_01,point,&lStack_78);
              if (bVar2) break;
              pvVar6 = __this->m_dragIcons;
              iVar4 = iVar4 + 1;
            }
            if (iVar4 == -1) {
LAB_0027d7ca:
              __this_06.m_XMin = UnityEngine.Rect::get_width(__this_01,method_00);
              __this_06.m_YMin = (float)extraout_var_05._0_4_;
              __this_06.m_Width = (float)extraout_var_05._4_4_;
              __this_06.m_Height = (float)extraout_var_05._8_4_;
              uVar18 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                       0x20);
              __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
              __this_07.m_YMin = (float)extraout_var_06._0_4_;
              __this_07.m_Width = (float)extraout_var_06._4_4_;
              __this_07.m_Height = (float)extraout_var_06._8_4_;
              uVar11 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                       0x20);
              FloatVectorSub(CONCAT44(method,method),uVar18,2,0x20);
              FloatVectorSub(uVar17,uVar11,2,0x20);
              __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,method_00);
              __this_08.m_YMin = (float)extraout_var_07._0_4_;
              __this_08.m_Width = (float)extraout_var_07._4_4_;
              __this_08.m_Height = (float)extraout_var_07._8_4_;
              __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,method_00);
              __this_09.m_YMin = (float)extraout_var_08._0_4_;
              __this_09.m_Width = (float)extraout_var_08._4_4_;
              __this_09.m_Height = (float)extraout_var_08._8_4_;
              pvStack_c0 = pvVar13;
              fStack_bc = fVar14;
              pvStack_b8 = pvVar15;
              fStack_b4 = fVar16;
              UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pvStack_c0);
              uVar3 = 0;
              fVar19 = fStack_b4;
              UIImage::set_Rect(__this_00,__this_09,pvStack_c0);
              if (__this->m_Parent == (void *)0x0) break;
              func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1,__this->m_Parent,fVar19,uVar3);
              uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              iVar4 = 0;
              puVar20 = puStack_64;
              (*(code *)*puStack_64)(fStack_68,__this,4,(int)uVar18,0,puStack_64);
            }
            else {
              if (__this->m_dragIcons == (void *)0x0) break;
              func_0x00e97d5c(&fStack_68,0x1f);
              uVar18 = (*(code *)*puStack_64)(fStack_68,iVar4);
              pvVar6 = (void *)((ulonglong)uVar18 >> 0x20);
              iVar5 = (int)uVar18;
              if (iVar5 != 0) {
                pvVar6 = *(void **)(iVar5 + 8);
              }
              if (iVar5 == 0 || pvVar6 == (void *)0x0) break;
              if (iVar10 == iVar4) {
                UVar12 = UIControl::get_Rect((UIControl *)auStack_e0,pvVar6);
                puVar20 = (undefined4 *)0x0;
                iVar4 = auStack_e0._12_4_;
                UIImage::set_Rect(__this_00,UVar12,(void *)auStack_e0._0_4_);
              }
              else {
                UVar12 = UIControl::get_Rect((UIControl *)(auStack_e0 + 0x10),pvVar6);
                uVar3 = 0;
                fVar19 = fStack_c4;
                UIImage::set_Rect(__this_00,UVar12,(void *)auStack_e0._16_4_);
                if (__this->m_Parent == (void *)0x0) break;
                func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1,__this->m_Parent,fVar19,uVar3);
                uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                iVar4 = (int)uVar11;
                puVar20 = puStack_64;
                (*(code *)*puStack_64)(fStack_68,__this,3,(int)uVar18,iVar4,puStack_64);
              }
            }
            if (__this->m_Parent == (void *)0x0) break;
            func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1,__this->m_Parent,iVar4,puVar20);
            uVar7 = 2;
            uVar8 = 0;
            pcVar9 = (code *)*puStack_64;
            uVar3 = 0;
          }
          else {
            if (command != 3) goto LAB_0027d8e6;
            __this_02.m_XMin = UnityEngine.Rect::get_width(UVar12,method_00);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            uVar18 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,0x20);
            __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,method_00);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar11 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                     0x20);
            FloatVectorSub(CONCAT44(method,method),uVar18,2,0x20);
            FloatVectorSub(uVar17,uVar11,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,method_00);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,method_00);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            pvStack_88 = pvVar13;
            fStack_84 = fVar14;
            pvStack_80 = pvVar15;
            fStack_7c = fVar16;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pvStack_88);
            if (__this_00 == (UIImage *)0x0) break;
            uVar3 = 0;
            fVar19 = fStack_7c;
            UIImage::set_Rect(__this_00,__this_05,pvStack_88);
            if (__this->m_dragIcons == (void *)0x0) break;
            func_0x00e97d5c(&fStack_68,0x1f);
            iVar4 = (*(code *)*puStack_64)
                              (fStack_68,iVar10,puStack_64,(code *)*puStack_64,fVar19,uVar3);
            pvVar6 = extraout_r3;
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0x18) = 1;
              pvVar6 = __this->m_Parent;
            }
            if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
            func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1);
            uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uVar7 = 1;
            pcVar9 = (code *)*puStack_64;
            uVar8 = (undefined4)uVar18;
            uVar3 = 0;
          }
        }
        (*pcVar9)(fStack_68,__this,uVar7,uVar8,uVar3,puStack_64);
      }
LAB_0027d8e6:
      iVar10 = iVar10 + 1;
    } while (__this->m_dragIcons != (void *)0x0);
  }
LAB_0027d8f4:
  func_0x00e899f0();
  return;
}
