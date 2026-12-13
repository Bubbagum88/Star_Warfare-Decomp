// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Insert (UISliderAvatar_o* __this, int32_t id, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x42bd88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Insert
               (UISliderAvatar *__this,int id,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  undefined1 *puVar1;
  code cVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  uint extraout_r2;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_r12;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  float in_s4;
  float unaff_s16;
  uint uStack00000000;
  UISliderAvatar_Avatar3D *pUStack00000010;
  undefined1 uStack00000164;
  
  coprocessor_function(3,3,1,in_cr11,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar6 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
  UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar6 * 2);
  puVar1 = &uStack00000164;
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,(*(ushort *)(iVar6 * 2) >> 5) + 0x14);
  uVar4 = *(undefined2 *)((int)method + 0x18);
  uVar5 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar5 + 0xc) = uVar5;
  *(undefined2 *)((int)method + 0xc) = uVar4;
  *(ushort *)(iVar7 + 0xc) = uVar5;
  *(undefined2 *)(uVar5 + 0x2a) = uVar4;
  cVar2 = UNRECOVERED_JUMPTABLE[2];
  uVar8 = (uint)(byte)cVar2;
  pUStack00000010 = avatar3D;
  iVar6 = (*UNRECOVERED_JUMPTABLE)
                    (unaff_s16 - in_s4,uVar8 << 2,iVar7,avatar3D,(int)method * 4 >> 0x11);
  bVar3 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar2;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar2;
  uStack00000000 = (uint)*(byte *)((uint)bVar3 + (int)method * 4 + -0x84);
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  bVar10 = iVar6 < 0;
  uVar9 = uStack00000000;
  while (!bVar10) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x43fff2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb1d55a1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar1 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar9 << 2);
  return;
}
