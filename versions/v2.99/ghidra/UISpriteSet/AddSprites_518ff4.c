// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x518ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites
               (UISpriteSet *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,
               void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  undefined4 *unaff_r9;
  int iVar11;
  int unaff_r11;
  undefined1 uVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar13;
  undefined4 *in_stack_00000014;
  int *piStack00000018;
  int *piStack0000001c;
  int *piStack00000020;
  uint *puStack00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  void *in_stack_00000038;
  undefined1 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  void *in_stack_0000004c;
  void *in_stack_00000050;
  System_Collections_ArrayList *in_stack_00000054;
  void *in_stack_00000058;
  
  func_0x00ae9128();
  func_0x00ae9148();
  func_0x00ae92a8();
  func_0x00ae92c8();
  iVar11 = 1;
  uStack00000048 = 0;
  uStack00000044 = 0;
  piStack0000001c = (int *)&DAT_00e653fc;
  uStack00000040 = 0;
  _uStack0000003c = 0;
  puStack00000024 = (uint *)&DAT_00e653fc;
  piStack00000018 = (int *)&DAT_00e653fc;
  piStack00000020 = (int *)&DAT_00e653fc;
  iVar3 = -0x18610000;
  do {
    piVar8 = *(int **)(iVar3 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    if (iVar1 <= iVar11) goto LAB_00529854;
    piVar8 = *(int **)(iVar3 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,iVar11,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar8;
      uVar4 = (uint)*(byte *)(*piStack0000001c + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar4 * 4 + -4) != *piStack0000001c)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *piVar8;
    uVar4 = *puStack00000024;
    uVar12 = (uint)*(byte *)(uVar4 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar12) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar2,0);
      uVar2 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar3 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar3);
        iVar3 = func_0x00112bc8(uVar2);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar2,0);
        iVar3 = func_0x00bf260c(unaff_r11 + -0x4c);
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar2,0);
        uVar2 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar12) {
          software_interrupt(0);
        }
        iVar3 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar5 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar4 + 0xac) * 4 + -4);
    uVar12 = uVar4 <= uVar5;
    if (uVar5 != uVar4) goto LAB_00529880;
    fVar10 = (float)piVar8[5];
    fVar9 = (float)piVar8[6];
    piVar8 = *(int **)(iVar3 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))(piVar8,iVar11,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar3 = *piVar8;
      uVar4 = (uint)*(byte *)(*piStack00000018 + 0xac);
      if ((*(byte *)(iVar3 + 0xac) < uVar4) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + uVar4 * 4 + -4) != *piStack00000018)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar3 = *piVar8;
    uVar4 = (uint)*(byte *)(*piStack00000020 + 0xac);
    if ((*(byte *)(iVar3 + 0xac) < uVar4) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + uVar4 * 4 + -4) != *piStack00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = unaff_r9[1];
      uVar6 = unaff_r9[2];
      uVar7 = unaff_r9[3];
      *in_stack_00000014 = *unaff_r9;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar6;
      in_stack_00000014[3] = uVar7;
      return;
    }
    fVar13 = (float)piVar8[8];
    func_0x00ae9128(&uStack0000003c,(float)piVar8[7] - fVar10 * unaff_s16,0);
    func_0x00ae9148(&uStack0000003c,fVar13 - fVar9 * unaff_s16,0);
    func_0x00ae92a8(&uStack0000003c,fVar10,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack0000003c,fVar9,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    iVar11 = iVar11 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    iVar3 = in_stack_00000028;
  } while( true );
}
