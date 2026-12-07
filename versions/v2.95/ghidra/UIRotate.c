// UIRotate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIRotate___ctor (UIRotate_o* __this, const MethodInfo* method);
// RVA 0xfbfc8

void UIRotate::_ctor(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0;
  uStack_14 = 0;
  uStack_18 = 0;
  UnityEngine.Vector2::_ctor(&uStack_18,0,0,0);
  *(undefined4 *)(param_1 + 0x40) = uStack_14;
  *(undefined4 *)(param_1 + 0x3c) = uStack_18;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// UnityEngine_Rect_o UIRotate__get_Rect (UIRotate_o* __this, const MethodInfo* method);
// RVA 0xfc000

void UIRotate::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UIRotate__set_Rect (UIRotate_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfc00c

undefined4
UIRotate::set_Rect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_5;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  uVar1 = UnityEngine.Rect::get_x(&uStack_2c,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_2c,0);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  *(int *)(param_1 + 0x3c) = (int)uVar3;
  uVar1 = UnityEngine.Rect::get_y((int)uVar3,&uStack_2c,0);
  uVar2 = UnityEngine.Rect::get_height(&uStack_2c,0);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  *(int *)(param_1 + 0x40) = (int)uVar3;
  return (int)uVar3;
}



// float UIRotate__get_MinRotate (UIRotate_o* __this, const MethodInfo* method);
// RVA 0xfc08c

undefined4 UIRotate::get_MinRotate(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// void UIRotate__set_MinRotate (UIRotate_o* __this, float value, const MethodInfo* method);
// RVA 0xfc090

void UIRotate::set_MinRotate(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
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

undefined4 UIRotate::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  code *pcVar6;
  undefined4 extraout_s0;
  uint uVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar10;
  undefined1 in_q4 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int in_stack_00000010;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  if (cRam0141ce58 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce58 = '\x01';
  }
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_30,4,param_1);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,param_3,param_4);
    if (iVar4 == 1) {
      *(int *)(param_1 + 0x34) = param_2;
      auVar11._8_8_ = in_q4._8_8_;
      auVar11._0_8_ =
           FloatVectorSub(CONCAT44(param_4,param_4),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x40)),2,0x20);
      uVar8 = FloatVectorSub(CONCAT44(param_3,param_3),
                             CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x3c)),2,0x20);
      uVar5 = _atan2f((int)auVar11._0_8_,(int)uVar8);
      uVar3 = extraout_s2;
      if (auVar11._0_4_ < 0.0) {
        uVar3 = uRam00100314;
      }
      uVar8 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s3_01,uVar3),2);
      *(int *)(param_1 + 0x38) = (int)uVar8;
      *(undefined1 *)(param_1 + 0x44) = 0;
      return 0;
    }
  }
  else if (param_2 == *(int *)(param_1 + 0x34)) {
    func_0x00e97d5c(&uStack_30,4,param_1);
    pcVar6 = (code *)*puStack_2c;
    iVar4 = (*pcVar6)(uStack_30,param_3,param_4);
    uVar9 = CONCAT44(extraout_s1,extraout_s0);
    if (iVar4 == 1) {
      if (in_stack_00000010 == 3) {
        cVar1 = *(char *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined1 *)(param_1 + 0x44) = 0;
        if (cVar1 == '\0') {
          return 0;
        }
        if (*(int *)(param_1 + 8) == 0) goto LAB_0010030e;
        func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar3 = 0;
        pcVar6 = (code *)*puStack_2c;
        uVar5 = 2;
      }
      else {
        if (in_stack_00000010 != 1) {
          return 0;
        }
        uVar8 = FloatVectorSub(CONCAT44(param_3,param_3),
                               CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x3c)),2,0x20);
        auVar12._8_8_ = in_q4._8_8_;
        auVar12._0_8_ =
             FloatVectorSub(CONCAT44(param_4,param_4),
                            CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x40)),2,0x20);
        uVar5 = _atan2f((int)auVar12._0_8_,(int)uVar8);
        uVar3 = extraout_s2_00;
        if (auVar12._0_4_ < 0.0) {
          uVar3 = uRam00100314;
        }
        uVar9 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s3_02,uVar3),2);
        uVar8 = CONCAT44(extraout_s3_02,*(undefined4 *)(param_1 + 0x38));
        auVar13._8_8_ = auVar12._8_8_;
        uVar10 = FloatVectorSub(uVar9,uVar8,2,0x20);
        if ((float)uVar10 < 0.0) {
          uVar8 = CONCAT44(extraout_s3_02,uRam00100314);
        }
        uVar10 = FloatVectorAdd(uVar10,uVar8,2);
        if (fRam00100318 < (float)uVar10) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uRam0010031c);
        }
        auVar13._0_8_ = FloatVectorAdd(uVar10,uVar8,2);
        if (*(char *)(param_1 + 0x44) == '\0') {
          uVar8 = FloatVectorNeg(auVar13._0_8_,2,2);
          if ((float)uVar8 <= *(float *)(param_1 + 0x48)) {
            return 0;
          }
          *(int *)(param_1 + 0x38) = (int)uVar9;
          *(undefined1 *)(param_1 + 0x44) = 1;
          puVar2 = PTR_DAT_0127d394;
          if (*(int *)(param_1 + 8) == 0) {
LAB_0010030e:
            iVar4 = func_0x00e899f0((int)uVar9);
            *(int *)iVar4 = iVar4;
            *(undefined4 *)(iVar4 + 4) = 0;
            *(code **)(iVar4 + 8) = pcVar6;
            *(int *)(iVar4 + 0xc) = (int)register0x00000054 + -8;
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
            System.Object::_ctor(iVar4,0);
            *(undefined4 *)(iVar4 + 8) = extraout_r2;
            *(undefined4 *)(iVar4 + 0xc) = 0;
            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d69c);
            Configure::_ctor();
            iVar4 = func_0x00e899f0();
            return *(undefined4 *)(iVar4 + 8);
          }
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar6 = (code *)*puStack_2c;
          uVar7 = (*pcVar6)(uStack_30,param_1,0,0,0,puStack_2c);
          uVar9 = (ulonglong)uVar7;
          if (*(int *)(param_1 + 8) == 0) goto LAB_0010030e;
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)puVar2);
          uVar3 = auVar13._0_4_;
          pcVar6 = (code *)*puStack_2c;
        }
        else {
          *(int *)(param_1 + 0x38) = (int)uVar9;
          if (*(int *)(param_1 + 8) == 0) goto LAB_0010030e;
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar3 = auVar13._0_4_;
          pcVar6 = (code *)*puStack_2c;
        }
        uVar5 = 1;
      }
      (*pcVar6)(uStack_30,param_1,uVar5,uVar3,0,puStack_2c);
      return 1;
    }
  }
  return 0;
}



