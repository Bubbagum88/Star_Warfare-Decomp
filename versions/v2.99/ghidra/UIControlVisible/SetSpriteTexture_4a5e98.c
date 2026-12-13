// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4a5e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_stack_00000028;
  
  coprocessor_loadlong(0,in_cr0,in_r12 * 2 + 0x18);
  if (in_r12 * 2 == 0) {
    func_0x00bbf674(0,index,in_stack_00000028);
    index = extraout_r1;
  }
  if (*(uint *)(unaff_r5 + 0xc) < 0xe7) {
    uVar1 = func_0x00bc04b4(*(uint *)(unaff_r5 + 0xc),index);
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(unaff_r5 + 0x3a8);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}
