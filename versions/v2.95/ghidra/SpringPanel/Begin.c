// SpringPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// SpringPanel_o* SpringPanel__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector3_o pos, float strength, const MethodInfo* method);
// RVA 0x2d364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpringPanel *
SpringPanel::Begin(void *__this,UnityEngine_GameObject *go,UnityEngine_Vector3 pos,float strength,
                  void *method)

{
  bool bVar1;
  undefined4 uVar2;
  SpringPanel *pSVar3;
  int *extraout_r2;
  float in_r3;
  undefined8 uVar4;
  float in_stack_00000000;
  float in_stack_00000004;
  
  if (cRam0141c098 == '\0') {
    uVar2 = func_0x00e8e864(pos.x,0x800000a2);
    *(undefined4 *)PTR_DAT_0127c71c = uVar2;
    uVar2 = func_0x00e8e864(0x800000a3);
    *(undefined4 *)PTR_DAT_0127c6f8 = uVar2;
    cRam0141c098 = '\x01';
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pSVar3 = (SpringPanel *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c71c);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pSVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pSVar3 = (SpringPanel *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (go,*(void **)PTR_DAT_0127c6f8);
    }
    if (pSVar3 != (SpringPanel *)0x0) {
      (pSVar3->target).x = (float)method;
      (pSVar3->target).y = in_r3;
      (pSVar3->target).z = in_stack_00000000;
      pSVar3->strength = in_stack_00000004;
      pSVar3->onFinished = (SpringPanel_OnFinished *)0x0;
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pSVar3,(void *)0x0);
      if (!bVar1) {
        pSVar3->mThreshold = 0.0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pSVar3,true,(void *)0x0);
      }
      return pSVar3;
    }
  }
  uVar4 = func_0x00e899f0();
  pSVar3 = (SpringPanel *)uVar4;
  (pSVar3->m_UnityRuntimeReferenceData).instanceID = *extraout_r2;
  pSVar3->mRt = (float)((ulonglong)uVar4 >> 0x20);
  pSVar3->mTimeStart = (float)extraout_r2;
  return pSVar3;
}
