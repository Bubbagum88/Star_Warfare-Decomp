// UIRatio - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRatio__CalculateRatio (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x4225b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::CalculateRatio(UIRatio *__this,void *method)

{
  ushort uVar1;
  int *piVar2;
  undefined1 *puVar3;
  int in_r2;
  int in_r3;
  uint unaff_r4;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined1 auStack_14 [4];
  
  uVar1 = *(ushort *)(in_r2 + 0x1a);
  piVar2 = (int *)((uint)(auStack_14 + (unaff_r4 >> 2)) & unaff_r8 >> 4);
  *piVar2 = in_r2;
  piVar2[1] = in_r3;
  piVar2[2] = (uint)uVar1;
  do {
    puVar3 = (undefined1 *)coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_store(0,in_cr13,0xa400ad);
    *puVar3 = (char)(auStack_14 + (unaff_r4 >> 2));
    *(undefined1 **)puVar3 = puVar3;
  } while( true );
}
