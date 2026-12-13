// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24fde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::_cctor(void *__this,void *method)

{
  int *piVar1;
  undefined4 extraout_r3;
  undefined4 in_r3;
  int iVar2;
  int unaff_r6;
  code *unaff_r10;
  undefined4 extraout_r12;
  undefined4 in_r12;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 extraout_s2;
  undefined4 in_s2;
  undefined8 unaff_d8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x25fde6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    iVar2 = *(int *)(unaff_r6 + 0xc);
    *(undefined4 *)(iVar2 + 4) = in_s2;
    *(undefined8 *)(iVar2 + 0x40) = unaff_d8;
    piVar3 = (int *)((int)register0x00000054 + 0x3b0);
    coprocessor_load(8,in_cr8,(undefined1 *)((int)register0x00000054 + -0x10));
    puVar4 = (undefined4 *)((int)register0x00000054 + 0x3b4);
    iVar2 = *(int *)((int)register0x00000054 + 0x3bc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x3cc);
    unaff_r6 = iVar2 << 2;
    piVar1 = (int *)(*unaff_r10)(*piVar3,*piVar3 << 3,*puVar4);
    *piVar1 = iVar2 + -0x80;
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    in_r3 = extraout_r3;
    in_r12 = extraout_r12;
    in_s2 = extraout_s2;
  } while( true );
}
