// DragDropItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropItem__OnPress (DragDropItem_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x359608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::OnPress(DragDropItem *__this,bool isPressed,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  UISprite *x_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  WWWBehaviorScript *x_01;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72b08 == '\0') {
    func_0x00b9583c(0xe06);
    cRam00e72b08 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this->mIsDragging = false;
  x_00 = UnityEngine.Component::GetComponent<UISprite>
                   ((UnityEngine_Component *)__this,_DAT_00e68b70);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::set_enabled((UnityEngine_Collider *)x_00,!isPressed,(void *)0x0);
  }
  if (isPressed) {
    return;
  }
  if (cRam00e72b06 == '\0') {
    func_0x00b9583c(0xe04);
    cRam00e72b06 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x_01 = (WWWBehaviorScript *)0x0;
  x = (UnityEngine_Object *)func_0x00b85d88(*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x_01 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68b6c);
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar4 = __this->mTrans;
  if (bVar1) {
    if (x_01 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)x_01,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar4,pUVar3,(void *)0x0);
    pUVar4 = __this->mTrans;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.Transform::get_localPosition(&UStack_2c,pUVar4);
    pUVar4 = __this->mTrans;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar4,value,UStack_2c.klass);
    method_00 = extraout_r1;
  }
  else {
    pUVar3 = __this->mParent;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar4,pUVar3,(void *)0x0);
    method_00 = extraout_r1_00;
  }
  UpdateTable(__this,method_00);
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  NGUITools::MarkParentAsChanged((void *)0x0,pUVar2,(void *)0x0);
  return;
}
