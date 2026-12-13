// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISliderAvatar__ToMeterScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x42baa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToMeterScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar11;
  int unaff_lr;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  float extraout_s1;
  UnityEngine_Vector2 UVar13;
  int iStack00000050;
  undefined1 *puStack00000058;
  undefined4 uStack0000005c;
  undefined1 uStack00000060;
  undefined1 uStack00000070;
  undefined4 uStack00000080;
  
  iVar6 = iRame1a00019;
  iVar10 = iRame1a00015;
  uVar5 = uRame1a00011;
  UNRECOVERED_JUMPTABLE = pcRame1a0000d;
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  iVar9 = iRame1a00019 + -0x4c;
  if (!CARRY4((uint)pcRame1a0000d,(uint)method) || pcRame1a0000d + (int)method == (code *)0x0) {
    iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,iRame1a0001d + 0x14);
    uStack00000080 = uRame1a00011;
    uVar3 = *(undefined2 *)(iRame1a00015 + 0x18);
    uVar4 = *(ushort *)(iVar6 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar10 + 0xc) = uVar3;
    *(ushort *)(iVar6 + 0xc) = uVar4;
    iVar10 = iVar10 * 4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar7 = (uint)(byte)cVar1;
    iVar6 = (*UNRECOVERED_JUMPTABLE)(val.x,uVar7 << 2,iVar6,uVar5,iVar10 >> 0x11);
    bVar2 = *(byte *)(uVar7 + 0xb);
    *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
    iStack00000050 = uVar7 << 2;
    uVar8 = (uint)*(byte *)((uint)bVar2 + iVar10 + -0x84);
    uStack0000005c = 0x43e8f6;
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar10 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar11 = &uStack00000070;
    bVar12 = iVar10 < 0;
    _uStack00000070 = uVar8;
    while (!bVar12) {
      uVar8 = 0xeb1d55a1;
      *(undefined4 *)(puVar11 + -4) = 0x43fff2;
      *(undefined1 **)(puVar11 + -8) = puVar11;
      *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
      *(undefined4 *)(puVar11 + -0x10) = 0xeb1d55a1;
      puVar11 = puVar11 + -0x10;
      iVar10 = -0x538b;
      uRamffffac75 = 0x75;
      uRamffff58ea = 0xffffac75;
      bVar12 = true;
    }
    UNRECOVERED_JUMPTABLE = (code *)(iVar9 * 0x800 + 0x30);
    puStack00000058 = &uStack00000060;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    UVar13.x = (float)(*UNRECOVERED_JUMPTABLE)(iVar10,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
    UVar13.y = extraout_s1;
    return UVar13;
  }
  if (!CARRY4((uint)pcRame1a0000d,(uint)method) || pcRame1a0000d + (int)method == (code *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar10 = unaff_lr + (in_r12 >> 1);
  *(int *)iVar10 = iVar10;
  coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
