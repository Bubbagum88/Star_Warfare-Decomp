// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIHUDPause___ctor (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x3ffedc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::_ctor(UIHUDPause *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIHUDPause__OnInit (UIHUDPause_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x3ffee4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnInit(UIHUDPause *__this,GameUIBundle *bundle,void *method)

{
  int unaff_r4;
  
  *(short *)((int)bundle * 2) = (short)unaff_r4;
  if (unaff_r4 << 2 < 0 == SBORROW4(unaff_r4,unaff_r4 << 2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void UIHUDPause__OnUIUpdate (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x40009c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041132a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnUIUpdate(UIHUDPause *__this,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined2 *)((int)method + 0x3e) = *(undefined2 *)((int)method + 6);
  *(int *)(unaff_r6 + (int)method) = unaff_r6;
  *(undefined4 *)method = unaff_r7;
  *(undefined2 *)((int)method * 2) = 0x4000;
  return;
}



// void UIHUDPause__OnTouch (UIHUDPause_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x40018c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnTouch(UIHUDPause *__this,GameUITouchEvent *touchEvent,void *method)

{
  int in_r3;
  
  UIControlVisible::AddSprites
            ((UIControlVisible *)__this,0,(UnitUI *)touchEvent,(int)method,in_r3,(void *)0x0);
  return;
}



// void UIHUDPause__OnHide (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x4005d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041132a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnHide(UIHUDPause *__this,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)(unaff_r6 + (int)method) = unaff_r6;
  *(undefined4 *)method = unaff_r7;
  *(undefined2 *)((int)method * 2) = 0x4000;
  return;
}



// void UIHUDPause__OnShow (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x400610

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnShow(UIHUDPause *__this,void *method)

{
  int in_r2;
  void *unaff_r6;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  __this[-0x1e0].klass = unaff_r6;
  *(void **)(in_r2 + 0xc) = unaff_r6;
  coprocessor_load(0,in_cr0,auStack_10);
  if (SCARRY4(unaff_lr,-0x7080)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_loadlong(0xb,in_cr14,((uint)(unaff_lr + -0x7080 >> 0xc) >> 8) - 0x3fc);
  *(undefined1 *)&__this->klass = 0;
  *(undefined1 *)((int)unaff_r6 >> 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



