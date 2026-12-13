// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a5f68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int unaff_r6;
  int in_r12;
  float extraout_s1;
  UnityEngine_Vector2 UVar6;
  
  iVar2 = in_r12 + unaff_r6;
  iVar5 = *(int *)(iVar2 + 0xc);
  uVar3 = *(int *)(iVar2 + 8) - 0x84;
  if ((uint)((int)method * 2) <= uVar3) {
    uVar1 = func_0x00bc04b4((int)method * 2,*(undefined4 *)(*(int *)(iVar2 + 4) + 4),method,
                            *(int *)(*(int *)(iVar2 + 4) + 8) << 2);
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar5 + uVar3 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar4 = *(int **)(iVar2 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar6.x = (float)(**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(*piVar4 + 0x1b0));
  UVar6.y = extraout_s1;
  return UVar6;
}
