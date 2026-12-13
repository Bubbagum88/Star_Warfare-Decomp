// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__OnDestroy (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a65b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::OnDestroy(UICursor *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *extraout_r1;
  int in_r2;
  int iVar3;
  uint unaff_r4;
  int *piVar4;
  int unaff_r5;
  
  if ((uint)(in_r2 * 2) <= unaff_r4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
    method = extraout_r1;
  }
  iVar2 = unaff_r5 + unaff_r4 * 4;
  iVar3 = *(int *)(iVar2 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674(iVar2,method);
  }
  piVar4 = *(int **)(iVar3 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674(iVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(*piVar4 + 0x1b0));
  return;
}
