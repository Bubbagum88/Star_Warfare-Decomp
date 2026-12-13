// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x5191bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture
               (UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *unaff_r6;
  int *piVar11;
  float fVar12;
  float fVar13;
  int unaff_r10;
  int unaff_r11;
  undefined1 in_ZR;
  undefined1 uVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct2;
  float unaff_s16;
  float fVar15;
  undefined8 uVar16;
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
  void *pvVar17;
  
  uVar16 = CONCAT44(ui,__this);
  iVar3 = -0x14e900b0;
  do {
    if ((bool)in_ZR) {
LAB_00529738:
      func_0x00bbf674((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    }
    else {
      iVar5 = *in_stack_0000001c;
      iVar1 = *unaff_r6;
      uVar8 = (uint)*(byte *)(iVar1 + 0xac);
      if ((uVar8 < *(byte *)(iVar5 + 0xac)) ||
         (uVar8 = *(uint *)(iVar1 + 0x58),
         *(int *)(uVar8 + (uint)*(byte *)(iVar5 + 0xac) * 4 + -4) != iVar5)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar1 + 0x18),iVar5,uVar8,module);
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar2,0);
        uVar16 = func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar1 = *unaff_r6;
    uVar8 = *in_stack_00000024;
    uVar9 = (uint)*(byte *)(iVar1 + 0xac);
    uVar14 = *(byte *)(uVar8 + 0xac) <= uVar9;
    if (!(bool)uVar14) {
LAB_00529880:
      func_0x00bec858(unaff_r11 + -0x3c,*(undefined4 *)(iVar1 + 0x18),uVar8,uVar9,module);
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
        if (!(bool)uVar14) {
          software_interrupt(0);
        }
        iVar3 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar9 = *(uint *)(iVar1 + 0x58);
    uVar4 = *(uint *)(uVar9 + (uint)*(byte *)(uVar8 + 0xac) * 4 + -4);
    uVar14 = uVar8 <= uVar4;
    if (uVar4 != uVar8) goto LAB_00529880;
    fVar13 = (float)unaff_r6[5];
    fVar12 = (float)unaff_r6[6];
    piVar11 = *(int **)(iVar3 + 8);
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar11 = (int *)(**(code **)(*piVar11 + 0x15c))
                               (piVar11,unaff_r10,*(undefined4 *)(*piVar11 + 0x160));
    if (piVar11 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar1 = *in_stack_00000018;
      iVar3 = *piVar11;
      uVar8 = (uint)*(byte *)(iVar3 + 0xac);
      if ((uVar8 < *(byte *)(iVar1 + 0xac)) ||
         (uVar8 = *(uint *)(iVar3 + 0x58),
         *(int *)(uVar8 + (uint)*(byte *)(iVar1 + 0xac) * 4 + -4) != iVar1)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar3 + 0x18),iVar1,uVar8,module);
        uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar3 = *piVar11;
    uVar8 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
    if ((*(byte *)(iVar3 + 0xac) < uVar8) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + uVar8 * 4 + -4) != *in_stack_00000020)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar3 + 0x18));
      uVar2 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(unaff_r11 + -0x34);
LAB_00529854:
      uVar2 = in_stack_00000010[1];
      uVar6 = in_stack_00000010[2];
      uVar10 = in_stack_00000010[3];
      *in_stack_00000014 = *in_stack_00000010;
      in_stack_00000014[1] = uVar2;
      in_stack_00000014[2] = uVar6;
      in_stack_00000014[3] = uVar10;
      return;
    }
    fVar15 = (float)piVar11[8];
    func_0x00ae9128(&uStack0000003c,(float)piVar11[7] - fVar13 * unaff_s16,0);
    func_0x00ae9148(&uStack0000003c,fVar15 - fVar12 * unaff_s16,0);
    func_0x00ae92a8(&uStack0000003c,fVar13,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack0000003c,fVar12,0);
    rct2.m_YMin = (float)extraout_var_00._0_4_;
    rct2.m_Width = (float)extraout_var_00._4_4_;
    rct2.m_Height = (float)extraout_var_00._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    module = in_stack_00000054;
    pvVar17 = in_stack_00000058;
    uVar2 = uStack0000003c;
    uVar6 = in_stack_00000040;
    uVar10 = in_stack_00000044;
    UnionRect(&UStack0000002c,rct1,rct2,in_stack_00000058);
    unaff_r10 = unaff_r10 + 1;
    in_stack_0000004c = UStack0000002c.klass;
    in_stack_00000050 = UStack0000002c.monitor;
    in_stack_00000054 = UStack0000002c.m_Sprite;
    in_stack_00000058 = in_stack_00000038;
    piVar11 = *(int **)(in_stack_00000028 + 8);
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar11 + 0x16c))(piVar11,*(undefined4 *)(*piVar11 + 0x170));
    if (iVar3 <= unaff_r10) goto LAB_00529854;
    piVar11 = *(int **)(in_stack_00000028 + 8);
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar7 = *(code **)(*piVar11 + 0x15c);
    uVar16 = (*pcVar7)(piVar11,unaff_r10,*(undefined4 *)(*piVar11 + 0x160),pcVar7,module,pvVar17,
                       uVar2,uVar6,uVar10);
    unaff_r6 = (int *)uVar16;
    in_ZR = unaff_r6 == (int *)0x0;
    iVar3 = in_stack_00000028;
  } while( true );
}
