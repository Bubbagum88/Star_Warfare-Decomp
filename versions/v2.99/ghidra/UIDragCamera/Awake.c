// UIDragCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragCamera__Awake (UIDragCamera_o* __this, const MethodInfo* method);
// RVA 0x4a988c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::Awake(UIDragCamera *__this,void *method)

{
  bool bVar1;
  UISprite *x;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Object *x_00;
  UIDraggableCamera *pUVar3;
  UnityEngine_Component *pUVar4;
  
  if (cRam00e72f22 == '\0') {
    func_0x00b9583c(0x2c3f);
    cRam00e72f22 = '\x01';
  }
  x_00 = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar3 = __this->draggableCamera;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar4 = __this->target;
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.Component::GetComponent<UISprite>(pUVar4,_DAT_00e69528);
      __this->draggableCamera = (UIDraggableCamera *)x;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar4 = __this->target;
        if (pUVar4 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
        if (pUVar2 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = (UIDraggableCamera *)
                 UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar2,_DAT_00e6952c);
        __this->draggableCamera = pUVar3;
      }
    }
    __this->target = (UnityEngine_Component *)0x0;
    return;
  }
  if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar3 = (UIDraggableCamera *)NGUITools::FindInParents<UIInput>((void *)0x0,pUVar2,_DAT_00e69530);
  __this->draggableCamera = pUVar3;
  return;
}
