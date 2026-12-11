// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void UIGift__Close (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c29ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Close(UIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGift__Create (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c29b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Create(UIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGift__Hide (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c360c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Hide(UIGift *__this,void *method)

{
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r8;
  int unaff_r11;
  
  *(undefined1 *)(unaff_r5 + 0x1e) = unaff_r6;
  func_0x00134a94(unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGift__Show (UIGift_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x4c361c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Show(UIGift *__this,int duration,void *method)

{
  short sVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r3;
  int unaff_r4;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_cr13;
  undefined8 uVar3;
  undefined1 auStack_20 [32];
  
  coprocessor_store(0,in_cr13,auStack_20);
  *(undefined1 *)(unaff_r4 << 0x1a) = 0;
  uVar3 = func_0x0013aa7c(((int)__this >> 4) + (int)method * 0x40000);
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



// void UIGift__Draw (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c362c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Draw(UIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGift__Destory (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c3634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Destory(UIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIGift__HandleEvent (UIGift_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4c3760

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::HandleEvent(UIGift *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  undefined1 unaff_r6;
  int unaff_r8;
  int unaff_r11;
  
  uRameb1bb280 = unaff_r6;
  func_0x00134a94((int)&control->klass + unaff_r8 + unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



