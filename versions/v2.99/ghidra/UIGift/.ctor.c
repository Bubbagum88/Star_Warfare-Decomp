// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift___ctor (UIGift_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x4c298c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004d10cc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::_ctor(UIGift *__this,UIStateManager *stateMgr,void *method)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int in_r3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int extraout_r3;
  int unaff_r4;
  int iVar6;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined8 uVar7;
  undefined1 uStack00000108;
  undefined1 *in_stack_000001a8;
  undefined1 auStack_7ffffffe [2147483618];
  
  if (in_r3 != 0) {
    *(char *)(unaff_r11 + in_r12) = (char)unaff_r4;
    uRam00000046 = (undefined2)unaff_r4;
    *(undefined2 *)(unaff_r4 + 0x3c) = uRam00000046;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (undefined1 *)0x0;
  iVar6 = (int)(unaff_r11 + (uint)uRam00000010 * 0x10) >> 0x20;
  iVar3 = 8;
  do {
    iVar2 = iVar6;
    while( true ) {
      puVar5 = puVar4;
      iVar6 = (int)puVar5 * 0x10;
      if (((uint)method & 0x40000000) != 0) break;
      puVar4 = puVar5;
      if (iVar6 == 0) goto LAB_004d35ea;
      if (SBORROW4(iVar3,0x8c)) break;
      do {
        *(char *)(iVar6 + iVar2) = (char)iVar6;
      } while (((uint)method & 0x3fffffff) == 0);
      puVar4 = &uStack00000108;
      in_stack_000001a8 = puVar5;
      if (-1 < (int)method << 2) {
LAB_004d35ea:
        *(int *)((int)method * 4 + ((int)puVar4 >> 0x20)) = (int)puVar4 >> 0x20;
        uVar7 = func_0x0013aa7c(iVar3 * 0x40001);
        iVar6 = (int)((ulonglong)uVar7 >> 0x20);
        *(undefined4 *)(extraout_r3 + (int)uVar7) = 0xe7;
        *(undefined2 *)(extraout_r2 * 4 + 0x30) = 0xe7;
        *(undefined2 *)(extraout_r3 + 0x30) = 0xe7;
        sVar1 = (short)(extraout_r3 >> 0x15);
        *(short *)(extraout_r2 * 4 + 0x30) = sVar1;
        *(undefined2 *)(iVar6 + 0x32) = 0xe7;
        *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar1;
        *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
        func_0x00134a94(unaff_r8 + unaff_r11 + iVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    *(int *)(puVar5 + iVar2) = (int)method << 2;
    puVar4 = (undefined1 *)((int)register0x00000054 + 600);
    iVar6 = (int)register0x00000054 + unaff_r11 + 0x2ac;
    iVar3 = iVar2;
  } while( true );
}
