// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__loadParameters (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12ca5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::loadParameters(SatanMachine *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Object *pUVar8;
  undefined4 extraout_r0;
  UnityEngine_Transform *__this_00;
  int iVar9;
  void *pvVar10;
  UnityEngine_Object *original;
  int *piVar11;
  float interval;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar12;
  float fVar13;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar14;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  undefined1 auStack_5c [4];
  void *pvStack_58;
  
  if (cRam0141d31c == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x24c);
    *(undefined4 *)PTR_DAT_0127dd34 = uVar3;
    uVar3 = func_0x00e8f1d0(0x24d);
    *(undefined4 *)PTR_DAT_0127dd38 = uVar3;
    cRam0141d31c = '\x01';
  }
  __this->rageAttackMaxTimes = 2;
  __this->giftBombTotal = 8;
  puVar2 = PTR_DAT_0127c75c;
  __this->launchMissileMaxTimes = 6;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,0xc);
  __this->launchMissileTarget = pvVar4;
  puVar2 = PTR_DAT_0127c6d4;
  iVar9 = __this->launchMissileMaxTimes;
  uVar3 = *(undefined4 *)PTR_DAT_0127c6d4;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,iVar9 << 1);
  __this->launchMissileEffect = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  pvVar10 = (void *)__this->giftBombTotal;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,pvVar10);
  __this->jokeBalls = pvVar4;
  if (__this->mPlayerHitTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->mPlayerHitTimer,interval,false,(void *)0x1);
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dd34,(void *)0x0);
    puVar2 = PTR_DAT_0127c750;
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar5;
    }
    piVar11 = __this->launchMissileEffect;
    pUVar5 = pUVar8;
    if (piVar11 != (int *)0x0) {
      iVar9 = 4;
      while (pvVar10 = (void *)(iVar9 + -4), (int)pvVar10 < piVar11[3]) {
        pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,(void *)0x0);
        if ((void *)piVar11[3] <= pvVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar5 == (UnityEngine_Object *)0x0) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        else {
          if (((pUVar5->klass == *(void **)puVar2) && (pUVar5 != (UnityEngine_Object *)0x0)) &&
             (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),pUVar5->klass), iVar6 == 0))
          goto LAB_00130e8e;
          if (pUVar5->klass != *(void **)puVar2) {
            pUVar5 = (UnityEngine_Object *)0x0;
          }
        }
        piVar11[iVar9] = (int)pUVar5;
        pUVar5 = __this->launchMissileEffect;
        if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_00130e2c;
        if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((&pUVar5->klass)[iVar9] == (UnityEngine_GameObject *)0x0) ||
           (pUVar7 = UnityEngine.GameObject::get_gameObject((&pUVar5->klass)[iVar9],(void *)0x0),
           pUVar5 = pUVar8, pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00130e2c;
        UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
        piVar11 = __this->launchMissileEffect;
        iVar9 = iVar9 + 1;
        if (piVar11 == (int *)0x0) goto LAB_00130e2c;
      }
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd38,(void *)0x0);
      original = (UnityEngine_Object *)0x0;
      if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)puVar2)) {
        original = pUVar5;
      }
      piVar11 = __this->jokeBalls;
      pUVar5 = pUVar8;
      if (piVar11 != (int *)0x0) {
        iVar9 = 4;
        goto LAB_00130c94;
      }
    }
LAB_00130e2c:
    func_0x00e899f0();
    pUVar8 = pUVar5;
LAB_00130e30:
    pUVar8[1].monitor = (void *)0x41380000;
LAB_00130e3a:
    if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this->runSpeed = (float)pUVar8[1].klass;
    __this->turnSpeed = (float)pvVar10;
    __this->whirlDamage = 10000;
    __this->stompDamage = 10000;
    __this->touchDamage = 1000;
    __this->whirlKnockSpeed = 0.3;
    __this->stompKnockSpeed = 0.04;
    __this->touchKnockSpeed = 0.15;
    return;
  }
