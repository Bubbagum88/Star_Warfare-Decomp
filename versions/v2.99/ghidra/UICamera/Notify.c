// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__Notify (Il2CppObject* __this, UnityEngine_GameObject_o* go, System_String_o* funcName, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1ac184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Notify(void *__this,UnityEngine_GameObject *go,System_String *funcName,void *obj,
                     void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *pUVar2;
  
  if (cRam00e723c7 == '\0') {
    func_0x00b9583c(0x2bfb);
    cRam00e723c7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SendMessage(go,funcName,obj,1,(void *)0x0);
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar2 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x50);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar2 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x50);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar2,(UnityEngine_Object *)go,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x50);
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SendMessage(__this_00,funcName,obj,1,(void *)0x0);
      }
    }
  }
  return;
}
