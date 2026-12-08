// UIMove - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMove___ctor (UIMove_o* __this, const MethodInfo* method);
// RVA 0xfb7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::_ctor(UIMove *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_FingerId = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->m_TouchPosition).x = fStack_18;
  (__this->m_TouchPosition).y = fStack_14;
  __this->m_Move = false;
  return;
}



// float UIMove__get_MinX (UIMove_o* __this, const MethodInfo* method);
// RVA 0xfb7ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMove::get_MinX(UIMove *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIMove__set_MinX (UIMove_o* __this, float value, const MethodInfo* method);
// RVA 0xfb7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::set_MinX(UIMove *__this,float value,void *method)

{
  __this->m_MinX = (float)method;
  return;
}



// float UIMove__get_MinY (UIMove_o* __this, const MethodInfo* method);
// RVA 0xfb7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMove::get_MinY(UIMove *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIMove__set_MinY (UIMove_o* __this, float value, const MethodInfo* method);
// RVA 0xfb7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::set_MinY(UIMove *__this,float value,void *method)

{
  __this->m_MinY = (float)method;
  return;
}



// bool UIMove__HandleInput (UIMove_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb7fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMove::HandleInput(UIMove *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControl *pUVar3;
  void *pvVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined *puVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  uint uVar13;
  bool bVar14;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  UnityEngine_Vector2 v;
  float extraout_s1_01;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_02;
  UnityEngine_Vector2 v_00;
  float extraout_s1_03;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 extraout_d0_01;
  float extraout_s1_04;
  UnityEngine_Vector2 v_01;
  undefined4 uVar15;
  float extraout_s0_01;
  float extraout_s1_05;
  UnityEngine_Vector2 a;
  float extraout_s0_02;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  UnityEngine_Vector2 a_00;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  UnityEngine_Vector2 UVar16;
  UnityEngine_Vector2 __this_02;
  undefined4 extraout_s2;
  float x;
  float x_00;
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
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  undefined8 in_d1;
  undefined4 extraout_s3;
  float y;
  undefined8 extraout_d1;
  float y_00;
  float y_01;
  undefined8 uVar17;
  float extraout_s3_00;
  UnityEngine_Vector2 b;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  UnityEngine_Vector2 b_00;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  undefined8 extraout_d1_00;
  undefined8 unaff_d8;
  undefined8 uVar18;
  void *pvStack_118;
  int iStack_114;
  int iStack_110;
  uint uStack_10c;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined8 uStack_c4;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  code *pcStack_90;
  undefined *puStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar7 = touch.phase;
  if (cRam0141ce4c == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x150);
    in_d1 = CONCAT44(extraout_s3,extraout_s2);
    in_d0.y = extraout_s1;
    in_d0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce4c = '\x01';
  }
  if (iVar7 == 0) {
    func_0x00e97d5c(&uStack_38,4,__this);
    iVar2 = (*(code *)*uStack_34)(uStack_38);
    UVar16.y = extraout_s1_01;
    UVar16.x = extraout_s0_00;
    pcVar9 = (code *)0x0;
    if (iVar2 != 1) goto LAB_000ffb30;
    __this->m_FingerId = touch.fingerId;
    (__this->m_TouchPosition).x = touch.position.x;
    (__this->m_TouchPosition).y = touch.position.y;
    __this->m_Move = false;
    uStack_3c = 0;
    uStack_40 = 0;
    UnityEngine.Vector2::_ctor(UVar16,x,y_00,&uStack_40);
    v_00 = extraout_d0_00;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      v_00.x = (float)func_0x00e97f1c();
      v_00.y = extraout_s1_02;
    }
    uStack_80 = 0;
    UIConstant::GetReversePosForScreenAdaptived(&uStack_48,v_00,(void *)0x0);
    if (__this->m_Parent != (void *)0x0) {
      uVar1 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar9 = (code *)0x0;
      puStack_7c = uStack_34;
      uStack_80 = uStack_44;
      (*(code *)*uStack_34)(uVar1,uStack_38,__this,0,uStack_48);
      goto LAB_000ffb30;
    }
    goto LAB_000ffb44;
  }
  if (touch.fingerId == __this->m_FingerId) {
    pcVar9 = (code *)0x0;
    y = (float)((ulonglong)in_d1 >> 0x20);
    if (iVar7 != 3) {
      if (iVar7 != 1) goto LAB_000ffb30;
      uVar18 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),
                              CONCAT44(in_d0.y,(__this->m_TouchPosition).x),2,0x20);
      unaff_d8 = FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),
                                CONCAT44(y,(__this->m_TouchPosition).y),2,0x20);
      uVar1 = (undefined4)uVar18;
      if (__this->m_Move == false) {
        uVar18 = FloatVectorNeg(uVar18,2,2);
        uVar17 = FloatVectorNeg(unaff_d8,2,2);
        if (((float)uVar18 <= __this->m_MinX) && ((float)uVar17 <= __this->m_MinY)) {
LAB_000ffb26:
          pcVar9 = (code *)0x0;
          if (__this->m_Move != false) {
            pcVar9 = (code *)0x1;
          }
          goto LAB_000ffb30;
        }
        (__this->m_TouchPosition).x = touch.position.x;
        (__this->m_TouchPosition).y = touch.position.y;
        __this->m_Move = true;
        if (__this->m_Parent != (void *)0x0) {
          uVar15 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar6 = 1;
          pcVar9 = (code *)*uStack_34;
          puStack_7c = uStack_34;
          uStack_80 = (int)unaff_d8;
          goto LAB_000ffb24;
        }
      }
      else {
        (__this->m_TouchPosition).x = touch.position.x;
        (__this->m_TouchPosition).y = touch.position.y;
        puVar5 = PTR_DAT_0127d394;
        if (__this->m_Parent != (void *)0x0) {
          uVar6 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar9 = (code *)*uStack_34;
          puStack_7c = uStack_34;
          uStack_80 = (int)unaff_d8;
          __this_01.x = (float)(*pcVar9)(uVar6,uStack_38,__this,1,uVar1);
          __this_01.y = extraout_s1_03;
          iVar7 = 0;
          uStack_4c = 0;
          uStack_50 = 0;
          UnityEngine.Vector2::_ctor(__this_01,x_00,y_01,&uStack_50);
          v_01 = extraout_d0_01;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            v_01.x = (float)func_0x00e97f1c();
            v_01.y = extraout_s1_04;
          }
          uStack_80 = 0;
          UIConstant::GetReversePosForScreenAdaptived(&uStack_58,v_01,(void *)0x0);
          touch.fingerId = (int)puVar5;
          if (__this->m_Parent != (void *)0x0) {
            uVar15 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)puVar5);
            uVar6 = 3;
            pcVar9 = (code *)*uStack_34;
            puStack_7c = uStack_34;
            uStack_80 = uStack_54;
            uVar1 = uStack_58;
