// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UI3DFrame___ctor (UI3DFrame_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x271890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::_ctor(UI3DFrame *__this,UnityEngine_Rect rect,UnityEngine_Vector3 pos,
                     UnityEngine_Vector3 rotation,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  UIMove *pUVar2;
  int iVar3;
  float fVar4;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  fVar4 = rect.m_XMin;
  if (cRam0141ede0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar1;
    uVar1 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar1;
    uVar1 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar1;
    cRam0141ede0 = '\x01';
    fVar4 = extraout_s0;
  }
  __this_00 = (void *)func_0x00e919f4(fVar4,*(undefined4 *)PTR_DAT_0127cbdc);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbac);
  __this->m_SubModel = __this_00;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pUVar2 = (UIMove *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  value.m_XMin = extraout_s0_00;
  UIMove::_ctor(pUVar2,(void *)0x0);
  __this->m_UIMove = pUVar2;
  if (pUVar2 != (UIMove *)0x0) {
    uVar1 = 0;
    UIControl::set_Rect((UIControl *)pUVar2,value,method);
    (__this->m_Pos).x = in_stack_00000004;
    (__this->m_Pos).y = in_stack_00000008;
    (__this->m_Pos).z = in_stack_0000000c;
    (__this->m_Rotation).x = in_stack_00000010;
    (__this->m_Rotation).y = in_stack_00000014;
    (__this->m_Rotation).z = in_stack_00000018;
    if (__this->m_SubModel != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x17);
      (*(code *)*puStack_24)(uStack_28);
      pUVar2 = __this->m_UIMove;
      func_0x00e97d5c(&uStack_28,0xf,__this);
      (*(code *)*puStack_24)
                (uStack_28,pUVar2,puStack_24,(code *)*puStack_24,in_stack_00000000,uVar1);
      UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = *(undefined8 *)(iVar3 + 0x50);
  *(undefined4 *)((undefined8 *)uVar6 + 1) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined8 *)uVar6 = uVar5;
  return;
}



// UnityEngine_Vector3_o UI3DFrame__get_CenterOffset (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x2719bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UI3DFrame::get_CenterOffset(UI3DFrame *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x50);
  __this->m_Parent = *(void **)((int)method + 0x58);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// void UI3DFrame__set_CenterOffset (UI3DFrame_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2719cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::set_CenterOffset(UI3DFrame *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->m_CenterOffset).x = (float)method;
  (__this->m_CenterOffset).y = in_r2;
  (__this->m_CenterOffset).z = in_r3;
  return;
}



// void UI3DFrame__AddSubModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2719d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::AddSubModel(UI3DFrame *__this,UnityEngine_GameObject *obj,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_SubModel == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_14,0x16);
  (*(code *)*puStack_10)(uStack_14,obj);
  return;
}



// System_Collections_Generic_List_GameObject__o* UI3DFrame__GetSubModel (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UI3DFrame::GetSubModel(UI3DFrame *__this,void *method)

{
  return __this->m_SubModel;
}



// void UI3DFrame__SetModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x271a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetModel(UI3DFrame *__this,UnityEngine_GameObject *obj,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 in_q0;
  
  __this->m_Model = obj;
  if ((obj == (UnityEngine_GameObject *)0x0) ||
     (__this_00 = UnityEngine.GameObject::get_transform(obj,(void *)0x0),
     __this_00 == (UnityEngine_Transform *)0x0)) {
    func_0x00e899f0();
    return;
  }
  UnityEngine.Transform::set_position(__this_00,in_q0,(void *)(__this->m_Pos).x);
  return;
}



// UnityEngine_GameObject_o* UI3DFrame__GetModel (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * UI3DFrame::GetModel(UI3DFrame *__this,void *method)

{
  return __this->m_Model;
}



// void UI3DFrame__SetPosition (UI3DFrame_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x271a38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetPosition(UI3DFrame *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Transform *__this_00;
  int iVar1;
  float in_r2;
  float in_r3;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((__this->m_Model == (UnityEngine_GameObject *)0x0) ||
     (__this_00 = UnityEngine.GameObject::get_transform(__this->m_Model,(void *)0x0),
     __this_00 == (UnityEngine_Transform *)0x0)) {
    uVar3 = func_0x00e899f0();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = *(undefined8 *)(iVar1 + 0x44);
    *(undefined4 *)((undefined8 *)uVar3 + 1) = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined8 *)uVar3 = uVar2;
    return;
  }
  UnityEngine.Transform::set_position(__this_00,pos,method);
  (__this->m_Pos).x = (float)method;
  (__this->m_Pos).y = in_r2;
  (__this->m_Pos).z = in_r3;
  return;
}



