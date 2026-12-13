// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__set_Position (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x518fd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Position(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int *piVar7;
  int *unaff_r7;
  float fVar8;
  float fVar9;
  undefined4 *unaff_r9;
  int unaff_r11;
  undefined1 uVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float fVar11;
  undefined4 *in_stack_00000028;
  int in_stack_0000003c;
  UISpriteSet UStack00000040;
  void *in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  void *in_stack_00000060;
  void *in_stack_00000064;
  System_Collections_ArrayList *in_stack_00000068;
  void *in_stack_0000006c;
  
  func_0x00bf260c();
  func_0x00bbf674();
  iVar1 = *unaff_r7;
  uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
  if (!(bool)uVar10) goto LAB_005298e8;
  uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
  uVar10 = _DAT_00e653fc <= uVar4;
  if (uVar4 != _DAT_00e653fc) goto LAB_005298e8;
  func_0x00ae9128();
  func_0x00ae9148();
  func_0x00ae92a8();
  func_0x00ae92c8();
  iVar1 = 1;
  in_stack_0000005c = 0;
  in_stack_00000058 = 0;
  in_stack_00000054 = 0;
  uStack00000050 = 0;
  do {
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
    if (iVar2 <= iVar1) goto LAB_00529854;
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar7;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar2 = *piVar7;
    uVar10 = (uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar2 + 0xac);
    if (!(bool)uVar10) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x3c));
      func_0x00bbf534(uVar3,0);
      uVar3 = func_0x00bf260c(unaff_r11 + -0x3c);
      iVar1 = unaff_r11 + -0x40;
      do {
        func_0x00bf260c(iVar1);
        iVar1 = func_0x00112bc8(uVar3);
        func_0x00bec858(unaff_r11 + -0x4c,*(undefined4 *)(iVar1 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x4c));
        func_0x00bbf534(uVar3,0);
        iVar1 = func_0x00bf260c(unaff_r11 + -0x4c);
LAB_005298e8:
        func_0x00bec858(unaff_r11 + -0x44,*(undefined4 *)(iVar1 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x44));
        func_0x00bbf534(uVar3,0);
        uVar3 = func_0x00bf260c(unaff_r11 + -0x44);
        if (!(bool)uVar10) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4);
    uVar10 = _DAT_00e653fc <= uVar4;
    if (uVar4 != _DAT_00e653fc) goto LAB_00529880;
    fVar9 = (float)piVar7[5];
    fVar8 = (float)piVar7[6];
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))(piVar7,iVar1,*(undefined4 *)(*piVar7 + 0x160));
    if (piVar7 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar7;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar2 = *piVar7;
    if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar3 = unaff_r9[1];
      uVar5 = unaff_r9[2];
      uVar6 = unaff_r9[3];
      *in_stack_00000028 = *unaff_r9;
      in_stack_00000028[1] = uVar3;
      in_stack_00000028[2] = uVar5;
      in_stack_00000028[3] = uVar6;
      return;
    }
    fVar11 = (float)piVar7[8];
    func_0x00ae9128(&uStack00000050,(float)piVar7[7] - fVar9 * 0.5,0);
    func_0x00ae9148(&uStack00000050,fVar11 - fVar8 * 0.5,0);
    func_0x00ae92a8(&uStack00000050,fVar9,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000050,fVar8,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    UISpriteSet::UnionRect(&UStack00000040,rct1,rct2,in_stack_0000006c);
    iVar1 = iVar1 + 1;
    in_stack_00000060 = UStack00000040.klass;
    in_stack_00000064 = UStack00000040.monitor;
    in_stack_00000068 = UStack00000040.m_Sprite;
    in_stack_0000006c = in_stack_0000004c;
    unaff_r5 = in_stack_0000003c;
  } while( true );
}
