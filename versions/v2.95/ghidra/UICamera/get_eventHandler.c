// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UICamera_o* UICamera__get_eventHandler (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x464c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::get_eventHandler(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UICamera *pUVar6;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_00;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c1b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c1b8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c7fc;
  puVar1 = PTR_DAT_0127c7d4;
  iVar7 = 0;
  while( true ) {
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_28,0x14);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 <= iVar7) {
      return (UICamera *)0x0;
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    pUVar6 = (UICamera *)(*(code *)*puStack_24)(uStack_28,iVar7);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      if (pUVar6 == (UICamera *)0x0) break;
      bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar6,(void *)0x0);
      if (bVar3) {
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar3 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
        if (bVar3) {
          return pUVar6;
        }
      }
    }
    iVar7 = iVar7 + 1;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_00[5].m_UnityRuntimeReferenceData.cachedPtr,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar6 = (UICamera *)UnityEngine.Component::get_camera(__this_00,(void *)0x0);
    __this_00[5].m_UnityRuntimeReferenceData.cachedPtr = pUVar6;
    return pUVar6;
  }
  return __this_00[5].m_UnityRuntimeReferenceData.cachedPtr;
}
