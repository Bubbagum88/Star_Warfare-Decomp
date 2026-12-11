// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITooltip___ctor (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5254c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::_ctor(UITooltip *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  uint *in_r2;
  uint uVar3;
  undefined4 *in_r3;
  UIWidget *unaff_r5;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *unaff_r6;
  int in_r12;
  undefined4 unaff_lr;
  
  uVar2 = *in_r2;
  uVar3 = in_r2[2];
  *in_r3 = unaff_r5;
  in_r3[1] = in_r12;
  in_r3[2] = unaff_lr;
  uVar2 = (uVar2 & in_r12 << 0x18) >> 8;
  if (*(int *)(uVar2 + 0x60) == 0) {
    func_0x00ba83b8(uVar2,0,uVar3);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r6,(UnityEngine_Object *)unaff_r5,(void *)0x0);
  if (bVar1) {
    pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar4,(void *)0x0);
      unaff_r5[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(unaff_r5,(UnityEngine_Material *)unaff_r5,(void *)0x0);
  unaff_r5[1].mColor.a = -NAN;
  return;
}



// void UITooltip__Awake (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5254e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Awake(UITooltip *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  uint *in_r2;
  uint uVar3;
  undefined4 *in_r3;
  UIWidget *unaff_r5;
  UnityEngine_Object *pUVar4;
  int in_r12;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr9;
  float in_s0;
  float in_s2;
  float unaff_s30;
  
  *(undefined1 *)&unaff_r5->klass = 0;
  pUVar4 = (UnityEngine_Object *)coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_store(0,in_cr0,0xe5900100);
  uVar2 = *in_r2;
  uVar3 = in_r2[2];
  *in_r3 = unaff_r5;
  in_r3[1] = in_r12;
  in_r3[2] = unaff_lr;
  uVar2 = (uVar2 & in_r12 << 0x18) >> 8;
  if (*(int *)(uVar2 + 0x60) == 0) {
    func_0x00ba83b8((in_s2 + in_s0) * unaff_s30 - (in_s2 + in_s0),uVar2,0,uVar3);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)unaff_r5,(void *)0x0);
  if (bVar1) {
    pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar4,(void *)0x0);
      unaff_r5[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(unaff_r5,(UnityEngine_Material *)unaff_r5,(void *)0x0);
  unaff_r5[1].mColor.a = -NAN;
  return;
}



// void UITooltip__OnDestroy (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x525544

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::OnDestroy(UITooltip *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r4 + 0x140);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITooltip__Start (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5255ac
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00536876

// void UITooltip__SetAlpha (UITooltip_o* __this, float val, const MethodInfo* method);
// RVA 0x52574c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetAlpha(UITooltip *__this,float val,void *method)

{
  void *in_r2;
  int *piVar1;
  void *in_r3;
  int *unaff_r4;
  void *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  __this->klass = in_r2;
  __this->monitor = in_r3;
  __this->m_CachedPtr = unaff_r5;
  piVar1 = (int *)*unaff_r4;
  *piVar1 = (int)piVar1 << 2;
  piVar1[1] = (int)(unaff_r4 + 2);
  piVar1[2] = (int)unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITooltip__Update (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x52581c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Update(UITooltip *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  *in_r2 = __this;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr7);
  return;
}



// void UITooltip__SetText (UITooltip_o* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x525ac8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetText(UITooltip *__this,System_String *tooltipText,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  UIWidget *unaff_r5;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *unaff_r6;
  int in_r12;
  undefined4 unaff_lr;
  
  uVar2 = *(uint *)method;
  uVar3 = *(undefined4 *)((int)method + 8);
  *in_r3 = unaff_r5;
  in_r3[1] = in_r12;
  in_r3[2] = unaff_lr;
  uVar2 = (uVar2 & in_r12 << 0x18) >> 8;
  if (*(int *)(uVar2 + 0x60) == 0) {
    func_0x00ba83b8(uVar2,0,uVar3,in_r3,method);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r6,(UnityEngine_Object *)unaff_r5,(void *)0x0);
  if (bVar1) {
    pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar4,(void *)0x0);
      unaff_r5[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(unaff_r5,(UnityEngine_Material *)unaff_r5,(void *)0x0);
  unaff_r5[1].mColor.a = -NAN;
  return;
}



// void UITooltip__ShowText (Il2CppObject* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x526454

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::ShowText(void *__this,System_String *tooltipText,void *method)

{
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0xf,0,6,in_cr8,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



