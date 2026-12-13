// SatanMachineProjectile - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
