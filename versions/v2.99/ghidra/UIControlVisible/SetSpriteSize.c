// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteSize (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x4a5f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteSize
               (UIControlVisible *__this,int index,UnityEngine_Vector2 size,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 uVar4;
  undefined4 uStack_28;
  
  uRame2866001 = 0xe2866001;
  *(short *)(index + 0x36) = (short)in_r12 + (short)((uint)unaff_r4 >> 0x10);
  uStack_28 = 0x51;
  uVar4 = CONCAT44(size.y,&UNK_00988d0c);
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  iVar1 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar1) = 0x85;
  iVar1 = in_r12 + iVar1 * 0x10;
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    uVar4 = func_0x00bbf674(&UNK_00988d0c,size.y,iVar1,index,&uStack_28);
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}
