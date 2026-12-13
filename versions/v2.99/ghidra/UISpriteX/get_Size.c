// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteX__get_Size (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x519a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteX::get_Size(UISpriteX *__this,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r5;
  int *piVar8;
  float fVar9;
  float fVar10;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar11;
  undefined4 extraout_s0;
  UnityEngine_Vector2 UVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  float extraout_s4;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar15;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  int *piStack0000002c;
  int *in_stack_00000030;
  int *piStack00000034;
  uint *in_stack_00000038;
  int in_stack_0000003c;
  UISpriteSet UStack00000040;
  void *in_stack_0000004c;
  undefined1 uStack00000050;
  int iStack00000060;
  void *in_stack_00000064;
  System_Collections_ArrayList *in_stack_00000068;
  void *in_stack_0000006c;
  
  piStack0000002c = (int *)0x14;
  piVar1 = (int *)&DAT_00e653fc;
  piStack00000034 = piVar1;
  do {
    piVar8 = *(int **)(unaff_r5 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674(piVar1,method);
    }
    iVar2 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    auVar13._4_12_ = extraout_var_00;
    auVar13._0_4_ = extraout_s0;
    UVar12 = auVar13._0_8_;
    if (iVar2 <= unaff_r10) goto LAB_00529854;
    piVar1 = *(int **)(unaff_r5 + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x15c))
                              (piVar1,unaff_r10,*(undefined4 *)(*piVar1 + 0x160));
    if (piVar1 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar4 = (uint)*(byte *)(*in_stack_00000030 + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar4 * 4 + -4) != *in_stack_00000030)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar2 = *piVar1;
    uVar4 = *in_stack_00000038;
    uVar11 = (uint)*(byte *)(uVar4 + 0xac) <= (uint)*(byte *)(iVar2 + 0xac);
    if (!(bool)uVar11) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar3,0);
      uVar3 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar2 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar2);
        iVar2 = func_0x00112bc8(uVar3);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar3,0);
        iVar2 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar3,0);
        uVar3 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar11) {
          software_interrupt(0);
        }
        iVar2 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar5 = *(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(uVar4 + 0xac) * 4 + -4);
    uVar11 = uVar4 <= uVar5;
    if (uVar5 != uVar4) goto LAB_00529880;
    fVar10 = (float)piVar1[5];
    fVar9 = (float)piVar1[6];
    piVar1 = *(int **)(unaff_r5 + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x15c))
                              (piVar1,unaff_r10,*(undefined4 *)(*piVar1 + 0x160));
    if (piVar1 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar4 = (uint)*(byte *)(*piStack0000002c + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar4 * 4 + -4) != *piStack0000002c)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar2 = *piVar1;
    uVar4 = (uint)*(byte *)(*piStack00000034 + 0xac);
    if ((*(byte *)(iVar2 + 0xac) < uVar4) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + uVar4 * 4 + -4) != *piStack00000034)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar3,0);
      auVar14._0_4_ = func_0x00bf260c(unaff_r11 + -0x34);
      auVar14._4_12_ = extraout_var_01;
      UVar12 = auVar14._0_8_;
LAB_00529854:
      uVar3 = in_stack_00000024[1];
      uVar6 = in_stack_00000024[2];
      uVar7 = in_stack_00000024[3];
      *in_stack_00000028 = *in_stack_00000024;
      in_stack_00000028[1] = uVar3;
      in_stack_00000028[2] = uVar6;
      in_stack_00000028[3] = uVar7;
      return UVar12;
    }
    fVar15 = (float)piVar1[8];
    func_0x00ae9128(&uStack00000050,(float)piVar1[7] - fVar10 * unaff_s16,0);
    func_0x00ae9148(&uStack00000050,fVar15 - fVar9 * unaff_s16,0);
    func_0x00ae92a8(&uStack00000050,fVar10,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000050,fVar9,0);
    rct2.m_YMin = (float)extraout_var_02._0_4_;
    rct2.m_Width = (float)extraout_var_02._4_4_;
    rct2.m_Height = (float)extraout_var_02._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    method = &UStack00000040;
    UISpriteSet::UnionRect(method,rct1,rct2,in_stack_0000006c);
    piVar1 = &iStack00000060;
    unaff_r10 = unaff_r10 + 1;
    iStack00000060 = (int)UStack00000040.klass;
    in_stack_00000064 = UStack00000040.monitor;
    in_stack_00000068 = UStack00000040.m_Sprite;
    in_stack_0000006c = in_stack_0000004c;
    unaff_r5 = in_stack_0000003c;
  } while( true );
}