LAB_00130e96:
  iVar9 = func_0x00e899f0();
  uVar3 = extraout_s0;
  uVar12 = extraout_s1;
  if (cRam0141d320 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d320 = '\x01';
    uVar3 = extraout_s0_00;
    uVar12 = extraout_s1_00;
  }
  uVar14 = CONCAT44(uVar12,uVar3);
  if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_5c,*(void **)(iVar9 + 0xc));
    puVar2 = PTR_DAT_0127cb44;
    fVar13 = UVar1.y;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,fVar13,UVar1.z);
      iVar6 = *(int *)puVar2;
      fVar13 = extraout_s1_01;
    }
    uVar14 = FixedToFP(CONCAT44(fVar13,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar14 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_58),uVar14,2,0x20);
    if (0.5 <= (float)uVar14) {
      return;
    }
    __this_00 = *(UnityEngine_Transform **)(iVar9 + 0xc);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_74 + 0xc),__this_00);
      uVar14 = UVar1._0_8_;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uVar14 = func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      }
      if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x4c);
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_74,*(void **)(iVar9 + 0xc));
        uVar14 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
        uStack_7c = 0;
        pvStack_80 = (void *)0x0;
        uStack_78 = 0;
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar14;
        UVar1.y = (float)(int)((ulonglong)uVar14 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_80);
        value.y = (float)extraout_s1_02;
        value.x = (float)extraout_s0_01;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(__this_00,value,pvStack_80);
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar9 + 0x28c) = extraout_r0;
  return;
LAB_00130c94:
  pvVar10 = (void *)(iVar9 + -4);
  if (piVar11[3] <= (int)pvVar10) {
    pUVar5 = (UnityEngine_Object *)0x41200000;
    __this->stompInterval = 15.0;
    __this->missileInterval = 10.0;
    __this->laserInterval = 30.0;
    __this->giftBombInterval = 60.0;
    __this->startStompDistance = 15.0;
    __this->startLaserDistance = 20.0;
    __this->hp = 1200000;
    pvVar4 = __this->maxIdleTime;
    if (pvVar4 != (void *)0x0) {
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar4 + 0x10) = 0x3e4ccccd;
      pvVar4 = __this->maxCatchingTime;
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar4 + 0x10) = 0x40000000;
        pvVar4 = __this->maxRunTime;
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)pvVar4 + 0x10) = 0x41100000;
          pvVar4 = __this->maxIdleTime;
          if (pvVar4 != (void *)0x0) {
            if (*(uint *)((int)pvVar4 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar10 = (void *)0x3dcccccd;
            *(undefined4 *)((int)pvVar4 + 0x14) = 0x3dcccccd;
            pvVar4 = __this->maxCatchingTime;
            if (pvVar4 != (void *)0x0) {
              if (*(uint *)((int)pvVar4 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)((int)pvVar4 + 0x14) = 0x40000000;
              pUVar5 = __this->maxRunTime;
              if (pUVar5 != (UnityEngine_Object *)0x0) {
                pUVar8 = pUVar5;
                if ((void *)0x1 < (pUVar5->m_UnityRuntimeReferenceData).cachedPtr)
                goto LAB_00130e30;
                func_0x00e89b48();
                func_0x00e89944();
                pUVar8 = __this->maxRunTime;
                pUVar5[1].monitor = (void *)0x41380000;
                if (pUVar8 != (UnityEngine_Object *)0x0) goto LAB_00130e3a;
              }
            }
          }
        }
      }
    }
    goto LAB_00130e2c;
  }
  pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  if ((void *)piVar11[3] <= pvVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (pUVar8 == (UnityEngine_Object *)0x0) {
    pUVar8 = (UnityEngine_Object *)0x0;
  }
  else {
    if (((pUVar8->klass == *(void **)puVar2) && (pUVar8 != (UnityEngine_Object *)0x0)) &&
       (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),pUVar8->klass), iVar6 == 0))
    goto LAB_00130e8e;
    if (pUVar8->klass != *(void **)puVar2) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
  }
  piVar11[iVar9] = (int)pUVar8;
  pUVar5 = __this->jokeBalls;
  if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_00130e2c;
  if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (((&pUVar5->klass)[iVar9] == (UnityEngine_GameObject *)0x0) ||
     (pUVar7 = UnityEngine.GameObject::get_gameObject((&pUVar5->klass)[iVar9],(void *)0x0),
     pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00130e2c;
  UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  piVar11 = __this->jokeBalls;
  iVar9 = iVar9 + 1;
  if (piVar11 == (int *)0x0) goto LAB_00130e2c;
  goto LAB_00130c94;
LAB_00130e8e:
  func_0x00e89c8c();
  func_0x001220cc();
  goto LAB_00130e96;
}
