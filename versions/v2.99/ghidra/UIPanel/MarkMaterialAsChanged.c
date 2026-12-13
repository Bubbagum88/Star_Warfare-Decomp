// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__MarkMaterialAsChanged (UIPanel_o* __this, UnityEngine_Material_o* mat, bool sort, const MethodInfo* method);
// RVA 0x417990

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::MarkMaterialAsChanged
               (UIPanel *__this,UnityEngine_Material *mat,bool sort,void *method)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  *(int *)((unaff_r5 >> 0x20) + 4) = unaff_r5 >> 0x20;
  if (unaff_r11 == 0x3ef3fe0) {
    *(UnityEngine_Material **)(unaff_r7 + 0x18) = mat;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  coprocessor_load(0,in_cr5,0xe0860104);
  *(undefined2 *)((int)method + -0x7de7fbf0) = 0x410;
  uRame3a00000 = 0;
  *(short *)(unaff_r5 * 2) = (short)*(char *)(unaff_r5 + 0x8601040) << 2;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(undefined **)(iVar1 >> 0x20) = &UNK_00429f34;
  *(short *)(&UNK_00429f34 + unaff_r5) = (short)(iVar1 >> 0x1f);
  return;
}
