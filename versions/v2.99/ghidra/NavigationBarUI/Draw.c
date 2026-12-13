// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__Draw (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x433314

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Draw(NavigationBarUI *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r2;
  undefined4 uVar3;
  undefined4 *extraout_r3;
  int unaff_r6;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  iVar1 = func_0x004fc808(0,method,in_r2,(int)__this >> 0x20);
  *(int *)(unaff_r6 + 8) = iVar1 >> 0x20;
  puVar2 = (undefined4 *)(uint)*(ushort *)((iVar1 >> 0x20) * 2);
  uVar3 = *extraout_r3;
  iVar1 = extraout_r3[1];
  uVar4 = extraout_r3[4];
  *(undefined4 *)((int)extraout_r3 << 3) = extraout_r3[2];
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2[2] = iVar1 << 2;
  *(undefined1 *)(iVar1 + 1) = 0xb2;
  *(undefined1 *)(iVar1 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar2 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
