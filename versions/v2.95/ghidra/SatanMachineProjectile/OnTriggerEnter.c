// SatanMachineProjectile - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
