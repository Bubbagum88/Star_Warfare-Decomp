// DeviceLogUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DeviceLogUI___ctor (DeviceLogUI_o* __this, const MethodInfo* method);
// RVA 0x358770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceLogUI::_ctor(DeviceLogUI *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r6;
  int in_stack_00000330;
  
  iVar1 = in_r3 * 4;
  *(undefined4 *)(in_stack_00000330 + iVar1) = 0xe3590000;
  *(char *)((iVar1 >> 0x20) + unaff_r6) = (char)(iVar1 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



