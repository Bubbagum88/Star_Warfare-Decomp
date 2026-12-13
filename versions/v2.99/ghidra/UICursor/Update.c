// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Update (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a67a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Update(UICursor *__this,void *method)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined *puVar4;
  undefined1 auStack_18 [4];
  
  puVar4 = &UNK_00988d0c;
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  iVar1 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar1) = 0x85;
  iVar1 = in_r12 + iVar1 * 0x10;
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    puVar4 = (undefined *)func_0x00bbf674(&UNK_00988d0c,iVar1,method,auStack_18);
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(puVar4,iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}
