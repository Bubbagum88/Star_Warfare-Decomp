// UIButtonSound - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonSound__OnClick (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x1ab0d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnClick(UIButtonSound *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr15;
  
  iVar2 = in_r2 >> 0x20;
  uVar1 = *(ushort *)(iVar2 + 0x10);
  coprocessor_load(0,in_cr0,0xe1a00004);
  coprocessor_movefromRt(10,5,7,in_cr2,in_cr15);
  *(char *)(((in_r3 << 5) >> 0x20) + iVar2 * 8) = (char)(iVar2 * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + iVar2) = 0;
  *(undefined2 *)((uint)uVar1 + iVar2 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
