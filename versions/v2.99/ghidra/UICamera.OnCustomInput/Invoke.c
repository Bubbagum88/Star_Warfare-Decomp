// UICamera.OnCustomInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera_OnCustomInput__Invoke (UICamera_OnCustomInput_o* __this, const MethodInfo* method);
// RVA 0x495f90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004a5f26) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera.OnCustomInput::Invoke(UICamera_OnCustomInput *__this,void *method)

{
  undefined2 uVar1;
  int iVar2;
  uint in_r2;
  int extraout_r3;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 *puStack00000000;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  
  puStack00000000 = &uStack00000008;
  uStack00000004 = 0x4a5bfa;
  iVar2 = (in_r12 + ((in_r2 >> 4) + 0x58 >> 0x11)) * 0x40;
  iRam00e59540 = unaff_r7;
  func_0x00372100(in_r12 * 2,iVar2 >> 0x20);
  uVar1 = *(undefined2 *)(extraout_r3 + iVar2);
  *(short *)(iVar2 + 4) = (short)iVar2;
  *(char *)(unaff_r7 + 4) = (char)uVar1 << 2;
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
