// UIGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIGrid___ctor (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x4c3b88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::_ctor(UIGrid *__this,void *method)

{
  short sVar1;
  int in_r2;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int iStack000000a0;
  
  *(undefined4 *)(unaff_r7 + unaff_r6) = 0;
  iStack000000a0 = unaff_r11 >> 0x20;
  *(undefined2 *)(unaff_r6 + 0x30) = unaff_r4;
  *(undefined2 *)(((uint)method & 0xffff) + 0x30) = unaff_r4;
  sVar1 = (short)(unaff_r11 >> 0x1f);
  *(short *)(in_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)((int)method + 0x32) = unaff_r4;
  *(short *)(iStack000000a0 + 0x32) = sVar1;
  *(char *)(in_r2 * 4 + 0x1e) = (char)unaff_r6;
  func_0x00134a94(unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void UIGrid__Reposition (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x4c3bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Reposition(UIGrid *__this,void *method)

{
  undefined2 unaff_r4;
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 + 0x3a) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGrid__Update (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x4c4318

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Update(UIGrid *__this,void *method)

{
  short sVar1;
  int iVar2;
  int extraout_r2;
  int in_r3;
  int extraout_r3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  undefined8 uVar3;
  
  *(int *)(unaff_r7 + (in_r3 >> 0x20)) = in_r3 >> 0x20;
  uVar3 = func_0x0013aa7c((int)method * 0x40001);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(extraout_r3 + (int)uVar3) = 0xe7;
  *(undefined2 *)(extraout_r2 * 4 + 0x30) = 0xe7;
  *(undefined2 *)(extraout_r3 + 0x30) = 0xe7;
  sVar1 = (short)(extraout_r3 >> 0x15);
  *(short *)(extraout_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)(iVar2 + 0x32) = 0xe7;
  *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar1;
  *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
  func_0x00134a94(unaff_r8 + unaff_r11 + iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIGrid__SortByName (Il2CppObject* __this, UnityEngine_Transform_o* a, UnityEngine_Transform_o* b, const MethodInfo* method);
// RVA 0x4c4330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIGrid::SortByName(void *__this,UnityEngine_Transform *a,UnityEngine_Transform *b,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



