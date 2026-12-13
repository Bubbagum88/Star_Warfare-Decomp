// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__StopSoundOnHit (Dragon_o* __this, const MethodInfo* method);
// RVA 0x360a4c

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StopSoundOnHit(Dragon *__this,void *method)

{
  bool bVar1;
  System_String *str1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  ushort uVar12;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (cRam00e72b30 == '\0') {
    func_0x00b9583c(0xe33);
    cRam00e72b30 = '\x01';
  }
  EnemyBoss::StopSound((EnemyBoss *)__this,_DAT_00e71150,(void *)0x0);
  EnemyBoss::StopSound((EnemyBoss *)__this,_DAT_00e71154,(void *)0x0);
  EnemyBoss::StopSound((EnemyBoss *)__this,_DAT_00e71158,(void *)0x0);
  str1 = _DAT_00e7115c;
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
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_003ea0ec:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_003ea154;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_003ea154:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea1d8;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_003ea1d8:
    pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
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
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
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
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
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
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0x1a4))
                  (__this_01,pUVar10,*(undefined4 *)((int)__this_01->klass + 0x1a8));
      }
    }
    goto LAB_003ea0ec;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea400;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_003ea400:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = (UnityEngine_Object *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar11,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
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
    } while (iVar11 < iVar4);
  }
  return;
}
