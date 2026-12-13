// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteX__get_Position (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x519aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteX::get_Position(UISpriteX *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  float unaff_r7;
  float unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar8;
  undefined4 extraout_s0;
  UnityEngine_Vector2 UVar9;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  float extraout_s4;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar12;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  uint *in_stack_00000038;
  int in_stack_0000003c;
  UISpriteSet UStack00000040;
  void *in_stack_0000004c;
  undefined1 uStack00000050;
  void *in_stack_00000060;
  void *in_stack_00000064;
  System_Collections_ArrayList *in_stack_00000068;
  void *in_stack_0000006c;
  
  do {
    fVar12 = (float)unaff_r9[8];
    func_0x00ae9128(&uStack00000050,(float)unaff_r9[7] - unaff_r8 * unaff_s16,0);
    func_0x00ae9148(&uStack00000050,fVar12 - unaff_r7 * unaff_s16,0);
    func_0x00ae92a8(&uStack00000050,unaff_r8,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000050,unaff_r7,0);
    rct2.m_YMin = (float)extraout_var_02._0_4_;
    rct2.m_Width = (float)extraout_var_02._4_4_;
    rct2.m_Height = (float)extraout_var_02._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UISpriteSet::UnionRect(&UStack00000040,rct1,rct2,in_stack_0000006c);
    unaff_r10 = unaff_r10 + 1;
    in_stack_00000060 = UStack00000040.klass;
    in_stack_00000064 = UStack00000040.monitor;
    in_stack_00000068 = UStack00000040.m_Sprite;
    in_stack_0000006c = in_stack_0000004c;
    piVar7 = *(int **)(in_stack_0000003c + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    auVar10._4_12_ = extraout_var_00;
    auVar10._0_4_ = extraout_s0;
    UVar9 = auVar10._0_8_;
    if (iVar1 <= unaff_r10) goto LAB_00529854;
    piVar7 = *(int **)(in_stack_0000003c + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))
                              (piVar7,unaff_r10,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar7;
      uVar3 = (uint)*(byte *)(*in_stack_00000030 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_00000030)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar7;
    uVar3 = *in_stack_00000038;
    uVar8 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar8) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar1 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar1);
        iVar1 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar1 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar8) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar8 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    unaff_r8 = (float)piVar7[5];
    unaff_r7 = (float)piVar7[6];
    piVar7 = *(int **)(in_stack_0000003c + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    unaff_r9 = (int *)(**(code **)(*piVar7 + 0x15c))
                                (piVar7,unaff_r10,*(undefined4 *)(*piVar7 + 0x160));
    if (unaff_r9 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *unaff_r9;
      uVar3 = (uint)*(byte *)(*in_stack_0000002c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_0000002c)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar1 = *unaff_r9;
    uVar3 = (uint)*(byte *)(*in_stack_00000034 + 0xac);
  } while ((uVar3 <= *(byte *)(iVar1 + 0xac)) &&
          (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) == *in_stack_00000034));
  func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
  uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
  func_0x00bbf534(uVar2,0);
  auVar11._0_4_ = func_0x00bf260c(unaff_r11 + -0x34);
  auVar11._4_12_ = extraout_var_01;
  UVar9 = auVar11._0_8_;
LAB_00529854:
  uVar2 = in_stack_00000024[1];
  uVar5 = in_stack_00000024[2];
  uVar6 = in_stack_00000024[3];
  *in_stack_00000028 = *in_stack_00000024;
  in_stack_00000028[1] = uVar2;
  in_stack_00000028[2] = uVar5;
  in_stack_00000028[3] = uVar6;
  return UVar9;
}
