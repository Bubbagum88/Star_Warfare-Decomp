// AssistMantisInitLandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisInitLandingState__NextState (AssistMantisInitLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f3638

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitLandingState::NextState
               (AssistMantisInitLandingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  System_String *str1;
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  undefined4 *puVar4;
  UnityEngine_Object *pUVar5;
  void *pvVar6;
  undefined4 uVar7;
  System_String *pSVar8;
  System_String *value;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  float percent;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (cRam00e72d0f == '\0') {
    deltaTime = (float)func_0x00b9583c(0x5a0);
    cRam00e72d0f = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar10 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar10) {
      return;
    }
  }
  else {
    iVar10 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar10) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if (((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65060 + 0xac)) ||
         (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 +
                  -4) != _DAT_00e65060)) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0xe4))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),8,
                 *(undefined4 *)((int)enemy->klass + 0xe8));
      Mantis::Land((Mantis *)enemy,(void *)0x0);
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),percent,
                         (void *)0x3f800000);
      if (!bVar2) {
        return;
      }
      if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0xc),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      Mantis::SetGroundIdleTimeNow((Mantis *)enemy,(void *)0x0);
      Mantis::SetLandingTimeNow((Mantis *)enemy,(void *)0x0);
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
      piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_003ea0ec:
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = *piVar3;
      if (*(ushort *)(iVar10 + 0xaa) != 0) {
        uVar12 = 0;
        do {
          if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
            puVar4 = (undefined4 *)
                     (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
            goto LAB_003ea154;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(ushort *)(iVar10 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_003ea154:
      iVar10 = (*(code *)*puVar4)(piVar3,puVar4[1]);
      if (iVar10 != 0) {
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = *piVar3;
        if (*(ushort *)(iVar10 + 0xaa) != 0) {
          uVar12 = 0;
          do {
            if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
              puVar4 = (undefined4 *)
                       (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4
                       );
              goto LAB_003ea1d8;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(ushort *)(iVar10 + 0xaa));
        }
        puVar4 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_003ea1d8:
        pUVar5 = (UnityEngine_Object *)(*(code *)*puVar4)(piVar3,puVar4[1]);
        if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
          func_0x00bbf674();
          pUVar5 = (UnityEngine_Object *)0x0;
          bVar2 = true;
        }
        else {
          pvVar6 = pUVar5->klass;
          if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
             (bVar2 = false,
             *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4)
             != _DAT_00e650a0)) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar6 + 0x18));
            uVar7 = func_0x00bc0478(uStack_2c);
            func_0x00bbf534(uVar7,0);
            func_0x00bf260c(&uStack_2c);
            goto LAB_003ea24c;
          }
        }
        pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.String::StartsWith(pSVar8,_DAT_00e70cb0,(void *)0x0);
        if (bVar1) {
          if (bVar2) {
            func_0x00bbf674();
          }
          pSVar8 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          value = System.String::Concat((void *)0x0,_DAT_00e70cb0,str1,(void *)0x0);
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::Equals(pSVar8,value,(void *)0x0);
          if (bVar1) {
            if (bVar2) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar5,(void *)0x0);
            if (__this_01 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)__this_01->klass + 0x1a4))
                      (__this_01,pUVar9,*(undefined4 *)((int)__this_01->klass + 0x1a8));
          }
        }
        goto LAB_003ea0ec;
      }
      piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
      if (piVar3 != (int *)0x0) {
        iVar10 = *piVar3;
        if (*(ushort *)(iVar10 + 0xaa) != 0) {
          uVar12 = 0;
          do {
            if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
              puVar4 = (undefined4 *)
                       (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4
                       );
              goto LAB_003ea400;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(ushort *)(iVar10 + 0xaa));
        }
        puVar4 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_003ea400:
        (*(code *)*puVar4)(piVar3,puVar4[1]);
      }
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = (**(code **)((int)__this_01->klass + 0x16c))
                         (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
      if (0 < iVar10) {
        iVar11 = 0;
        do {
          if (__this_01 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = (UnityEngine_Object *)
                   (**(code **)((int)__this_01->klass + 0x15c))
                             (__this_01,iVar11,*(undefined4 *)((int)__this_01->klass + 0x160));
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
            pUVar5 = (UnityEngine_Object *)0x0;
          }
          else if (pUVar5->klass != _DAT_00e64608) {
            func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar5->klass + 0x18));
            uVar7 = func_0x00bc0478(auStack_28[0]);
            func_0x00bbf534(uVar7,0);
            func_0x00bf260c(auStack_28);
            goto LAB_003ea4f4;
          }
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar10);
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00403768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
