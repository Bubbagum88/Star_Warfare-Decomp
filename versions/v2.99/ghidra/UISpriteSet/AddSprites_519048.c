// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x519048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int *piVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int unaff_r11;
  undefined1 uVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar12;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *piStack00000018;
  int *piStack0000001c;
  int *piStack00000020;
  uint *puStack00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  void *in_stack_00000038;
  void *in_stack_00000058;
  
  func_0x00ae92a8(__this,ui,0,0xeb1a5898,0xeb1a5898);
  func_0x00ae92c8();
  iVar10 = 1;
  piStack0000001c = (int *)&DAT_00e653fc;
  puStack00000024 = (uint *)&DAT_00e653fc;
  piStack00000018 = (int *)&DAT_00e653fc;
  piStack00000020 = (int *)&DAT_00e653fc;
  do {
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar1 <= iVar10) goto LAB_00529854;
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar10,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar7;
      uVar3 = (uint)*(byte *)(*piStack0000001c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *piStack0000001c)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar7;
    uVar3 = *puStack00000024;
    uVar11 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar11) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar10 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar10);
        iVar10 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar10 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar10 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar10 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar11) {
          software_interrupt(0);
        }
        iVar10 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar11 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    fVar9 = (float)piVar7[5];
    fVar8 = (float)piVar7[6];
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar10,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar7;
      uVar3 = (uint)*(byte *)(*piStack00000018 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *piStack00000018)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar1 = *piVar7;
    uVar3 = (uint)*(byte *)(*piStack00000020 + 0xac);
    if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
       (*(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != *piStack00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar5 = in_stack_00000010[2];
      uVar6 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar5;
      in_stack_00000014[3] = uVar6;
      return;
    }
    iVar1 = (int)register0x00000054 + 0x3c;
    fVar12 = (float)piVar7[8];
    func_0x00ae9128(iVar1,(float)piVar7[7] - fVar9 * unaff_s16,0);
    func_0x00ae9148(iVar1,fVar12 - fVar8 * unaff_s16,0);
    func_0x00ae92a8(iVar1,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(iVar1,fVar8,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    iVar10 = iVar10 + 1;
    in_stack_00000058 = in_stack_00000038;
    unaff_r5 = in_stack_00000028;
  } while( true );
}
