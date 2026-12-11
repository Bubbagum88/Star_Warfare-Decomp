// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITexture___ctor (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::_ctor(UITexture *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 in_r3;
  UIWidget *__this_00;
  UnityEngine_Object *unaff_r5;
  int unaff_r6;
  UnityEngine_Object *pUVar3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_loadlong(0xb,in_cr0,unaff_r8 + 0x3fc);
  if (unaff_r6 >> 2 != 0) {
    _ctor = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = unaff_r10 + in_r12 * 0x100000;
  coprocessor_moveto(0,0,0,0,in_cr0,in_cr8);
  *(int *)(unaff_r7 * 0x10) = unaff_r7 * 0x10;
  __this_00 = (UIWidget *)((int)unaff_r5 * 0x2000);
  if (*(int *)((((uint)__this_00 & in_r12 << 0x18) >> 8) + 0x60) == 0) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)(uVar2 & uVar2 >> 0x1c),unaff_r5,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = (UnityEngine_Object *)__this_00[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar3 = (UnityEngine_Object *)__this_00[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar3,(void *)0x0);
      __this_00[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(__this_00,(UnityEngine_Material *)unaff_r5,(void *)0x0);
  __this_00[1].mColor.a = -NAN;
  return;
}



// UnityEngine_Rect_o UITexture__get_uvRect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524178

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITexture::get_uvRect(UITexture *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITexture__set_uvRect (UITexture_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x52418c
// (no function at this address)

// UnityEngine_Shader_o* UITexture__get_shader (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Shader * UITexture::get_shader(UITexture *__this,void *method)

{
  UnityEngine_Shader *in_r3;
  undefined4 in_cr13;
  undefined1 auStack_20 [24];
  
  coprocessor_load(0,in_cr13,auStack_20);
  return in_r3;
}



// void UITexture__set_shader (UITexture_o* __this, UnityEngine_Shader_o* value, const MethodInfo* method);
// RVA 0x5243a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_shader(UITexture *__this,UnityEngine_Shader *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UITexture__get_hasDynamicMaterial (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5244c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_hasDynamicMaterial(UITexture *__this,void *method)

{
  int iVar1;
  undefined1 in_r3;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  iVar1 = (int)__this >> 0x1f;
  coprocessor_moveto(0,0,2,iVar1,in_cr0,in_cr0);
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_load(0,in_cr0,unaff_pc);
  coprocessor_movefromRt(0xb,3,0,in_cr4,in_cr6);
  software_bkpt(0x5a);
  return (bool)in_r3;
}



// bool UITexture__get_keepMaterial (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_keepMaterial(UITexture *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined1 in_stack_00000000;
  
  *(int *)((int)&__this->klass + unaff_r7) = unaff_r10 + unaff_r6;
  return (bool)in_stack_00000000;
}



// UnityEngine_Material_o* UITexture__get_material (UITexture_o* __this, const MethodInfo* method);
// RVA 0x52455c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UITexture::get_material(UITexture *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_24 [20];
  
  coprocessor_load(0,in_cr13,auStack_24);
  return (UnityEngine_Material *)0xe59020d4;
}



// void UITexture__set_material (UITexture_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x52478c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_material(UITexture *__this,UnityEngine_Material *value,void *method)

{
  void *unaff_r4;
  
  value->klass = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UITexture__get_premultipliedAlpha (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5248d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITexture::get_premultipliedAlpha(UITexture *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Texture_o* UITexture__get_mainTexture (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UITexture::get_mainTexture(UITexture *__this,void *method)

{
  undefined4 in_cr13;
  UnityEngine_Texture *in_stack_00000000;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0,in_cr13,auStack_10);
  return in_stack_00000000;
}



// void UITexture__set_mainTexture (UITexture_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x524b28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_mainTexture(UITexture *__this,UnityEngine_Texture *value,void *method)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r10;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)(unaff_r10 + -0x11ff75f0);
  puVar2 = (undefined4 *)((int)method + (in_r12 >> 0x11));
  *puVar2 = method;
  puVar2[1] = in_r3;
  puVar2[2] = piVar1;
  piVar3 = (int *)*piVar1;
  *piVar3 = (int)piVar3 << 2;
  piVar3[1] = unaff_r10 + -0x11ff75e8;
  piVar3[2] = (int)piVar1;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITexture__OnDestroy (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::OnDestroy(UITexture *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)(in_r2 + (in_r12 >> 0x11));
  *piVar1 = in_r2;
  piVar1[1] = in_r3;
  piVar1[2] = unaff_r5;
  piVar1 = __this->klass;
  *piVar1 = (int)piVar1 << 2;
  piVar1[1] = (int)&__this->m_CachedPtr;
  piVar1[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITexture__MakePixelPerfect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::MakePixelPerfect(UITexture *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  coprocessor_load(0,in_cr1,unaff_r4);
  coprocessor_moveto(0,0,2,__this,in_cr0,in_cr0);
  *(UITexture **)((int)__this * 2) = __this;
  coprocessor_load(0,in_cr0,unaff_pc);
  coprocessor_movefromRt(0xb,3,0,in_cr4,in_cr6);
  software_bkpt(0x5a);
  return;
}



// void UITexture__OnFill (UITexture_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x524fb4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00536876

