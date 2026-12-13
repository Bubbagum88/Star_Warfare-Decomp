// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__DoLogic (Dragon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x10f244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::DoLogic(Dragon *__this,float deltaTime,void *method)

{
  void *method_00;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *__this_00;
  int iVar4;
  UnityEngine_Object *pUVar5;
  undefined4 *puVar6;
  int iVar7;
  EnemyState *pEVar8;
  undefined4 uVar9;
  EnemyState *pEVar10;
  UnityEngine_Object *original;
  float extraout_s0;
  UnityEngine_Vector3 UVar11;
  float x;
  float d;
  undefined4 extraout_s3;
  float x_00;
  UnityEngine_Quaternion UVar12;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  EnemyState *pEStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_b8;
  EnemyState *pEStack_b4;
  undefined4 uStack_b0;
  EnemyState *pEStack_ac;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  EnemyState *pEStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [24];
  void *apvStack_74 [3];
  undefined4 uStack_68;
  EnemyState *pEStack_64;
  undefined *puStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_4c;
  EnemyState *pEStack_48;
  undefined1 auStack_44 [24];
  void *pvStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d024 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1f8);
    *(undefined4 *)PTR_DAT_0127da7c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1f9);
    *(undefined4 *)PTR_DAT_0127da80 = uVar3;
    cRam0141d024 = '\x01';
    deltaTime = extraout_s0;
  }
  puStack_28 = (undefined *)0x0;
  pvStack_2c = (void *)0x0;
  uStack_24 = (EnemyState *)0x0;
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pEVar8 = __this->trails;
  if (pEVar8 == (EnemyState *)0x0) goto LAB_00113640;
  if (pEVar8[1].monitor == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (pEVar8[2].klass == (UnityEngine_GameObject *)0x0) goto LAB_00113640;
  __this_00 = UnityEngine.GameObject::get_transform(pEVar8[2].klass,(void *)0x0);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_44 + 0xc),__this->enemyTransform);
  pEVar8 = (EnemyState *)0x0;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  UVar11 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_44,__this->enemyTransform);
  uStack_4c = 0;
  UStack_5c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pEStack_48 = (EnemyState *)0x0;
  pEStack_b4 = (EnemyState *)0x0;
  UnityEngine.Vector3::_ctor(UVar11,x,y,z,&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  UVar11 = UnityEngine.Transform::get_forward(&UStack_5c,__this->enemyTransform);
  pEStack_b4 = (EnemyState *)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
  uStack_b0 = 0x41200000;
  pEStack_ac = (EnemyState *)0x0;
  UVar11 = UnityEngine.Vector3::op_Multiply(&uStack_68,UVar11,d,(void *)0x0);
  pEStack_b4 = pEStack_48;
  uStack_b0 = uStack_68;
  pEStack_ac = pEStack_64;
  puStack_a8 = puStack_60;
  uStack_a4 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar11 = UnityEngine.Vector3::op_Addition(apvStack_74,UVar11,b,(void *)0x0);
  pEVar8 = pEStack_64;
  method = puStack_60;
  if (__this_00 == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  pEStack_b4 = (EnemyState *)0x0;
  UnityEngine.Transform::set_position(__this_00,UVar11,apvStack_74[0]);
  if (__this->windTimer == (Timer *)0x0) goto LAB_00113640;
  bVar2 = Timer::Ready(__this->windTimer,(void *)0x0);
  method = PTR_DAT_0127d6f4;
  puVar1 = puStack_60;
  if (bVar2) {
    pEVar10 = __this->state;
    iVar4 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)method;
    }
    puVar6 = *(undefined4 **)(iVar4 + 0x50);
    if (pEVar10 != (EnemyState *)puVar6[2]) {
      pEVar10 = __this->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)method;
        puVar6 = *(undefined4 **)(iVar4 + 0x50);
      }
      if (pEVar10 != (EnemyState *)puVar6[0xf]) {
        pEVar10 = __this->state;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)method;
          puVar6 = *(undefined4 **)(iVar4 + 0x50);
        }
        if (pEVar10 != (EnemyState *)puVar6[6]) {
          pEVar10 = __this->state;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)method;
            puVar6 = *(undefined4 **)(iVar4 + 0x50);
          }
          if (pEVar10 != (EnemyState *)puVar6[0xd]) {
            pEVar10 = __this->state;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)method;
              puVar6 = *(undefined4 **)(iVar4 + 0x50);
            }
            if (pEVar10 != (EnemyState *)puVar6[3]) {
              pEVar10 = __this->state;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)method;
                puVar6 = *(undefined4 **)(iVar4 + 0x50);
              }
              if (pEVar10 != (EnemyState *)*puVar6) {
                pEVar10 = __this->state;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)method;
                  puVar6 = *(undefined4 **)(iVar4 + 0x50);
                }
                if (pEVar10 != (EnemyState *)puVar6[1]) {
                  pEVar8 = __this->state;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    puVar6 = *(undefined4 **)(*(int *)method + 0x50);
                  }
                  puVar1 = method;
                  if (pEVar8 != (EnemyState *)puVar6[8]) goto LAB_00113554;
                }
              }
            }
          }
        }
      }
    }
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da7c,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar5;
    }
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_8c + 0xc),__this->enemyTransform);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
    UVar11 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_8c,__this->enemyTransform);
    pEStack_b4 = (EnemyState *)0x0;
    UnityEngine.Vector3::_ctor(UVar11,x_00,y_00,z_00,&pvStack_2c);
    pEVar8 = uStack_24;
    method = puStack_28;
    method_00 = pvStack_2c;
    UVar12 = UnityEngine.Quaternion::get_identity(&uStack_9c,(void *)0x0);
    pEStack_b4 = pEVar8;
    uStack_b0 = uStack_9c;
    pEStack_ac = pEStack_98;
    puStack_a8 = puStack_94;
    uStack_a4 = uStack_90;
    uStack_a0 = 0;
    rotation.x = UVar12.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar12._0_12_,rotation,method_00);
    if (__this->windTimer == (Timer *)0x0) goto LAB_00113640;
    Timer::Do(__this->windTimer,(void *)0x0);
    puVar1 = method;
  }
