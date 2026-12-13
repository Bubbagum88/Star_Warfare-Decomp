// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__IsCanRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanRage(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  EnemyBoss *__this_00;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *__this_01;
  undefined4 extraout_r0;
  int iVar6;
  void *method_00;
  EnemyState *pEVar7;
  float fVar8;
  int iVar9;
  void *pvVar10;
  undefined8 uVar11;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_64 [16];
  UnityEngine_Transform UStack_54;
  undefined4 *puStack_44;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d328 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d328 = '\x01';
  }
  iVar9 = __this->rageMaxTime;
  uVar3 = ___divsi3((iVar9 + 1) * __this->hp,__this->maxHp);
  if ((int)uVar3 < iVar9) {
    pvVar10 = __this->rageTimes;
    if (pvVar10 == (void *)0x0) {
LAB_001314b6:
      __this_00 = (EnemyBoss *)func_0x00e899f0();
      if (cRam0141d32c == '\0') {
        uVar2 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar2;
        uVar2 = func_0x00e8e7f8(0x209);
        *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
        uVar2 = func_0x00e8f1d0(0x24e);
        *(undefined4 *)PTR_DAT_0127dd3c = uVar2;
        uVar2 = func_0x00e8f1d0(0x24f);
        *(undefined4 *)PTR_DAT_0127dd40 = uVar2;
        cRam0141d32c = '\x01';
      }
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd3c,(void *)0x0);
      pUVar5 = (UnityEngine_Object *)0x0;
      if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar5 = pUVar4;
      }
      if (__this_00[1].state != (EnemyState *)0x0) {
        UnityEngine.Transform::get_position(&UStack_54,__this_00[1].state);
        UVar12 = UnityEngine.Quaternion::get_identity(auStack_64,(void *)0x0);
        rotation.x = UVar12.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar5 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar5,UVar12._0_12_,rotation,UStack_54.klass);
        if ((((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)
             ) && (pUVar5 != (UnityEngine_Object *)0x0)) &&
           (__this_01 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar5,(void *)0x0),
           __this_01 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent
                    (__this_01,(UnityEngine_Transform *)__this_00[1].state,(void *)0x0);
          EnemyBoss::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dd40,method_00);
          puVar1 = PTR_DAT_0127dc60;
          iVar9 = *(int *)PTR_DAT_0127dc60;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
          func_0x00e97d5c(&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_44)(UStack_54.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
          __this_00[1].dir.x = 0.0;
          fVar8 = __this_00[1].detectionRange;
          if (fVar8 != 0.0) {
            if (*(uint *)((int)fVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            fVar8 = *(float *)((int)fVar8 + 0x14);
            __this_00->runSpeed = fVar8;
            return SUB41(fVar8,0);
          }
        }
      }
      iVar9 = func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar13._0_4_ = *(undefined4 *)(iVar9 + 0x29c);
      auVar13._4_12_ = extraout_var;
      uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar13._0_8_,2,0x20);
      return *(float *)(iVar9 + 0x2b0) <= (float)uVar11;
    }
    if (*(uint *)((int)pvVar10 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(char *)((int)pvVar10 + uVar3 + 0x10) == '\0') {
      pvVar10 = __this->rageTimes;
      if (pvVar10 == (void *)0x0) goto LAB_001314b6;
      if (*(uint *)((int)pvVar10 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127dc60;
      *(undefined1 *)((int)pvVar10 + uVar3 + 0x10) = 1;
      iVar9 = *(int *)puVar1;
      pEVar7 = __this->state;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      iVar6 = *(int *)(iVar9 + 0x50);
      if (pEVar7 != *(EnemyState **)(iVar6 + 0x20)) {
        pEVar7 = __this->state;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
          iVar6 = *(int *)(iVar9 + 0x50);
        }
        if (pEVar7 != *(EnemyState **)(iVar6 + 0x28)) {
          pEVar7 = __this->state;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
            iVar6 = *(int *)(iVar9 + 0x50);
          }
          if (pEVar7 != *(EnemyState **)(iVar6 + 0x24)) {
            pEVar7 = __this->state;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)(*(int *)puVar1 + 0x50);
            }
            if (pEVar7 != *(EnemyState **)(iVar6 + 0x2c)) {
              func_0x00e97d5c(&uStack_20,0x1a,__this);
              (*(code *)*puStack_1c)(uStack_20);
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}
