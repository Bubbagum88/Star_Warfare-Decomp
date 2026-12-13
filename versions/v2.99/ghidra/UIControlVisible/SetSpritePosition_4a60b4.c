// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, int32_t subIndex, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x4a60b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,int subIndex,UnityEngine_Vector2 position,
               void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  float fVar4;
  void *pvStack_14;
  
  fVar4 = position.x;
  iVar1 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar1) = unaff_r4;
  iVar1 = in_r12 + iVar1 * 0x10;
  iVar2 = *(int *)(iVar1 + 0x10);
  pvStack_14 = method;
  if (iVar2 == 0) {
    fVar4 = (float)func_0x00bbf674(iVar1,index,&pvStack_14);
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    fVar4 = (float)func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(fVar4,piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}
