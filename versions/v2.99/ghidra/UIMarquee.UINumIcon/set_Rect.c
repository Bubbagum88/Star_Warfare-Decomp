// UIMarquee.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee_UINumIcon__set_Rect (UIMarquee_UINumIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x414bc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::set_Rect(UIMarquee_UINumIcon *__this,UnityEngine_Rect value,void *method)

{
  uint uVar1;
  undefined1 *puVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr15;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr1);
  coprocessor_load(0,in_cr0,0xe5d0000c);
  uVar1 = unaff_lr + (unaff_r4 >> 1);
  if (uVar1 < 0xfffffff8) {
    iVar3 = *(int *)(uVar1 + 0xc);
    puVar2 = (undefined1 *)(((*(uint *)(in_r3 + 4) & 0x3fffffff) >> 0xe) * 4);
    *puVar2 = (char)*(undefined4 *)(uVar1 + 8);
    *(undefined1 **)(iVar3 + 0x18) = puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr7,0xe5d001b0);
  coprocessor_function(0xf,3,4,in_cr15,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