LAB_000ffb24:
            (*pcVar9)(uVar15,uStack_38,__this,uVar6,uVar1);
            goto LAB_000ffb26;
          }
        }
      }
LAB_000ffb44:
      uVar18 = func_0x00e899f0();
      puVar5 = (undefined *)((ulonglong)uVar18 >> 0x20);
      pUVar3 = (UIControl *)uVar18;
      iStack_84 = 0xffb49;
      iStack_94 = iVar7;
      pcStack_90 = pcVar9;
      puStack_8c = (undefined *)touch.fingerId;
      iStack_88 = (int)register0x00000054 + -8;
      if (cRam0141ce50 == '\0') {
        uVar1 = func_0x00e8e7f8(0x16f);
        puVar5 = PTR_DAT_0127d878;
        *(undefined4 *)PTR_DAT_0127d878 = uVar1;
        cRam0141ce50 = '\x01';
      }
      UIControl::_ctor(pUVar3,puVar5);
      uVar1 = *(undefined4 *)PTR_DAT_0127d878;
      func_0x00e87108(uVar1);
      pvVar4 = (void *)func_0x00e860a0(uVar1,2);
      pUVar3[1].klass = pvVar4;
      if (pvVar4 != (void *)0x0) {
        pvVar12 = pvVar4;
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar12 = pUVar3[1].klass;
        }
        *(undefined4 *)((int)pvVar4 + 0x10) = 0xffffffff;
        if (pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)pvVar12 + 0x1c) = 0xffffffff;
          pUVar3[1].monitor = (void *)0x0;
          pUVar3[1].m_Parent = (void *)0x0;
          *(undefined1 *)&pUVar3[1].m_Id = 0;
          return false;
        }
      }
      uVar18 = func_0x00e899f0();
      iVar7 = iStack_84;
      iStack_f0 = (int)((ulonglong)uVar18 >> 0x20);
      iVar2 = (int)uVar18;
      uStack_98 = 0xffbdf;
      uStack_c4 = unaff_d8;
      piStack_9c = &iStack_88;
      if (cRam0141ce54 == '\0') {
        uVar1 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar1;
        cRam0141ce54 = '\x01';
      }
      uStack_d0 = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_dc = 0;
      iVar8 = iVar2;
      if (iVar7 == 0) {
        func_0x00e97d5c(&uStack_cc,4,iVar2);
        iVar7 = (*(code *)*puStack_c8)(uStack_cc,extraout_r2,extraout_r3);
        b_00.y = extraout_s3_03;
        b_00.x = extraout_s2_03;
        a_00.y = extraout_s1_08;
        a_00.x = extraout_s0_02;
        if (iVar7 != 1) {
          return false;
        }
        iVar7 = *(int *)(iVar2 + 0x34);
        uVar10 = 0;
        if (iVar7 != 0) {
          uVar10 = *(uint *)(iVar2 + 0x38);
          if (uVar10 < *(uint *)(iVar7 + 0xc)) {
            *(int *)(iVar7 + uVar10 * 0xc + 0x10) = iStack_f0;
          }
          else {
            func_0x00e89b48();
            a_00.x = (float)func_0x00e89944();
            b_00.y = extraout_s3_04;
            b_00.x = extraout_s2_04;
            a_00.y = extraout_s1_09;
            iVar11 = iVar7 + uVar10 * 0xc;
            iVar7 = *(int *)(iVar2 + 0x34);
            uVar10 = *(uint *)(iVar2 + 0x38);
            *(int *)(iVar11 + 0x10) = iStack_f0;
            if (iVar7 == 0) goto LAB_000fffc4;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar10) {
            func_0x00e89b48();
            a_00.x = (float)func_0x00e89944();
            b_00.y = extraout_s3_05;
            b_00.x = extraout_s2_05;
            a_00.y = extraout_s1_10;
          }
          iVar7 = iVar7 + uVar10 * 0xc;
          *(undefined4 *)(iVar7 + 0x14) = extraout_r2;
          *(undefined4 *)(iVar7 + 0x18) = extraout_r3;
          *(uint *)(iVar2 + 0x38) = (uint)(*(int *)(iVar2 + 0x38) == 0);
          iVar7 = *(int *)(iVar2 + 0x34);
          uVar10 = 0;
          if (iVar7 != 0) {
            if (*(int *)(iVar7 + 0xc) == 0) {
              func_0x00e89b48();
              a_00.x = (float)func_0x00e89944();
              b_00.y = extraout_s3_06;
              b_00.x = extraout_s2_06;
              a_00.y = extraout_s1_11;
            }
            if (*(int *)(iVar7 + 0x10) == -1) {
              return false;
            }
            iVar7 = *(int *)(iVar2 + 0x34);
            uVar10 = 0;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 2) {
                func_0x00e89b48();
                a_00.x = (float)func_0x00e89944();
                b_00.y = extraout_s3_07;
                b_00.x = extraout_s2_07;
                a_00.y = extraout_s1_12;
              }
              if (*(int *)(iVar7 + 0x1c) == -1) {
                return false;
              }
              uVar10 = *(uint *)(iVar2 + 0x34);
              if (uVar10 != 0) {
                uVar13 = uVar10;
                if (*(int *)(uVar10 + 0xc) == 0) {
                  func_0x00e89b48();
                  a_00.x = (float)func_0x00e89944();
                  b_00.y = extraout_s3_08;
                  b_00.x = extraout_s2_08;
                  a_00.y = extraout_s1_13;
                  uVar13 = *(uint *)(iVar2 + 0x34);
                  if (uVar13 == 0) goto LAB_000fffc4;
                }
                uVar10 = *(uint *)(uVar10 + 0x18);
                if (*(uint *)(uVar13 + 0xc) < 2) {
                  func_0x00e89b48();
                  a_00.x = (float)func_0x00e89944();
                  b_00.y = extraout_s3_09;
                  b_00.x = extraout_s2_09;
                  a_00.y = extraout_s1_14;
                }
                uStack_100 = *(undefined4 *)(uVar13 + 0x20);
                puStack_fc = *(undefined4 **)(uVar13 + 0x24);
                bVar14 = false;
                uStack_f8 = 0;
                UVar16 = UnityEngine.Vector2::op_Subtraction(&uStack_e4,a_00,b_00,(void *)0x0);
                uStack_d0 = uStack_e0;
                uStack_d4 = uStack_e4;
                UnityEngine.Vector2::get_magnitude(UVar16,&uStack_d4);
                *(undefined4 *)(iVar2 + 0x3c) = extraout_r0;
                *(undefined1 *)(iVar2 + 0x40) = 1;
                if (*(int *)(iVar2 + 8) != 0) {
                  func_0x00e97d9c(&uStack_cc,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar1 = 0;
                  uVar6 = 0;
                  pcVar9 = (code *)*puStack_c8;
                  puStack_fc = puStack_c8;
LAB_000fffa8:
                  uStack_100 = 0;
                  (*pcVar9)(uStack_cc,iVar2,uVar1,uVar6);
                  return bVar14;
                }
              }
            }
          }
        }
      }
      else if (iVar7 == 1) {
        iVar7 = *(int *)(iVar2 + 0x34);
        uVar10 = 0;
        iVar8 = 0x141ce54;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x10) == -1) {
            return false;
          }
          uVar10 = *(uint *)(iVar2 + 0x34);
          if (uVar10 != 0) {
            if (*(uint *)(uVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(uVar10 + 0x1c) != -1) {
              func_0x00e97d5c(&uStack_cc,4,iVar2);
              iVar7 = (*(code *)*puStack_c8)(uStack_cc,extraout_r2,extraout_r3);
              b.y = extraout_s3_00;
              b.x = extraout_s2_00;
              a.y = extraout_s1_05;
              a.x = extraout_s0_01;
              if (iVar7 == 1) {
                iVar7 = *(int *)(iVar2 + 0x34);
                iVar8 = iVar2;
                if (iVar7 != 0) {
                  iVar11 = iVar7;
                  if (*(int *)(iVar7 + 0xc) == 0) {
                    func_0x00e89b48();
                    a.x = (float)func_0x00e89944();
                    b.y = extraout_s3_01;
                    b.x = extraout_s2_01;
                    a.y = extraout_s1_06;
                    iVar11 = *(int *)(iVar2 + 0x34);
                    uVar10 = 0;
                    if (iVar11 == 0) goto LAB_000fffc4;
                  }
                  if (*(int *)(iVar7 + 0x10) == iStack_f0) {
                    if (*(uint *)(iVar11 + 0xc) == 0) {
                      func_0x00e89b48();
                      a.x = (float)func_0x00e89944();
                      b.y = extraout_s3_02;
                      b.x = extraout_s2_02;
                      a.y = extraout_s1_07;
                    }
                    *(undefined4 *)(iVar11 + 0x14) = extraout_r2;
                    *(undefined4 *)(iVar11 + 0x18) = extraout_r3;
                  }
                  else {
                    if (*(uint *)(iVar11 + 0xc) < 2) {
                      func_0x00e89b48();
                      a.x = (float)func_0x00e89944();
                      b.y = extraout_s3_10;
                      b.x = extraout_s2_10;
                      a.y = extraout_s1_15;
                    }
                    if (*(int *)(iVar11 + 0x1c) != iStack_f0) {
                      return false;
                    }
                    iVar7 = *(int *)(iVar2 + 0x34);
                    uVar10 = 0;
                    if (iVar7 == 0) goto LAB_000fffc4;
                    if (*(uint *)(iVar7 + 0xc) < 2) {
                      func_0x00e89b48();
                      a.x = (float)func_0x00e89944();
                      b.y = extraout_s3_11;
                      b.x = extraout_s2_11;
                      a.y = extraout_s1_16;
                    }
                    *(undefined4 *)(iVar7 + 0x20) = extraout_r2;
                    *(undefined4 *)(iVar7 + 0x24) = extraout_r3;
                  }
                  uVar10 = *(uint *)(iVar2 + 0x34);
                  if (uVar10 != 0) {
                    uVar13 = uVar10;
                    if (*(int *)(uVar10 + 0xc) == 0) {
                      func_0x00e89b48();
                      a.x = (float)func_0x00e89944();
                      b.y = extraout_s3_12;
                      b.x = extraout_s2_12;
                      a.y = extraout_s1_17;
                      uVar13 = *(uint *)(iVar2 + 0x34);
                      if (uVar13 == 0) goto LAB_000fffc4;
                    }
                    uVar10 = *(uint *)(uVar10 + 0x18);
                    if (*(uint *)(uVar13 + 0xc) < 2) {
                      func_0x00e89b48();
                      a.x = (float)func_0x00e89944();
                      b.y = extraout_s3_13;
                      b.x = extraout_s2_13;
                      a.y = extraout_s1_18;
                    }
                    uStack_100 = *(undefined4 *)(uVar13 + 0x20);
                    puStack_fc = *(undefined4 **)(uVar13 + 0x24);
                    uStack_f8 = 0;
                    UVar16 = UnityEngine.Vector2::op_Subtraction(&uStack_ec,a,b,(void *)0x0);
                    uStack_d8 = uStack_e8;
                    uStack_dc = uStack_ec;
                    UnityEngine.Vector2::get_magnitude(UVar16,&uStack_dc);
                    uVar1 = *(undefined4 *)(iVar2 + 0x3c);
                    *(undefined4 *)(iVar2 + 0x3c) = extraout_r0_00;
                    if (*(int *)(iVar2 + 8) != 0) {
                      bVar14 = true;
                      func_0x00e97d9c(&uStack_cc,1,*(undefined4 *)PTR_DAT_0127d394);
                      uVar18 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1),2,
                                              0x20);
                      uVar1 = 1;
                      pcVar9 = (code *)*puStack_c8;
                      puStack_fc = puStack_c8;
                      uVar6 = (undefined4)uVar18;
                      goto LAB_000fffa8;
                    }
                  }
                }
                goto LAB_000fffc4;
              }
            }
            return false;
          }
        }
      }
      else {
        if (iVar7 != 3) {
          return false;
        }
        uVar10 = 0x10;
        bVar14 = false;
        uVar13 = 0;
        puStack_f4 = (undefined4 *)PTR_DAT_0127d394;
        while( true ) {
          iVar7 = *(int *)(iVar2 + 0x34);
          iVar8 = 0;
          if (iVar7 == 0) break;
          if (*(uint *)(iVar7 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + uVar10) == iStack_f0) {
            iVar7 = *(int *)(iVar2 + 0x34);
            iVar8 = iVar2;
            if (iVar7 == 0) break;
            if (*(uint *)(iVar7 + 0xc) <= uVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)(iVar7 + uVar10) = 0xffffffff;
            *(uint *)(iVar2 + 0x38) = uVar13;
            if (*(char *)(iVar2 + 0x40) != '\0') {
              *(undefined1 *)(iVar2 + 0x40) = 0;
              if (*(int *)(iVar2 + 8) == 0) break;
              bVar14 = true;
              func_0x00e97d9c(&uStack_cc,1,*puStack_f4);
              uStack_100 = 0;
              puStack_fc = puStack_c8;
              (*(code *)*puStack_c8)(uStack_cc,iVar2,2,0);
            }
          }
          uVar13 = uVar13 + 1;
          uVar10 = uVar10 + 0xc;
          if (1 < (int)uVar13) {
            return bVar14;
          }
        }
      }
