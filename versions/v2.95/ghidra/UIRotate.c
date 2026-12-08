// UIRotate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIRotate___ctor (UIRotate_o* __this, const MethodInfo* method);
// RVA 0xfbfc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::_ctor(UIRotate *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_FingerId = -1;
  __this->m_TouchDirection = 0.0;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->m_Center).y = fStack_14;
  (__this->m_Center).x = fStack_18;
  __this->m_Rotate = false;
  __this->m_MinRotate = 0.0;
  return;
}



// UnityEngine_Rect_o UIRotate__get_Rect (UIRotate_o* __this, const MethodInfo* method);
// RVA 0xfc000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIRotate::get_Rect(UIRotate *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void UIRotate__set_Rect (UIRotate_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfc00c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::set_Rect(UIRotate *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float in_r2;
  float in_r3;
  float fVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 uVar2;
  float in_stack_00000000;
  void *apvStack_2c [4];
  
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  apvStack_2c[0] = method;
  fVar1 = UnityEngine.Rect::get_x(value,apvStack_2c);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar1;
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UnityEngine.Rect::get_width(__this_00,apvStack_2c);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar2,2);
  (__this->m_Center).x = (float)uVar2;
  __this_01.m_Width = (float)(int)extraout_d1_00;
  __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
  __this_01.m_XMin = (float)(int)uVar2;
  __this_01.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  fVar1 = UnityEngine.Rect::get_y(__this_01,apvStack_2c);
  __this_02.m_YMin = (float)extraout_s1_00;
  __this_02.m_XMin = fVar1;
  __this_02.m_Width = (float)(int)extraout_d1_01;
  __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
  UnityEngine.Rect::get_height(__this_02,apvStack_2c);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar2,2);
  (__this->m_Center).y = (float)uVar2;
  return;
}



// float UIRotate__get_MinRotate (UIRotate_o* __this, const MethodInfo* method);
// RVA 0xfc08c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRotate::get_MinRotate(UIRotate *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIRotate__set_MinRotate (UIRotate_o* __this, float value, const MethodInfo* method);
// RVA 0xfc090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::set_MinRotate(UIRotate *__this,float value,void *method)

{
  __this->m_MinRotate = (float)method;
  return;
}



// bool UIRotate__HandleInput (UIRotate_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfc094

