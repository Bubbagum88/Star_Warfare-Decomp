// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x5190c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  int *piVar8;
  float unaff_r7;
  float unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar9;
  float in_s0;
  float in_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float unaff_s18;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  uint *in_stack_00000024;
  int in_stack_00000028;
  UISpriteSet UStack0000002c;
  void *in_stack_00000038;
  undefined4 uStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  void *in_stack_0000004c;
  void *in_stack_00000050;
  System_Collections_ArrayList *in_stack_00000054;
  void *in_stack_00000058;
  System_Collections_ArrayList *pSVar10;
  void *pvVar11;
  
  pSVar10 = method;
  do {
    func_0x00ae9128(unaff_r4,in_s2 - in_s0,frame,method,pSVar10);
    func_0x00ae9148(unaff_r4,unaff_s18 - unaff_r7 * unaff_s16,0);
    func_0x00ae92a8(unaff_r4,unaff_r8,0);
    rct1.m_XMin = (float)func_0x00ae92c8(unaff_r4,unaff_r7,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    pSVar10 = in_stack_00000054;
    pvVar11 = in_stack_00000058;
    uVar2 = uStack0000003c;
    uVar5 = in_stack_00000040;
    uVar7 = in_stack_00000044;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    unaff_r10 = unaff_r10 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    piVar8 = *(int **)(in_stack_00000028 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar8 + 0x16c))(piVar8,*(undefined4 *)(*piVar8 + 0x170));
    if (iVar1 <= unaff_r10) goto LAB_00529854;
    piVar8 = *(int **)(in_stack_00000028 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar6 = *(code **)(*piVar8 + 0x15c);
    piVar8 = (int *)(*pcVar6)(piVar8,unaff_r10,*(undefined4 *)(*piVar8 + 0x160),pcVar6,pSVar10,
                              pvVar11,uVar2,uVar5,uVar7);
    if (piVar8 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar8;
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
    iVar1 = *piVar8;
    uVar3 = *in_stack_00000024;
    uVar9 = (uint)*(byte *)(uVar3 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac);
    if (!(bool)uVar9) {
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
        if (!(bool)uVar9) {
          software_interrupt(0);
        }
        iVar1 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar3 + 0xac) * 4 + -4);
    uVar9 = uVar3 <= uVar4;
    if (uVar4 != uVar3) goto LAB_00529880;
    unaff_r8 = (float)piVar8[5];
    unaff_r7 = (float)piVar8[6];
    piVar8 = *(int **)(in_stack_00000028 + 8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x15c))
                              (piVar8,unaff_r10,*(undefined4 *)(*piVar8 + 0x160));
    if (piVar8 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *piVar8;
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
    iVar1 = *piVar8;
    uVar3 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
    if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
       (method = *(void **)(iVar1 + 0x58),
       *(int *)((int)method + uVar3 * 4 + -4) != *in_stack_00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar5 = in_stack_00000010[2];
      uVar7 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar5;
      in_stack_00000014[3] = uVar7;
      return;
    }
    in_s2 = (float)piVar8[7];
    unaff_r4 = &uStack0000003c;
    frame = 0;
    in_s0 = unaff_r8 * unaff_s16;
    unaff_s18 = (float)piVar8[8];
  } while( true );
}
