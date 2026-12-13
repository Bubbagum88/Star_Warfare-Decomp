// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__Add (UISliderTab_o* __this, UITab_o* tab, const MethodInfo* method);
// RVA 0x50e610

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051f032) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Add(UISliderTab *__this,UITab *tab,void *method)

{
  undefined4 unaff_r4;
  int iVar1;
  uint unaff_r5;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  if ((unaff_r5 & 0x7fffffff) == 0) {
    coprocessor_function(0xf,0,2,in_cr7,in_cr8,in_cr12);
    unaff_r10 = unaff_r10 + ((uint)method >> 0x18);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
    coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr5);
    coprocessor_load(0,in_cr0,unaff_r4);
  }
  iVar1 = -0x1c5fefff;
  puVar2 = auStack_20;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}
