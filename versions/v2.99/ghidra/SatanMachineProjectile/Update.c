// SatanMachineProjectile - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineProjectile__Update (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1c8bf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::Update(SatanMachineProjectile *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  UnityEngine_Component *__this_00;
  Player *__this_01;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float radius;
  UnityEngine_Transform UStack_3c;
  
  if (__this->explodeTimer == (Timer *)0x0) {
    return;
  }
  bVar1 = Timer::Ready(__this->explodeTimer,(void *)0x0);
  if (bVar1) {
    if (cRam00e72440 == '\0') {
      func_0x00b9583c(0x23af);
      cRam00e72440 = '\x01';
    }
    (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
    iVar2 = (**(code **)((int)__this->klass + 0xe4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xe8));
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::get_parent(pUVar4,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
    if (iVar2 == 1) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
    }
    else {
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar3,false,(void *)0x0);
    }
    if (__this->enemy != (Enemy *)0x0) {
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      uVar7 = 0;
      position = UnityEngine.Transform::get_position(&UStack_3c,pUVar4);
      radius = extraout_s3;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        position.x = (float)func_0x00ba83b8();
        position.y = (float)(int)extraout_var;
        position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        radius = extraout_s3_00;
      }
      pvVar5 = UnityEngine.Physics::OverlapSphere
                         ((void *)0x0,position,radius,(int)UStack_3c.klass,UStack_3c.monitor);
      while( true ) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar7) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        __this_00 = *(UnityEngine_Component **)((int)pvVar5 + uVar7 * 4 + 0x10);
        if (__this_00 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar2 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
          __this_01 = __this->targetPlayer;
          iVar2 = __this->damage;
          if (__this_01 == (Player *)0x0) {
            func_0x00bbf674();
          }
          Player::OnHit(__this_01,iVar2,(void *)0x0);
        }
        uVar7 = uVar7 + 1;
      }
      __this->targetPlayer = (Player *)0x0;
      __this->enemy = (Enemy *)0x0;
      __this->explodeTimer = (Timer *)0x0;
    }
    return;
  }
  return;
}
