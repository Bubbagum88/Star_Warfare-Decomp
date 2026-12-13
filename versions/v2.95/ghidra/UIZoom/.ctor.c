// UIZoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIZoom___ctor (UIZoom_o* __this, const MethodInfo* method);
// RVA 0xfbb48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIZoom::_ctor(UIZoom *__this,void *method)

{
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIControl *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  void *pvVar9;
  uint uVar10;
  int unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  UnityEngine_Vector2 UVar11;
  UnityEngine_Vector2 __this_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float fVar12;
  float extraout_s2_11;
  float extraout_s2_12;
  float x;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float fVar13;
  float extraout_s3_11;
  float extraout_s3_12;
  float y;
  undefined8 unaff_d8;
  undefined8 uVar14;
  void *pvStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ce50 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16f);
    method = PTR_DAT_0127d878;
    *(undefined4 *)PTR_DAT_0127d878 = uVar1;
    cRam0141ce50 = '\x01';
  }
  UIControl::_ctor((UIControl *)__this,method);
  uVar1 = *(undefined4 *)PTR_DAT_0127d878;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,2);
  __this->m_TouchInfo = pvVar2;
  if (pvVar2 != (void *)0x0) {
    pvVar9 = pvVar2;
    if (*(int *)((int)pvVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = __this->m_TouchInfo;
    }
    *(undefined4 *)((int)pvVar2 + 0x10) = 0xffffffff;
    if (pvVar9 != (void *)0x0) {
      if (*(uint *)((int)pvVar9 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar9 + 0x1c) = 0xffffffff;
      __this->m_FingerIndex = 0;
      __this->m_Distance = 0.0;
      __this->m_Zoom = false;
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  iStack_70 = (int)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  iStack_18 = 0xffbdf;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce54 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce54 = '\x01';
  }
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  iStack_90 = iVar3;
  if (unaff_lr == 0) {
    func_0x00e97d5c(&uStack_4c,4,iVar3);
    iVar5 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
    UVar11.y = extraout_s1_02;
    UVar11.x = extraout_s0_00;
    if (iVar5 != 1) {
      return;
    }
    iVar5 = *(int *)(iVar3 + 0x34);
    uVar6 = 0;
    if (iVar5 != 0) {
      uVar6 = *(uint *)(iVar3 + 0x38);
      if (uVar6 < *(uint *)(iVar5 + 0xc)) {
        *(int *)(iVar5 + uVar6 * 0xc + 0x10) = iStack_70;
        fVar12 = extraout_s2_02;
        fVar13 = extraout_s3_02;
      }
      else {
        func_0x00e89b48();
        UVar11.x = (float)func_0x00e89944();
        UVar11.y = extraout_s1_03;
        iVar7 = iVar5 + uVar6 * 0xc;
        iVar5 = *(int *)(iVar3 + 0x34);
        uVar6 = *(uint *)(iVar3 + 0x38);
        *(int *)(iVar7 + 0x10) = iStack_70;
        fVar12 = extraout_s2_03;
        fVar13 = extraout_s3_03;
        if (iVar5 == 0) goto LAB_000fffc4;
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        UVar11.x = (float)func_0x00e89944();
        UVar11.y = extraout_s1_04;
        fVar12 = extraout_s2_04;
        fVar13 = extraout_s3_04;
      }
      iVar5 = iVar5 + uVar6 * 0xc;
      *(undefined4 *)(iVar5 + 0x14) = extraout_r2;
      *(undefined4 *)(iVar5 + 0x18) = extraout_r3;
      *(uint *)(iVar3 + 0x38) = (uint)(*(int *)(iVar3 + 0x38) == 0);
      iVar5 = *(int *)(iVar3 + 0x34);
      uVar6 = 0;
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          UVar11.x = (float)func_0x00e89944();
          UVar11.y = extraout_s1_05;
          fVar12 = extraout_s2_05;
          fVar13 = extraout_s3_05;
        }
        if (*(int *)(iVar5 + 0x10) == -1) {
          return;
        }
        iVar5 = *(int *)(iVar3 + 0x34);
        uVar6 = 0;
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 2) {
            func_0x00e89b48();
            UVar11.x = (float)func_0x00e89944();
            UVar11.y = extraout_s1_06;
            fVar12 = extraout_s2_06;
            fVar13 = extraout_s3_06;
          }
          if (*(int *)(iVar5 + 0x1c) == -1) {
            return;
          }
          uVar6 = *(uint *)(iVar3 + 0x34);
          if (uVar6 != 0) {
            uVar10 = uVar6;
            if (*(int *)(uVar6 + 0xc) == 0) {
              func_0x00e89b48();
              UVar11.x = (float)func_0x00e89944();
              UVar11.y = extraout_s1_07;
              uVar10 = *(uint *)(iVar3 + 0x34);
              fVar12 = extraout_s2_07;
              fVar13 = extraout_s3_07;
              if (uVar10 == 0) goto LAB_000fffc4;
            }
            uVar6 = *(uint *)(uVar6 + 0x18);
            if (*(uint *)(uVar10 + 0xc) < 2) {
              func_0x00e89b48();
              UVar11.x = (float)func_0x00e89944();
              UVar11.y = extraout_s1_08;
              fVar12 = extraout_s2_08;
              fVar13 = extraout_s3_08;
            }
            uStack_80 = *(undefined4 *)(uVar10 + 0x20);
            puStack_7c = *(undefined4 **)(uVar10 + 0x24);
            uStack_78 = 0;
            b.y = fVar13;
            b.x = fVar12;
            UVar11 = UnityEngine.Vector2::op_Subtraction(&uStack_64,UVar11,b,(void *)0x0);
            uStack_50 = uStack_60;
            uStack_54 = uStack_64;
            UnityEngine.Vector2::get_magnitude(UVar11,&uStack_54);
            *(undefined4 *)(iVar3 + 0x3c) = extraout_r0;
            *(undefined1 *)(iVar3 + 0x40) = 1;
            if (*(int *)(iVar3 + 8) != 0) {
              func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394);
              uVar1 = 0;
              uVar4 = 0;
              pcVar8 = (code *)*puStack_48;
              puStack_7c = puStack_48;
LAB_000fffa8:
              uStack_80 = 0;
              (*pcVar8)(uStack_4c,iVar3,uVar1,uVar4);
              return;
            }
          }
        }
      }
    }
  }
  else if (unaff_lr == 1) {
    iVar5 = *(int *)(iVar3 + 0x34);
    uVar6 = 0;
    iStack_90 = 0x141ce54;
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 0x10) == -1) {
        return;
      }
      uVar6 = *(uint *)(iVar3 + 0x34);
      if (uVar6 != 0) {
        if (*(uint *)(uVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(uVar6 + 0x1c) == -1) {
          return;
        }
        func_0x00e97d5c(&uStack_4c,4,iVar3);
        iVar5 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
        a.y = extraout_s1;
        a.x = extraout_s0;
        if (iVar5 != 1) {
          return;
        }
        iVar5 = *(int *)(iVar3 + 0x34);
        iStack_90 = iVar3;
        if (iVar5 != 0) {
          iVar7 = iVar5;
          fVar12 = extraout_s2;
          fVar13 = extraout_s3;
          if (*(int *)(iVar5 + 0xc) == 0) {
            func_0x00e89b48();
            a.x = (float)func_0x00e89944();
            a.y = extraout_s1_00;
            iVar7 = *(int *)(iVar3 + 0x34);
            uVar6 = 0;
            fVar12 = extraout_s2_00;
            fVar13 = extraout_s3_00;
            if (iVar7 == 0) goto LAB_000fffc4;
          }
          if (*(int *)(iVar5 + 0x10) == iStack_70) {
            if (*(uint *)(iVar7 + 0xc) == 0) {
              func_0x00e89b48();
              a.x = (float)func_0x00e89944();
              a.y = extraout_s1_01;
              fVar12 = extraout_s2_01;
              fVar13 = extraout_s3_01;
            }
            *(undefined4 *)(iVar7 + 0x14) = extraout_r2;
            *(undefined4 *)(iVar7 + 0x18) = extraout_r3;
          }
          else {
            if (*(uint *)(iVar7 + 0xc) < 2) {
              func_0x00e89b48();
              a.x = (float)func_0x00e89944();
              a.y = extraout_s1_09;
              fVar12 = extraout_s2_09;
              fVar13 = extraout_s3_09;
            }
            if (*(int *)(iVar7 + 0x1c) != iStack_70) {
              return;
            }
            iVar5 = *(int *)(iVar3 + 0x34);
            uVar6 = 0;
            if (iVar5 == 0) goto LAB_000fffc4;
            if (*(uint *)(iVar5 + 0xc) < 2) {
              func_0x00e89b48();
              a.x = (float)func_0x00e89944();
              a.y = extraout_s1_10;
              fVar12 = extraout_s2_10;
              fVar13 = extraout_s3_10;
            }
            *(undefined4 *)(iVar5 + 0x20) = extraout_r2;
            *(undefined4 *)(iVar5 + 0x24) = extraout_r3;
          }
          uVar6 = *(uint *)(iVar3 + 0x34);
          if (uVar6 != 0) {
            uVar10 = uVar6;
            if (*(int *)(uVar6 + 0xc) == 0) {
              func_0x00e89b48();
              a.x = (float)func_0x00e89944();
              a.y = extraout_s1_11;
              uVar10 = *(uint *)(iVar3 + 0x34);
              fVar12 = extraout_s2_11;
              fVar13 = extraout_s3_11;
              if (uVar10 == 0) goto LAB_000fffc4;
            }
            uVar6 = *(uint *)(uVar6 + 0x18);
            if (*(uint *)(uVar10 + 0xc) < 2) {
              func_0x00e89b48();
              a.x = (float)func_0x00e89944();
              a.y = extraout_s1_12;
              fVar12 = extraout_s2_12;
              fVar13 = extraout_s3_12;
            }
            uStack_80 = *(undefined4 *)(uVar10 + 0x20);
            puStack_7c = *(undefined4 **)(uVar10 + 0x24);
            uStack_78 = 0;
            b_00.y = fVar13;
            b_00.x = fVar12;
            UVar11 = UnityEngine.Vector2::op_Subtraction(&uStack_6c,a,b_00,(void *)0x0);
            uStack_58 = uStack_68;
            uStack_5c = uStack_6c;
            UnityEngine.Vector2::get_magnitude(UVar11,&uStack_5c);
            uVar1 = *(undefined4 *)(iVar3 + 0x3c);
            *(undefined4 *)(iVar3 + 0x3c) = extraout_r0_00;
            if (*(int *)(iVar3 + 8) != 0) {
              func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394);
              uVar14 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                      CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1),2,0x20);
              uVar1 = 1;
              pcVar8 = (code *)*puStack_48;
              puStack_7c = puStack_48;
              uVar4 = (undefined4)uVar14;
              goto LAB_000fffa8;
            }
          }
        }
      }
    }
  }
  else {
    if (unaff_lr != 3) {
      return;
    }
    uVar6 = 0x10;
    uVar10 = 0;
    puStack_74 = (undefined4 *)PTR_DAT_0127d394;
    while( true ) {
      iVar5 = *(int *)(iVar3 + 0x34);
      iStack_90 = 0;
      if (iVar5 == 0) break;
      if (*(uint *)(iVar5 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + uVar6) == iStack_70) {
        iVar5 = *(int *)(iVar3 + 0x34);
        iStack_90 = iVar3;
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar5 + uVar6) = 0xffffffff;
        *(uint *)(iVar3 + 0x38) = uVar10;
        if (*(char *)(iVar3 + 0x40) != '\0') {
          *(undefined1 *)(iVar3 + 0x40) = 0;
          if (*(int *)(iVar3 + 8) == 0) break;
          func_0x00e97d9c(&uStack_4c,1,*puStack_74);
          uStack_80 = 0;
          puStack_7c = puStack_48;
          (*(code *)*puStack_48)(uStack_4c,iVar3,2,0);
        }
      }
      uVar10 = uVar10 + 1;
      uVar6 = uVar6 + 0xc;
      if (1 < (int)uVar10) {
        return;
      }
    }
  }
LAB_000fffc4:
  uVar14 = func_0x00e899f0();
  __this_00 = (UIControl *)uVar14;
  uStack_84 = 0xfffc9;
  uStack_8c = uVar6;
  ppiStack_88 = &piStack_1c;
  UIControl::_ctor(__this_00,(void *)((ulonglong)uVar14 >> 0x20));
  __this_00[1].klass = (void *)0xffffffff;
  __this_00[1].monitor = (void *)0x0;
  iStack_94 = 0;
  pvStack_98 = (void *)0x0;
  UnityEngine.Vector2::_ctor(__this_01,x,y,&pvStack_98);
  __this_00[1].m_Id = iStack_94;
  __this_00[1].m_Parent = pvStack_98;
  *(undefined1 *)&__this_00[1].m_Rect.m_XMin = 0;
  __this_00[1].m_Rect.m_YMin = 0.0;
  return;
}
