// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__Init (SatanMachine_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x12c714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::Init(SatanMachine *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Collider *pUVar5;
  void *pvVar6;
  void *pvVar7;
  void *extraout_r2;
  uint uVar8;
  int iVar9;
  
  if (cRam0141d318 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x177);
    *(undefined4 *)PTR_DAT_0127d684 = uVar2;
    cRam0141d318 = '\x01';
    method = extraout_r2;
  }
  EnemyBoss::Init((EnemyBoss *)__this,gObject,method);
  pUVar3 = __this->enemyObject;
  __this->bipObject = pUVar3;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((pUVar4 != (UnityEngine_Transform *)0x0) &&
        (pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),
                             (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0)) &&
       (pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0),
       pUVar3 != (UnityEngine_GameObject *)0x0)) {
      pUVar5 = UnityEngine.GameObject::get_collider(pUVar3,(void *)0x0);
      __this->bodyCollider = pUVar5;
      if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
          (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
          pUVar4 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar4 = UnityEngine.Transform::FindChild
                              (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8),
                               (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
          (pUVar3 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar4,(void *)0x0),
          pUVar3 != (UnityEngine_GameObject *)0x0)))) {
        pUVar5 = UnityEngine.GameObject::get_collider(pUVar3,(void *)0x0);
        __this->whirlingAttackCollider = pUVar5;
        if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
            (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
            pUVar4 != (UnityEngine_Transform *)0x0)) &&
           ((pUVar4 = UnityEngine.Transform::FindChild
                                (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xb0),
                                 (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
            (pUVar3 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar4,(void *)0x0),
            pUVar3 != (UnityEngine_GameObject *)0x0)))) {
          pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
          __this->rightHandFrontTrans = pUVar4;
          if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
               (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
               pUVar4 != (UnityEngine_Transform *)0x0)) &&
              (pUVar4 = UnityEngine.Transform::FindChild
                                  (pUVar4,*(System_String **)
                                           (*(int *)(*(int *)puVar1 + 0x50) + 0xb8),(void *)0x0),
              pUVar4 != (UnityEngine_Transform *)0x0)) &&
             (pUVar3 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar4,(void *)0x0),
             pUVar3 != (UnityEngine_GameObject *)0x0)) {
            pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
            __this->rightHandBackTrans = pUVar4;
            if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0)) &&
               ((pUVar4 = UnityEngine.Transform::FindChild
                                    (pUVar4,*(System_String **)
                                             (*(int *)(*(int *)puVar1 + 0x50) + 0xb4),(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0 &&
                (pUVar3 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar4,(void *)0x0),
                pUVar3 != (UnityEngine_GameObject *)0x0)))) {
              pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
              __this->leftHandFrontTrans = pUVar4;
              if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                  (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
                  pUVar4 != (UnityEngine_Transform *)0x0)) &&
                 ((pUVar4 = UnityEngine.Transform::FindChild
                                      (pUVar4,*(System_String **)
                                               (*(int *)(*(int *)puVar1 + 0x50) + 0xbc),(void *)0x0)
                  , pUVar4 != (UnityEngine_Transform *)0x0 &&
                  (pUVar3 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar4,(void *)0x0),
                  pUVar3 != (UnityEngine_GameObject *)0x0)))) {
                pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                __this->leftHandBackTrans = pUVar4;
                if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                     (pUVar4 = UnityEngine.GameObject::get_transform
                                         (__this->enemyObject,(void *)0x0),
                     pUVar4 != (UnityEngine_Transform *)0x0)) &&
                    (pUVar4 = UnityEngine.Transform::FindChild
                                        (pUVar4,*(System_String **)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 0xc0),
                                         (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0)) &&
                   (pUVar3 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar4,(void *)0x0),
                   pUVar3 != (UnityEngine_GameObject *)0x0)) {
                  pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                  __this->mouseTrans = pUVar4;
                  if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                      (pUVar4 = UnityEngine.GameObject::get_transform
                                          (__this->enemyObject,(void *)0x0),
                      pUVar4 != (UnityEngine_Transform *)0x0)) &&
                     ((pUVar4 = UnityEngine.Transform::FindChild
                                          (pUVar4,*(System_String **)
                                                   (*(int *)(*(int *)puVar1 + 0x50) + 0xc4),
                                           (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
                      (pUVar3 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar4,(void *)0x0),
                      pUVar3 != (UnityEngine_GameObject *)0x0)))) {
                    pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                    __this->bagTrans = pUVar4;
                    if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                        (pUVar4 = UnityEngine.GameObject::get_transform
                                            (__this->enemyObject,(void *)0x0),
                        pUVar4 != (UnityEngine_Transform *)0x0)) &&
                       ((pUVar4 = UnityEngine.Transform::FindChild
                                            (pUVar4,*(System_String **)
                                                     (*(int *)(*(int *)puVar1 + 0x50) + 200),
                                             (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
                        (pUVar3 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar4,(void *)0x0),
                        pUVar3 != (UnityEngine_GameObject *)0x0)))) {
                      pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                      __this->bodyCenterTrans = pUVar4;
                      puVar1 = PTR_DAT_0127d684;
                      uVar2 = *(undefined4 *)PTR_DAT_0127d684;
                      func_0x00e87108(uVar2);
                      pvVar6 = (void *)func_0x00e860a0(uVar2,6);
                      __this-><IsDoLaunchMissile>k__BackingField = pvVar6;
                      if (pvVar6 != (void *)0x0) {
                        uVar8 = 0;
                        do {
                          if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar8) {
                            uVar2 = *(undefined4 *)puVar1;
                            iVar9 = __this->rageMaxTime;
                            func_0x00e87108(uVar2);
                            pvVar6 = (void *)func_0x00e860a0(uVar2,iVar9);
                            __this->rageTimes = pvVar6;
                            if (pvVar6 != (void *)0x0) {
                              uVar8 = 0;
                              do {
                                if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar8) {
                                  return;
                                }
                                pvVar7 = pvVar6;
                                if (*(uint *)((int)pvVar6 + 0xc) <= uVar8) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  pvVar7 = __this->rageTimes;
                                }
                                *(undefined1 *)((int)pvVar6 + uVar8 + 0x10) = 0;
                                pvVar6 = pvVar7;
                                uVar8 = uVar8 + 1;
                              } while (pvVar7 != (void *)0x0);
                            }
                            break;
                          }
                          pvVar7 = pvVar6;
                          if (*(uint *)((int)pvVar6 + 0xc) <= uVar8) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar7 = __this-><IsDoLaunchMissile>k__BackingField;
                          }
                          *(undefined1 *)((int)pvVar6 + uVar8 + 0x10) = 0;
                          pvVar6 = pvVar7;
                          uVar8 = uVar8 + 1;
                        } while (pvVar7 != (void *)0x0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
