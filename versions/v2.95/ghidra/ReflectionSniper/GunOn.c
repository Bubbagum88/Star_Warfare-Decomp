// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__GunOn (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::GunOn(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  Sniper *__this_00;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  undefined4 uVar5;
  ReflectionSniper *unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar8;
  int iVar7;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_10;
  
  iVar7 = (int)register0x00000054 + -8;
  puVar8 = (undefined1 *)((int)register0x00000054 + -0xc);
  Sniper::GunOn((Sniper *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
     (pUVar2 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
     pUVar2 == (UnityEngine_Renderer *)0x0)) {
    __this_00 = (Sniper *)func_0x00e899f0();
    uStack_10 = 0xcd74d;
    Sniper::GunOff(__this_00,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->gunfireObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((__this_00->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar2 = UnityEngine.GameObject::get_renderer(__this_00->gunfireObj,(void *)0x0),
       pUVar2 == (UnityEngine_Renderer *)0x0)) {
      iVar7 = func_0x00e899f0();
      if (*(ObjectPool **)(iVar7 + 0x110) != (ObjectPool *)0x0) {
        ObjectPool::DestructAll(*(ObjectPool **)(iVar7 + 0x110),(void *)0x0);
      }
      iVar7 = *(int *)(iVar7 + 0x114);
      if (iVar7 == 0) {
        return;
      }
      if (*(int *)(iVar7 + 8) != 0) {
        iVar6 = 0;
        do {
          func_0x00e97d5c(&uStack_34,0x14);
          iVar3 = (*(code *)*puStack_30)(uStack_34);
          if (iVar3 <= iVar6) {
            return;
          }
          if (*(int *)(iVar7 + 8) == 0) break;
          func_0x00e97d5c(&uStack_34,0x1f);
          x = (UnityEngine_Object *)(*(code *)*puStack_30)(uStack_34,iVar6);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (*(int *)(iVar7 + 8) == 0) break;
            func_0x00e97d5c(&uStack_34,0x1f);
            pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_30)(uStack_34,iVar6);
            if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
            bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
            if (bVar1) {
              if (*(int *)(iVar7 + 8) == 0) break;
              func_0x00e97d5c(&uStack_34,0x1f);
              pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_30)(uStack_34,iVar6);
              if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
              UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
            }
          }
          iVar6 = iVar6 + 1;
        } while (*(int *)(iVar7 + 8) != 0);
      }
      func_0x00e899f0();
      return;
    }
    uVar5 = 0;
    unaff_lr = uStack_10;
  }
  else {
    uVar5 = 1;
    __this = unaff_r4;
    iVar7 = unaff_r7;
    puVar8 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar8 + -4) = unaff_lr;
  *(int *)(puVar8 + -8) = iVar7;
  *(undefined4 *)(puVar8 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar8 + -0x10) = unaff_r5;
  *(ReflectionSniper **)(puVar8 + -0x14) = __this;
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,uVar5);
  return;
}
