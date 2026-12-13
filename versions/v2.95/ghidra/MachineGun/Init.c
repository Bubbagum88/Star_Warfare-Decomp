// MachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MachineGun__Init (MachineGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xbdf0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Init(MachineGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  ObjectPool *pOVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *__this_00;
  Weapon *__this_01;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141ca70 == '\0') {
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f5);
    *(undefined4 *)PTR_DAT_0127d428 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5fc);
    *(undefined4 *)PTR_DAT_0127d444 = uVar2;
    cRam0141ca70 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  puVar1 = PTR_DAT_0127d364;
  pOVar3 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  fVar8 = extraout_s0;
  ObjectPool::_ctor(pOVar3,(void *)0x0);
  __this->firelineObjectPool = pOVar3;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d428,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,pUVar5,8,fVar8,
                     (void *)0x3f4ccccd);
    pOVar3 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar1);
    fVar8 = extraout_s0_00;
    ObjectPool::_ctor(pOVar3,(void *)0x0);
    __this->sparksObjectPool = pOVar3;
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar5 = (UnityEngine_GameObject *)0x0;
    if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = (UnityEngine_GameObject *)pUVar4;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar5,3,fVar8,
                       (void *)0x3e6147ae);
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d444,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
        UVar7 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar7.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar4 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar4,UVar7._0_12_,rotation,UStack_34.klass);
        pUVar5 = (UnityEngine_GameObject *)func_0x000a3bfc(pUVar4,*(undefined4 *)PTR_DAT_0127c750);
        __this->gunfireObj = pUVar5;
        if (pUVar5 != (UnityEngine_GameObject *)0x0) {
          __this_00 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
          if (__this_00 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_parent(__this_00,__this->gunfire,(void *)0x0);
            __this->waitForAttackAnimationStop = false;
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
            (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
            return;
          }
        }
      }
    }
  }
  __this_01 = (Weapon *)func_0x00e899f0();
  Weapon::DamageBoothByArmor(__this_01,(void *)0x0);
  if (__this_01->player != (Player *)0x0) {
    fVar8 = __this_01->damage;
    pPVar6 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x14,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8),uVar9,2,0x20);
      __this_01->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar6,(void *)0x0);
  if (pPVar6 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar6,0x14,(void *)0x0);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
  return;
}
