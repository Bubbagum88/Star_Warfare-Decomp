// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__HandleEvent (UISliderAvatar_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x42e150

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::HandleEvent
               (UISliderAvatar *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 auStack_24 [4];
  undefined1 auStack_14 [4];
  
  puVar2 = auStack_14;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(char *)command = (char)command;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  coprocessor_storelong(0xb,in_cr14,command);
  iVar1 = (unaff_r6 << 1) >> 1;
  bVar3 = iVar1 < 0;
  while (*(int *)(iVar1 * 2) = iVar1, !bVar3) {
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    bVar3 = true;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