/* WARNING: Removing unreachable block (ram,0x001003f6) */
/* WARNING: Removing unreachable block (ram,0x00100406) */
/* WARNING: Removing unreachable block (ram,0x00100430) */
/* WARNING: Removing unreachable block (ram,0x00100436) */
/* WARNING: Removing unreachable block (ram,0x00100438) */
/* WARNING: Removing unreachable block (ram,0x0010043a) */
/* WARNING: Removing unreachable block (ram,0x00100488) */
/* WARNING: Removing unreachable block (ram,0x0010048e) */
/* WARNING: Removing unreachable block (ram,0x00100494) */
/* WARNING: Removing unreachable block (ram,0x0010049c) */
/* WARNING: Removing unreachable block (ram,0x001004c8) */
/* WARNING: Removing unreachable block (ram,0x001004fc) */
/* WARNING: Removing unreachable block (ram,0x00100502) */
/* WARNING: Removing unreachable block (ram,0x00100508) */
/* WARNING: Removing unreachable block (ram,0x00100510) */
/* WARNING: Removing unreachable block (ram,0x0010051c) */
/* WARNING: Removing unreachable block (ram,0x0010053c) */
/* WARNING: Removing unreachable block (ram,0x00100540) */
/* WARNING: Removing unreachable block (ram,0x0010060c) */
/* WARNING: Removing unreachable block (ram,0x0010061a) */
/* WARNING: Removing unreachable block (ram,0x00100622) */
/* WARNING: Removing unreachable block (ram,0x00100634) */
/* WARNING: Removing unreachable block (ram,0x0010063a) */
/* WARNING: Removing unreachable block (ram,0x00100642) */
/* WARNING: Removing unreachable block (ram,0x0010065c) */
/* WARNING: Removing unreachable block (ram,0x001004f6) */
/* WARNING: Removing unreachable block (ram,0x00100482) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIRotate::HandleInput(UIRotate *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *__this_00;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  code *pcVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float fVar9;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar10;
  undefined1 in_q4 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  iVar5 = touch.phase;
  if (cRam0141ce58 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce58 = '\x01';
  }
  if (iVar5 == 0) {
    func_0x00e97d5c(&uStack_30,4,__this);
    iVar5 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar5 == 1) {
      __this->m_FingerId = touch.fingerId;
      auVar11._8_8_ = in_q4._8_8_;
      auVar11._0_8_ =
           FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),
                          CONCAT44(extraout_s3_00,(__this->m_Center).y),2,0x20);
      uVar14 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),
                              CONCAT44(extraout_s1_00,(__this->m_Center).x),2,0x20);
      uVar6 = _atan2f((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)auVar11._0_8_,(int)uVar14);
      uVar3 = extraout_s2;
      if (auVar11._0_4_ < 0.0) {
        uVar3 = 0x40c90fdb;
      }
      uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_01,uVar3),2);
      __this->m_TouchDirection = (float)uVar14;
      __this->m_Rotate = false;
      return false;
    }
  }
  else if (touch.fingerId == __this->m_FingerId) {
    func_0x00e97d5c(&uStack_30,4,__this);
    pcVar7 = (code *)*puStack_2c;
    iVar4 = (*pcVar7)(uStack_30);
    if (iVar4 == 1) {
      if (iVar5 == 3) {
        bVar1 = __this->m_Rotate;
        __this->m_FingerId = -1;
        __this->m_TouchDirection = 0.0;
        __this->m_Rotate = false;
        if (bVar1 == false) {
          return false;
        }
        if (__this->m_Parent == (void *)0x0) goto LAB_0010030e;
        func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar3 = 0;
        pcVar7 = (code *)*puStack_2c;
        uVar6 = 2;
      }
      else {
        if (iVar5 != 1) {
          return false;
        }
        uVar14 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),
                                CONCAT44(extraout_s1,(__this->m_Center).x),2,0x20);
        auVar12._8_8_ = in_q4._8_8_;
        auVar12._0_8_ =
             FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),
                            CONCAT44(extraout_s3,(__this->m_Center).y),2,0x20);
        uVar6 = _atan2f((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)auVar12._0_8_,(int)uVar14)
        ;
        uVar3 = extraout_s2_00;
        if (auVar12._0_4_ < 0.0) {
          uVar3 = 0x40c90fdb;
        }
        uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,uVar3),2);
        fVar8 = (float)uVar14;
        fVar9 = __this->m_TouchDirection;
        auVar13._8_8_ = auVar12._8_8_;
        uVar10 = FloatVectorSub(uVar14,CONCAT44(extraout_s3_02,fVar9),2,0x20);
        if ((float)uVar10 < 0.0) {
          fVar9 = 6.2831855;
        }
        uVar10 = FloatVectorAdd(uVar10,CONCAT44(extraout_s3_02,fVar9),2);
        if (3.1415927 < (float)uVar10) {
          fVar9 = -6.2831855;
        }
        auVar13._0_8_ = FloatVectorAdd(uVar10,CONCAT44(extraout_s3_02,fVar9),2);
        if (__this->m_Rotate == false) {
          uVar14 = FloatVectorNeg(auVar13._0_8_,2,2);
          if ((float)uVar14 <= __this->m_MinRotate) {
            return false;
          }
          __this->m_TouchDirection = fVar8;
          __this->m_Rotate = true;
          puVar2 = PTR_DAT_0127d394;
          if (__this->m_Parent == (void *)0x0) {
LAB_0010030e:
            __this_00 = (void *)func_0x00e899f0();
            *(void **)__this_00 = __this_00;
            *(undefined4 *)((int)__this_00 + 4) = 0;
            *(code **)((int)__this_00 + 8) = pcVar7;
            *(int *)((int)__this_00 + 0xc) = (int)register0x00000054 + -8;
            if (cRam0141ce5c == '\0') {
              uVar3 = func_0x00e8e7f8(0x171);
              *(undefined4 *)PTR_DAT_0127d69c = uVar3;
              uVar3 = func_0x00e8e7f8(0x172);
              *(undefined4 *)PTR_DAT_0127d814 = uVar3;
              uVar3 = func_0x00e8e7f8(0xb7);
              *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
              uVar3 = func_0x00e8f1d0(0x1d5);
              *(undefined4 *)PTR_DAT_0127d9f0 = uVar3;
              uVar3 = func_0x00e8f1d0(0x1d6);
              *(undefined4 *)PTR_DAT_0127d9f4 = uVar3;
              cRam0141ce5c = '\x01';
            }
            System.Object::_ctor(__this_00,(void *)0x0);
            *(undefined4 *)((int)__this_00 + 8) = extraout_r2;
            *(undefined4 *)((int)__this_00 + 0xc) = 0;
            uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d69c);
            Configure::_ctor((Configure *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
            iVar5 = func_0x00e899f0();
            return SUB41(*(undefined4 *)(iVar5 + 8),0);
          }
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar7 = (code *)*puStack_2c;
          (*pcVar7)(uStack_30,__this,0,0,0,puStack_2c);
          if (__this->m_Parent == (void *)0x0) goto LAB_0010030e;
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)puVar2);
          uVar3 = auVar13._0_4_;
          pcVar7 = (code *)*puStack_2c;
        }
        else {
          __this->m_TouchDirection = fVar8;
          if (__this->m_Parent == (void *)0x0) goto LAB_0010030e;
          func_0x00e97d9c(fVar8,(int)((ulonglong)uVar14 >> 0x20),&uStack_30,1,
                          *(undefined4 *)PTR_DAT_0127d394);
          uVar3 = auVar13._0_4_;
          pcVar7 = (code *)*puStack_2c;
        }
        uVar6 = 1;
      }
      (*pcVar7)(uStack_30,__this,uVar6,uVar3,0,puStack_2c);
      return true;
    }
  }
  return false;
}



