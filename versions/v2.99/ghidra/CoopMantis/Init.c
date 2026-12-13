// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__Init (CoopMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x262eac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::Init(CoopMantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  WWWBehaviorScript *pWVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  UnityEngine_GameObject *pUVar8;
  System_String *pSVar9;
  UnityEngine_Object *__this_00;
  void *pvVar10;
  UnityEngine_Transform UStack_30;
  
  if (cRam00e7271d == '\0') {
    func_0x00b9583c(0xa8f);
    cRam00e7271d = '\x01';
  }
  Mantis::Init((Mantis *)__this,gObject,(void *)0x0);
  pUVar8 = __this->enemyObject;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x54);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar9,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68a5c);
  __this->mHitCheckCollider = (UnityEngine_Collider *)pWVar3;
  uVar5 = _DAT_00e645ec;
  func_0x00b89484(_DAT_00e645ec);
  pvVar4 = (void *)func_0x00bd28a4(uVar5,6);
  __this->mTargetPoints = pvVar4;
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar7 = 0;
  pvVar4 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x28),
                      (void *)0x0);
  do {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar7) {
      __this-><CanDive>k__BackingField = true;
      __this-><NeedChangeToCoop>k__BackingField = false;
      __this-><NeedRageForCoopDead>k__BackingField = false;
      __this-><CoopAttackCount>k__BackingField = 0;
      __this-><CoopDiveCount>k__BackingField = 0;
      CreateDefent(__this,(void *)0x0);
      return;
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    __this_00 = *(UnityEngine_Object **)((int)pvVar4 + uVar7 * 4 + 0x10);
    if (__this_00 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (pSVar9 != (System_String *)0x0) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar9,_DAT_00e70f94,(void *)0x0);
      if (bVar1) {
        pvVar10 = __this->mTargetPoints;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (__this_00 == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_00,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_30,pUVar2);
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        *(void **)((int)pvVar10 + 0x10) = UStack_30.klass;
        *(void **)((int)pvVar10 + 0x14) = UStack_30.monitor;
        *(void **)((int)pvVar10 + 0x18) = UStack_30.m_CachedPtr;
      }
      else {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar9,_DAT_00e70f98,(void *)0x0);
        if (bVar1) {
          pvVar10 = __this->mTargetPoints;
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (__this_00 == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          pUVar2 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)__this_00,(void *)0x0);
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_30,pUVar2);
          if (*(uint *)((int)pvVar10 + 0xc) < 2) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          puVar6 = (undefined4 *)((int)pvVar10 + 0x1c);
        }
        else {
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar9,_DAT_00e70f9c,(void *)0x0);
          if (bVar1) {
            pvVar10 = __this->mTargetPoints;
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (__this_00 == (UnityEngine_Object *)0x0) {
              func_0x00bbf674();
            }
            pUVar2 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)__this_00,(void *)0x0);
            if (pUVar2 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_30,pUVar2);
            if (*(uint *)((int)pvVar10 + 0xc) < 3) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            puVar6 = (undefined4 *)((int)pvVar10 + 0x28);
          }
          else {
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar9,_DAT_00e70fa0,(void *)0x0);
            if (bVar1) {
              pvVar10 = __this->mTargetPoints;
              if (pvVar10 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (__this_00 == (UnityEngine_Object *)0x0) {
                func_0x00bbf674();
              }
              pUVar2 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)__this_00,(void *)0x0);
              if (pUVar2 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_30,pUVar2);
              if (*(uint *)((int)pvVar10 + 0xc) < 4) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              puVar6 = (undefined4 *)((int)pvVar10 + 0x34);
            }
            else {
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar9,_DAT_00e70fa4,(void *)0x0);
              if (bVar1) {
                pvVar10 = __this->mTargetPoints;
                if (pvVar10 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (__this_00 == (UnityEngine_Object *)0x0) {
                  func_0x00bbf674();
                }
                pUVar2 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)__this_00,(void *)0x0);
                if (pUVar2 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                UnityEngine.Transform::get_position(&UStack_30,pUVar2);
                if (*(uint *)((int)pvVar10 + 0xc) < 5) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                puVar6 = (undefined4 *)((int)pvVar10 + 0x40);
              }
              else {
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar1 = System.String::op_Equality((void *)0x0,pSVar9,_DAT_00e70fa8,(void *)0x0);
                if (!bVar1) goto LAB_002730d0;
                pvVar10 = __this->mTargetPoints;
                if (pvVar10 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (__this_00 == (UnityEngine_Object *)0x0) {
                  func_0x00bbf674();
                }
                pUVar2 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)__this_00,(void *)0x0);
                if (pUVar2 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                UnityEngine.Transform::get_position(&UStack_30,pUVar2);
                if (*(uint *)((int)pvVar10 + 0xc) < 6) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                puVar6 = (undefined4 *)((int)pvVar10 + 0x4c);
              }
            }
          }
        }
        *puVar6 = UStack_30.klass;
        puVar6[1] = UStack_30.monitor;
        puVar6[2] = UStack_30.m_CachedPtr;
      }
    }
LAB_002730d0:
    uVar7 = uVar7 + 1;
  } while( true );
}