LAB_000fffc4:
      uVar18 = func_0x00e899f0();
      pUVar3 = (UIControl *)uVar18;
      uStack_104 = 0xfffc9;
      iStack_110 = iVar8;
      uStack_10c = uVar10;
      ppiStack_108 = &piStack_9c;
      UIControl::_ctor(pUVar3,(void *)((ulonglong)uVar18 >> 0x20));
      pUVar3[1].klass = (void *)0xffffffff;
      pUVar3[1].monitor = (void *)0x0;
      iStack_114 = 0;
      pvStack_118 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (__this_02,(float)extraout_d1_00,(float)((ulonglong)extraout_d1_00 >> 0x20),
                 &pvStack_118);
      pUVar3[1].m_Id = iStack_114;
      pUVar3[1].m_Parent = pvStack_118;
      *(undefined1 *)&pUVar3[1].m_Rect.m_XMin = 0;
      pUVar3[1].m_Rect.m_YMin = 0.0;
      return SUB41(pvStack_118,0);
    }
    bVar14 = __this->m_Move;
    __this->m_FingerId = -1;
    fStack_5c = 0.0;
    fStack_60 = 0.0;
    UnityEngine.Vector2::_ctor(in_d0,(float)in_d1,y,&fStack_60);
    (__this->m_TouchPosition).x = fStack_60;
    (__this->m_TouchPosition).y = fStack_5c;
    __this->m_Move = false;
    if (bVar14 == false) goto LAB_000ffb30;
    iVar7 = 0;
    uStack_64 = 0;
    uStack_68 = 0;
    UnityEngine.Vector2::_ctor
              (__this_00,(float)extraout_d1,(float)((ulonglong)extraout_d1 >> 0x20),&uStack_68);
    v = extraout_d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      v.x = (float)func_0x00e97f1c();
      v.y = extraout_s1_00;
    }
    uStack_80 = 0;
    UIConstant::GetReversePosForScreenAdaptived(&uStack_70,v,(void *)0x0);
    if (__this->m_Parent == (void *)0x0) goto LAB_000ffb44;
    uVar1 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
    puStack_7c = uStack_34;
    uStack_80 = uStack_6c;
    (*(code *)*uStack_34)(uVar1,uStack_38,__this,2,uStack_70);
  }
  pcVar9 = (code *)0x0;
LAB_000ffb30:
  return SUB41(pcVar9,0);
}



