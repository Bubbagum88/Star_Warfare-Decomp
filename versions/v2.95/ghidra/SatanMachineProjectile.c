// SatanMachineProjectile - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineProjectile___ctor (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x13006c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::_ctor(SatanMachineProjectile *__this,void *method)

{
  __this->life = 2.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SatanMachineProjectile__Awake (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::Awake(SatanMachineProjectile *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,4,__this);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void SatanMachineProjectile__OnInit (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1309a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::OnInit(SatanMachineProjectile *__this,void *method)

{
  return;
}



// void SatanMachineProjectile__Update (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1309a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::Update(SatanMachineProjectile *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  UnityEngine_Component *__this_00;
  int iVar8;
  uint uVar9;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float radius;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (__this->explodeTimer == (Timer *)0x0) {
    return;
  }
  bVar2 = Timer::Ready(__this->explodeTimer,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (cRam0141d3b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d3b0 = '\x01';
  }
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,6,__this);
  iVar4 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((pUVar5 != (UnityEngine_GameObject *)0x0) &&
      (pUVar6 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
      pUVar6 != (UnityEngine_Transform *)0x0)) &&
     (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
    if (iVar4 == 1) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
    }
    else {
      if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00134b6c;
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
    }
    if (__this->enemy == (Enemy *)0x0) {
      return;
    }
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      position = UnityEngine.Transform::get_position(&UStack_3c,pUVar6);
      puVar1 = PTR_DAT_0127cc1c;
      radius = extraout_s3;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        position.x = (float)func_0x00e97f1c();
        position.y = (float)(int)extraout_var;
        position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        radius = extraout_s3_00;
      }
      pvVar7 = UnityEngine.Physics::OverlapSphere
                         ((void *)0x0,position,radius,(int)UStack_3c.klass,UStack_3c.monitor);
      if (pvVar7 != (void *)0x0) {
        uVar9 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar9) {
            __this->enemy = (Enemy *)0x0;
            __this->targetPlayer = (Player *)0x0;
            __this->explodeTimer = (Timer *)0x0;
            return;
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_00 = *(UnityEngine_Component **)((int)pvVar7 + uVar9 * 4 + 0x10);
          if ((__this_00 == (UnityEngine_Component *)0x0) ||
             (pUVar5 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
             pUVar5 == (UnityEngine_GameObject *)0x0)) break;
          iVar4 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
          iVar8 = *(int *)puVar1;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar1;
          }
          if (iVar4 == *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
            if (__this->targetPlayer == (Player *)0x0) break;
            Player::OnHit(__this->targetPlayer,__this->damage,(void *)0x0);
          }
          uVar9 = uVar9 + 1;
        }
      }
    }
  }
LAB_00134b6c:
  func_0x00e899f0();
  return;
}



// void SatanMachineProjectile__Explode (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1309cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::Explode(SatanMachineProjectile *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  UnityEngine_Component *__this_00;
  int iVar7;
  uint uVar8;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float radius;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d3b0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d3b0 = '\x01';
  }
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,6,__this);
  iVar3 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((pUVar4 != (UnityEngine_GameObject *)0x0) &&
      (pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     (pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    if (iVar3 == 1) {
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
    }
    else {
      if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_00134b6c;
      UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0);
    }
    if (__this->enemy == (Enemy *)0x0) {
      return;
    }
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      position = UnityEngine.Transform::get_position(&UStack_3c,pUVar5);
      puVar1 = PTR_DAT_0127cc1c;
      radius = extraout_s3;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        position.x = (float)func_0x00e97f1c();
        position.y = (float)(int)extraout_var;
        position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        radius = extraout_s3_00;
      }
      pvVar6 = UnityEngine.Physics::OverlapSphere
                         ((void *)0x0,position,radius,(int)UStack_3c.klass,UStack_3c.monitor);
      if (pvVar6 != (void *)0x0) {
        uVar8 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar8) {
            __this->enemy = (Enemy *)0x0;
            __this->targetPlayer = (Player *)0x0;
            __this->explodeTimer = (Timer *)0x0;
            return;
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_00 = *(UnityEngine_Component **)((int)pvVar6 + uVar8 * 4 + 0x10);
          if ((__this_00 == (UnityEngine_Component *)0x0) ||
             (pUVar4 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
             pUVar4 == (UnityEngine_GameObject *)0x0)) break;
          iVar3 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          if (iVar3 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
            if (__this->targetPlayer == (Player *)0x0) break;
            Player::OnHit(__this->targetPlayer,__this->damage,(void *)0x0);
          }
          uVar8 = uVar8 + 1;
        }
      }
    }
  }
