// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__SetBuyBtn (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x42b5e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetBuyBtn
               (UISliderAds_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  uint extraout_r2;
  int unaff_r4;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r12;
  undefined1 *puVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  float fVar11;
  float unaff_s16;
  int iStack00000018;
  undefined1 *puStack00000020;
  undefined4 uStack00000024;
  undefined1 uStack00000028;
  undefined1 uStack00000038;
  undefined4 uStack00000048;
  undefined1 uStack0000019c;
  
  coprocessor_moveto(10,0,0,ui,in_cr0,in_cr5);
  fVar11 = *(float *)(unaff_r4 + 0x40);
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  coprocessor_function(3,3,1,in_cr11,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar5 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
  UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar5 * 2);
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,(*(ushort *)(iVar5 * 2) >> 5) + 0x14);
  uStack00000048 = 0xe1a05000;
  uVar3 = *(undefined2 *)(normalModule + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(normalModule + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar7 = (uint)(byte)cVar1;
  iVar5 = (*UNRECOVERED_JUMPTABLE)
                    (unaff_s16 - fVar11,uVar7 << 2,iVar6,0xe1a05000,normalModule * 4 >> 0x11);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
  iStack00000018 = uVar7 << 2;
  uVar8 = (uint)*(byte *)((uint)bVar2 + normalModule * 4 + -0x84);
  uStack00000024 = 0x43e8f6;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar5 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = &uStack00000038;
  bVar10 = iVar5 < 0;
  _uStack00000038 = uVar8;
  while (!bVar10) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)(puVar9 + -4) = 0x43fff2;
    *(undefined1 **)(puVar9 + -8) = puVar9;
    *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar9 + -0x10) = 0xeb1d55a1;
    puVar9 = puVar9 + -0x10;
    iVar5 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)&uStack0000019c * 0x800 + 0x30);
  puStack00000020 = &uStack00000028;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return;
}
