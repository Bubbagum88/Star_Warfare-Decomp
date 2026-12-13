// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x519264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  float unaff_r7;
  float unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 uVar9;
  undefined4 extraout_s0;
  UnityEngine_Vector2 UVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  float extraout_s4;
  undefined1 extraout_var_02 [12];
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
  
  pSVar14 = (System_Collections_ArrayList *)0xe5d210ac;
  do {
    piVar1 = (int *)(*__this[0x1d].klass)
                              (unaff_r6,unaff_r10,__this[0x1d].monitor,__this[0x1d].klass,pSVar14);
    if (piVar1 == (int *)0x0) {
LAB_005297fc:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar5 = (uint)*(byte *)(*in_stack_0000001c + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar5 * 4 + -4) != *in_stack_0000001c)) {
        func_0x00bec858(unaff_r11 + -0x38,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x38));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x38);
        goto LAB_005297fc;
      }
    }
    iVar2 = *piVar1;
    uVar5 = (uint)*(byte *)(*in_stack_00000024 + 0xac);
    if ((*(byte *)(iVar2 + 0xac) < uVar5) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000024)) {
      func_0x00bec858(unaff_r11 + -0x34,*(undefined4 *)(iVar2 + 0x18));
      uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x34));
      func_0x00bbf534(uVar3,0);
      auVar12._0_4_ = func_0x00bf260c(unaff_r11 + -0x34);
      auVar12._4_12_ = extraout_var_01;
      UVar10 = auVar12._0_8_;
LAB_00529854:
      uVar3 = in_stack_00000014[1];
      uVar6 = in_stack_00000014[2];
      uVar8 = in_stack_00000014[3];
      *in_stack_00000018 = *in_stack_00000014;
      in_stack_00000018[1] = uVar3;
      in_stack_00000018[2] = uVar6;
      in_stack_00000018[3] = uVar8;
      return UVar10;
    }
    fVar13 = (float)piVar1[8];
    func_0x00ae9128(&uStack00000040,(float)piVar1[7] - unaff_r8 * unaff_s16,0);
    func_0x00ae9148(&uStack00000040,fVar13 - unaff_r7 * unaff_s16,0);
    func_0x00ae92a8(&uStack00000040,unaff_r8,0);
    rct1.m_XMin = (float)func_0x00ae92c8(&uStack00000040,unaff_r7,0);
    rct2.m_YMin = (float)extraout_var_02._0_4_;
    rct2.m_Width = (float)extraout_var_02._4_4_;
    rct2.m_Height = (float)extraout_var_02._8_4_;
    rct2.m_XMin = extraout_s4;
    rct1.m_YMin = (float)extraout_var._0_4_;
    rct1.m_Width = (float)extraout_var._4_4_;
    rct1.m_Height = (float)extraout_var._8_4_;
    pSVar14 = in_stack_00000058;
    pvVar15 = in_stack_0000005c;
    uVar3 = uStack00000040;
    uVar6 = in_stack_00000044;
    UnionRect(&UStack00000030,rct1,rct2,in_stack_0000005c);
    unaff_r10 = unaff_r10 + 1;
    in_stack_00000050 = UStack00000030.klass;
    in_stack_00000054 = UStack00000030.monitor;
    in_stack_00000058 = UStack00000030.m_Sprite;
    in_stack_0000005c = in_stack_0000003c;
    piVar1 = *(int **)(in_stack_0000002c + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)(*piVar1 + 0x16c))(piVar1,*(undefined4 *)(*piVar1 + 0x170));
    auVar11._4_12_ = extraout_var_00;
    auVar11._0_4_ = extraout_s0;
    UVar10 = auVar11._0_8_;
    if (iVar2 <= unaff_r10) goto LAB_00529854;
    piVar1 = *(int **)(in_stack_0000002c + 8);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar7 = *(code **)(*piVar1 + 0x15c);
    piVar1 = (int *)(*pcVar7)(piVar1,unaff_r10,*(undefined4 *)(*piVar1 + 0x160),pcVar7,pSVar14,
                              pvVar15,uVar3,uVar6);
    if (piVar1 == (int *)0x0) {
LAB_00529738:
      func_0x00bbf674();
    }
    else {
      iVar2 = *piVar1;
      uVar5 = (uint)*(byte *)(*in_stack_00000020 + 0xac);
      if ((*(byte *)(iVar2 + 0xac) < uVar5) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + uVar5 * 4 + -4) != *in_stack_00000020)) {
        func_0x00bec858(unaff_r11 + -0x40,*(undefined4 *)(iVar2 + 0x18));
        uVar3 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x40));
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(unaff_r11 + -0x40);
        goto LAB_00529738;
      }
    }
    iVar2 = *piVar1;
    uVar5 = *in_stack_00000028;
    uVar9 = (uint)*(byte *)(uVar5 + 0xac) <= (uint)*(byte *)(iVar2 + 0xac);
    if (!(bool)uVar9) {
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
        if (!(bool)uVar9) {
          software_interrupt(0);
        }
        iVar2 = unaff_r11 + -0x50;
      } while( true );
    }
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(uVar5 + 0xac) * 4 + -4);
    uVar9 = uVar5 <= uVar4;
    if (uVar4 != uVar5) goto LAB_00529880;
    unaff_r8 = (float)piVar1[5];
    unaff_r7 = (float)piVar1[6];
    unaff_r6 = *(undefined4 **)(in_stack_0000002c + 8);
    if (unaff_r6 == (undefined4 *)0x0) {
      func_0x00bbf674();
    }
    __this = (UISpriteSet *)*unaff_r6;
  } while( true );
}
