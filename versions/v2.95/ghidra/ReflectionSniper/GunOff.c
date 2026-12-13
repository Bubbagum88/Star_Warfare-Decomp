// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__GunOff (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc974c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::GunOff(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  ReflectionSniper *pRStack_20;
  
  Sniper::GunOff((Sniper *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
     pUVar2 != (UnityEngine_Renderer *)0x0)) {
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(pUVar2,0);
    return;
  }
  iVar3 = func_0x00e899f0();
  if (*(ObjectPool **)(iVar3 + 0x110) != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(*(ObjectPool **)(iVar3 + 0x110),(void *)0x0);
  }
  iVar3 = *(int *)(iVar3 + 0x114);
  if (iVar3 == 0) {
    return;
  }
  pRStack_20 = __this;
  if (*(int *)(iVar3 + 8) != 0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar6) {
        return;
      }
      if (*(int *)(iVar3 + 8) == 0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      x = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28,iVar6);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (*(int *)(iVar3 + 8) == 0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar6);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar5,(void *)0x0);
        if (bVar1) {
          if (*(int *)(iVar3 + 8) == 0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          pUVar5 = (UnityEngine_GameObject *)(*(code *)*puStack_24)(uStack_28,iVar6);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar5,false,(void *)0x0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (*(int *)(iVar3 + 8) != 0);
  }
  func_0x00e899f0();
  return;
}
