// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderAvatar__HandleInput (UISliderAvatar_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42de18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAvatar::HandleInput(UISliderAvatar *__this,UITouchInner touch,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined1 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  uint uVar7;
  uint uVar8;
  code *unaff_r5;
  int unaff_r6;
  int unaff_r11;
  undefined4 extraout_r12;
  undefined4 *puVar9;
  undefined1 *unaff_lr;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 auStack_30 [6];
  undefined4 auStack_18 [2];
  
  *unaff_lr = (char)unaff_lr;
  coprocessor_load(0,in_cr0,unaff_r11 + 0x140);
  coprocessor_load(0,in_cr0,unaff_r11 + 0x10);
  *(char *)((int)touch.position.y + 1) = (char)(unaff_lr + touch.fingerId * 4);
  uVar3 = *(undefined2 *)((int)touch.position.y + 0x18);
  uVar4 = *(ushort *)(touch.fingerId + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)((int)touch.position.y + 0xc) = uVar3;
  *(ushort *)(touch.fingerId + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar7 = (uint)(byte)cVar1;
  iVar6 = (*unaff_r5)(uVar7 << 2,touch.fingerId,(uint)(unaff_lr + touch.fingerId * 4) >> 8,
                      (int)touch.position.y * 4 >> 0x11);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + (int)touch.position.y * 4 + -0x84);
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = auStack_18 + 4;
  bVar10 = iVar6 < 0;
  while (!bVar10) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)((int)puVar9 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar9 + -8) = puVar9;
    *(undefined4 *)((int)puVar9 + -0xc) = extraout_r12;
    *(undefined4 *)((int)puVar9 + -0x10) = 0xeb1d55a1;
    puVar9 = (undefined4 *)((int)puVar9 + -0x10);
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return (bool)uVar5;
}
