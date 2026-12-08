// UIEventListener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UIEventListener_o* UIEventListener__Get (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIEventListener * UIEventListener::Get(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIEventListener *pUVar3;
  UIEventListener_VoidDelegate *extraout_r2;
  undefined8 uVar4;
  
  if (cRam0141c0c0 == '\0') {
    uVar2 = func_0x00e8e864(0x80000080);
    *(undefined4 *)PTR_DAT_0127c728 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ac);
    *(undefined4 *)PTR_DAT_0127c708 = uVar2;
    cRam0141c0c0 = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    uVar4 = func_0x00e899f0();
    pUVar3 = (UIEventListener *)uVar4;
    (pUVar3->m_UnityRuntimeReferenceData).instanceID = (int)extraout_r2->klass;
    pUVar3->parameter = (void *)((ulonglong)uVar4 >> 0x20);
    pUVar3->onSubmit = extraout_r2;
    return pUVar3;
  }
  pUVar3 = (UIEventListener *)
           UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c728);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = (UIEventListener *)
             UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                       (go,*(void **)PTR_DAT_0127c708);
  }
  return pUVar3;
}



// void UIEventListener___ctor (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fcc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::_ctor(UIEventListener *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIEventListener__OnSubmit (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fccc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnSubmit(UIEventListener *__this,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  UIEventListener_VoidDelegate *pUVar3;
  
  pUVar3 = __this->onSubmit;
  if (pUVar3 == (UIEventListener_VoidDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_VoidDelegate *)pUVar3->prev != (UIEventListener_VoidDelegate *)0x0) {
    UIEventListener.VoidDelegate::Invoke
              ((UIEventListener_VoidDelegate *)pUVar3->prev,go,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(0,pvVar2,go,pUVar3->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,pUVar3->method);
  return;
}



// void UIEventListener__OnClick (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fcec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnClick(UIEventListener *__this,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  UIEventListener_VoidDelegate *pUVar3;
  
  pUVar3 = __this->onClick;
  if (pUVar3 == (UIEventListener_VoidDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_VoidDelegate *)pUVar3->prev != (UIEventListener_VoidDelegate *)0x0) {
    UIEventListener.VoidDelegate::Invoke
              ((UIEventListener_VoidDelegate *)pUVar3->prev,go,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(0,pvVar2,go,pUVar3->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,pUVar3->method);
  return;
}



// void UIEventListener__OnDoubleClick (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fd0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDoubleClick(UIEventListener *__this,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  UIEventListener_VoidDelegate *pUVar3;
  
  pUVar3 = __this->onDoubleClick;
  if (pUVar3 == (UIEventListener_VoidDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_VoidDelegate *)pUVar3->prev != (UIEventListener_VoidDelegate *)0x0) {
    UIEventListener.VoidDelegate::Invoke
              ((UIEventListener_VoidDelegate *)pUVar3->prev,go,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(0,pvVar2,go,pUVar3->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,pUVar3->method);
  return;
}



// void UIEventListener__OnHover (UIEventListener_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x3fd2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnHover(UIEventListener *__this,bool isOver,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_BoolDelegate *pUVar3;
  
  pUVar3 = __this->onHover;
  if (pUVar3 == (UIEventListener_BoolDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_BoolDelegate *)pUVar3->prev != (UIEventListener_BoolDelegate *)0x0) {
    UIEventListener.BoolDelegate::Invoke
              ((UIEventListener_BoolDelegate *)pUVar3->prev,go,isOver,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,isOver,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,isOver,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,isOver,pUVar3->method);
  return;
}



// void UIEventListener__OnPress (UIEventListener_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x3fd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnPress(UIEventListener *__this,bool isPressed,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_BoolDelegate *pUVar3;
  
  pUVar3 = __this->onPress;
  if (pUVar3 == (UIEventListener_BoolDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_BoolDelegate *)pUVar3->prev != (UIEventListener_BoolDelegate *)0x0) {
    UIEventListener.BoolDelegate::Invoke
              ((UIEventListener_BoolDelegate *)pUVar3->prev,go,isPressed,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,isPressed,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,isPressed,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,isPressed,pUVar3->method);
  return;
}



// void UIEventListener__OnSelect (UIEventListener_o* __this, bool selected, const MethodInfo* method);
// RVA 0x3fd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnSelect(UIEventListener *__this,bool selected,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_BoolDelegate *pUVar3;
  
  pUVar3 = __this->onSelect;
  if (pUVar3 == (UIEventListener_BoolDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_BoolDelegate *)pUVar3->prev != (UIEventListener_BoolDelegate *)0x0) {
    UIEventListener.BoolDelegate::Invoke
              ((UIEventListener_BoolDelegate *)pUVar3->prev,go,selected,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,selected,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,selected,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,selected,pUVar3->method);
  return;
}



// void UIEventListener__OnScroll (UIEventListener_o* __this, float delta, const MethodInfo* method);
// RVA 0x3fd98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnScroll(UIEventListener *__this,float delta,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_FloatDelegate *pUVar3;
  float delta_00;
  
  pUVar3 = __this->onScroll;
  if (pUVar3 == (UIEventListener_FloatDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_FloatDelegate *)pUVar3->prev != (UIEventListener_FloatDelegate *)0x0) {
    UIEventListener.FloatDelegate::Invoke
              ((UIEventListener_FloatDelegate *)pUVar3->prev,go,delta_00,method);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,method,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000437d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,method,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000437c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,method,pUVar3->method);
  return;
}



// void UIEventListener__OnDrag (UIEventListener_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x3fdbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDrag(UIEventListener *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_GameObject *go;
  UIEventListener_VectorDelegate *__this_00;
  UnityEngine_Vector2 delta_00;
  
  __this_00 = __this->onDrag;
  if (__this_00 != (UIEventListener_VectorDelegate *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UIEventListener.VectorDelegate::Invoke(__this_00,go,delta_00,method);
  }
  return;
}



// void UIEventListener__OnDrop (UIEventListener_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3fdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDrop(UIEventListener *__this,UnityEngine_GameObject *go,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go_00;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_ObjectDelegate *pUVar3;
  
  pUVar3 = __this->onDrop;
  if (pUVar3 == (UIEventListener_ObjectDelegate *)0x0) {
    return;
  }
  go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_ObjectDelegate *)pUVar3->prev != (UIEventListener_ObjectDelegate *)0x0) {
    UIEventListener.ObjectDelegate::Invoke
              ((UIEventListener_ObjectDelegate *)pUVar3->prev,go_00,go,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go_00,go,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go_00,go,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go_00,go,pUVar3->method);
  return;
}



// void UIEventListener__OnInput (UIEventListener_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3fe14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnInput(UIEventListener *__this,System_String *text,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_StringDelegate *pUVar3;
  
  pUVar3 = __this->onInput;
  if (pUVar3 == (UIEventListener_StringDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_StringDelegate *)pUVar3->prev != (UIEventListener_StringDelegate *)0x0) {
    UIEventListener.StringDelegate::Invoke
              ((UIEventListener_StringDelegate *)pUVar3->prev,go,text,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,text,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,text,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,text,pUVar3->method);
  return;
}



// void UIEventListener__OnKey (UIEventListener_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x3fe38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnKey(UIEventListener *__this,int key,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_KeyCodeDelegate *pUVar3;
  
  pUVar3 = __this->onKey;
  if (pUVar3 == (UIEventListener_KeyCodeDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_KeyCodeDelegate *)pUVar3->prev != (UIEventListener_KeyCodeDelegate *)0x0) {
    UIEventListener.KeyCodeDelegate::Invoke
              ((UIEventListener_KeyCodeDelegate *)pUVar3->prev,go,key,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,key,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,key,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,key,pUVar3->method);
  return;
}



