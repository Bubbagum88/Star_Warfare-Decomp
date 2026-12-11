// UICamera.Highlighted - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICamera_Highlighted___ctor (UICamera_Highlighted_o* __this, const MethodInfo* method);
// RVA 0x495f54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera.Highlighted::_ctor(UICamera_Highlighted *__this,void *method)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 in_r2;
  undefined4 *in_r3;
  uint uVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  bVar2 = bRam00000009;
  uVar3 = (uint)bRam00000009;
  *in_r3 = in_r2;
  in_r3[1] = in_r3;
  in_r3[2] = 0;
  in_r3[3] = unaff_r7;
  if (unaff_r7 == 0x80) {
    uVar1 = *(undefined2 *)((int)in_r3 + unaff_r6);
    *(ushort *)(uVar3 + 4) = (ushort)bVar2;
    cRam00000004 = (char)uVar1 << 2;
    uRam00000000 = 0;
    coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



