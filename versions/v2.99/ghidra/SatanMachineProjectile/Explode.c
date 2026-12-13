// SatanMachineProjectile - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineProjectile__Explode (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1c8c2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::Explode(SatanMachineProjectile *__this,void *method)

{
  int iVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  UnityEngine_Component *__this_00;
  Player *__this_01;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float radius;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e72440 == '\0') {
    func_0x00b9583c(0x23af);
    cRam00e72440 = '\x01';
  }
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  iVar1 = (**(code **)((int)__this->klass + 0xe4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xe8));
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
  if (iVar1 == 1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar2,(void *)0x0);
  }
  else {
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
  }
  if (__this->enemy != (Enemy *)0x0) {
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = 0;
    position = UnityEngine.Transform::get_position(&UStack_3c,pUVar3);
    radius = extraout_s3;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      position.x = (float)func_0x00ba83b8();
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      radius = extraout_s3_00;
    }
    pvVar4 = UnityEngine.Physics::OverlapSphere
                       ((void *)0x0,position,radius,(int)UStack_3c.klass,UStack_3c.monitor);
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar6) break;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar6) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      __this_00 = *(UnityEngine_Component **)((int)pvVar4 + uVar6 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar1 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
        __this_01 = __this->targetPlayer;
        iVar1 = __this->damage;
        if (__this_01 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnHit(__this_01,iVar1,(void *)0x0);
      }
      uVar6 = uVar6 + 1;
    }
    __this->targetPlayer = (Player *)0x0;
    __this->enemy = (Enemy *)0x0;
    __this->explodeTimer = (Timer *)0x0;
  }
  return;
}
