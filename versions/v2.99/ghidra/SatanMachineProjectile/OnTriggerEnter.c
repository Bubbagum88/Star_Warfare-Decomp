// SatanMachineProjectile - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineProjectile__OnTriggerEnter (SatanMachineProjectile_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1c8f40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::OnTriggerEnter
               (SatanMachineProjectile *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Transform *pUVar1;
  void *pvVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  Timer *pTVar5;
  float fVar6;
  uint uVar7;
  UnityEngine_Component *__this_00;
  Player *__this_01;
  uint in_fpscr;
  UnityEngine_Vector3 position;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 uVar8;
  UnityEngine_Transform aUStack_3c [2];
  
  if (cRam00e72441 == '\0') {
    func_0x00b9583c(0x23b0);
    cRam00e72441 = '\x01';
  }
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
    if (__this->explodeTimer == (Timer *)0x0) {
      pTVar5 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
      Timer::_ctor(pTVar5,(void *)0x0);
      __this->explodeTimer = pTVar5;
      fVar6 = (float)UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
      uVar8 = VectorSignedToFloat(fVar6,(byte)(in_fpscr >> 0x16) & 3);
      pTVar5 = __this->explodeTimer;
      if (pTVar5 == (Timer *)0x0) {
        fVar6 = (float)func_0x00bbf674();
      }
      Timer::SetTimer(pTVar5,fVar6,SUB41(uVar8,0),(void *)0x0);
    }
                    /* WARNING: Could not recover jumptable at 0x001d9084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
    return;
  }
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
      return;
    }
  }
  if (cRam00e72440 == '\0') {
    func_0x00b9583c(0x23af);
    cRam00e72440 = '\x01';
  }
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  iVar4 = (**(code **)((int)__this->klass + 0xe4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xe8));
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::get_parent(pUVar1,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (iVar4 == 1) {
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
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    uVar7 = 0;
    position = UnityEngine.Transform::get_position(aUStack_3c,pUVar1);
    fVar6 = extraout_s3;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      position.x = (float)func_0x00ba83b8();
      position.y = (float)(int)extraout_var;
      position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      fVar6 = extraout_s3_00;
    }
    pvVar2 = UnityEngine.Physics::OverlapSphere
                       ((void *)0x0,position,fVar6,(int)aUStack_3c[0].klass,aUStack_3c[0].monitor);
    while( true ) {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar7) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar7) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      __this_00 = *(UnityEngine_Component **)((int)pvVar2 + uVar7 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
        __this_01 = __this->targetPlayer;
        iVar4 = __this->damage;
        if (__this_01 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::OnHit(__this_01,iVar4,(void *)0x0);
      }
      uVar7 = uVar7 + 1;
    }
    __this->targetPlayer = (Player *)0x0;
    __this->enemy = (Enemy *)0x0;
    __this->explodeTimer = (Timer *)0x0;
  }
  return;
}
