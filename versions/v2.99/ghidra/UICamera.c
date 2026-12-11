// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// bool UICamera__IsHighlighted (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x1a7714

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsHighlighted(void *__this,UnityEngine_GameObject *go,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* UICamera__get_selectedObject (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1a7dc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * UICamera::get_selectedObject(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__set_selectedObject (Il2CppObject* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x1a7e54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::set_selectedObject(void *__this,UnityEngine_GameObject *value,void *method)

{
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  *(undefined4 *)method = 0;
  *(undefined4 *)((int)method + 4) = unaff_r5;
  *(undefined4 *)((int)method + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera___ctor (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1abaf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_ctor(UICamera *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(char *)((uint)*(ushort *)((int)method + 0x20) * 2) = (char)(unaff_r7 * 0x10);
  *(char *)(unaff_r7 * 0x10 + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r3 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + 0xfe + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UICamera__get_handlesEvents (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1abc14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::get_handlesEvents(UICamera *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  
  *(char *)(get_eventHandler * 2) = (char)unaff_r4;
  *(char *)(unaff_r4 + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UICamera_o* UICamera__get_eventHandler (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1abcd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::get_eventHandler(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Camera_o* UICamera__get_cachedCamera (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1abed8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UICamera::get_cachedCamera(UICamera *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_310 [776];
  
  coprocessor_store(0,in_cr13,auStack_310);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UICamera_o* UICamera__FindCameraForLayer (Il2CppObject* __this, int32_t layer, const MethodInfo* method);
// RVA 0x1abf90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::FindCameraForLayer(void *__this,int layer,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_318 [776];
  
  coprocessor_store(0,in_cr13,auStack_318);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__Notify (Il2CppObject* __this, UnityEngine_GameObject_o* go, System_String_o* funcName, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1ac184

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Notify(void *__this,UnityEngine_GameObject *go,System_String *funcName,void *obj,
                     void *method)

{
  ushort uVar1;
  uint uVar2;
  ushort *unaff_r6;
  void *unaff_r7;
  
  uVar1 = *unaff_r6;
  uVar2 = (uint)(uVar1 >> 8);
  go->klass = unaff_r7;
  *(ushort *)((int)unaff_r7 + 0x28) = uVar1 >> 8;
  *(char *)(get_eventHandler * 2) = (char)unaff_r7;
  *(char *)((int)unaff_r7 + uVar2 * 8) = (char)(uVar2 * 8);
  software_interrupt(0x54);
  *(undefined2 *)((int)&funcName->klass + uVar2) = 0;
  *(undefined2 *)(((int)funcName >> 0xd) + uVar2 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__Highlight (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool highlighted, const MethodInfo* method);
// RVA 0x1ac3d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Highlight(void *__this,UnityEngine_GameObject *go,bool highlighted,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UICamera__get_touchCount (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ac878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::get_touchCount(void *__this,void *method)

{
  byte bVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  bVar1 = *(byte *)method;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr0);
  *in_r3 = unaff_r5;
  in_r3[1] = (uint)bVar1;
  in_r3[2] = 0xa000003;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__OnApplicationQuit (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1acb10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::OnApplicationQuit(UICamera *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Camera_o* UICamera__get_mainCamera (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1acbc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UICamera::get_mainCamera(void *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  ushort *unaff_r6;
  int iVar3;
  
  iVar3 = (int)method * 0x40;
  uVar1 = *unaff_r6;
  uVar2 = (uint)(uVar1 >> 8);
  *(int *)method = iVar3;
  *(ushort *)(iVar3 + 0x28) = uVar1 >> 8;
  *(char *)(get_eventHandler * 2) = (char)iVar3;
  *(char *)(iVar3 + uVar2 * 8) = (char)(uVar2 * 8);
  software_interrupt(0x54);
  *(undefined2 *)(((int)unaff_r6 >> 2) + uVar2) = 0;
  *(undefined2 *)(((int)unaff_r6 >> 0xf) + uVar2 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UICamera__CompareFunc (Il2CppObject* __this, UICamera_o* a, UICamera_o* b, const MethodInfo* method);
// RVA 0x1acc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::CompareFunc(void *__this,UICamera *a,UICamera *b,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UICamera__Raycast (Il2CppObject* __this, UnityEngine_Vector3_o inPos, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x1acdbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::Raycast(void *__this,UnityEngine_Vector3 inPos,UnityEngine_RaycastHit *hit,
                      void *method)

{
  undefined4 unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  
  coprocessor_moveto(0,0,2,unaff_r5,in_cr0,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UICamera__IsVisible (Il2CppObject* __this, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x1ad680

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsVisible(void *__this,UnityEngine_RaycastHit *hit,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up, int32_t down, const MethodInfo* method);
// RVA 0x1ad7d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up,int down,void *method)

{
  undefined4 unaff_r7;
  
  *(undefined4 *)(down + 0x3c) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up0, int32_t up1, int32_t down0, int32_t down1, const MethodInfo* method);
// RVA 0x1ad8a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up0,int up1,int down0,int down1,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UICamera__GetDirection (Il2CppObject* __this, System_String_o* axis, const MethodInfo* method);
// RVA 0x1ada1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,System_String *axis,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UICamera_MouseOrTouch_o* UICamera__GetTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x1adbf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera_MouseOrTouch * UICamera::GetTouch(void *__this,int id,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__RemoveTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x1add74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::RemoveTouch(void *__this,int id,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__Awake (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ade2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Awake(UICamera *__this,void *method)

{
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRameb1d9adc = 0x9aa4;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__OnDestroy (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ae290

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::OnDestroy(UICamera *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__FixedUpdate (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ae348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::FixedUpdate(UICamera *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__Update (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ae6a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Update(UICamera *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__ProcessMouse (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1aefd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessMouse(UICamera *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__ProcessTouches (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1b01b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouches(UICamera *__this,void *method)

{
  *(void **)((int)__this * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__ShowTooltip (UICamera_o* __this, bool val, const MethodInfo* method);
// RVA 0x1b0d24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ShowTooltip(UICamera *__this,bool val,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__ProcessOthers (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1b0dfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessOthers(UICamera *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera__ProcessTouch (UICamera_o* __this, bool pressed, bool unpressed, const MethodInfo* method);
// RVA 0x1b183c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouch(UICamera *__this,bool pressed,bool unpressed,void *method)

{
  uint unaff_r5;
  
  *(uint *)(((unaff_r5 & 0x3fffffff) >> 0x1c) + 4) = (uint)__this >> 8;
  *(uint *)(((uint)__this >> 8) * 2) = (uint)pressed;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1b2f58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UICamera___Raycast_m__0 (Il2CppObject* __this, UnityEngine_RaycastHit_o r1, UnityEngine_RaycastHit_o r2, const MethodInfo* method);
// RVA 0x1b32f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::<Raycast>m__0
              (void *__this,UnityEngine_RaycastHit r1,UnityEngine_RaycastHit r2,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