// UnityEngine_Vector3_o UI3DFrame__GetPosition (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UI3DFrame::GetPosition(UI3DFrame *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x44);
  __this->m_Parent = *(void **)((int)method + 0x4c);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// void UI3DFrame__SetScale (UI3DFrame_o* __this, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x271a8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetScale(UI3DFrame *__this,UnityEngine_Vector3 scale,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r8;
  undefined4 extraout_s0;
  undefined4 in_s3;
  undefined1 auVar4 [16];
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  UnityEngine_Quaternion value;
  void *apvStack_4c [4];
  undefined4 uStack_3c;
  
  auVar4._12_4_ = in_s3;
  auVar4._0_12_ = scale;
  if (__this->m_Model != (UnityEngine_GameObject *)0x0) {
    unaff_r8 = 0;
    pUVar2 = UnityEngine.GameObject::get_transform(__this->m_Model,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_localScale(pUVar2,auVar4._0_12_,method);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  auVar5._4_12_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  *(undefined4 *)(iVar3 + 0x5c) = extraout_r1;
  *(undefined4 *)(iVar3 + 0x60) = extraout_r2;
  *(undefined4 *)(iVar3 + 100) = extraout_r3;
  uStack_3c = unaff_r8;
  if (*(UnityEngine_GameObject **)(iVar3 + 0x3c) != (UnityEngine_GameObject *)0x0) {
    pUVar2 = UnityEngine.GameObject::get_transform
                       (*(UnityEngine_GameObject **)(iVar3 + 0x3c),(void *)0x0);
    value = UnityEngine.Quaternion::Euler(apvStack_4c,auVar5._0_12_,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_4c[0]);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x3c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    return;
  }
  return;
}



// void UI3DFrame__SetRotate (UI3DFrame_o* __this, UnityEngine_Vector3_o rotate, const MethodInfo* method);
// RVA 0x271ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetRotate(UI3DFrame *__this,UnityEngine_Vector3 rotate,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  int iVar2;
  float in_r2;
  float in_r3;
  undefined4 in_s3;
  undefined1 auVar3 [16];
  UnityEngine_Quaternion value;
  void *apvStack_30 [4];
  
  auVar3._12_4_ = in_s3;
  auVar3._0_12_ = rotate;
  (__this->m_Rotation).x = (float)method;
  (__this->m_Rotation).y = in_r2;
  (__this->m_Rotation).z = in_r3;
  if (__this->m_Model != (UnityEngine_GameObject *)0x0) {
    __this_00 = UnityEngine.GameObject::get_transform(__this->m_Model,(void *)0x0);
    value = UnityEngine.Quaternion::Euler(apvStack_30,auVar3._0_12_,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(__this_00,value,apvStack_30[0]);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar2 + 0x3c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar2 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    return;
  }
  return;
}



// void UI3DFrame__ClearModels (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::ClearModels(UI3DFrame *__this,void *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_Model,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->m_Model,(void *)0x0);
    __this->m_Model = (UnityEngine_GameObject *)0x0;
    return;
  }
  return;
}



// void UI3DFrame__Show (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::Show(UI3DFrame *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UIPanelX *__this_00;
  undefined4 uVar2;
  UI3DFrame *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar4;
  int iVar3;
  undefined4 uStack_10;
  
  iVar3 = (int)register0x00000054 + -8;
  puVar4 = (undefined1 *)((int)register0x00000054 + -0xc);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  if (__this->m_UIMove != (UIMove *)0x0) {
    UIControl::set_Enable((UIControl *)__this->m_UIMove,true,(void *)0x0);
    pUVar1 = __this->m_Model;
    if (pUVar1 != (UnityEngine_GameObject *)0x0) {
      uVar2 = 1;
      __this = unaff_r4;
      iVar3 = unaff_r7;
      puVar4 = (undefined1 *)register0x00000054;
      goto UnityEngine_GameObject_SetActiveRecursively;
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStack_10 = 0x275b77;
  UIPanelX::Hide(__this_00,(void *)0x0);
  pUVar1 = __this_00[1].klass;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  uVar2 = 0;
  unaff_lr = uStack_10;
UnityEngine_GameObject_SetActiveRecursively:
  *(undefined4 *)(puVar4 + -4) = unaff_lr;
  *(int *)(puVar4 + -8) = iVar3;
  *(undefined4 *)(puVar4 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar4 + -0x10) = unaff_r5;
  *(UI3DFrame **)(puVar4 + -0x14) = __this;
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,uVar2);
  return;
}



// void UI3DFrame__Hide (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x271b78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::Hide(UI3DFrame *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  UIPanelX::Hide((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_Model;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,0);
  return;
}



// void UI3DFrame__HandleEvent (UI3DFrame_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x271b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::HandleEvent
               (UI3DFrame *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [12];
  void *apvStack_24 [3];
  
  if (((UIMove *)control == __this->m_UIMove && command == 1) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->m_Model,(UnityEngine_Object *)0x0
                         ,(void *)0x0), bVar1)) {
    UVar2 = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
    auVar3._4_8_ = UVar2._4_8_;
    auVar3._0_4_ = (__this->m_Rotation).y;
    UVar2._0_8_ = FloatVectorSub(auVar3._0_8_,CONCAT44(method,method),2,0x20);
    SetRotate(__this,UVar2,apvStack_24[0]);
  }
  return;
}



