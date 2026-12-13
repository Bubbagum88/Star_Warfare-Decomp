// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4c3878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::_cctor(void *__this,void *method)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint in_r2;
  int extraout_r2;
  undefined1 *in_r3;
  undefined1 *puVar4;
  int extraout_r3;
  int iVar5;
  int unaff_r8;
  int unaff_r11;
  bool bVar6;
  undefined8 uVar7;
  undefined1 uStack00000120;
  undefined1 *in_stack_000001c0;
  undefined1 auStack_7ffffffe [2147483638];
  
  iVar3 = (int)__this >> 0x20;
  bVar6 = SCARRY4(iVar3,(unaff_r8 + iVar3) * 0x10000);
  iVar5 = 7;
  do {
    iVar2 = iVar5;
    while( true ) {
      puVar4 = in_r3;
      iVar5 = (int)puVar4 * 0x10;
      if ((in_r2 & 0x40000000) != 0) break;
      in_r3 = puVar4;
      if (iVar5 == 0) goto LAB_004d35ea;
      if (bVar6) break;
      do {
        *(char *)(iVar5 + iVar2) = (char)iVar5;
      } while ((in_r2 & 0x3fffffff) == 0);
      in_r3 = &uStack00000120;
      in_stack_000001c0 = puVar4;
      if (-1 < (int)(in_r2 << 2)) {
LAB_004d35ea:
        *(int *)(in_r2 * 4 + ((int)in_r3 >> 0x20)) = (int)in_r3 >> 0x20;
        uVar7 = func_0x0013aa7c(iVar3 * 0x40001);
        iVar5 = (int)((ulonglong)uVar7 >> 0x20);
        *(undefined4 *)(extraout_r3 + (int)uVar7) = 0xe7;
        *(undefined2 *)(extraout_r2 * 4 + 0x30) = 0xe7;
        *(undefined2 *)(extraout_r3 + 0x30) = 0xe7;
        sVar1 = (short)(extraout_r3 >> 0x15);
        *(short *)(extraout_r2 * 4 + 0x30) = sVar1;
        *(undefined2 *)(iVar5 + 0x32) = 0xe7;
        *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar1;
        *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
        func_0x00134a94(unaff_r8 + unaff_r11 + iVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    *(uint *)(puVar4 + iVar2) = in_r2 << 2;
    in_r3 = (undefined1 *)((int)register0x00000054 + 0x270);
    bVar6 = SBORROW4(iVar2,0x8c);
    iVar5 = (int)register0x00000054 + unaff_r11 + 0x2c4;
    iVar3 = iVar2;
  } while( true );
}
