// UIGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGrid__Start (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x4c3ba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Start(UIGrid *__this,void *method)

{
  short sVar1;
  UIGrid *pUVar2;
  UIGrid *pUVar3;
  int iVar4;
  uint in_r2;
  int extraout_r2;
  undefined1 *in_r3;
  undefined1 *puVar5;
  int extraout_r3;
  int unaff_r8;
  int unaff_r11;
  char in_OV;
  undefined8 uVar6;
  undefined1 uStack00000130;
  undefined1 *in_stack_000001d0;
  undefined1 auStack_7ffffffe [18];
  UIGrid aUStack_7fffffec [67108863];
  
  pUVar3 = (UIGrid *)((int)__this >> 0x20);
  do {
    pUVar2 = __this;
    while( true ) {
      puVar5 = in_r3;
      if ((in_r2 & 0x40000000) != 0) break;
      in_r3 = puVar5;
      if ((int)puVar5 * 0x10 == 0) goto LAB_004d35ea;
      if (in_OV != '\0') break;
      do {
        *(char *)(&pUVar2->klass + (int)puVar5 * 4) = (char)((int)puVar5 * 0x10);
      } while ((in_r2 & 0x3fffffff) == 0);
      in_r3 = &uStack00000130;
      in_stack_000001d0 = puVar5;
      if (-1 < (int)(in_r2 << 2)) {
LAB_004d35ea:
        *(int *)(in_r2 * 4 + ((int)in_r3 >> 0x20)) = (int)in_r3 >> 0x20;
        uVar6 = func_0x0013aa7c((int)pUVar3 * 0x40001);
        iVar4 = (int)((ulonglong)uVar6 >> 0x20);
        *(undefined4 *)(extraout_r3 + (int)uVar6) = 0xe7;
        *(undefined2 *)(extraout_r2 * 4 + 0x30) = 0xe7;
        *(undefined2 *)(extraout_r3 + 0x30) = 0xe7;
        sVar1 = (short)(extraout_r3 >> 0x15);
        *(short *)(extraout_r2 * 4 + 0x30) = sVar1;
        *(undefined2 *)(iVar4 + 0x32) = 0xe7;
        *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar1;
        *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
        func_0x00134a94(unaff_r8 + unaff_r11 + iVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    *(uint *)(puVar5 + (int)pUVar2) = in_r2 << 2;
    in_r3 = (undefined1 *)((int)register0x00000054 + 0x280);
    in_OV = SBORROW4((int)pUVar2,0x8c);
    __this = (UIGrid *)((int)register0x00000054 + unaff_r11 + 0x2d4);
    pUVar3 = pUVar2;
  } while( true );
}
