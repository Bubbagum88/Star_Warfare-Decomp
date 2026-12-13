// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedAssaultRifle__StopFire (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fde4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::StopFire(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  ObjectPool *pOVar3;
  int iVar4;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar2 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       pUVar2 == (UnityEngine_Renderer *)0x0)) {
      iVar7 = func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x28),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        iVar4 = *(int *)(iVar7 + 0xd8);
        if (iVar4 == 0) {
LAB_000d439e:
          func_0x00e899f0();
        }
        else {
          for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar4 + 0xc); uVar6 = uVar6 + 1) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar2 = *(UnityEngine_Renderer **)(iVar4 + 0x10 + uVar6 * 4);
            if (pUVar2 == (UnityEngine_Renderer *)0x0) goto LAB_000d439e;
            UnityEngine.Renderer::set_enabled(pUVar2,false,(void *)0x0);
          }
        }
      }
      func_0x00e97d5c(&uStack_2c,5,iVar7);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
    UnityEngine.Renderer::set_enabled(pUVar2,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar3 = __this->sparksObjectPool;
  if (pOVar3 == (ObjectPool *)0x0) {
    return;
  }
  if (pOVar3->objects != (void *)0x0) {
    iVar7 = 0;
    do {
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x14);
      iVar4 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4);
      if (iVar4 <= iVar7) {
        return;
      }
      if (pOVar3->objects == (void *)0x0) break;
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
      x = (UnityEngine_Object *)(*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar7);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (pOVar3->objects == (void *)0x0) break;
        func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar7);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar5,(void *)0x0);
        if (bVar1) {
          if (pOVar3->objects == (void *)0x0) break;
          func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
          pUVar5 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar7);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar5,false,(void *)0x0);
        }
      }
      iVar7 = iVar7 + 1;
    } while (pOVar3->objects != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
