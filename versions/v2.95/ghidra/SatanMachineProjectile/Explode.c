// SatanMachineProjectile - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
