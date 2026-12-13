// UIEventListener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