LAB_00134b6c:
  func_0x00e899f0();
  return;
}



// void SatanMachineProjectile__OnExplode (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::OnExplode(SatanMachineProjectile *__this,void *method)

{
  return;
}



// bool SatanMachineProjectile__IsToDestroy (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130b74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachineProjectile::IsToDestroy(SatanMachineProjectile *__this,void *method)

{
  return true;
}



// void SatanMachineProjectile__OnTriggerEnter (SatanMachineProjectile_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x130b78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::OnTriggerEnter
               (SatanMachineProjectile *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  UnityEngine_Component *__this_00;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  Timer *__this_01;
  uint uVar8;
  undefined8 uVar9;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float radius;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  undefined4 uStack_20;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141d3b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    cRam0141d3b4 = '\x01';
  }
  if ((other != (UnityEngine_Collider *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
      if (__this->explodeTimer == (Timer *)0x0) {
        __this_01 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
        Timer::_ctor(__this_01,(void *)0x0);
        __this->explodeTimer = __this_01;
        iVar6 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
        if (__this->explodeTimer == (Timer *)0x0) goto LAB_00134ce2;
        uVar9 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        Timer::SetTimer(__this->explodeTimer,(float)uVar9,SUB81(uVar9,0),(void *)0x0);
      }
      func_0x00e97d5c(&uStack_20,7,__this);
      (*(code *)*in_stack_ffffffe4)(uStack_20);
      return;
    }
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar5 != (UnityEngine_GameObject *)0x0) {
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00134ce2;
        iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
          return;
        }
      }
      if (cRam0141d3b0 == '\0') {
        uVar4 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
        cRam0141d3b0 = '\x01';
      }
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,6,__this);
      iVar6 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((pUVar5 != (UnityEngine_GameObject *)0x0) &&
          (pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0)) &&
         (pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
        if (iVar6 == 1) {
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
        }
        else {
          if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00134b6c;
          UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
        }
        if (__this->enemy == (Enemy *)0x0) {
          return;
        }
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          position = UnityEngine.Transform::get_position(&UStack_3c,pUVar2);
          puVar1 = PTR_DAT_0127cc1c;
          radius = extraout_s3;
          if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
            position.x = (float)func_0x00e97f1c();
            position.y = (float)(int)extraout_var;
            position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            radius = extraout_s3_00;
          }
          pvVar3 = UnityEngine.Physics::OverlapSphere
                             ((void *)0x0,position,radius,(int)UStack_3c.klass,UStack_3c.monitor);
          if (pvVar3 != (void *)0x0) {
            uVar8 = 0;
            while( true ) {
              if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar8) {
                __this->enemy = (Enemy *)0x0;
                __this->targetPlayer = (Player *)0x0;
                __this->explodeTimer = (Timer *)0x0;
                return;
              }
              if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_00 = *(UnityEngine_Component **)((int)pvVar3 + uVar8 * 4 + 0x10);
              if ((__this_00 == (UnityEngine_Component *)0x0) ||
                 (pUVar5 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
                 pUVar5 == (UnityEngine_GameObject *)0x0)) break;
              iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
              iVar7 = *(int *)puVar1;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar1;
              }
              if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                if (__this->targetPlayer == (Player *)0x0) break;
                Player::OnHit(__this->targetPlayer,__this->damage,(void *)0x0);
              }
              uVar8 = uVar8 + 1;
            }
          }
        }
      }
LAB_00134b6c:
      func_0x00e899f0();
      return;
    }
  }
LAB_00134ce2:
  func_0x00e899f0();
  return;
}



// void SatanMachineProjectile__OnTouchGround (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x130ce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::OnTouchGround(SatanMachineProjectile *__this,void *method)

{
  return;
}



