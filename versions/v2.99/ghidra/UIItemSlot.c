// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIItemSlot___ctor (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x404880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::_ctor(UIItemSlot *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIItemSlot__OnTooltip (UIItemSlot_o* __this, bool show, const MethodInfo* method);
// RVA 0x404920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnTooltip(UIItemSlot *__this,bool show,void *method)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  int iVar5;
  int *unaff_r8;
  int in_r12;
  undefined8 in_d16;
  undefined8 in_d18;
  uint uStack00000168;
  
  *(undefined4 *)unaff_r4 = unaff_r4;
  bVar2 = (bool)hasExclusiveAccess((undefined4 *)(in_r12 + 0x284));
  if (bVar2) {
    *(undefined4 *)(in_r12 + 0x284) = 0;
  }
  uStack00000168 = (uint)!bVar2;
  iVar3 = *unaff_r8;
  iVar4 = unaff_r8[1];
  iVar5 = unaff_r8[2];
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar4;
  *(int *)(iVar3 + 8) = iVar5;
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}



// void UIItemSlot__OnClick (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x405240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnClick(UIItemSlot *__this,void *method)

{
  int *in_r3;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  software_bkpt(0x81);
  *(undefined4 *)((int)method + -0x69c00000) = 0xe5900000;
  *unaff_lr = 0x69c00000;
  coprocessor_load(0,in_cr0,auStack_10);
  coprocessor_load(0xb,in_cr14,*in_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIItemSlot__OnDrop (UIItemSlot_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x40534c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00415aa0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnDrop(UIItemSlot *__this,UnityEngine_GameObject *go,void *method)

{
  int *in_r3;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  software_bkpt(0x81);
  go[-0x8caffda].m_CachedPtr = (void *)0xe59f0074;
  *unaff_lr = 0x6983fe30;
  coprocessor_load(0,in_cr0,auStack_10);
  coprocessor_load(0xb,in_cr14,*in_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIItemSlot__UpdateCursor (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x405470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::UpdateCursor(UIItemSlot *__this,void *method)

{
  return;
}



// void UIItemSlot__OnDrag (UIItemSlot_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x405590

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnDrag(UIItemSlot *__this,UnityEngine_Vector2 delta,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIItemSlot__Update (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x4056d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::Update(UIItemSlot *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  *(int *)((int)&__this->klass + unaff_r6 * 2) = unaff_r6 * 2;
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



