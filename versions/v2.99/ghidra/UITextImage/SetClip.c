// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__SetClip (UITextImage_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5230f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetClip(UITextImage *__this,UnityEngine_Rect clip_rect,void *method)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint in_r2;
  int *piVar5;
  uint in_r3;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r5;
  uint unaff_r6;
  int iVar8;
  uint unaff_r8;
  int unaff_r10;
  int in_r12;
  char in_CY;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = unaff_r6 & 0xff;
  bVar1 = (in_r2 & 0x40000000) != 0;
  if (uVar6 < 0x90 && (uint)bVar1 <= uVar6 - 0x8f) {
    iVar8 = ((int)method >> 0x20) * 4;
    *(uint *)(in_r2 + unaff_r10 + unaff_r5) = uVar6;
    uVar7 = *(undefined4 *)(iVar8 + 0xc);
    iVar4 = unaff_r6 + (unaff_r8 >> 3);
    *(undefined4 *)(*(int *)(iVar8 + 4) * 2) = uVar7;
    *(int *)(in_r2 + iVar4) = iVar4;
    *(undefined4 *)(iVar4 + in_r2) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2 = (int *)((int)((uVar6 - 0x8f) - (uint)!bVar1) >> 0x20);
  *(int **)(in_r2 + (int)piVar2) = piVar2;
  *(int **)((int)piVar2 * 2) = piVar2;
  puVar3 = (uint *)(in_r2 + (in_r12 >> 0x11));
  *puVar3 = in_r2;
  puVar3[1] = in_r3;
  puVar3[2] = unaff_r5;
  piVar5 = (int *)*piVar2;
  *piVar5 = (int)piVar5 << 2;
  piVar5[1] = (int)(piVar2 + 2);
  piVar5[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}
