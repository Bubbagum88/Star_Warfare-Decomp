// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NavigationBarUI__HandleInput (NavigationBarUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x43331c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationBarUI::HandleInput(NavigationBarUI *__this,UITouchInner touch,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *extraout_r3;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  iVar1 = func_0x006324ec(0xe50b40ac);
  iVar2 = func_0x004fc808(0);
  *(int *)(iVar1 + 8) = iVar2 >> 0x20;
  puVar3 = (undefined4 *)(uint)*(ushort *)((iVar2 >> 0x20) * 2);
  uVar4 = *extraout_r3;
  iVar1 = extraout_r3[1];
  uVar5 = extraout_r3[4];
  *(undefined4 *)((int)extraout_r3 << 3) = extraout_r3[2];
  *puVar3 = uVar4;
  puVar3[1] = uVar5;
  puVar3[2] = iVar1 << 2;
  *(undefined1 *)(iVar1 + 1) = 0xb2;
  *(undefined1 *)(iVar1 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar3 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
