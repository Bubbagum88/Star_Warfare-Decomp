// MantisLandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisLandingState__NextState (MantisLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x296668

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLandingState::NextState
               (MantisLandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  System_String *str1;
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  int iVar3;
  float extraout_r0;
  float extraout_r0_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  UnityEngine_GameObject *pUVar10;
  void *method_00;
  Mantis *__this_03;
  int iVar11;
  ushort uVar12;
  float percent;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (cRam00e727bf == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a53);
    cRam00e727bf = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar3 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar3) {
      return;
    }
  }
  else {
    iVar3 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar3) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_03 = (Mantis *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4
                    + -4) == _DAT_00e65068) {
          __this_03 = (Mantis *)enemy;
        }
        if (__this_03 == (Mantis *)0x0) {
          return;
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_03->klass + 0xe4))
                  (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),8,
                   *(undefined4 *)((int)__this_03->klass + 0xe8));
        Mantis::Land(__this_03,method_00);
        bVar1 = Enemy::AnimationPlayed
                          ((Enemy *)__this_03,
                           *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),percent,
                           (void *)0x3f800000);
        if (bVar1) {
          if (__this_03->needLandingToRage == false) {
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)__this_03->klass + 0x11c))
                      (__this_03,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                       *(undefined4 *)((int)__this_03->klass + 0x120));
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_03->lastGroundIdleTime = extraout_r0;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_03->lastLandingTime = extraout_r0_00;
          }
          else {
            __this_03->needLandingToRage = false;
            if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)__this_03->klass + 0x11c))
                      (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x38),
                       *(undefined4 *)((int)__this_03->klass + 0x120));
            (**(code **)((int)__this_03->klass + 0x264))
                      (__this_03,*(undefined4 *)((int)__this_03->klass + 0x268));
          }
          str1 = _DAT_00e70c90;
          __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 == (AudioManager *)0x0) {
            func_0x00bbf674();
          }
          if (cRam00e72d2c == '\0') {
            func_0x00b9583c(0x5eb,str1,0);
            cRam00e72d2c = '\x01';
          }
          __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
          System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
          __this_02 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this_00,(void *)0x0);
          if (__this_02 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          piVar4 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_003ea0ec:
          if (piVar4 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = *piVar4;
          if (*(ushort *)(iVar3 + 0xaa) != 0) {
            uVar12 = 0;
            do {
              if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
                puVar5 = (undefined4 *)
                         (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc
                         );
                goto LAB_003ea154;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
          }
          puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_003ea154:
          iVar3 = (*(code *)*puVar5)(piVar4,puVar5[1]);
          if (iVar3 != 0) {
            if (piVar4 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = *piVar4;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar12 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
                  puVar5 = (undefined4 *)
                           (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 +
                           0xb4);
                  goto LAB_003ea1d8;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_003ea1d8:
            pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar4,puVar5[1]);
            if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
              func_0x00bbf674();
              pUVar6 = (UnityEngine_Object *)0x0;
              bVar1 = true;
            }
            else {
              pvVar7 = pUVar6->klass;
              if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
                 (bVar1 = false,
                 *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 +
                         -4) != _DAT_00e650a0)) {
                func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar7 + 0x18));
                uVar8 = func_0x00bc0478(uStack_2c);
                func_0x00bbf534(uVar8,0);
                func_0x00bf260c(&uStack_2c);
                goto LAB_003ea24c;
              }
            }
            pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
            if (pSVar9 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = System.String::StartsWith(pSVar9,_DAT_00e70cb0,(void *)0x0);
            if (bVar2) {
              if (bVar1) {
                func_0x00bbf674();
              }
              pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              value = System.String::Concat((void *)0x0,_DAT_00e70cb0,str1,(void *)0x0);
              if (pSVar9 == (System_String *)0x0) {
                func_0x00bbf674();
              }
              bVar2 = System.String::Equals(pSVar9,value,(void *)0x0);
              if (bVar2) {
                if (bVar1) {
                  func_0x00bbf674();
                }
                pUVar10 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar6,(void *)0x0);
                if (__this_01 == (System_Collections_ArrayList *)0x0) {
                  func_0x00bbf674();
                }
                (**(code **)((int)__this_01->klass + 0x1a4))
                          (__this_01,pUVar10,*(undefined4 *)((int)__this_01->klass + 0x1a8));
              }
            }
            goto LAB_003ea0ec;
          }
          piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
          if (piVar4 != (int *)0x0) {
            iVar3 = *piVar4;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar12 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
                  puVar5 = (undefined4 *)
                           (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 +
                           0xb4);
                  goto LAB_003ea400;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_003ea400:
            (*(code *)*puVar5)(piVar4,puVar5[1]);
          }
          if (__this_01 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = (**(code **)((int)__this_01->klass + 0x16c))
                            (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
          if (0 < iVar3) {
            iVar11 = 0;
            do {
              if (__this_01 == (System_Collections_ArrayList *)0x0) {
                func_0x00bbf674();
              }
              pUVar6 = (UnityEngine_Object *)
                       (**(code **)((int)__this_01->klass + 0x15c))
                                 (__this_01,iVar11,*(undefined4 *)((int)__this_01->klass + 0x160));
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
                pUVar6 = (UnityEngine_Object *)0x0;
              }
              else if (pUVar6->klass != _DAT_00e64608) {
                func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar6->klass + 0x18));
                uVar8 = func_0x00bc0478(auStack_28[0]);
                func_0x00bbf534(uVar8,0);
                func_0x00bf260c(auStack_28);
                goto LAB_003ea4f4;
              }
              UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar3);
          }
          return;
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x002a68a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
