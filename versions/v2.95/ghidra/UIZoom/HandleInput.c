// UIZoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIZoom__HandleInput (UIZoom_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfbbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIZoom::HandleInput(UIZoom *__this,UITouchInner touch,void *method)

{
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined4 uVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  UIControl *__this_00;
  undefined4 uVar3;
  UIZoom *pUVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  code *pcVar8;
  uint uVar9;
  bool bVar10;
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
  undefined8 uVar12;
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
  float fVar14;
  undefined8 unaff_d8;
  void *pvStack_84;
  int iStack_80;
  UIZoom *pUStack_7c;
  void *pvStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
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
  
  iVar2 = touch.phase;
  iStack_5c = touch.fingerId;
  if (cRam0141ce54 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce54 = '\x01';
  }
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  pUVar4 = __this;
  if (iVar2 == 0) {
    func_0x00e97d5c(&uStack_38,4,__this);
    iVar2 = (*(code *)*uStack_34)(uStack_38);
    UVar11.y = extraout_s1_02;
    UVar11.x = extraout_s0_00;
    if (iVar2 != 1) {
      return false;
    }
    pvVar5 = __this->m_TouchInfo;
    pvVar6 = (void *)0x0;
    if (pvVar5 != (void *)0x0) {
      pvVar6 = (void *)__this->m_FingerIndex;
      if (pvVar6 < *(void **)((int)pvVar5 + 0xc)) {
        *(int *)((int)pvVar5 + (int)pvVar6 * 0xc + 0x10) = iStack_5c;
        pvVar7 = pvVar5;
        fVar14 = extraout_s2_02;
        fVar13 = extraout_s3_02;
      }
      else {
        func_0x00e89b48();
        UVar11.x = (float)func_0x00e89944();
        UVar11.y = extraout_s1_03;
        iVar2 = (int)pvVar6 * 0xc;
        pvVar7 = __this->m_TouchInfo;
        pvVar6 = (void *)__this->m_FingerIndex;
        *(int *)((int)pvVar5 + iVar2 + 0x10) = iStack_5c;
        fVar14 = extraout_s2_03;
        fVar13 = extraout_s3_03;
        if (pvVar7 == (void *)0x0) goto LAB_000fffc4;
      }
      if (*(void **)((int)pvVar7 + 0xc) <= pvVar6) {
        func_0x00e89b48();
        UVar11.x = (float)func_0x00e89944();
        UVar11.y = extraout_s1_04;
        fVar14 = extraout_s2_04;
        fVar13 = extraout_s3_04;
      }
      *(float *)((int)pvVar7 + (int)pvVar6 * 0xc + 0x14) = touch.position.x;
      *(float *)((int)pvVar7 + (int)pvVar6 * 0xc + 0x18) = touch.position.y;
      __this->m_FingerIndex = (uint)(__this->m_FingerIndex == 0);
      pvVar5 = __this->m_TouchInfo;
      pvVar6 = (void *)0x0;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          UVar11.x = (float)func_0x00e89944();
          UVar11.y = extraout_s1_05;
          fVar14 = extraout_s2_05;
          fVar13 = extraout_s3_05;
        }
        if (*(int *)((int)pvVar5 + 0x10) == -1) {
          return false;
        }
        pvVar5 = __this->m_TouchInfo;
        pvVar6 = (void *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            UVar11.x = (float)func_0x00e89944();
            UVar11.y = extraout_s1_06;
            fVar14 = extraout_s2_06;
            fVar13 = extraout_s3_06;
          }
          if (*(int *)((int)pvVar5 + 0x1c) == -1) {
            return false;
          }
          pvVar6 = __this->m_TouchInfo;
          if (pvVar6 != (void *)0x0) {
            pvVar5 = pvVar6;
            if (*(int *)((int)pvVar6 + 0xc) == 0) {
              func_0x00e89b48();
              UVar11.x = (float)func_0x00e89944();
              UVar11.y = extraout_s1_07;
              pvVar5 = __this->m_TouchInfo;
              fVar14 = extraout_s2_07;
              fVar13 = extraout_s3_07;
              if (pvVar5 == (void *)0x0) goto LAB_000fffc4;
            }
            pvVar6 = *(void **)((int)pvVar6 + 0x18);
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              UVar11.x = (float)func_0x00e89944();
              UVar11.y = extraout_s1_08;
              fVar14 = extraout_s2_08;
              fVar13 = extraout_s3_08;
            }
            uStack_6c = *(undefined4 *)((int)pvVar5 + 0x20);
            puStack_68 = *(undefined4 **)((int)pvVar5 + 0x24);
            bVar10 = false;
            uStack_64 = 0;
            b.y = fVar13;
            b.x = fVar14;
            UVar11 = UnityEngine.Vector2::op_Subtraction(&uStack_50,UVar11,b,(void *)0x0);
            uStack_3c = uStack_4c;
            uStack_40 = uStack_50;
            UnityEngine.Vector2::get_magnitude(UVar11,&uStack_40);
            __this->m_Distance = extraout_r0;
            __this->m_Zoom = true;
            if (__this->m_Parent != (void *)0x0) {
              func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
              uVar1 = 0;
              uVar3 = 0;
              pcVar8 = (code *)*uStack_34;
              puStack_68 = uStack_34;
LAB_000fffa8:
              uStack_6c = 0;
              (*pcVar8)(uStack_38,__this,uVar1,uVar3);
              return bVar10;
            }
          }
        }
      }
    }
  }
  else if (iVar2 == 1) {
    pvVar5 = __this->m_TouchInfo;
    pvVar6 = (void *)0x0;
    pUVar4 = (UIZoom *)0x141ce54;
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + 0x10) == -1) {
        return false;
      }
      pvVar6 = __this->m_TouchInfo;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar6 + 0x1c) != -1) {
          func_0x00e97d5c(&uStack_38,4,__this);
          iVar2 = (*(code *)*uStack_34)(uStack_38);
          a.y = extraout_s1;
          a.x = extraout_s0;
          if (iVar2 == 1) {
            pvVar5 = __this->m_TouchInfo;
            pUVar4 = __this;
            if (pvVar5 != (void *)0x0) {
              pvVar7 = pvVar5;
              fVar14 = extraout_s2;
              fVar13 = extraout_s3;
              if (*(int *)((int)pvVar5 + 0xc) == 0) {
                func_0x00e89b48();
                a.x = (float)func_0x00e89944();
                a.y = extraout_s1_00;
                pvVar7 = __this->m_TouchInfo;
                pvVar6 = (void *)0x0;
                fVar14 = extraout_s2_00;
                fVar13 = extraout_s3_00;
                if (pvVar7 == (void *)0x0) goto LAB_000fffc4;
              }
              if (*(int *)((int)pvVar5 + 0x10) == iStack_5c) {
                if (*(uint *)((int)pvVar7 + 0xc) == 0) {
                  func_0x00e89b48();
                  a.x = (float)func_0x00e89944();
                  a.y = extraout_s1_01;
                  fVar14 = extraout_s2_01;
                  fVar13 = extraout_s3_01;
                }
                *(float *)((int)pvVar7 + 0x14) = touch.position.x;
                *(float *)((int)pvVar7 + 0x18) = touch.position.y;
              }
              else {
                if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                  func_0x00e89b48();
                  a.x = (float)func_0x00e89944();
                  a.y = extraout_s1_09;
                  fVar14 = extraout_s2_09;
                  fVar13 = extraout_s3_09;
                }
                if (*(int *)((int)pvVar7 + 0x1c) != iStack_5c) {
                  return false;
                }
                pvVar5 = __this->m_TouchInfo;
                pvVar6 = (void *)0x0;
                if (pvVar5 == (void *)0x0) goto LAB_000fffc4;
                if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  a.x = (float)func_0x00e89944();
                  a.y = extraout_s1_10;
                  fVar14 = extraout_s2_10;
                  fVar13 = extraout_s3_10;
                }
                *(float *)((int)pvVar5 + 0x20) = touch.position.x;
                *(float *)((int)pvVar5 + 0x24) = touch.position.y;
              }
              pvVar6 = __this->m_TouchInfo;
              if (pvVar6 != (void *)0x0) {
                pvVar5 = pvVar6;
                if (*(int *)((int)pvVar6 + 0xc) == 0) {
                  func_0x00e89b48();
                  a.x = (float)func_0x00e89944();
                  a.y = extraout_s1_11;
                  pvVar5 = __this->m_TouchInfo;
                  fVar14 = extraout_s2_11;
                  fVar13 = extraout_s3_11;
                  if (pvVar5 == (void *)0x0) goto LAB_000fffc4;
                }
                pvVar6 = *(void **)((int)pvVar6 + 0x18);
                if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                  func_0x00e89b48();
                  a.x = (float)func_0x00e89944();
                  a.y = extraout_s1_12;
                  fVar14 = extraout_s2_12;
                  fVar13 = extraout_s3_12;
                }
                uStack_6c = *(undefined4 *)((int)pvVar5 + 0x20);
                puStack_68 = *(undefined4 **)((int)pvVar5 + 0x24);
                uStack_64 = 0;
                b_00.y = fVar13;
                b_00.x = fVar14;
                UVar11 = UnityEngine.Vector2::op_Subtraction(&uStack_58,a,b_00,(void *)0x0);
                uStack_44 = uStack_54;
                uStack_48 = uStack_58;
                UnityEngine.Vector2::get_magnitude(UVar11,&uStack_48);
                fVar14 = __this->m_Distance;
                __this->m_Distance = extraout_r0_00;
                if (__this->m_Parent != (void *)0x0) {
                  bVar10 = true;
                  func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
                  uVar12 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                          CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar14),2,0x20
                                         );
                  uVar1 = 1;
                  pcVar8 = (code *)*uStack_34;
                  puStack_68 = uStack_34;
                  uVar3 = (undefined4)uVar12;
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
    if (iVar2 != 3) {
      return false;
    }
    pvVar6 = (void *)0x10;
    bVar10 = false;
    uVar9 = 0;
    puStack_60 = (undefined4 *)PTR_DAT_0127d394;
    while( true ) {
      pvVar5 = __this->m_TouchInfo;
      pUVar4 = (UIZoom *)0x0;
      if (pvVar5 == (void *)0x0) break;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + (int)pvVar6) == iStack_5c) {
        pvVar5 = __this->m_TouchInfo;
        pUVar4 = __this;
        if (pvVar5 == (void *)0x0) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar5 + (int)pvVar6) = 0xffffffff;
        __this->m_FingerIndex = uVar9;
        if (__this->m_Zoom != false) {
          __this->m_Zoom = false;
          if (__this->m_Parent == (void *)0x0) break;
          bVar10 = true;
          func_0x00e97d9c(&uStack_38,1,*puStack_60);
          uStack_6c = 0;
          puStack_68 = uStack_34;
          (*(code *)*uStack_34)(uStack_38,__this,2,0);
        }
      }
      uVar9 = uVar9 + 1;
      pvVar6 = (void *)((int)pvVar6 + 0xc);
      if (1 < (int)uVar9) {
        return bVar10;
      }
    }
  }
LAB_000fffc4:
  uVar12 = func_0x00e899f0();
  __this_00 = (UIControl *)uVar12;
  uStack_70 = 0xfffc9;
  pUStack_7c = pUVar4;
  pvStack_78 = pvVar6;
  iStack_74 = (int)register0x00000054 + -8;
  UIControl::_ctor(__this_00,(void *)((ulonglong)uVar12 >> 0x20));
  __this_00[1].klass = (void *)0xffffffff;
  __this_00[1].monitor = (void *)0x0;
  iStack_80 = 0;
  pvStack_84 = (void *)0x0;
  UnityEngine.Vector2::_ctor(__this_01,x,y,&pvStack_84);
  __this_00[1].m_Id = iStack_80;
  __this_00[1].m_Parent = pvStack_84;
  *(undefined1 *)&__this_00[1].m_Rect.m_XMin = 0;
  __this_00[1].m_Rect.m_YMin = 0.0;
  return SUB41(pvStack_84,0);
}
