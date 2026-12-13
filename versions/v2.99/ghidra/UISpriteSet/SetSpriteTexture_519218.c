// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x519218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  void *extraout_r3;
  void *pvVar7;
  undefined4 uVar8;
  int unaff_r5;
  int *unaff_r6;
  int *piVar9;
  float fVar10;
  float fVar11;
  int unaff_r10;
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
  undefined4 *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  uint *in_stack_00000028;
  int in_stack_0000002c;
  UISpriteSet UStack00000030;
  void *in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  void *in_stack_00000050;
  void *in_stack_00000054;
  System_Collections_ArrayList *in_stack_00000058;
  void *in_stack_0000005c;
  System_Collections_ArrayList *pSVar14;
  void *pvVar15;
  
LAB_0052973c:
  iVar1 = *unaff_r6;
  uVar5 = *in_stack_00000028;
  uVar12 = false;
  if ((uint)*(byte *)(uVar5 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) {
    uVar3 = *(uint *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(uVar5 + 0xac) * 4 + -4);
    uVar12 = uVar5 <= uVar3;
    if (uVar3 == uVar5) {
      fVar11 = (float)unaff_r6[5];
      fVar10 = (float)unaff_r6[6];
      piVar9 = *(int **)(unaff_r5 + 8);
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
        uVar5 = (uint)*(byte *)(*in_stack_0000001c + 0xac);
        if ((*(byte *)(iVar1 + 0xac) < uVar5) ||
           (*(int *)(*(int *)(iVar1 + 0x58) + uVar5 * 4 + -4) != *in_stack_0000001c)) {
          func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar1 + 0x18));
          uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
          func_0x00bbf534(uVar2,0);
          func_0x00bf260c(unaff_r11 + -0x38);
          goto LAB_005297fc;
        }
      }
      iVar1 = *piVar9;
      uVar5 = (uint)*(byte *)(*in_stack_00000024 + 0xac);
      if ((*(byte *)(iVar1 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar1 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000024)) {
        func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar1 + 0x18));
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
        uVar2 = in_stack_00000014[1];
        uVar6 = in_stack_00000014[2];
        uVar8 = in_stack_00000014[3];
        *in_stack_00000018 = *in_stack_00000014;
        in_stack_00000018[1] = uVar2;
        in_stack_00000018[2] = uVar6;
        in_stack_00000018[3] = uVar8;
        return;
      }
      fVar13 = (float)piVar9[8];
      func_0x00ae9128(&uStack00000040,(float)piVar9[7] - fVar11 * unaff_s16,0);
      func_0x00ae9148(&uStack00000040,fVar13 - fVar10 * unaff_s16,0);
      func_0x00ae92a8(&uStack00000040,fVar11,0);
      rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000040,fVar10,0);
      rct2.m_YMin = (float)extraout_var_00._0_4_;
      rct2.m_Width = (float)extraout_var_00._4_4_;
      rct2.m_Height = (float)extraout_var_00._8_4_;
      rct2.m_XMin = extraout_s4;
      rct1.m_YMin = (float)extraout_var._0_4_;
      rct1.m_Width = (float)extraout_var._4_4_;
      rct1.m_Height = (float)extraout_var._8_4_;
      pSVar14 = in_stack_00000058;
      pvVar15 = in_stack_0000005c;
      uVar2 = uStack00000040;
      uVar6 = in_stack_00000044;
      UnionRect(&UStack00000030,rct1,rct2,in_stack_0000005c);
      unaff_r10 = unaff_r10 + 1;
      in_stack_00000050 = UStack00000030.klass;
      in_stack_00000054 = UStack00000030.monitor;
      in_stack_00000058 = UStack00000030.m_Sprite;
      in_stack_0000005c = in_stack_0000003c;
      piVar9 = *(int **)(in_stack_0000002c + 8);
      pvVar7 = UStack00000030.monitor;
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
        pvVar7 = extraout_r3;
      }
      pcVar4 = *(code **)(*piVar9 + 0x16c);
      iVar1 = (*pcVar4)(piVar9,*(undefined4 *)(*piVar9 + 0x170),pcVar4,pvVar7,pSVar14,pvVar15,uVar2,
                        uVar6);
      if (iVar1 <= unaff_r10) goto LAB_00529854;
      piVar9 = *(int **)(in_stack_0000002c + 8);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      unaff_r6 = (int *)(**(code **)(*piVar9 + 0x15c))
                                  (piVar9,unaff_r10,*(undefined4 *)(*piVar9 + 0x160));
      unaff_r5 = in_stack_0000002c;
      if (unaff_r6 != (int *)0x0) goto code_r0x005296e4;
      goto LAB_00529738;
    }
  }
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
code_r0x005296e4:
  iVar1 = *unaff_r6;
  uVar5 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
  if ((*(byte *)(iVar1 + 0xac) < uVar5) ||
     (*(int *)(*(int *)(iVar1 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000020)) {
    func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(unaff_r11 + -0x40);
LAB_00529738:
    func_0x00bbf674();
  }
  goto LAB_0052973c;
}
