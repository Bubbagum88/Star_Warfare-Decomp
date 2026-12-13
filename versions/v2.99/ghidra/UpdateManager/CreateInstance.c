// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__CreateInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2b2f28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::CreateInstance(void *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  System_Type *type;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *pWVar3;
  UnityEngine_Object *pUVar4;
  
  if (cRam00e72855 == '\0') {
    func_0x00b9583c(0x2fba);
    cRam00e72855 = '\x01';
  }
  pUVar4 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65d88 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  handle.value = _DAT_00e633d8;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar2 = UnityEngine.Object::FindObjectOfType((void *)0x0,type,(void *)0x0);
    pUVar4 = (UnityEngine_Object *)0x0;
    if (pUVar2 != (UnityEngine_Object *)0x0) {
      if ((uint)*(byte *)(_DAT_00e65d88 + 0xac) <= (uint)*(byte *)((int)pUVar2->klass + 0xac)) {
        if (*(int *)(*(int *)((int)pUVar2->klass + 0x58) + (uint)*(byte *)(_DAT_00e65d88 + 0xac) * 4
                    + -4) != _DAT_00e65d88) {
          pUVar2 = (UnityEngine_Object *)0x0;
        }
        pUVar4 = pUVar2;
      }
    }
    **(undefined4 **)(_DAT_00e65d88 + 0x50) = pUVar4;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(_DAT_00e65d88 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      __this_00 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
      UnityEngine.GameObject::_ctor(__this_00,_DAT_00e72168,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)__this_00,(void *)0x0)
      ;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e69948);
      **(undefined4 **)(_DAT_00e65d88 + 0x50) = pWVar3;
    }
  }
  return;
}
