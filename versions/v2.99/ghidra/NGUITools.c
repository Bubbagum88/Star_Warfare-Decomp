// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// float NGUITools__get_soundVolume (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e534c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUITools::get_soundVolume(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__set_soundVolume (Il2CppObject* __this, float value, const MethodInfo* method);
// RVA 0x2e5488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_soundVolume(void *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NGUITools__get_fileAccess (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e55a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::get_fileAccess(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, const MethodInfo* method);
// RVA 0x2e55e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,void *method)

{
  short sVar1;
  int unaff_r6;
  undefined1 auStack_7ffffffe [2147483638];
  
  sVar1 = (short)__this + 6;
  if (-1 < unaff_r6 << 2) {
    sVar1 = (short)((int)register0x00000054 + 0x330);
  }
  ((short *)(unaff_r6 * 4))[1] = (short)(unaff_r6 << 2);
  *(short *)(unaff_r6 * 4) = sVar1;
  return (UnityEngine_AudioSource *)0x0;
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, float pitch, const MethodInfo* method);
// RVA 0x2e5674

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,float volume,float pitch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, const MethodInfo* method);
// RVA 0x2e5dfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,float volume,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NGUITools__GetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e5e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::GetActive(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  bool bVar2;
  
  if (cRam00e72978 == '\0') {
    func_0x00b9583c(0x1d3a);
    cRam00e72978 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)go,(void *)0x0);
  if (bVar1) {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UnityEngine.GameObject::get_activeInHierarchy(go,(void *)0x0);
  }
  return bVar2;
}



// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x2e5f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW * NGUITools::OpenURL(void *__this,System_String *url,void *method)

{
  UnityEngine_WWW *in_r3;
  
  return in_r3;
}



// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, UnityEngine_WWWForm_o* form, const MethodInfo* method);
// RVA 0x2e60a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW *
NGUITools::OpenURL(void *__this,System_String *url,UnityEngine_WWWForm *form,void *method)