LAB_00113554:
  method = puVar1;
  if (__this->dragonBigFlyAudioTimer == (Timer *)0x0) {
LAB_00113640:
    uVar3 = func_0x00e899f0();
    uStack_b8 = 0x113645;
    pEStack_c4 = pEVar8;
    puStack_c0 = method;
    puStack_bc = auStack_44 + 0x3c;
    if (cRam0141d028 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar4 = func_0x00e8e7f8(0xc2);
      *(int *)PTR_DAT_0127c980 = iVar4;
      cRam0141d028 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)PTR_DAT_0127c980;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xb4);
    func_0x00e97d5c(&uStack_cc,6,uVar3);
    (*(code *)*puStack_c8)(uStack_cc,uVar9,8);
    return;
  }
  bVar2 = Timer::Ready(__this->dragonBigFlyAudioTimer,(void *)0x0);
  method = PTR_DAT_0127d6f4;
  if (bVar2) {
    pEVar10 = __this->state;
    iVar4 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)method;
    }
    iVar7 = *(int *)(iVar4 + 0x50);
    if (pEVar10 != *(EnemyState **)(iVar7 + 8)) {
      pEVar10 = __this->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)method;
        iVar7 = *(int *)(iVar4 + 0x50);
      }
      if (pEVar10 != *(EnemyState **)(iVar7 + 0x18)) {
        pEVar10 = __this->state;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)method;
          iVar7 = *(int *)(iVar4 + 0x50);
        }
        if (pEVar10 != *(EnemyState **)(iVar7 + 0x34)) {
          pEVar10 = __this->state;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)method;
            iVar7 = *(int *)(iVar4 + 0x50);
          }
          if (pEVar10 != *(EnemyState **)(iVar7 + 0xc)) {
            pEVar8 = __this->state;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)(*(int *)method + 0x50);
            }
            if (pEVar8 != *(EnemyState **)(iVar7 + 4)) {
              return;
            }
          }
        }
      }
    }
    EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da80,(void *)0x0);
    if (__this->dragonBigFlyAudioTimer == (Timer *)0x0) goto LAB_00113640;
    Timer::Do(__this->dragonBigFlyAudioTimer,(void *)0x0);
  }
  return;
}
