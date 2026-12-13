// UIScrollBar.OnScrollBarChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar_OnScrollBarChange__Invoke (UIScrollBar_OnScrollBarChange_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x425744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnScrollBarChange::Invoke
               (UIScrollBar_OnScrollBarChange *__this,UIScrollBar *sb,void *method)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *unaff_r5;
  void *pvVar6;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 auStack_c [4];
  
  pvVar4 = sb->monitor;
  pvVar6 = sb->m_CachedPtr;
  *unaff_r5 = 0;
  unaff_r5[1] = method;
  unaff_r5[2] = pvVar4;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = pvVar6;
  coprocessor_load(0,in_cr0,(int)pvVar6 * 2);
  coprocessor_load(0,in_cr12,auStack_c);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)((int)pvVar6 * 2);
  uVar1 = uRame3500004;
  if (((uint)pvVar6 & 0x20000000) == 0) {
    uRame350000e = (short)((int)pvVar6 << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar5 = (uint)uRame3500004;
  *(char *)((int)method + 2) = (char)uRame3500004 << 2;
  puVar3 = (undefined4 *)(uVar5 * 4);
  *puVar3 = 0xe3500000;
  puVar3[1] = uVar5;
  puVar3[2] = pvVar6;
  puVar3[3] = 0x8d400000;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)((int)pvVar6 + 0x34) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)((int)pvVar6 + 1) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