{
  int unaff_r6;
  
  if (unaff_r6 == 0) {
    *(byte *)((int)method + 6) = (byte)__this & (byte)url;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NGUITools__RandomRange (Il2CppObject* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x2e625c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::RandomRange(void *__this,int min,int max,void *method)

{
  uint unaff_r6;
  
  *(short *)(((int)unaff_r6 >> 2) + 8) = (short)__this;
  *(void **)(((int)unaff_r6 >> 2) + 0x38) = __this;
  if ((unaff_r6 & 0x3fffffff) == 0) {
    uRam00000000 = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ((undefined2 *)(unaff_r6 * 4))[1] = (short)(unaff_r6 << 2);
  *(undefined2 *)(unaff_r6 * 4) = (short)__this;
  return 0;
}



// System_String_o* NGUITools__GetHierarchy (Il2CppObject* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2e6278

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetHierarchy(void *__this,UnityEngine_GameObject *obj,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Color_o NGUITools__ParseColor (Il2CppObject* __this, System_String_o* text, int32_t offset, const MethodInfo* method);
// RVA 0x2e648c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ParseColor(void *__this,System_String *text,int offset,void *method)

{
  undefined2 unaff_r4;
  int unaff_r6;
  undefined2 in_r12;
  
  *(undefined2 *)((int)&text->klass + offset) = unaff_r4;
  *(undefined2 *)(unaff_r6 + -0x1a6ff020) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* NGUITools__EncodeColor (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e65fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::EncodeColor(void *__this,UnityEngine_Color c,void *method)

{
  int in_r2;
  int in_r3;
  uint unaff_r5;
  int *unaff_pc;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_pc = in_r3;
    *(ushort *)(in_r3 + in_r2) = (ushort)((unaff_r5 & 0xff) << 8) | (ushort)(unaff_r5 >> 8) & 0xff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NGUITools__ParseSymbol (Il2CppObject* __this, System_String_o* text, int32_t index, System_Collections_Generic_List_Color__o* colors, bool premultiply, const MethodInfo* method);
// RVA 0x2e6624

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::ParseSymbol
              (void *__this,System_String *text,int index,void *colors,bool premultiply,void *method
              )

{
  undefined1 unaff_r4;
  
  *(undefined1 *)colors = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* NGUITools__StripSymbols (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x2e69d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::StripSymbols(void *__this,System_String *text,void *method)

{
  *(short *)__this = (short)__this;
  return (System_String *)0x0;
}



// UnityEngine_Camera_o* NGUITools__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x2e6b28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * NGUITools::FindCameraForLayer(void *__this,int layer,void *method)

{
  undefined2 unaff_r4;
  undefined2 *unaff_r7;
  
  unaff_r7[1] = unaff_r4;
  *unaff_r7 = (short)__this;
  return (UnityEngine_Camera *)0x0;
}



// UnityEngine_BoxCollider_o* NGUITools__AddWidgetCollider (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e6c48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_BoxCollider *
NGUITools::AddWidgetCollider(void *__this,UnityEngine_GameObject *go,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(8,0,0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NGUITools__CalculateNextDepth (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e7068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::CalculateNextDepth(void *__this,UnityEngine_GameObject *go,void *method)

{
  return 0;
}



// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo* method);
// RVA 0x2e71a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
NGUITools::AddChild(void *__this,UnityEngine_GameObject *parent,void *method)

{
  uRameb232041 = 0x2041;
  return (UnityEngine_GameObject *)0x0;
}



// UnityEngine_GameObject_o* NGUITools__AddChild (Il2CppObject* __this, UnityEngine_GameObject_o* parent, UnityEngine_GameObject_o* prefab, const MethodInfo* method);
// RVA 0x2e73e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
NGUITools::AddChild(void *__this,UnityEngine_GameObject *parent,UnityEngine_GameObject *prefab,
                   void *method)

{
  UnityEngine_GameObject *unaff_r4;
  
  return unaff_r4;
}



// UISprite_o* NGUITools__AddSprite (Il2CppObject* __this, UnityEngine_GameObject_o* go, UIAtlas_o* atlas, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x2e7678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite *
NGUITools::AddSprite
          (void *__this,UnityEngine_GameObject *go,UIAtlas *atlas,System_String *spriteName,
          void *method)

{
  return __this;
}



// UnityEngine_GameObject_o* NGUITools__GetRoot (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e783c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * NGUITools::GetRoot(void *__this,UnityEngine_GameObject *go,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__Destroy (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x2e7924

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Destroy(void *__this,UnityEngine_Object *obj,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__DestroyImmediate (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x2e7a98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::DestroyImmediate(void *__this,UnityEngine_Object *obj,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x2e7bb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Broadcast(void *__this,System_String *funcName,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,2,in_cr7,in_cr2);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_function(10,0xb,2,in_cr0,in_cr7,in_cr7);
  coprocessor_function(7,3,4,in_cr6,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x2e7d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  return;
}



// bool NGUITools__IsChild (Il2CppObject* __this, UnityEngine_Transform_o* parent, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x2e7e94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::IsChild(void *__this,UnityEngine_Transform *parent,UnityEngine_Transform *child,
                       void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,3,in_cr7,in_cr12);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,3,in_cr7,in_cr1);
  coprocessor_movefromRt(7,1,5,in_cr9,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__Activate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x2e803c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Activate(void *__this,UnityEngine_Transform *t,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(8,1,0,in_cr6,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__SetActiveSelf (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2e81f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActiveSelf(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,3,in_cr7,in_cr1);
  coprocessor_movefromRt(7,1,5,in_cr9,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__Deactivate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x2e8224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Deactivate(void *__this,UnityEngine_Transform *t,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_movefromRt(8,0,0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__SetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2e82d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActive(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__SetActiveChildren (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2e83a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActiveChildren(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  func_0x006f8f10(__this,go,state,method,method);
  return;
}



// void NGUITools__SetLayer (Il2CppObject* __this, UnityEngine_GameObject_o* go, int32_t layer, const MethodInfo* method);
// RVA 0x2e8514

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetLayer(void *__this,UnityEngine_GameObject *go,int layer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o NGUITools__Round (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2e8650

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 NGUITools::Round(void *__this,UnityEngine_Vector3 v,void *method)

{
  if (((uint)__this & 0xffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return v;
}



// void NGUITools__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x2e8900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MakePixelPerfect(void *__this,UnityEngine_Transform *t,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NGUITools__Save (Il2CppObject* __this, System_String_o* fileName, System_Byte_array* bytes, const MethodInfo* method);
// RVA 0x2e8b50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::Save(void *__this,System_String *fileName,void *bytes,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* NGUITools__Load (Il2CppObject* __this, System_String_o* fileName, const MethodInfo* method);
// RVA 0x2e8dd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::Load(void *__this,System_String *fileName,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Color_o NGUITools__ApplyPMA (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e8ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ApplyPMA(void *__this,UnityEngine_Color c,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float in_s6;
  float in_stack_0000000c;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_moveto(10,1,0,method,in_cr3,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr12);
  *(float *)((uint)__this >> 8) = (float)(((int)__this >> 0x20) + -0x10) + in_s6 * (c.r - c.g * c.b)
  ;
  ((float *)((uint)__this >> 8))[1] = in_stack_0000000c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,2,in_cr7,in_cr2);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_function(10,0xb,2,in_cr0,in_cr7,in_cr7);
  coprocessor_function(7,3,4,in_cr6,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__MarkParentAsChanged (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e8f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MarkParentAsChanged(void *__this,UnityEngine_GameObject *go,void *method)

{
  return;
}



// System_Reflection_PropertyInfo_o* NGUITools__GetSystemCopyBufferProperty (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e9028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_PropertyInfo * NGUITools::GetSystemCopyBufferProperty(void *__this,void *method)

{
  *(void **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* NGUITools__get_clipboard (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e91c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::get_clipboard(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NGUITools__set_clipboard (Il2CppObject* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x2e92d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_clipboard(void *__this,System_String *value,void *method)

{
  undefined2 unaff_r4;
  int unaff_r6;
  int in_stack_0000005c;
  
  *(undefined2 *)(unaff_r6 + 0x14) = unaff_r4;
  *(undefined2 *)(in_stack_0000005c + 0x14) = unaff_r4;
                    /* WARNING: Could not recover jumptable at 0x002f91ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*method)(in_stack_0000005c + unaff_r6,in_stack_0000005c,method,unaff_r6 << 2);
  return;
}



// void NGUITools___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e9380

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::_cctor(void *__this,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr14;
  undefined4 in_s2;
  
  VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_moveto(10,4,0,method,in_cr1,in_cr0);
  coprocessor_function(0xd,1,7,in_cr5,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* NGUITools__GetName_object_ (Il2CppObject* __this, const MethodInfo_9C3224* method);
// RVA 0x9c3224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetName<object>(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* NGUITools__AddChild_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* parent, const MethodInfo_AFA530* method);
// RVA 0xafa530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUITools::AddChild<object>(void *__this,UnityEngine_GameObject *parent,void *method)

{
  code *pcVar1;
  int in_r3;
  uint uVar2;
  int unaff_r6;
  undefined4 unaff_r7;
  
  uVar2 = (int)__this >> 0x20;
  if (unaff_r6 == 0) {
    uRam0000000a = (undefined1)(uVar2 >> 2);
    *(int *)in_r3 = in_r3;
    *(int *)(in_r3 + 4) = (int)parent << 1;
    *(undefined4 *)(in_r3 + 8) = 0x72;
    *(undefined4 *)(in_r3 + 0xc) = 0;
    *(undefined4 *)(in_r3 + 0x10) = unaff_r7;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x58,0xb0c438);
    (*pcVar1)();
  }
  *(int *)(unaff_r6 + 0x58) = unaff_r6;
  if (((int)__this >> 0x1f & 1U) == 0 || unaff_r6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(uVar2 + 0x20) = uVar2;
  *(short *)(*(int *)(unaff_r6 + 8) + 0x20) = (short)*(undefined4 *)(unaff_r6 + 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* NGUITools__AddWidget_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA620* method);
// RVA 0xafa620

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UISprite>,
   NGUITools::AddWidget<UILabel> */

UILabel * NGUITools::AddWidget<UILabel>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int in_r3;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  int unaff_r6;
  int in_r12;
  int iVar2;
  undefined4 in_cr0;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0xb0a626;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    iVar2 = in_r12 + 200;
    coprocessor_load(0,in_cr0,in_r12);
    *(char *)(unaff_r6 + 0x16) = (char)in_r3;
    unaff_r5[0xf] = (char)in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xb0b5e6;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x1c) = iVar2;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0xe3a02000;
    unaff_r5 = &UNK_00b0bdcc;
    *(int *)(in_r3 * 2) = in_r3;
    piVar1 = (int *)(in_r3 >> 0x20);
    *(char *)(unaff_r6 * 2) = (char)unaff_r6;
    in_r3 = *(int *)((int)register0x00000054 + -0x1c);
    unaff_r6 = *(int *)((int)register0x00000054 + -0x18);
    if (-1 < unaff_r6) break;
    *piVar1 = in_r3 * 8;
    piVar1[1] = (int)&UNK_00b0bdcc;
    software_hlt(4);
    unaff_r4 = *(undefined4 *)(in_r3 * 8 + 0x58);
    in_r12 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1cc);
  }
  *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0xb0afde;
  *(undefined1 **)((int)register0x00000054 + -0x1d4) =
       (undefined1 *)((int)register0x00000054 + -0x1cc);
  *(int *)((int)register0x00000054 + -0x1d8) = iVar2;
  *(undefined4 *)((int)register0x00000054 + -0x1dc) = 0xe3a02000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UISprite_o* NGUITools__AddWidget_UISprite_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA620* method);
// RVA 0xafa620

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UISprite>,
   NGUITools::AddWidget<UILabel> */

UILabel * NGUITools::AddWidget<UILabel>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int in_r3;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  int unaff_r6;
  int in_r12;
  int iVar2;
  undefined4 in_cr0;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0xb0a626;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    iVar2 = in_r12 + 200;
    coprocessor_load(0,in_cr0,in_r12);
    *(char *)(unaff_r6 + 0x16) = (char)in_r3;
    unaff_r5[0xf] = (char)in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xb0b5e6;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x1c) = iVar2;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0xe3a02000;
    unaff_r5 = &UNK_00b0bdcc;
    *(int *)(in_r3 * 2) = in_r3;
    piVar1 = (int *)(in_r3 >> 0x20);
    *(char *)(unaff_r6 * 2) = (char)unaff_r6;
    in_r3 = *(int *)((int)register0x00000054 + -0x1c);
    unaff_r6 = *(int *)((int)register0x00000054 + -0x18);
    if (-1 < unaff_r6) break;
    *piVar1 = in_r3 * 8;
    piVar1[1] = (int)&UNK_00b0bdcc;
    software_hlt(4);
    unaff_r4 = *(undefined4 *)(in_r3 * 8 + 0x58);
    in_r12 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1cc);
  }
  *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0xb0afde;
  *(undefined1 **)((int)register0x00000054 + -0x1d4) =
       (undefined1 *)((int)register0x00000054 + -0x1cc);
  *(int *)((int)register0x00000054 + -0x1d8) = iVar2;
  *(undefined4 *)((int)register0x00000054 + -0x1dc) = 0xe3a02000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UILabel_o* NGUITools__AddWidget_UILabel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA620* method);
// RVA 0xafa620

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UISprite>,
   NGUITools::AddWidget<UILabel> */

UILabel * NGUITools::AddWidget<UILabel>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int in_r3;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  int unaff_r6;
  int in_r12;
  int iVar2;
  undefined4 in_cr0;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0xb0a626;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    iVar2 = in_r12 + 200;
    coprocessor_load(0,in_cr0,in_r12);
    *(char *)(unaff_r6 + 0x16) = (char)in_r3;
    unaff_r5[0xf] = (char)in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xb0b5e6;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x1c) = iVar2;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0xe3a02000;
    unaff_r5 = &UNK_00b0bdcc;
    *(int *)(in_r3 * 2) = in_r3;
    piVar1 = (int *)(in_r3 >> 0x20);
    *(char *)(unaff_r6 * 2) = (char)unaff_r6;
    in_r3 = *(int *)((int)register0x00000054 + -0x1c);
    unaff_r6 = *(int *)((int)register0x00000054 + -0x18);
    if (-1 < unaff_r6) break;
    *piVar1 = in_r3 * 8;
    piVar1[1] = (int)&UNK_00b0bdcc;
    software_hlt(4);
    unaff_r4 = *(undefined4 *)(in_r3 * 8 + 0x58);
    in_r12 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1cc);
  }
  *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0xb0afde;
  *(undefined1 **)((int)register0x00000054 + -0x1d4) =
       (undefined1 *)((int)register0x00000054 + -0x1cc);
  *(int *)((int)register0x00000054 + -0x1d8) = iVar2;
  *(undefined4 *)((int)register0x00000054 + -0x1dc) = 0xe3a02000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* NGUITools__FindInParents_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}



// UITable_o* NGUITools__FindInParents_UITable_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}



// UIRoot_o* NGUITools__FindInParents_UIRoot_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}



// UIPanel_o* NGUITools__FindInParents_UIPanel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}



// UIDraggablePanel_o* NGUITools__FindInParents_UIDraggablePanel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}



// UIDraggableCamera_o* NGUITools__FindInParents_UIDraggableCamera_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}



// UIInput_o* NGUITools__FindInParents_UIInput_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}



// System_Object_array* NGUITools__FindActive_object_ (Il2CppObject* __this, const MethodInfo_B021B0* method);
// RVA 0xb021b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<InvDatabase>,
   NGUITools::FindActive<Camera>, NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvDatabase_array* NGUITools__FindActive_InvDatabase_ (Il2CppObject* __this, const MethodInfo_B021B0* method);
// RVA 0xb021b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<InvDatabase>,
   NGUITools::FindActive<Camera>, NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Camera_array* NGUITools__FindActive_Camera_ (Il2CppObject* __this, const MethodInfo_B021B0* method);
// RVA 0xb021b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<InvDatabase>,
   NGUITools::FindActive<Camera>, NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UISprite_array* NGUITools__FindActive_UISprite_ (Il2CppObject* __this, const MethodInfo_B021B0* method);
// RVA 0xb021b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<InvDatabase>,
   NGUITools::FindActive<Camera>, NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UILabel_array* NGUITools__FindActive_UILabel_ (Il2CppObject* __this, const MethodInfo_B021B0* method);
// RVA 0xb021b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindActive<object>, NGUITools::FindActive<InvDatabase>,
   NGUITools::FindActive<Camera>, NGUITools::FindActive<UISprite>, NGUITools::FindActive<UILabel> */

void * NGUITools::FindActive<UILabel>(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



