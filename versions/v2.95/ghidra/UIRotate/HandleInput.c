// UIRotate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
