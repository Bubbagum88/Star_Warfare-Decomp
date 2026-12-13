// Sniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sniper__Init (Sniper_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd0564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::Init(Sniper *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ObjectPool *pOVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Renderer *__this_00;
  Weapon *__this_01;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r2;
  void *method_00;
  float life;
  float life_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cb78 == '\0') {
    uVar3 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x620);
    *(undefined4 *)PTR_DAT_0127d4d4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar3;
    uVar3 = func_0x00e8f1d0(0x630);
    *(undefined4 *)PTR_DAT_0127d514 = uVar3;
    cRam0141cb78 = '\x01';
    method = extraout_r2;
  }
  Weapon::Init((Weapon *)__this,player,method);
  puVar1 = PTR_DAT_0127d364;
  pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(pOVar4,(void *)0x0);
  __this->firelineObjectPool = pOVar4;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4d4,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,pUVar7,8,life,
                     (void *)0x3f4ccccd);
    pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar1);
    ObjectPool::_ctor(pOVar4,(void *)0x0);
    __this->sparksObjectPool = pOVar4;
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = (UnityEngine_GameObject *)pUVar5;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar7,3,life_00
                       ,(void *)0x3e6147ae);
      if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar6 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
          pUVar6 != (UnityEngine_Transform *)0x0)) &&
         (pUVar6 = UnityEngine.Transform::FindChild
                             (pUVar6,*(System_String **)PTR_DAT_0127d514,(void *)0x0),
         pUVar6 != (UnityEngine_Transform *)0x0)) {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
        __this->gunfireObj = pUVar7;
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        uVar3 = extraout_s1;
        if (bVar2) {
          if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
             (__this_00 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
             __this_00 == (UnityEngine_Renderer *)0x0)) goto LAB_000d479e;
          UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
          uVar3 = extraout_s1_00;
        }
        if (__this->playSoundTimer != (Timer *)0x0) {
          uVar9 = FloatVectorMult(CONCAT44(uVar3,__this->attackFrenquency),0x3f0000003f000000,2,0x20
                                 );
          Timer::SetTimer(__this->playSoundTimer,(float)uVar9,SUB81(uVar9,0),(void *)0x1);
          func_0x00e97d5c(&uStack_20,5,__this);
          (*(code *)*puStack_1c)(uStack_20);
          return;
        }
      }
    }
  }
LAB_000d479e:
  uVar9 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar9;
  Weapon::DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_01->player != (Player *)0x0) {
    fVar10 = __this_01->damage;
    pPVar8 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0x11,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar10),uVar9,2,0x20);
      __this_01->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar8 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar8,method_00);
  if (pPVar8 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar8,0x11,(void *)0x0);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
  return;
}
