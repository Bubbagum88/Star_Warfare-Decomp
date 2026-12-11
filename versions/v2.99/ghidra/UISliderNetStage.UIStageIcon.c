// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderNetStage_UIStageIcon__SetParentEx (UISliderNetStage_UIStageIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x501bac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00512acc) */
/* WARNING: Removing unreachable block (ram,0x00512878) */
/* WARNING: Removing unreachable block (ram,0x0051305c) */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::SetParentEx
               (UISliderNetStage_UIStageIcon *__this,void *parent,void *method)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  int in_r12;
  undefined1 *puVar4;
  char in_OV;
  undefined4 in_cr0;
  undefined1 uStack00000004;
  
  __this->klass = parent;
  puVar4 = &uStack00000004;
  pvVar1 = method;
  if ((int)method * 4 < 0 != (bool)in_OV) {
    while( true ) {
      pvVar3 = pvVar1;
      piVar2 = (int *)((int)method * 4);
      *piVar2 = (int)pvVar3 << 2;
      piVar2[1] = in_r12;
      piVar2[2] = (int)pvVar3 << 2;
      *(char *)((int)pvVar3 * 0x400 + 0xeb) = (char)in_r12;
      if ((int)pvVar3 << 2 != 0) break;
      *(undefined4 *)(puVar4 + -4) = 0x512f7e;
      *(undefined1 **)(puVar4 + -8) = puVar4;
      *(int *)(puVar4 + -0xc) = in_r12;
      *(int *)(puVar4 + -0x10) = in_r12;
      *(int *)(puVar4 + -0x14) = (int)pvVar3 << 2;
      *(void **)(puVar4 + -0x18) = (void *)((int)pvVar3 << 4);
      puVar4 = puVar4 + -0x18;
      pvVar1 = (void *)((int)pvVar3 << 4);
      method = pvVar3;
    }
    *(int *)((int)pvVar3 * 0x400 + 0xd8) = (int)pvVar3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (undefined1 *)(((uint)parent & 0xfffffff) >> 4);
  *(BADSPACEBASE **)puVar4 = register0x00000054;
  *(BADSPACEBASE **)parent = register0x00000054;
  *(undefined4 *)((int)parent + 4) = 0x511bb2;
  *puVar4 = 0;
  if (puVar4 == (undefined1 *)0x0) {
    iRam00000000 = (int)method * 4;
  }
  else {
    coprocessor_load(0,in_cr0,(int)parent + (int)__this);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage_UIStageIcon__set_Rect (UISliderNetStage_UIStageIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x502a6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::set_Rect
               (UISliderNetStage_UIStageIcon *__this,UnityEngine_Rect value,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int in_r2;
  int iVar3;
  
  uVar2 = _SetAllEnable;
  *(short *)&__this->klass = (short)method;
  iVar3 = in_r2 * 0x10;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = in_r2 << 2;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(undefined4 *)(in_r2 + 0x95) = 0;
  iVar3 = iVar3 + 0x98 >> 2;
  iVar1 = UnsignedSaturate(iVar3,0x15);
  UnsignedDoesSaturate(iVar3,0x15);
  if (iVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage_UIStageIcon___ctor (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x5035d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::_ctor(UISliderNetStage_UIStageIcon *__this,void *method)

{
  ushort *in_r3;
  ushort unaff_r4;
  short unaff_r5;
  ushort unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr5;
  
  do {
    *in_r3 = unaff_r4;
    unaff_r4 = unaff_r10 & unaff_r5 << 6;
    in_r3 = (ushort *)0x20;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51347e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0x20;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    coprocessor_movefromRt(0,9,in_cr5);
    coprocessor_movefromRt2(0,9,in_cr5);
  } while( true );
}



// bool UISliderNetStage_UIStageIcon__HandleInput (UISliderNetStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x5035e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage.UIStageIcon::HandleInput
               (UISliderNetStage_UIStageIcon *__this,UITouchInner touch,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  
  puVar1 = (undefined4 *)((touch.fingerId & 0xfffffffU) >> 4);
  *puVar1 = unaff_r5;
  *(undefined4 *)touch.fingerId = unaff_r5;
  *(undefined4 *)(touch.fingerId + 4) = unaff_r7;
  *(char *)puVar1 = (char)unaff_r5;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = unaff_r6;
  }
  else {
    coprocessor_load(0,in_cr0,__this);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage_UIStageIcon__Destory (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x503744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::Destory(UISliderNetStage_UIStageIcon *__this,void *method)

{
  undefined4 in_cr8;
  undefined1 uStack00000188;
  
  coprocessor_store(0xd,in_cr8,&uStack00000188);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UISliderNetStage_UIStageIcon__get_Rect (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x503794

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISliderNetStage.UIStageIcon::get_Rect(UISliderNetStage_UIStageIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage_UIStageIcon__Draw (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x5037a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::Draw(UISliderNetStage_UIStageIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



