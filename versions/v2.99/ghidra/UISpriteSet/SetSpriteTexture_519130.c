// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x519130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  void *extraout_r3;
  void *pvVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar12;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  float extraout_s4;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var_00 [12];
  float unaff_s16;
  float fVar13;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  uint *in_stack_00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  UnitUI *in_stack_00000038;
  undefined1 uStack0000003c;
  void *in_stack_0000004c;
  void *in_stack_00000050;
  System_Collections_ArrayList *in_stack_00000054;
  UnitUI *in_stack_00000058;
  
  do {
    UnionRect(&UStack0000002c,in_q0,in_q1,ui);
    unaff_r10 = unaff_r10 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    piVar9 = *(int **)(in_stack_00000028 + 8);
    pvVar7 = UStack0000002c.monitor;
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
      pvVar7 = extraout_r3;
    }
    pcVar5 = *(code **)(*piVar9 + 0x16c);
    iVar1 = (*pcVar5)(piVar9,*(undefined4 *)(*piVar9 + 0x170),pcVar5,pvVar7,module);
    if (iVar1 <= unaff_r10) goto LAB_00529854;
    piVar9 = *(int **)(in_stack_00000028 + 8);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x15c))
                              (piVar9,unaff_r10,*(undefined4 *)(*piVar9 + 0x160));
    if (piVar9 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar9;
      uVar3 = (uint)*(byte *)(*in_stack_0000001c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_0000001c)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar9;
    uVar3 = *in_stack_00000024;
    uVar12 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar12) {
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
        if (!(bool)uVar12) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar12 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    fVar11 = (float)piVar9[5];
    fVar10 = (float)piVar9[6];
    piVar9 = *(int **)(in_stack_00000028 + 8);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x15c))
                              (piVar9,unaff_r10,*(undefined4 *)(*piVar9 + 0x160));
    if (piVar9 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar9;
      uVar3 = (uint)*(byte *)(*in_stack_00000018 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_00000018)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar1 = *piVar9;
    uVar3 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
    if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
       (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *in_stack_00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar6 = in_stack_00000010[2];
      uVar8 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar6;
      in_stack_00000014[3] = uVar8;
      return;
    }
    fVar13 = (float)piVar9[8];
    func_0x00ae9128(&uStack0000003c,(float)piVar9[7] - fVar11 * unaff_s16,0);
    func_0x00ae9148(&uStack0000003c,fVar13 - fVar10 * unaff_s16,0);
    func_0x00ae92a8(&uStack0000003c,fVar11,0);
    in_q0.m_XMin = (float)func_0x00ae92c8(&uStack0000003c,fVar10,0);
    in_q1.m_YMin = (float)extraout_var_00._0_4_;
    in_q1.m_Width = (float)extraout_var_00._4_4_;
    in_q1.m_Height = (float)extraout_var_00._8_4_;
    in_q1.m_XMin = extraout_s4;
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    ui = in_stack_00000058;
    module = (int)in_stack_00000054;
  } while( true );
}
