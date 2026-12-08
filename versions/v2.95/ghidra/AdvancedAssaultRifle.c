// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedAssaultRifle___ctor (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::_ctor(AdvancedAssaultRifle *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}



// int32_t AdvancedAssaultRifle__GetWeaponType (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedAssaultRifle::GetWeaponType(AdvancedAssaultRifle *__this,void *method)

{
  return 0x17;
}



// System_String_o* AdvancedAssaultRifle__GetAnimationSuffix (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedAssaultRifle::GetAnimationSuffix(AdvancedAssaultRifle *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c87c == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141c87c = 1;
  return pSVar1;
}



// System_String_o* AdvancedAssaultRifle__GetAnimationSuffixAlter (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9f954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedAssaultRifle::GetAnimationSuffixAlter(AdvancedAssaultRifle *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c880 == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141c880 = 1;
  return pSVar1;
}



// void AdvancedAssaultRifle__Init (AdvancedAssaultRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x9f994

/* WARNING: Possible PIC construction at 0x000a3bae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000a3bb2) */
/* WARNING: Removing unreachable block (ram,0x000a3bb8) */
/* WARNING: Removing unreachable block (ram,0x000a3bc0) */
/* WARNING: Removing unreachable block (ram,0x000a3bd0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Init(AdvancedAssaultRifle *__this,Player *player,void *method)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ObjectPool *pOVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  UnityEngine_GameObject *pUVar9;
  float extraout_s0;
  float fVar10;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar11;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar12;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_100 [4];
  int iStackY_fc;
  undefined1 auStackY_f8 [4];
  undefined1 auStackY_f4 [4];
  undefined4 uStackY_f0;
  undefined *puStackY_dc;
  undefined *puStackY_d8;
  undefined1 **ppuStackY_d4;
  undefined *puStackY_d0;
  undefined1 *puStackY_cc;
  undefined1 *puStackY_64;
  undefined4 uStackY_60;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
  
  if (cRam0141c884 == '\0') {
    uVar3 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f5);
    *(undefined4 *)PTR_DAT_0127d428 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f9);
    *(undefined4 *)PTR_DAT_0127d438 = uVar3;
    cRam0141c884 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  puVar2 = PTR_DAT_0127d364;
  pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  fVar10 = extraout_s0;
  ObjectPool::_ctor(pOVar4,(void *)0x0);
  __this->firelineObjectPool = pOVar4;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d428,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,pUVar9,8,fVar10,
                     (void *)0x3f4ccccd);
    pOVar4 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar2);
    fVar10 = extraout_s0_00;
    ObjectPool::_ctor(pOVar4,(void *)0x0);
    __this->sparksObjectPool = pOVar4;
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = (UnityEngine_GameObject *)pUVar5;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar9,3,fVar10,
                       (void *)0x3e6147ae);
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d438,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
        UVar11 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar11.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar5 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar5,UVar11._0_12_,rotation,UStack_34.klass);
        uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127c750,pUVar5);
        uVar3 = 0xa3bb3;
        goto SUB_000a3bfc;
      }
    }
  }
  uVar3 = 0xa3bfb;
  uVar12 = func_0x00e899f0();
SUB_000a3bfc:
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  ppuStackY_d4 = &puStackY_64;
  puStackY_cc = auStackY_100;
  puStackY_dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_d8 = &UNK_012585d0;
  puStackY_d0 = &UNK_000a3ccd;
  puStackY_64 = auStack_44 + 0x3c;
  uStackY_60 = uVar3;
  func_0x00e0bfbc(auStackY_f4);
  if (((int *)uVar12 != (int *)0x0) && (iVar6 = *(int *)uVar12, iVar6 != iVar8)) {
    uStackY_f0 = 0xffffffff;
    func_0x00e89e94(&iStackY_fc,*(undefined4 *)(iVar6 + 0x18),iVar8);
    uStackY_f0 = 1;
    func_0x00e89b0c(iStackY_fc);
    uStackY_f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStackY_fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar8 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_fc + -0xc),auStackY_f8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_f4);
  return;
}



// void AdvancedAssaultRifle__DamageBoothByArmor (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fd2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::DamageBoothByArmor(AdvancedAssaultRifle *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    fVar2 = __this->damage;
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0xd,(void *)0x0);
      uVar3 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),uVar3,2,0x20);
      __this->damage = (float)uVar3;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar3 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar3,pPVar1,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0xd,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar3,2,0x20);
  return;
}



// float AdvancedAssaultRifle__GetDamageAfterBoothByArmor (AdvancedAssaultRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x9fd78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedAssaultRifle::GetDamageAfterBoothByArmor
                (AdvancedAssaultRifle *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill == (PlayerSkill *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0xd,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}



// void AdvancedAssaultRifle__Loop (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x9fdb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Loop(AdvancedAssaultRifle *__this,float deltaTime,void *method)

{
  return;
}



// void AdvancedAssaultRifle__AutoDestructEffect (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fdbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::AutoDestructEffect(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  undefined4 extraout_r0;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar2 = __this->sparksObjectPool;
  if (pOVar2 == (ObjectPool *)0x0) {
    return;
  }
  if (pOVar2->objects != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar3 = (*(code *)*puStack_20)(uStack_24);
      if (iVar3 <= iVar6) {
        return;
      }
      if (pOVar2->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar6);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pOVar2->createdTime == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar5 = (*(code *)*puStack_20)(uStack_24,iVar6);
        uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar5,uVar5),2,0x20);
        if (pOVar2->life < (float)uVar7) {
          if (pOVar2->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar6);
          if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (pOVar2->objects != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void AdvancedAssaultRifle__StopFire (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fde4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::StopFire(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *pUVar2;
  ObjectPool *pOVar3;
  int iVar4;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar2 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       pUVar2 == (UnityEngine_Renderer *)0x0)) {
      iVar7 = func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x28),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        iVar4 = *(int *)(iVar7 + 0xd8);
        if (iVar4 == 0) {
LAB_000d439e:
          func_0x00e899f0();
        }
        else {
          for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar4 + 0xc); uVar6 = uVar6 + 1) {
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar2 = *(UnityEngine_Renderer **)(iVar4 + 0x10 + uVar6 * 4);
            if (pUVar2 == (UnityEngine_Renderer *)0x0) goto LAB_000d439e;
            UnityEngine.Renderer::set_enabled(pUVar2,false,(void *)0x0);
          }
        }
      }
      func_0x00e97d5c(&uStack_2c,5,iVar7);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
    UnityEngine.Renderer::set_enabled(pUVar2,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar3 = __this->sparksObjectPool;
  if (pOVar3 == (ObjectPool *)0x0) {
    return;
  }
  if (pOVar3->objects != (void *)0x0) {
    iVar7 = 0;
    do {
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x14);
      iVar4 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4);
      if (iVar4 <= iVar7) {
        return;
      }
      if (pOVar3->objects == (void *)0x0) break;
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
      x = (UnityEngine_Object *)(*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar7);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (pOVar3->objects == (void *)0x0) break;
        func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
        pUVar5 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar7);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar5,(void *)0x0);
        if (bVar1) {
          if (pOVar3->objects == (void *)0x0) break;
          func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
          pUVar5 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,iVar7);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar5,false,(void *)0x0);
        }
      }
      iVar7 = iVar7 + 1;
    } while (pOVar3->objects != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void AdvancedAssaultRifle__GunOff (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fe34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::GunOff(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *__this_00;
  uint uVar2;
  void *pvVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gun,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pvVar3 = __this->gunRenderers;
    if (pvVar3 == (void *)0x0) {
LAB_000d439e:
      func_0x00e899f0();
    }
    else {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UnityEngine_Renderer **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (__this_00 == (UnityEngine_Renderer *)0x0) goto LAB_000d439e;
        UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
  func_0x00e97d5c(&uStack_20,5,__this);
  (*(code *)*puStack_1c)(uStack_20);
  return;
}



// void AdvancedAssaultRifle__PlaySound (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fe3c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::PlaySound(AdvancedAssaultRifle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  Weapon *pWVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  UnityEngine_Renderer *pUVar14;
  GameApp *pGVar15;
  UserState *__this_15;
  UnityEngine_Camera *__this_16;
  UnityEngine_Camera *__this_17;
  UnityEngine_GUILayer *method_00;
  int iVar16;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  GameMode *pGVar20;
  UnityEngine_Collider *pUVar21;
  int iVar22;
  RemotePlayer *__this_18;
  UnityEngine_Transform *method_01;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_19;
  GameWorld *__this_20;
  Enemy *__this_21;
  EnemyState *pEVar23;
  DamageProperty *__this_22;
  NetworkManager *__this_23;
  float extraout_r0_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  uint extraout_r3;
  uint uVar24;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  AudioManager *__this_24;
  System_String *unaff_r6;
  uint uVar25;
  undefined4 unaff_r8;
  float *pfVar26;
  undefined4 unaff_r11;
  ObjectPool *pOVar27;
  float distance;
  void *pvVar28;
  UnityEngine_Vector3 UVar29;
  UnityEngine_Quaternion UVar30;
  float extraout_s3;
  UnityEngine_Quaternion UVar31;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar35 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar36 [16];
  float d_03;
  undefined4 extraout_s3_11;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float d_04;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar39;
  undefined8 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 in_stack_fffffbb4;
  undefined4 uVar45;
  undefined4 in_stack_fffffbb8;
  undefined4 uVar46;
  void *in_stack_fffffbbc;
  undefined8 uStack_428;
  void *pvStack_420;
  UnityEngine_Transform UStack_41c;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  void *apvStack_400 [3];
  undefined1 auStack_3f4 [12];
  undefined1 auStack_3e8 [12];
  undefined8 uStack_3dc;
  float fStack_3d4;
  undefined8 uStack_3d0;
  float fStack_3c8;
  undefined1 auStack_3c4 [8];
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  void *pvStack_3a0;
  void *apvStack_39c [3];
  UnityEngine_Transform UStack_390;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  UnityEngine_ReferenceData UStack_378;
  float fStack_370;
  undefined1 auStack_36c [12];
  undefined8 uStack_360;
  float fStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  UnityEngine_Transform UStack_348;
  UnityEngine_Transform *pUStack_334;
  UnityEngine_Transform UStack_330;
  UnityEngine_Transform *pUStack_31c;
  undefined1 auStack_318 [20];
  UnityEngine_Transform *pUStack_304;
  undefined1 auStack_300 [12];
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined1 auStack_2dc [12];
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  undefined1 auStack_2c4 [24];
  void *pvStack_2ac;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [12];
  UnityEngine_Transform UStack_294;
  undefined4 uStack_284;
  void *pvStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined1 auStack_270 [24];
  void *pvStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [4];
  void *pvStack_248;
  undefined1 auStack_244 [8];
  UnityEngine_ReferenceData UStack_23c;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  UnityEngine_Transform *pUStack_200;
  longlong lStack_1fc;
  float fStack_1f4;
  UnityEngine_Transform *pUStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  UnityEngine_Transform *pUStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  UnityEngine_Transform *pUStack_1d4;
  void *pvStack_1d0;
  UnityEngine_Transform *pUStack_1cc;
  void *pvStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_158;
  void *pvStack_150;
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [20];
  int iStack_12c;
  void *apvStack_128 [4];
  void *apvStack_118 [3];
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform UStack_e8;
  UnityEngine_Transform UStack_cc;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [28];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_4c;
  AdvancedAssaultRifle *pAStack_48;
  AudioManager *pAStack_44;
  System_String *pSStack_40;
  void **ppvStack_3c;
  undefined4 uStack_38;
  void *apvStack_2c [3];
  
  __this_24 = (AudioManager *)0x141c888;
  if (cRam0141c888 == '\0') {
    unaff_r6 = (System_String *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x5fa);
    *(undefined4 *)PTR_DAT_0127d43c = uVar7;
    uVar7 = func_0x00e8f1d0(0x5fb);
    cRam0141c888 = '\x01';
    *(undefined4 *)PTR_DAT_0127d440 = uVar7;
  }
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar5 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar5) {
      return;
    }
    unaff_r8 = 0;
    __this_24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pSVar8 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r6 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d43c,pSVar8,
                          *(System_String **)PTR_DAT_0127d440,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (pUVar9 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0)) {
      unaff_r11 = 0;
      UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,pUVar9);
      if (__this_24 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt(__this_24,unaff_r6,UVar29,apvStack_2c[0]);
        if (__this->playSoundTimer != (Timer *)0x0) {
          Timer::Do(__this->playSoundTimer,(void *)0x0);
          return;
        }
      }
    }
  }
  pWVar10 = (Weapon *)func_0x00e899f0();
  uStack_38 = 0xa3f59;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r8;
  uStack_4c = unaff_r11;
  pAStack_48 = __this;
  pAStack_44 = __this_24;
  pSStack_40 = unaff_r6;
  ppvStack_3c = apvStack_2c + 9;
  if (cRam0141c88c == '\0') {
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141c88c = '\x01';
  }
  UStack_60.klass = (void *)0x0;
  UStack_60.monitor = (void *)0x0;
  auStack_6c._0_4_ = (void *)0x0;
  auStack_6c._4_4_ = (void *)0x0;
  UStack_60.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_6c._8_4_ = 0;
  Weapon::CreateTrajectory(pWVar10,(void *)0x0);
  if ((pWVar10->player != (Player *)0x0) &&
     (pUVar9 = Player::GetTransform(pWVar10->player,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UVar29 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_78,pUVar9);
    UStack_60.m_UnityRuntimeReferenceData.instanceID = auStack_78._8_4_;
    UStack_60.klass = (void *)auStack_78._0_4_;
    UStack_60.monitor = (void *)auStack_78._4_4_;
    UnityEngine.Vector3::get_normalized(UVar29,auStack_84);
    if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
      pUVar9 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
      if (((pWVar10->player != (Player *)0x0) &&
          (pUVar11 = Player::GetTransform(pWVar10->player,(void *)0x0),
          pUVar11 != (UnityEngine_Transform *)0x0)) &&
         (UVar30 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_a0 + 0xc),pUVar11),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar9,UVar30,(void *)auStack_a0._12_4_);
        if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
          pUVar9 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
          if (pWVar10->player != (Player *)0x0) {
            Player::get_AngleV(pWVar10->player,(void *)0x0);
            if (((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar11 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
               pUVar11 != (UnityEngine_Transform *)0x0)) {
              UVar29 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_a0,pUVar11)
              ;
              UVar29 = UnityEngine.Vector3::op_UnaryNegation(auStack_ac,UVar29,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar29.y;
              axis.y = UVar29.z;
              UnityEngine.Quaternion::AngleAxis(auStack_bc,UVar29.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar11 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
                 pUVar11 != (UnityEngine_Transform *)0x0)) {
                UVar31 = UnityEngine.Transform::get_rotation(&UStack_cc,pUVar11);
                UVar30.y = (float)extraout_s5;
                UVar30.x = (float)extraout_s4;
                UVar30.z = (float)extraout_s6;
                UVar30.w = extraout_s7;
                UVar30 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar31,UVar30,
                                    (void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar9,UVar30,UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar9 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
                     pUVar9 != (UnityEngine_Transform *)0x0)) {
                    UVar29 = UnityEngine.Transform::get_forward(&UStack_e8,pUVar9);
                    auStack_6c._8_4_ = UStack_e8.m_UnityRuntimeReferenceData.instanceID;
                    auStack_6c._0_4_ = UStack_e8.klass;
                    auStack_6c._4_4_ = UStack_e8.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar29,&UStack_100.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar27 = pWVar10[1].klass;
                      pUVar9 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
                      if (pUVar9 != (UnityEngine_Transform *)0x0) {
                        UVar29 = UnityEngine.Transform::get_position(&UStack_100,pUVar9);
                        UVar29 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar29,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_118,UVar29,b,(void *)0x0);
                        UVar30 = UnityEngine.Quaternion::get_identity(apvStack_128,(void *)0x0);
                        if (((pOVar27 != (ObjectPool *)0x0) &&
                            (UVar29.x = UVar30.w, UVar29.y = (float)extraout_s4_01,
                            UVar29.z = extraout_s5_01, UVar31.y = (float)extraout_s7_00,
                            UVar31.x = (float)extraout_s6_00, UVar31.w = (float)extraout_s9,
                            UVar31.z = (float)extraout_s8,
                            pUVar12 = ObjectPool::CreateObject
                                                (pOVar27,UVar30._0_12_,UVar29,UVar31,apvStack_118[0]
                                                ), pUVar12 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
                           pUVar9 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x43340000);
                          bVar5 = UnityEngine.Object::op_Equality
                                            ((void *)0x0,(UnityEngine_Object *)pUVar12,
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar5) {
LAB_000a42c6:
                            if ((pWVar10->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar14 = UnityEngine.GameObject::get_renderer
                                                    (pWVar10->gunfireObj,(void *)0x0),
                               pUVar14 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar14,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar12,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar9 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pUVar13,(void *)0x0),
                               pUVar9 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x42b40000);
                              if (pWVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_140 + 0xc),
                                           pWVar10->gunfire);
                                pUVar13[1].m_UnityRuntimeReferenceData.instanceID = iStack_12c;
                                pUVar13[1].klass = (void *)auStack_140._12_4_;
                                pUVar13[1].monitor = (void *)auStack_140._16_4_;
                                if (pWVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar29 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_140,
                                                      pWVar10->gunfire);
                                  UVar29 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_14c,UVar29,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_158,UVar29,b_00,(void *)0x0);
                                  pUVar13[2].monitor = pvStack_150;
                                  *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_158;
                                  goto LAB_000a42c6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pWVar10 = (Weapon *)func_0x00e899f0();
  if (cRam0141c890 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c890 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_208 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_204 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_200 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_1e4 = pUStack_200;
  fStack_1e8 = fStack_204;
  lStack_1fc = (ulonglong)(uint)fStack_208 << 0x20;
  fStack_1e0 = 0.0;
  pUStack_1cc = (UnityEngine_Transform *)0x0;
  fStack_214 = 0.0;
  fStack_218 = 0.0;
  fStack_220 = 0.0;
  fStack_224 = 0.0;
  fStack_22c = 0.0;
  fStack_230 = 0.0;
  UStack_23c.instanceID = 0;
  UStack_23c.cachedPtr = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  fStack_20c = 0.0;
  fStack_210 = 0.0;
  fStack_21c = 0.0;
  fStack_228 = 0.0;
  fStack_234 = 0.0;
  fStack_1f4 = fStack_204;
  pUStack_1f0 = pUStack_200;
  fStack_1ec = fStack_208;
  fStack_1dc = fStack_208;
  fStack_1d8 = fStack_204;
  pUStack_1d4 = pUStack_200;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 == (GameApp *)0x0) ||
     (__this_15 = GameApp::GetUserState(pGVar15,(void *)0x0), __this_15 == (UserState *)0x0))
  goto LAB_000a512c;
  UserState::UseEnegy(__this_15,pWVar10->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar10->gunfire,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if ((pWVar10->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar14 = UnityEngine.GameObject::get_renderer(pWVar10->gunfireObj,(void *)0x0),
       pUVar14 == (UnityEngine_Renderer *)0x0)) goto LAB_000a512c;
    UnityEngine.Renderer::set_enabled(pUVar14,true,(void *)0x0);
  }
  __this_16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_16 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_16,(void *)0x0);
  __this_17 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_17 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_17,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_1e0 = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_1e0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000a512c;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_244,method_00);
  iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar32._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_24c,method_00);
  auVar32._8_8_ = extraout_d1;
  auVar33._4_12_ = auVar32._4_12_;
  auVar33._0_4_ = pvStack_248;
  uVar40 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
  uStack_254 = 0;
  pvStack_258 = (void *)0x0;
  auVar34._0_8_ = FloatVectorSub(uVar40,auVar33._0_8_,2,0x20);
  auVar34._8_8_ = extraout_d1;
  uStack_250 = 0;
  UnityEngine.Vector3::_ctor
            (auVar34._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_258);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_270 + 0xc),auVar34._0_12_,__this_16);
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_270,pUVar9);
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_03;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_27c,UVar29,b_01,(void *)0x0);
  fStack_210 = fStack_274;
  fStack_218 = fStack_27c;
  fStack_214 = fStack_278;
  UnityEngine.Vector3::get_normalized(UVar29,&UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
  UVar29 = UnityEngine.Transform::get_position(&UStack_294,pUVar9);
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_2a0,UVar29,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_04;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_04;
  UVar29 = UnityEngine.Vector3::op_Addition(&pvStack_2ac,UVar29,b_02,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_284;
  __this_00.m_Direction.y = (float)UStack_294.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_2ac;
  __this_00.m_Origin.x = (float)&fStack_1e0;
  __this_00.m_Origin.z = (float)(undefined4)uStack_2a8;
  __this_00.m_Direction.x = (float)uStack_2a8._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_04;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_00,UVar29,direction,pvStack_280);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_20c = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_20c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_2c4 + 0xc),pUVar9);
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2c4,pUVar9);
  b_03.y = (float)extraout_s4_05;
  b_03.x = (float)extraout_s3_05;
  b_03.z = extraout_s5_05;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_2d0,UVar29,b_03,(void *)0x0);
  fStack_21c = fStack_2c8;
  fStack_224 = fStack_2d0;
  fStack_220 = fStack_2cc;
  UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_2dc);
  UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_2e8,UVar29,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_06;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_06;
  auVar35._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2f4,UVar29,b_04,(void *)0x0);
  auVar35._12_4_ = extraout_s3_07;
  auVar1._4_4_ = uStack_2e4;
  auVar1._0_4_ = uStack_2e8;
  auVar1._8_4_ = uStack_2e0;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffbb4;
  auVar1._20_4_ = in_stack_fffffbb8;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_2f4;
  __this_01.m_Point.x = (float)&fStack_20c;
  __this_01.m_Point.z = (float)(undefined4)uStack_2f0;
  __this_01.m_Normal.x = (float)uStack_2f0._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar35._0_12_,in_stack_fffffbbc);
  pUVar11 = pUStack_1cc;
  pvVar41 = pvStack_1d0;
  pUVar9 = pUStack_1d4;
  fVar39 = fStack_1d8;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar35._0_4_;
  iVar16 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_1dc;
  ray.m_Origin.x = fStack_1e0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar16 = *(int *)puVar4;
  }
  iVar17 = *(int *)(iVar16 + 0x50);
  iVar16 = 0x447a0000;
  uVar7 = 0;
  pvVar18 = (void *)(1 << (*(uint *)(iVar17 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar17 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar17 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar17 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar17 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar17 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)pvVar41;
  ray.m_Direction.x = (float)pUVar9;
  ray.m_Direction.z = (float)pUVar11;
  ray.m_Origin.z = fVar39;
  pvVar19 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar18);
  if (pvVar19 == (void *)0x0) goto LAB_000a512c;
  fVar39 = 1e+06;
  pfVar26 = (float *)((int)pvVar19 + 0x10);
  uVar40 = 0;
  uVar24 = extraout_r3;
  for (uVar25 = 0; (int)uVar25 < *(int *)((int)pvVar19 + 0xc); uVar25 = uVar25 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
    goto LAB_000a512c;
    bVar5 = GameMode::IsVSMode(pGVar20,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar15 == (GameApp *)0x0) ||
         (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
      goto LAB_000a512c;
      bVar5 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
      if (!bVar5) goto LAB_000a491a;
      uVar43 = extraout_r2;
      uVar42 = extraout_r3_00;
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_00;
        uVar42 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar41;
      __this_09.m_Normal.y = (float)pUVar9;
      __this_09.m_FaceID = (int)pUVar11;
      __this_09.m_Distance = (float)iVar16;
      __this_09.m_UV.x = (float)pvVar18;
      __this_09.m_UV.y = (float)uVar7;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pfVar26;
      __this_09.m_Normal.x = (float)uVar42;
      __this_09.m_Point.z = (float)uVar43;
      pUVar21 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffbbc);
      if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar21,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar17 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar22 = *(int *)puVar4;
      uVar43 = extraout_r2_01;
      uVar42 = extraout_r3_02;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar4;
        uVar43 = extraout_r2_02;
        uVar42 = extraout_r3_03;
      }
      if (iVar17 != *(int *)(*(int *)(iVar22 + 0x50) + 0x24)) goto LAB_000a491a;
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_03;
        uVar42 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar41;
      __this_10.m_Normal.y = (float)pUVar9;
      __this_10.m_FaceID = (int)pUVar11;
      __this_10.m_Distance = (float)iVar16;
      __this_10.m_UV.x = (float)pvVar18;
      __this_10.m_UV.y = (float)uVar7;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pfVar26;
      __this_10.m_Normal.x = (float)uVar42;
      __this_10.m_Point.z = (float)uVar43;
      pUVar21 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffbbc);
      if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar21,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
      iVar17 = System.Int32::Parse((void *)0x0,pSVar8,(void *)0x0);
      if (pWVar10->gameWorld == (GameWorld *)0x0) goto LAB_000a512c;
      __this_18 = GameWorld::GetRemotePlayerByUserID(pWVar10->gameWorld,iVar17,(void *)0x0);
      if (__this_18 == (RemotePlayer *)0x0) {
        uVar24 = extraout_r3_05;
      }
      else {
        bVar5 = Player::IsSameTeam((Player *)__this_18,pWVar10->player,(void *)0x0);
        if (!bVar5) goto LAB_000a491a;
        uVar24 = extraout_r3_06;
      }
    }
    else {
LAB_000a491a:
      UnityEngine.Vector3::get_zero(auStack_300,(void *)0x0);
      uVar43 = extraout_r2_04;
      uVar42 = extraout_r3_07;
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar43 = extraout_r2_05;
        uVar42 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar41;
      __this_11.m_Normal.y = (float)pUVar9;
      __this_11.m_FaceID = (int)pUVar11;
      __this_11.m_Distance = (float)iVar16;
      __this_11.m_UV.x = (float)pvVar18;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar26;
      __this_11.m_Normal.x = (float)uVar42;
      __this_11.m_Point.z = (float)uVar43;
      pUVar21 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffbbc);
      if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar21,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar17 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar22 = *(int *)puVar4;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)pWVar10->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000a512c;
      iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
      if (iVar17 == iVar22) {
        uVar43 = extraout_r2_06;
        uVar24 = extraout_r3_09;
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar43 = extraout_r2_07;
          uVar24 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar41;
        __this_13.m_Normal.y = (float)pUVar9;
        __this_13.m_FaceID = (int)pUVar11;
        __this_13.m_Distance = (float)iVar16;
        __this_13.m_UV.x = (float)pvVar18;
        __this_13.m_UV.y = (float)uVar7;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pfVar26;
        __this_13.m_Normal.x = (float)uVar24;
        __this_13.m_Point.z = (float)uVar43;
        pUVar21 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffbbc);
        if (((pUVar21 == (UnityEngine_Collider *)0x0) ||
            (pUVar9 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar21,(void *)0x0),
            pUVar9 == (UnityEngine_Transform *)0x0)) ||
           (UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_318 + 0xc),pUVar9),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        pvVar41 = (void *)0x0;
        pUVar9 = pUStack_304;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_318,UVar29,method_01);
        uVar24 = extraout_r3_11;
        pvVar28 = (void *)auStack_318._0_4_;
      }
      else {
        uVar24 = extraout_r3_09;
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar41;
        __this_12.m_Normal.y = (float)pUVar9;
        __this_12.m_FaceID = (int)pUVar11;
        __this_12.m_Distance = (float)iVar16;
        __this_12.m_UV.x = (float)pvVar18;
        __this_12.m_UV.y = (float)uVar7;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
        __this_12.m_Point.y = (float)pfVar26;
        __this_12.m_Point.x = (float)&UStack_330.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UVar29 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffbbc);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
        pvVar41 = (void *)0x0;
        pUVar9 = pUStack_31c;
        UnityEngine.Transform::InverseTransformPoint(&UStack_330,UVar29,method_01);
        uVar24 = extraout_r3_13;
        pvVar28 = UStack_330.klass;
      }
      if ((float)pvVar28 < 0.0) {
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar41;
        __this_14.m_Normal.y = (float)pUVar9;
        __this_14.m_FaceID = (int)pUVar11;
        __this_14.m_Distance = (float)iVar16;
        __this_14.m_UV.x = (float)pvVar18;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
        __this_14.m_Point.y = (float)pfVar26;
        __this_14.m_Point.x = (float)&UStack_348.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffbbc);
        if (((UnityEngine_Component *)pWVar10->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar9 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0),
           pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        UVar29 = UnityEngine.Transform::get_position(&UStack_348,pUVar9);
        pvVar18 = (void *)0x0;
        b_05.y = (float)extraout_s4_07;
        b_05.x = (float)extraout_s3_08;
        b_05.z = extraout_s5_07;
        pUVar9 = pUStack_334;
        pvVar41 = UStack_348.klass;
        pUVar11 = UStack_348.monitor;
        iVar16 = UStack_348.m_UnityRuntimeReferenceData.instanceID;
        UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_354,UVar29,b_05,(void *)0x0);
        fStack_228 = fStack_34c;
        fStack_230 = fStack_354;
        fStack_22c = fStack_350;
        UnityEngine.Vector3::get_sqrMagnitude(UVar29,&fStack_230);
        uVar24 = extraout_r3_15;
        if (extraout_r0 < fVar39) {
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_r3_16;
          }
          lStack_1fc = *(longlong *)(pfVar26 + 4);
          fStack_1e8 = pfVar26[9];
          pUStack_1e4 = (UnityEngine_Transform *)pfVar26[10];
          fStack_20c = *pfVar26;
          fStack_208 = pfVar26[1];
          fStack_204 = pfVar26[2];
          pUStack_200 = (UnityEngine_Transform *)pfVar26[3];
          fStack_1ec = (float)((ulonglong)*(undefined8 *)(pfVar26 + 7) >> 0x20);
          fStack_1f4 = (float)*(undefined8 *)(pfVar26 + 6);
          pUStack_1f0 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar26 + 6) >> 0x20);
          fVar39 = extraout_r0;
        }
      }
    }
    pfVar26 = pfVar26 + 0xb;
  }
  __this_02.m_Normal.z = (float)pvVar41;
  __this_02.m_Normal.y = (float)pUVar9;
  __this_02.m_FaceID = (int)pUVar11;
  __this_02.m_Distance = (float)iVar16;
  __this_02.m_UV.x = (float)pvVar18;
  __this_02.m_UV.y = (float)uVar7;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
  __this_02.m_Point.y = (float)&fStack_20c;
  __this_02.m_Point.x = (float)&uStack_360;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbbc);
  (pWVar10->aimTarget).z = fStack_358;
  (pWVar10->aimTarget).x = (float)(undefined4)uStack_360;
  (pWVar10->aimTarget).y = (float)uStack_360._4_4_;
  if (pWVar10->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  fVar39 = (pWVar10->aimTarget).z;
  UVar29 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_36c,pWVar10->gunfire);
  uVar43 = 0;
  b_06.y = (float)extraout_s4_08;
  b_06.x = (float)extraout_s3_09;
  b_06.z = extraout_s5_08;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&UStack_378,UVar29,b_06,(void *)0x0);
  fStack_234 = fStack_370;
  UStack_23c = UStack_378;
  auVar36._0_12_ =
       UnityEngine.Vector3::get_normalized(UVar29,&UStack_390.m_UnityRuntimeReferenceData.cachedPtr)
  ;
  auVar36._12_4_ = extraout_s3_10;
  __this_03.m_Normal.z = (float)auStack_36c._0_4_;
  __this_03.m_Normal.y = fVar39;
  __this_03.m_FaceID = auStack_36c._4_4_;
  __this_03.m_Distance = (float)auStack_36c._8_4_;
  __this_03.m_UV.x = (float)uVar43;
  __this_03.m_UV.y = (float)uVar7;
  __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
  __this_03.m_Point.y = 0.0;
  __this_03.m_Point.x = (float)&fStack_20c;
  __this_03.m_Normal.x = (float)extraout_r3_17;
  __this_03.m_Point.z = (float)extraout_r2_08;
  pUVar21 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffbbc);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (pWVar10->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
    fVar39 = (pWVar10->aimTarget).z;
    uVar42 = 0;
    UnityEngine.Transform::InverseTransformPoint(&UStack_390,auVar36._0_12_,pWVar10->gunfire);
    pOVar27 = pWVar10[1].monitor;
    __this_04.m_Normal.z = (float)uVar42;
    __this_04.m_Normal.y = fVar39;
    __this_04.m_FaceID = auStack_36c._4_4_;
    __this_04.m_Distance = (float)auStack_36c._8_4_;
    __this_04.m_UV.x = (float)uVar43;
    __this_04.m_UV.y = (float)uVar7;
    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffbb8;
    __this_04.m_Point.y = (float)&fStack_20c;
    __this_04.m_Point.x = (float)apvStack_39c;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbbc);
    UnityEngine.Vector3::get_one(&uStack_3a8,(void *)0x0);
    UVar30 = UnityEngine.Quaternion::get_identity(&uStack_3b8,(void *)0x0);
    if (pOVar27 == (ObjectPool *)0x0) goto LAB_000a512c;
    pvVar18 = (void *)0x0;
    lookAtRotation.x = UVar30.w;
    lookAtRotation.y = (float)extraout_s4_09;
    lookAtRotation.z = extraout_s5_09;
    rotation.y = (float)extraout_s7_01;
    rotation.x = (float)extraout_s6_01;
    rotation.w = (float)extraout_s9_00;
    rotation.z = (float)extraout_s8_00;
    ObjectPool::CreateObject(pOVar27,UVar30._0_12_,lookAtRotation,rotation,apvStack_39c[0]);
    __this_05.m_Normal.z = (float)uStack_3a4;
    __this_05.m_Normal.y = (float)uStack_3a8;
    __this_05.m_FaceID = (int)pvStack_3a0;
    __this_05.m_Distance = (float)uStack_3b8;
    __this_05.m_UV.x = (float)uStack_3b4;
    __this_05.m_UV.y = (float)uStack_3b0;
    __this_05.m_Collider = (UnityEngine_Collider *)uStack_3ac;
    __this_05.m_Point.y = 0.0;
    __this_05.m_Point.x = (float)&fStack_20c;
    __this_05.m_Normal.x = (float)extraout_r3_19;
    __this_05.m_Point.z = (float)extraout_r2_09;
    pUVar21 = UnityEngine.RaycastHit::get_collider(__this_05,pvVar18);
    puVar2 = PTR_DAT_0127cac4;
    uVar7 = uStack_3a8;
    uVar43 = uStack_3a4;
    pvVar41 = pvStack_3a0;
    uVar42 = uStack_3b8;
    uVar44 = uStack_3b4;
    uVar45 = uStack_3b0;
    uVar46 = uStack_3ac;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar7 = uStack_3a8;
      uVar43 = uStack_3a4;
      pvVar41 = pvStack_3a0;
      uVar42 = uStack_3b8;
      uVar44 = uStack_3b4;
      uVar45 = uStack_3b0;
      uVar46 = uStack_3ac;
    }
    __this_19 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar21,(void *)0x0)
    ;
    if ((__this_19 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0),
       pSVar8 == (System_String *)0x0)) goto LAB_000a512c;
    bVar5 = System.String::StartsWith(pSVar8,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 == (GameApp *)0x0) goto LAB_000a512c;
      __this_20 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
      if ((__this_20 == (GameWorld *)0x0) ||
         (__this_21 = GameWorld::GetEnemyByID(__this_20,pSVar8,(void *)0x0),
         __this_21 == (Enemy *)0x0)) goto LAB_000a512c;
      pEVar23 = Enemy::GetState(__this_21,(void *)0x0);
      iVar16 = *(int *)puVar2;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar2;
      }
      if (pEVar23 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        __this_22 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_22,(void *)0x0);
        __this_06.m_Direction.z = (float)uVar43;
        __this_06.m_Direction.y = (float)uVar7;
        __this_06.m_Origin.y = (float)&fStack_1e0;
        __this_06.m_Origin.x = (float)auStack_3c4;
        __this_06.m_Origin.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
        __this_06.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
        UVar29 = UnityEngine.Ray::get_direction(__this_06,pvVar41);
        uVar7 = 0x40000000;
        uVar43 = 0;
        auVar37._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_3d0,UVar29,d_03,(void *)0x0);
        auVar37._12_4_ = extraout_s3_11;
        if (__this_22 == (DamageProperty *)0x0) goto LAB_000a512c;
        (__this_22->hitForce).z = fStack_3c8;
        (__this_22->hitForce).x = (float)(undefined4)uStack_3d0;
        (__this_22->hitForce).y = (float)uStack_3d0._4_4_;
        auVar38._4_12_ = auVar37._4_12_;
        auVar38._0_4_ = pWVar10->damage;
        uVar40 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
        __this_22->damage = (int)uVar40;
        __this_22->criticalAttack = iVar16 < 0x28;
        __this_07.m_Normal.z = (float)uVar7;
        __this_07.m_Normal.y = (float)uStack_3bc;
        __this_07.m_FaceID = uVar43;
        __this_07.m_Distance = (float)uVar42;
        __this_07.m_UV.x = (float)uVar44;
        __this_07.m_UV.y = (float)uVar45;
        __this_07.m_Collider = (UnityEngine_Collider *)uVar46;
        __this_07.m_Point.y = (float)&fStack_20c;
        __this_07.m_Point.x = (float)&uStack_3dc;
        __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
        __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_07,pvVar18);
        (__this_22->hitpoint).z = fStack_3d4;
        (__this_22->hitpoint).x = (float)(undefined4)uStack_3dc;
        (__this_22->hitpoint).y = (float)uStack_3dc._4_4_;
        __this_22->isLocal = true;
        __this_22->wType = 0x17;
        Enemy::HitEnemy(__this_21,__this_22,(void *)0x0);
      }
    }
    else {
      iVar16 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
      iVar17 = *(int *)puVar4;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar4;
      }
      if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 == (GameApp *)0x0) ||
           (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
        goto LAB_000a512c;
        bVar5 = GameMode::IsVSMode(pGVar20,(void *)0x0);
        if (bVar5) {
          fVar39 = pWVar10->damage;
          pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
          iVar16 = System.Int32::Parse((void *)0x0,pSVar8,(void *)0x0);
          func_0x00e97d5c(&pvStack_1c8,6,pWVar10);
          bVar6 = (*(code *)*puStack_1c4)(pvStack_1c8);
          uVar40 = FPToFixed((ulonglong)(uint)fVar39,0,0,3,0x20);
          __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(__this_19,(short)uVar40,iVar16,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 == (GameApp *)0x0) goto LAB_000a512c;
          __this_23 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
          if (__this_23 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000a4ebe;
          }
LAB_000a4fc0:
          NetworkManager::SendRequest(__this_23,__this_19,(void *)0x0);
        }
      }
      else {
LAB_000a4ebe:
        iVar16 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
        iVar17 = *(int *)puVar4;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar4;
        }
        if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 == (GameApp *)0x0) ||
             (pGVar20 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar20 == (GameMode *)0x0))
          goto LAB_000a512c;
          iVar16 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
          if (iVar16 == 9) {
            pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
            iVar16 = CMIGift::GetIdByName((void *)0x0,pSVar8,(void *)0x0);
            fVar39 = pWVar10->damage;
            func_0x00e97d5c(&pvStack_1c8,6,pWVar10);
            bVar6 = (*(code *)*puStack_1c4)(pvStack_1c8);
            uVar40 = FPToFixed(CONCAT44((int)((ulonglong)uVar40 >> 0x20),fVar39),0,0,3,0x20);
            __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_19,(short)uVar40,iVar16,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 == (GameApp *)0x0) ||
               (__this_23 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
               __this_23 == (NetworkManager *)0x0)) goto LAB_000a512c;
            goto LAB_000a4fc0;
          }
        }
      }
    }
  }
  if ((UnityEngine_Component *)pWVar10->gunfire != (UnityEngine_Component *)0x0) {
    pOVar27 = pWVar10[1].klass;
    pUVar9 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)pWVar10->gunfire,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3e8,pUVar9);
      UVar29 = UnityEngine.Vector3::op_Multiply(auStack_3f4,UVar29,d_04,(void *)0x0);
      b_07.y = (float)extraout_s4_10;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_10;
      UnityEngine.Vector3::op_Addition(apvStack_400,UVar29,b_07,(void *)0x0);
      UVar30 = UnityEngine.Quaternion::get_identity
                         (&UStack_41c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar27 != (ObjectPool *)0x0) {
        pvVar41 = (void *)0x0;
        lookAtRotation_00.x = UVar30.w;
        lookAtRotation_00.y = (float)extraout_s4_11;
        lookAtRotation_00.z = extraout_s5_11;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar12 = ObjectPool::CreateObject
                            (pOVar27,UVar30._0_12_,lookAtRotation_00,rotation_00,apvStack_400[0]);
        if ((pUVar12 != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000a5100:
            pWVar10->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pWVar10->lastAttackTime = extraout_r0_00;
            Weapon::SetLastAttackTimeShared(pWVar10,(void *)0x0);
            return;
          }
          pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar12,*(void **)PTR_DAT_0127d24c);
          if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar9,UVar30.x,UVar30.y,UVar30.z,(void *)0x42b40000);
            if (pWVar10->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_41c,pWVar10->gunfire);
              pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_41c.m_UnityRuntimeReferenceData.instanceID;
              pUVar13[1].klass = UStack_41c.klass;
              pUVar13[1].monitor = UStack_41c.monitor;
              __this_08.m_Normal.z = (float)uStack_380;
              __this_08.m_Normal.y = (float)uVar7;
              __this_08.m_FaceID = uStack_37c;
              __this_08.m_Distance = (float)UStack_41c.m_UnityRuntimeReferenceData.cachedPtr;
              __this_08.m_UV.x = (float)uStack_40c;
              __this_08.m_UV.y = (float)uStack_408;
              __this_08.m_Collider = (UnityEngine_Collider *)uStack_404;
              __this_08.m_Point.y = (float)&fStack_20c;
              __this_08.m_Point.x = (float)&uStack_428;
              __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
              __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_08,pvVar41);
              pUVar13[2].monitor = pvStack_420;
              *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_428;
              goto LAB_000a5100;
            }
          }
        }
      }
    }
  }
LAB_000a512c:
  iVar16 = func_0x00e899f0();
  if (cRam0141c894 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(iVar16 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar16 + 100) = 1;
  *(undefined4 *)(iVar16 + 0x68) = 100;
  *(undefined4 *)(iVar16 + 0x6c) = 0x40a00000;
  *(undefined4 *)(iVar16 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar16 + 0x7c) = 0x41800000;
  puVar3 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar16 + 0x88) = 0x42480000;
  pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar41,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar16 + 0x90) = pvVar41;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar16);
  return;
}



// void AdvancedAssaultRifle__CreateTrajectory (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9ff58

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::CreateTrajectory(AdvancedAssaultRifle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UnityEngine_Renderer *pUVar12;
  Weapon *__this_15;
  GameApp *pGVar13;
  UserState *__this_16;
  UnityEngine_Camera *__this_17;
  UnityEngine_Camera *__this_18;
  UnityEngine_GUILayer *method_00;
  int iVar14;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  GameMode *pGVar18;
  UnityEngine_Collider *pUVar19;
  int iVar20;
  System_String *pSVar21;
  RemotePlayer *__this_19;
  UnityEngine_Transform *method_01;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_20;
  GameWorld *__this_21;
  Enemy *__this_22;
  EnemyState *pEVar22;
  DamageProperty *__this_23;
  NetworkManager *__this_24;
  float extraout_r0_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  uint extraout_r3;
  uint uVar23;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint uVar24;
  float *pfVar25;
  ObjectPool *pOVar26;
  float distance;
  void *pvVar27;
  UnityEngine_Vector3 UVar28;
  UnityEngine_Quaternion UVar29;
  float extraout_s3;
  UnityEngine_Quaternion UVar30;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar34 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar35 [16];
  float d_03;
  undefined4 extraout_s3_11;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float d_04;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar38;
  undefined8 uVar39;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 in_stack_fffffbe4;
  undefined4 uVar44;
  undefined4 in_stack_fffffbe8;
  undefined4 uVar45;
  void *in_stack_fffffbec;
  undefined8 uStack_3f8;
  void *pvStack_3f0;
  UnityEngine_Transform UStack_3ec;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  void *apvStack_3d0 [3];
  undefined1 auStack_3c4 [12];
  undefined1 auStack_3b8 [12];
  undefined8 uStack_3ac;
  float fStack_3a4;
  undefined8 uStack_3a0;
  float fStack_398;
  undefined1 auStack_394 [8];
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  void *pvStack_370;
  void *apvStack_36c [3];
  UnityEngine_Transform UStack_360;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UnityEngine_ReferenceData UStack_348;
  float fStack_340;
  undefined1 auStack_33c [12];
  undefined8 uStack_330;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  UnityEngine_Transform UStack_318;
  UnityEngine_Transform *pUStack_304;
  UnityEngine_Transform UStack_300;
  UnityEngine_Transform *pUStack_2ec;
  undefined1 auStack_2e8 [20];
  UnityEngine_Transform *pUStack_2d4;
  undefined1 auStack_2d0 [12];
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined1 auStack_2ac [12];
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  undefined1 auStack_294 [24];
  void *pvStack_27c;
  undefined8 uStack_278;
  undefined1 auStack_270 [12];
  UnityEngine_Transform UStack_264;
  undefined4 uStack_254;
  void *pvStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [4];
  void *pvStack_218;
  undefined1 auStack_214 [8];
  UnityEngine_ReferenceData UStack_20c;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  UnityEngine_Transform *pUStack_1d0;
  longlong lStack_1cc;
  float fStack_1c4;
  UnityEngine_Transform *pUStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  UnityEngine_Transform *pUStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  UnityEngine_Transform *pUStack_1a4;
  void *pvStack_1a0;
  UnityEngine_Transform *pUStack_19c;
  void *pvStack_198;
  undefined4 *puStack_194;
  undefined8 uStack_124;
  void *pvStack_11c;
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [20];
  int iStack_f8;
  void *apvStack_f4 [4];
  void *apvStack_e4 [3];
  undefined1 auStack_d8 [12];
  UnityEngine_Transform UStack_cc;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  int iStack_24;
  
  if (cRam0141c88c == '\0') {
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141c88c = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  iStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UVar28 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar8);
    iStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar28,auStack_50);
    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
      pUVar8 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (((__this->player != (Player *)0x0) &&
          (pUVar9 = Player::GetTransform(__this->player,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)) &&
         (UVar29 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar9),
         pUVar8 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar8,UVar29,(void *)auStack_6c._12_4_);
        if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
          pUVar8 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            Player::get_AngleV(__this->player,(void *)0x0);
            if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              UVar28 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_6c,pUVar9);
              UVar28 = UnityEngine.Vector3::op_UnaryNegation(auStack_78,UVar28,(void *)0x0);
              axis.z = extraout_s3;
              axis.x = UVar28.y;
              axis.y = UVar28.z;
              UnityEngine.Quaternion::AngleAxis(auStack_88,UVar28.x,axis,(void *)0x0);
              if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                 (pUVar9 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                 pUVar9 != (UnityEngine_Transform *)0x0)) {
                UVar30 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar9);
                UVar29.y = (float)extraout_s5;
                UVar29.x = (float)extraout_s4;
                UVar29.z = (float)extraout_s6;
                UVar29.w = extraout_s7;
                UVar29 = UnityEngine.Quaternion::op_Multiply
                                   (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar30,UVar29,
                                    (void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_rotation
                            (pUVar8,UVar29,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
                  if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
                     (pUVar8 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                    UVar28 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar8);
                    auStack_38._8_4_ = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
                    auStack_38._0_4_ = UStack_b4.klass;
                    auStack_38._4_4_ = UStack_b4.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar28,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                      pOVar26 = __this->firelineObjectPool;
                      pUVar8 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                        UVar28 = UnityEngine.Transform::get_position(&UStack_cc,pUVar8);
                        UVar28 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar28,d,(void *)0x0);
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UnityEngine.Vector3::op_Addition(apvStack_e4,UVar28,b,(void *)0x0);
                        UVar29 = UnityEngine.Quaternion::get_identity(apvStack_f4,(void *)0x0);
                        if (((pOVar26 != (ObjectPool *)0x0) &&
                            (UVar28.x = UVar29.w, UVar28.y = (float)extraout_s4_01,
                            UVar28.z = extraout_s5_01, UVar30.y = (float)extraout_s7_00,
                            UVar30.x = (float)extraout_s6_00, UVar30.w = (float)extraout_s9,
                            UVar30.z = (float)extraout_s8,
                            pUVar10 = ObjectPool::CreateObject
                                                (pOVar26,UVar29._0_12_,UVar28,UVar30,apvStack_e4[0])
                            , pUVar10 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
                           pUVar8 != (UnityEngine_Transform *)0x0)) {
                          UnityEngine.Transform::Rotate
                                    (pUVar8,UVar29.x,UVar29.y,UVar29.z,(void *)0x43340000);
                          bVar5 = UnityEngine.Object::op_Equality
                                            ((void *)0x0,(UnityEngine_Object *)pUVar10,
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar5) {
LAB_000a42c6:
                            if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
                               (pUVar12 = UnityEngine.GameObject::get_renderer
                                                    (__this->gunfireObj,(void *)0x0),
                               pUVar12 != (UnityEngine_Renderer *)0x0)) {
                              UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (pUVar10,*(void **)PTR_DAT_0127d24c);
                            if ((pUVar11 != (UnityEngine_SpriteRenderer *)0x0) &&
                               (pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pUVar11,(void *)0x0),
                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                              UnityEngine.Transform::Rotate
                                        (pUVar8,UVar29.x,UVar29.y,UVar29.z,(void *)0x42b40000);
                              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_10c + 0xc),
                                           __this->gunfire);
                                pUVar11[1].m_UnityRuntimeReferenceData.instanceID = iStack_f8;
                                pUVar11[1].klass = (void *)auStack_10c._12_4_;
                                pUVar11[1].monitor = (void *)auStack_10c._16_4_;
                                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                  UVar28 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_10c,
                                                      __this->gunfire);
                                  UVar28 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_118,UVar28,d_00,(void *)0x0);
                                  b_00.y = (float)extraout_s4_02;
                                  b_00.x = (float)extraout_s3_01;
                                  b_00.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_124,UVar28,b_00,(void *)0x0);
                                  pUVar11[2].monitor = pvStack_11c;
                                  *(undefined8 *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr =
                                       uStack_124;
                                  goto LAB_000a42c6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_15 = (Weapon *)func_0x00e899f0();
  if (cRam0141c890 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c890 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_1d8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1d4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_1d0 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_1b4 = pUStack_1d0;
  fStack_1b8 = fStack_1d4;
  lStack_1cc = (ulonglong)(uint)fStack_1d8 << 0x20;
  fStack_1b0 = 0.0;
  pUStack_19c = (UnityEngine_Transform *)0x0;
  fStack_1e4 = 0.0;
  fStack_1e8 = 0.0;
  fStack_1f0 = 0.0;
  fStack_1f4 = 0.0;
  fStack_1fc = 0.0;
  fStack_200 = 0.0;
  UStack_20c.instanceID = 0;
  UStack_20c.cachedPtr = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  fStack_1dc = 0.0;
  fStack_1e0 = 0.0;
  fStack_1ec = 0.0;
  fStack_1f8 = 0.0;
  fStack_204 = 0.0;
  fStack_1c4 = fStack_1d4;
  pUStack_1c0 = pUStack_1d0;
  fStack_1bc = fStack_1d8;
  fStack_1ac = fStack_1d8;
  fStack_1a8 = fStack_1d4;
  pUStack_1a4 = pUStack_1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 == (GameApp *)0x0) ||
     (__this_16 = GameApp::GetUserState(pGVar13,(void *)0x0), __this_16 == (UserState *)0x0))
  goto LAB_000a512c;
  UserState::UseEnegy(__this_16,__this_15->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_15->gunfire,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if ((__this_15->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (pUVar12 = UnityEngine.GameObject::get_renderer(__this_15->gunfireObj,(void *)0x0),
       pUVar12 == (UnityEngine_Renderer *)0x0)) goto LAB_000a512c;
    UnityEngine.Renderer::set_enabled(pUVar12,true,(void *)0x0);
  }
  __this_17 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_17 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_17,(void *)0x0);
  __this_18 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_18 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_18,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_1b0 = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000a512c;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_214,method_00);
  iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar31._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_21c,method_00);
  auVar31._8_8_ = extraout_d1;
  auVar32._4_12_ = auVar31._4_12_;
  auVar32._0_4_ = pvStack_218;
  uVar39 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  uStack_224 = 0;
  pvStack_228 = (void *)0x0;
  auVar33._0_8_ = FloatVectorSub(uVar39,auVar32._0_8_,2,0x20);
  auVar33._8_8_ = extraout_d1;
  uStack_220 = 0;
  UnityEngine.Vector3::_ctor
            (auVar33._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_228);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_240 + 0xc),auVar33._0_12_,__this_17);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  UVar28 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_240,pUVar8);
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_03;
  UVar28 = UnityEngine.Vector3::op_Subtraction(&fStack_24c,UVar28,b_01,(void *)0x0);
  fStack_1e0 = fStack_244;
  fStack_1e8 = fStack_24c;
  fStack_1e4 = fStack_248;
  UnityEngine.Vector3::get_normalized(UVar28,&UStack_264.m_UnityRuntimeReferenceData.cachedPtr);
  UVar28 = UnityEngine.Transform::get_position(&UStack_264,pUVar8);
  UVar28 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar28,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_04;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_04;
  UVar28 = UnityEngine.Vector3::op_Addition(&pvStack_27c,UVar28,b_02,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_254;
  __this_00.m_Direction.y = (float)UStack_264.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_27c;
  __this_00.m_Origin.x = (float)&fStack_1b0;
  __this_00.m_Origin.z = (float)(undefined4)uStack_278;
  __this_00.m_Direction.x = (float)uStack_278._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_04;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_00,UVar28,direction,pvStack_250);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_1dc = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_1dc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_294 + 0xc),pUVar8);
  UVar28 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_294,pUVar8);
  b_03.y = (float)extraout_s4_05;
  b_03.x = (float)extraout_s3_05;
  b_03.z = extraout_s5_05;
  UVar28 = UnityEngine.Vector3::op_Subtraction(&fStack_2a0,UVar28,b_03,(void *)0x0);
  fStack_1ec = fStack_298;
  fStack_1f4 = fStack_2a0;
  fStack_1f0 = fStack_29c;
  UVar28 = UnityEngine.Vector3::get_normalized(UVar28,auStack_2ac);
  UVar28 = UnityEngine.Vector3::op_Multiply(&uStack_2b8,UVar28,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_06;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_06;
  auVar34._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_2c4,UVar28,b_04,(void *)0x0);
  auVar34._12_4_ = extraout_s3_07;
  auVar1._4_4_ = uStack_2b4;
  auVar1._0_4_ = uStack_2b8;
  auVar1._8_4_ = uStack_2b0;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffbe4;
  auVar1._20_4_ = in_stack_fffffbe8;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_2c4;
  __this_01.m_Point.x = (float)&fStack_1dc;
  __this_01.m_Point.z = (float)(undefined4)uStack_2c0;
  __this_01.m_Normal.x = (float)uStack_2c0._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar34._0_12_,in_stack_fffffbec);
  pUVar9 = pUStack_19c;
  pvVar40 = pvStack_1a0;
  pUVar8 = pUStack_1a4;
  fVar38 = fStack_1a8;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar34._0_4_;
  iVar14 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_1ac;
  ray.m_Origin.x = fStack_1b0;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar14 = *(int *)puVar4;
  }
  iVar15 = *(int *)(iVar14 + 0x50);
  iVar14 = 0x447a0000;
  uVar7 = 0;
  pvVar16 = (void *)(1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar15 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)pvVar40;
  ray.m_Direction.x = (float)pUVar8;
  ray.m_Direction.z = (float)pUVar9;
  ray.m_Origin.z = fVar38;
  pvVar17 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar16);
  if (pvVar17 == (void *)0x0) goto LAB_000a512c;
  fVar38 = 1e+06;
  pfVar25 = (float *)((int)pvVar17 + 0x10);
  uVar39 = 0;
  uVar23 = extraout_r3;
  for (uVar24 = 0; (int)uVar24 < *(int *)((int)pvVar17 + 0xc); uVar24 = uVar24 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_000a512c;
    bVar5 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000a512c;
      bVar5 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
      if (!bVar5) goto LAB_000a491a;
      uVar42 = extraout_r2;
      uVar41 = extraout_r3_00;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar42 = extraout_r2_00;
        uVar41 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar40;
      __this_09.m_Normal.y = (float)pUVar8;
      __this_09.m_FaceID = (int)pUVar9;
      __this_09.m_Distance = (float)iVar14;
      __this_09.m_UV.x = (float)pvVar16;
      __this_09.m_UV.y = (float)uVar7;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pfVar25;
      __this_09.m_Normal.x = (float)uVar41;
      __this_09.m_Point.z = (float)uVar42;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffbec);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar15 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      iVar20 = *(int *)puVar4;
      uVar42 = extraout_r2_01;
      uVar41 = extraout_r3_02;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
        uVar42 = extraout_r2_02;
        uVar41 = extraout_r3_03;
      }
      if (iVar15 != *(int *)(*(int *)(iVar20 + 0x50) + 0x24)) goto LAB_000a491a;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar42 = extraout_r2_03;
        uVar41 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar40;
      __this_10.m_Normal.y = (float)pUVar8;
      __this_10.m_FaceID = (int)pUVar9;
      __this_10.m_Distance = (float)iVar14;
      __this_10.m_UV.x = (float)pvVar16;
      __this_10.m_UV.y = (float)uVar7;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pfVar25;
      __this_10.m_Normal.x = (float)uVar41;
      __this_10.m_Point.z = (float)uVar42;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffbec);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
      iVar15 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
      if (__this_15->gameWorld == (GameWorld *)0x0) goto LAB_000a512c;
      __this_19 = GameWorld::GetRemotePlayerByUserID(__this_15->gameWorld,iVar15,(void *)0x0);
      if (__this_19 == (RemotePlayer *)0x0) {
        uVar23 = extraout_r3_05;
      }
      else {
        bVar5 = Player::IsSameTeam((Player *)__this_19,__this_15->player,(void *)0x0);
        if (!bVar5) goto LAB_000a491a;
        uVar23 = extraout_r3_06;
      }
    }
    else {
LAB_000a491a:
      UnityEngine.Vector3::get_zero(auStack_2d0,(void *)0x0);
      uVar42 = extraout_r2_04;
      uVar41 = extraout_r3_07;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar42 = extraout_r2_05;
        uVar41 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar40;
      __this_11.m_Normal.y = (float)pUVar8;
      __this_11.m_FaceID = (int)pUVar9;
      __this_11.m_Distance = (float)iVar14;
      __this_11.m_UV.x = (float)pvVar16;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar25;
      __this_11.m_Normal.x = (float)uVar41;
      __this_11.m_Point.z = (float)uVar42;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffbec);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar15 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this_15->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000a512c;
      iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_15->gunfire,(void *)0x0);
      if (iVar15 == iVar20) {
        uVar42 = extraout_r2_06;
        uVar23 = extraout_r3_09;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar42 = extraout_r2_07;
          uVar23 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar40;
        __this_13.m_Normal.y = (float)pUVar8;
        __this_13.m_FaceID = (int)pUVar9;
        __this_13.m_Distance = (float)iVar14;
        __this_13.m_UV.x = (float)pvVar16;
        __this_13.m_UV.y = (float)uVar7;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pfVar25;
        __this_13.m_Normal.x = (float)uVar23;
        __this_13.m_Point.z = (float)uVar42;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffbec);
        if (((pUVar19 == (UnityEngine_Collider *)0x0) ||
            (pUVar8 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar19,(void *)0x0),
            pUVar8 == (UnityEngine_Transform *)0x0)) ||
           (UVar28 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_2e8 + 0xc),pUVar8),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        pvVar40 = (void *)0x0;
        pUVar8 = pUStack_2d4;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_2e8,UVar28,method_01);
        uVar23 = extraout_r3_11;
        pvVar27 = (void *)auStack_2e8._0_4_;
      }
      else {
        uVar23 = extraout_r3_09;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar40;
        __this_12.m_Normal.y = (float)pUVar8;
        __this_12.m_FaceID = (int)pUVar9;
        __this_12.m_Distance = (float)iVar14;
        __this_12.m_UV.x = (float)pvVar16;
        __this_12.m_UV.y = (float)uVar7;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
        __this_12.m_Point.y = (float)pfVar25;
        __this_12.m_Point.x = (float)&UStack_300.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UVar28 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffbec);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
        pvVar40 = (void *)0x0;
        pUVar8 = pUStack_2ec;
        UnityEngine.Transform::InverseTransformPoint(&UStack_300,UVar28,method_01);
        uVar23 = extraout_r3_13;
        pvVar27 = UStack_300.klass;
      }
      if ((float)pvVar27 < 0.0) {
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar40;
        __this_14.m_Normal.y = (float)pUVar8;
        __this_14.m_FaceID = (int)pUVar9;
        __this_14.m_Distance = (float)iVar14;
        __this_14.m_UV.x = (float)pvVar16;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
        __this_14.m_Point.y = (float)pfVar25;
        __this_14.m_Point.x = (float)&UStack_318.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffbec);
        if (((UnityEngine_Component *)__this_15->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_15->gunfire,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        UVar28 = UnityEngine.Transform::get_position(&UStack_318,pUVar8);
        pvVar16 = (void *)0x0;
        b_05.y = (float)extraout_s4_07;
        b_05.x = (float)extraout_s3_08;
        b_05.z = extraout_s5_07;
        pUVar8 = pUStack_304;
        pvVar40 = UStack_318.klass;
        pUVar9 = UStack_318.monitor;
        iVar14 = UStack_318.m_UnityRuntimeReferenceData.instanceID;
        UVar28 = UnityEngine.Vector3::op_Subtraction(&fStack_324,UVar28,b_05,(void *)0x0);
        fStack_1f8 = fStack_31c;
        fStack_200 = fStack_324;
        fStack_1fc = fStack_320;
        UnityEngine.Vector3::get_sqrMagnitude(UVar28,&fStack_200);
        uVar23 = extraout_r3_15;
        if (extraout_r0 < fVar38) {
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar24) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = extraout_r3_16;
          }
          lStack_1cc = *(longlong *)(pfVar25 + 4);
          fStack_1b8 = pfVar25[9];
          pUStack_1b4 = (UnityEngine_Transform *)pfVar25[10];
          fStack_1dc = *pfVar25;
          fStack_1d8 = pfVar25[1];
          fStack_1d4 = pfVar25[2];
          pUStack_1d0 = (UnityEngine_Transform *)pfVar25[3];
          fStack_1bc = (float)((ulonglong)*(undefined8 *)(pfVar25 + 7) >> 0x20);
          fStack_1c4 = (float)*(undefined8 *)(pfVar25 + 6);
          pUStack_1c0 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar25 + 6) >> 0x20);
          fVar38 = extraout_r0;
        }
      }
    }
    pfVar25 = pfVar25 + 0xb;
  }
  __this_02.m_Normal.z = (float)pvVar40;
  __this_02.m_Normal.y = (float)pUVar8;
  __this_02.m_FaceID = (int)pUVar9;
  __this_02.m_Distance = (float)iVar14;
  __this_02.m_UV.x = (float)pvVar16;
  __this_02.m_UV.y = (float)uVar7;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
  __this_02.m_Point.y = (float)&fStack_1dc;
  __this_02.m_Point.x = (float)&uStack_330;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbec);
  (__this_15->aimTarget).z = fStack_328;
  (__this_15->aimTarget).x = (float)(undefined4)uStack_330;
  (__this_15->aimTarget).y = (float)uStack_330._4_4_;
  if (__this_15->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  fVar38 = (__this_15->aimTarget).z;
  UVar28 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_33c,__this_15->gunfire);
  uVar42 = 0;
  b_06.y = (float)extraout_s4_08;
  b_06.x = (float)extraout_s3_09;
  b_06.z = extraout_s5_08;
  UVar28 = UnityEngine.Vector3::op_Subtraction(&UStack_348,UVar28,b_06,(void *)0x0);
  fStack_204 = fStack_340;
  UStack_20c = UStack_348;
  auVar35._0_12_ =
       UnityEngine.Vector3::get_normalized(UVar28,&UStack_360.m_UnityRuntimeReferenceData.cachedPtr)
  ;
  auVar35._12_4_ = extraout_s3_10;
  __this_03.m_Normal.z = (float)auStack_33c._0_4_;
  __this_03.m_Normal.y = fVar38;
  __this_03.m_FaceID = auStack_33c._4_4_;
  __this_03.m_Distance = (float)auStack_33c._8_4_;
  __this_03.m_UV.x = (float)uVar42;
  __this_03.m_UV.y = (float)uVar7;
  __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
  __this_03.m_Point.y = 0.0;
  __this_03.m_Point.x = (float)&fStack_1dc;
  __this_03.m_Normal.x = (float)extraout_r3_17;
  __this_03.m_Point.z = (float)extraout_r2_08;
  pUVar19 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffbec);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (__this_15->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
    fVar38 = (__this_15->aimTarget).z;
    uVar41 = 0;
    UnityEngine.Transform::InverseTransformPoint(&UStack_360,auVar35._0_12_,__this_15->gunfire);
    pOVar26 = __this_15[1].monitor;
    __this_04.m_Normal.z = (float)uVar41;
    __this_04.m_Normal.y = fVar38;
    __this_04.m_FaceID = auStack_33c._4_4_;
    __this_04.m_Distance = (float)auStack_33c._8_4_;
    __this_04.m_UV.x = (float)uVar42;
    __this_04.m_UV.y = (float)uVar7;
    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffbe8;
    __this_04.m_Point.y = (float)&fStack_1dc;
    __this_04.m_Point.x = (float)apvStack_36c;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbec);
    UnityEngine.Vector3::get_one(&uStack_378,(void *)0x0);
    UVar29 = UnityEngine.Quaternion::get_identity(&uStack_388,(void *)0x0);
    if (pOVar26 == (ObjectPool *)0x0) goto LAB_000a512c;
    pvVar16 = (void *)0x0;
    lookAtRotation.x = UVar29.w;
    lookAtRotation.y = (float)extraout_s4_09;
    lookAtRotation.z = extraout_s5_09;
    rotation.y = (float)extraout_s7_01;
    rotation.x = (float)extraout_s6_01;
    rotation.w = (float)extraout_s9_00;
    rotation.z = (float)extraout_s8_00;
    ObjectPool::CreateObject(pOVar26,UVar29._0_12_,lookAtRotation,rotation,apvStack_36c[0]);
    __this_05.m_Normal.z = (float)uStack_374;
    __this_05.m_Normal.y = (float)uStack_378;
    __this_05.m_FaceID = (int)pvStack_370;
    __this_05.m_Distance = (float)uStack_388;
    __this_05.m_UV.x = (float)uStack_384;
    __this_05.m_UV.y = (float)uStack_380;
    __this_05.m_Collider = (UnityEngine_Collider *)uStack_37c;
    __this_05.m_Point.y = 0.0;
    __this_05.m_Point.x = (float)&fStack_1dc;
    __this_05.m_Normal.x = (float)extraout_r3_19;
    __this_05.m_Point.z = (float)extraout_r2_09;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_05,pvVar16);
    puVar2 = PTR_DAT_0127cac4;
    uVar7 = uStack_378;
    uVar42 = uStack_374;
    pvVar40 = pvStack_370;
    uVar41 = uStack_388;
    uVar43 = uStack_384;
    uVar44 = uStack_380;
    uVar45 = uStack_37c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar7 = uStack_378;
      uVar42 = uStack_374;
      pvVar40 = pvStack_370;
      uVar41 = uStack_388;
      uVar43 = uStack_384;
      uVar44 = uStack_380;
      uVar45 = uStack_37c;
    }
    __this_20 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar19,(void *)0x0)
    ;
    if ((__this_20 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0),
       pSVar21 == (System_String *)0x0)) goto LAB_000a512c;
    bVar5 = System.String::StartsWith(pSVar21,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 == (GameApp *)0x0) goto LAB_000a512c;
      __this_21 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0);
      if ((__this_21 == (GameWorld *)0x0) ||
         (__this_22 = GameWorld::GetEnemyByID(__this_21,pSVar21,(void *)0x0),
         __this_22 == (Enemy *)0x0)) goto LAB_000a512c;
      pEVar22 = Enemy::GetState(__this_22,(void *)0x0);
      iVar14 = *(int *)puVar2;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar2;
      }
      if (pEVar22 != *(EnemyState **)(*(int *)(iVar14 + 0x50) + 0x14)) {
        iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        __this_23 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_23,(void *)0x0);
        __this_06.m_Direction.z = (float)uVar42;
        __this_06.m_Direction.y = (float)uVar7;
        __this_06.m_Origin.y = (float)&fStack_1b0;
        __this_06.m_Origin.x = (float)auStack_394;
        __this_06.m_Origin.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
        __this_06.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
        UVar28 = UnityEngine.Ray::get_direction(__this_06,pvVar40);
        uVar7 = 0x40000000;
        uVar42 = 0;
        auVar36._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_3a0,UVar28,d_03,(void *)0x0);
        auVar36._12_4_ = extraout_s3_11;
        if (__this_23 == (DamageProperty *)0x0) goto LAB_000a512c;
        (__this_23->hitForce).z = fStack_398;
        (__this_23->hitForce).x = (float)(undefined4)uStack_3a0;
        (__this_23->hitForce).y = (float)uStack_3a0._4_4_;
        auVar37._4_12_ = auVar36._4_12_;
        auVar37._0_4_ = __this_15->damage;
        uVar39 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
        __this_23->damage = (int)uVar39;
        __this_23->criticalAttack = iVar14 < 0x28;
        __this_07.m_Normal.z = (float)uVar7;
        __this_07.m_Normal.y = (float)uStack_38c;
        __this_07.m_FaceID = uVar42;
        __this_07.m_Distance = (float)uVar41;
        __this_07.m_UV.x = (float)uVar43;
        __this_07.m_UV.y = (float)uVar44;
        __this_07.m_Collider = (UnityEngine_Collider *)uVar45;
        __this_07.m_Point.y = (float)&fStack_1dc;
        __this_07.m_Point.x = (float)&uStack_3ac;
        __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
        __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_07,pvVar16);
        (__this_23->hitpoint).z = fStack_3a4;
        (__this_23->hitpoint).x = (float)(undefined4)uStack_3ac;
        (__this_23->hitpoint).y = (float)uStack_3ac._4_4_;
        __this_23->isLocal = true;
        __this_23->wType = 0x17;
        Enemy::HitEnemy(__this_22,__this_23,(void *)0x0);
      }
    }
    else {
      iVar14 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_20,(void *)0x0);
      iVar15 = *(int *)puVar4;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar4;
      }
      if (iVar14 == *(int *)(*(int *)(iVar15 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 == (GameApp *)0x0) ||
           (pGVar18 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar18 == (GameMode *)0x0))
        goto LAB_000a512c;
        bVar5 = GameMode::IsVSMode(pGVar18,(void *)0x0);
        if (bVar5) {
          fVar38 = __this_15->damage;
          pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0);
          iVar14 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
          func_0x00e97d5c(&pvStack_198,6,__this_15);
          bVar6 = (*(code *)*puStack_194)(pvStack_198);
          uVar39 = FPToFixed((ulonglong)(uint)fVar38,0,0,3,0x20);
          __this_20 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(__this_20,(short)uVar39,iVar14,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 == (GameApp *)0x0) goto LAB_000a512c;
          __this_24 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
          if (__this_24 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000a4ebe;
          }
LAB_000a4fc0:
          NetworkManager::SendRequest(__this_24,__this_20,(void *)0x0);
        }
      }
      else {
LAB_000a4ebe:
        iVar14 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_20,(void *)0x0);
        iVar15 = *(int *)puVar4;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar4;
        }
        if (iVar14 == *(int *)(*(int *)(iVar15 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 == (GameApp *)0x0) ||
             (pGVar18 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar18 == (GameMode *)0x0))
          goto LAB_000a512c;
          iVar14 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
          if (iVar14 == 9) {
            pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0);
            iVar14 = CMIGift::GetIdByName((void *)0x0,pSVar21,(void *)0x0);
            fVar38 = __this_15->damage;
            func_0x00e97d5c(&pvStack_198,6,__this_15);
            bVar6 = (*(code *)*puStack_194)(pvStack_198);
            uVar39 = FPToFixed(CONCAT44((int)((ulonglong)uVar39 >> 0x20),fVar38),0,0,3,0x20);
            __this_20 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_20,(short)uVar39,iVar14,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 == (GameApp *)0x0) ||
               (__this_24 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
               __this_24 == (NetworkManager *)0x0)) goto LAB_000a512c;
            goto LAB_000a4fc0;
          }
        }
      }
    }
  }
  if ((UnityEngine_Component *)__this_15->gunfire != (UnityEngine_Component *)0x0) {
    pOVar26 = __this_15[1].klass;
    pUVar8 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this_15->gunfire,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar28 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3b8,pUVar8);
      UVar28 = UnityEngine.Vector3::op_Multiply(auStack_3c4,UVar28,d_04,(void *)0x0);
      b_07.y = (float)extraout_s4_10;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_10;
      UnityEngine.Vector3::op_Addition(apvStack_3d0,UVar28,b_07,(void *)0x0);
      UVar29 = UnityEngine.Quaternion::get_identity
                         (&UStack_3ec.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar26 != (ObjectPool *)0x0) {
        pvVar40 = (void *)0x0;
        lookAtRotation_00.x = UVar29.w;
        lookAtRotation_00.y = (float)extraout_s4_11;
        lookAtRotation_00.z = extraout_s5_11;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar10 = ObjectPool::CreateObject
                            (pOVar26,UVar29._0_12_,lookAtRotation_00,rotation_00,apvStack_3d0[0]);
        if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar8,UVar29.x,UVar29.y,UVar29.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000a5100:
            __this_15->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_15->lastAttackTime = extraout_r0_00;
            Weapon::SetLastAttackTimeShared(__this_15,(void *)0x0);
            return;
          }
          pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar10,*(void **)PTR_DAT_0127d24c);
          if ((pUVar11 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar11,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar8,UVar29.x,UVar29.y,UVar29.z,(void *)0x42b40000);
            if (__this_15->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_3ec,__this_15->gunfire);
              pUVar11[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_3ec.m_UnityRuntimeReferenceData.instanceID;
              pUVar11[1].klass = UStack_3ec.klass;
              pUVar11[1].monitor = UStack_3ec.monitor;
              __this_08.m_Normal.z = (float)uStack_350;
              __this_08.m_Normal.y = (float)uVar7;
              __this_08.m_FaceID = uStack_34c;
              __this_08.m_Distance = (float)UStack_3ec.m_UnityRuntimeReferenceData.cachedPtr;
              __this_08.m_UV.x = (float)uStack_3dc;
              __this_08.m_UV.y = (float)uStack_3d8;
              __this_08.m_Collider = (UnityEngine_Collider *)uStack_3d4;
              __this_08.m_Point.y = (float)&fStack_1dc;
              __this_08.m_Point.x = (float)&uStack_3f8;
              __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
              __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_08,pvVar40);
              pUVar11[2].monitor = pvStack_3f0;
              *(undefined8 *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_3f8;
              goto LAB_000a5100;
            }
          }
        }
      }
    }
  }
LAB_000a512c:
  iVar14 = func_0x00e899f0();
  if (cRam0141c894 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(iVar14 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar14 + 100) = 1;
  *(undefined4 *)(iVar14 + 0x68) = 100;
  *(undefined4 *)(iVar14 + 0x6c) = 0x40a00000;
  *(undefined4 *)(iVar14 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar14 + 0x7c) = 0x41800000;
  puVar3 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar14 + 0x88) = 0x42480000;
  pvVar40 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar40,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar14 + 0x90) = pvVar40;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar14);
  return;
}



// void AdvancedAssaultRifle__Attack (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa02e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Attack(AdvancedAssaultRifle *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  UserState *__this_15;
  UnityEngine_Renderer *__this_16;
  UnityEngine_Camera *__this_17;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Camera *__this_18;
  UnityEngine_GUILayer *method_00;
  int iVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  GameMode *pGVar14;
  UnityEngine_Collider *pUVar15;
  UnityEngine_GameObject *pUVar16;
  int iVar17;
  System_String *pSVar18;
  RemotePlayer *__this_19;
  UnityEngine_Transform *method_01;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_20;
  GameWorld *__this_21;
  Enemy *__this_22;
  EnemyState *pEVar19;
  DamageProperty *__this_23;
  NetworkManager *__this_24;
  UnityEngine_SpriteRenderer *__this_25;
  float extraout_r0_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  uint extraout_r3;
  uint uVar20;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint uVar21;
  ObjectPool *pOVar22;
  float *pfVar23;
  float extraout_s0;
  float distance;
  void *pvVar24;
  UnityEngine_Vector3 UVar25;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar29 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar30 [16];
  UnityEngine_Quaternion UVar31;
  float d_01;
  undefined4 extraout_s3_08;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float d_02;
  undefined4 extraout_s3_09;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  float fVar34;
  undefined8 uVar35;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar36;
  undefined4 uVar37;
  UnityEngine_Transform *pUVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 in_stack_fffffd34;
  undefined4 uVar41;
  undefined4 in_stack_fffffd38;
  undefined4 uVar42;
  void *in_stack_fffffd3c;
  undefined8 uStack_2a8;
  void *pvStack_2a0;
  UnityEngine_Transform UStack_29c;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  void *apvStack_280 [3];
  undefined1 auStack_274 [12];
  undefined1 auStack_268 [12];
  undefined8 uStack_25c;
  float fStack_254;
  undefined8 uStack_250;
  float fStack_248;
  undefined1 auStack_244 [8];
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  void *pvStack_220;
  void *apvStack_21c [3];
  UnityEngine_Transform UStack_210;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  UnityEngine_ReferenceData UStack_1f8;
  float fStack_1f0;
  undefined1 auStack_1ec [12];
  undefined8 uStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  UnityEngine_Transform UStack_1c8;
  UnityEngine_Transform *pUStack_1b4;
  UnityEngine_Transform UStack_1b0;
  UnityEngine_Transform *pUStack_19c;
  undefined1 auStack_198 [20];
  UnityEngine_Transform *pUStack_184;
  undefined1 auStack_180 [12];
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined1 auStack_144 [24];
  void *pvStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [24];
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  void *pvStack_c8;
  undefined1 auStack_c4 [8];
  UnityEngine_ReferenceData UStack_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Transform *pUStack_80;
  longlong lStack_7c;
  float fStack_74;
  UnityEngine_Transform *pUStack_70;
  float fStack_6c;
  float fStack_68;
  UnityEngine_Transform *pUStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Transform *pUStack_54;
  void *pvStack_50;
  UnityEngine_Transform *pUStack_4c;
  void *pvStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141c890 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c890 = '\x01';
    deltaTime = extraout_s0;
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_84 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_80 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_64 = pUStack_80;
  fStack_68 = fStack_84;
  lStack_7c = (ulonglong)(uint)fStack_88 << 0x20;
  fStack_60 = 0.0;
  pUStack_4c = (UnityEngine_Transform *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  UStack_bc.instanceID = 0;
  UStack_bc.cachedPtr = (void *)0x0;
  pvStack_50 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_9c = 0.0;
  fStack_a8 = 0.0;
  fStack_b4 = 0.0;
  fStack_74 = fStack_84;
  pUStack_70 = pUStack_80;
  fStack_6c = fStack_88;
  fStack_5c = fStack_88;
  fStack_58 = fStack_84;
  pUStack_54 = pUStack_80;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(deltaTime);
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (__this_15 = GameApp::GetUserState(pGVar8,(void *)0x0), __this_15 == (UserState *)0x0))
  goto LAB_000a512c;
  UserState::UseEnegy(__this_15,__this->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfire,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (__this_16 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_16 == (UnityEngine_Renderer *)0x0)) goto LAB_000a512c;
    UnityEngine.Renderer::set_enabled(__this_16,true,(void *)0x0);
  }
  __this_17 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_17 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_17,(void *)0x0);
  __this_18 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_18 == (UnityEngine_Camera *)0x0) goto LAB_000a512c;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_18,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_60 = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000a512c;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_c4,method_00);
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar26._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_cc,method_00);
  auVar26._8_8_ = extraout_d1;
  auVar27._4_12_ = auVar26._4_12_;
  auVar27._0_4_ = pvStack_c8;
  uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uStack_d4 = 0;
  pvStack_d8 = (void *)0x0;
  auVar28._0_8_ = FloatVectorSub(uVar35,auVar27._0_8_,2,0x20);
  auVar28._8_8_ = extraout_d1;
  uStack_d0 = 0;
  UnityEngine.Vector3::_ctor(auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d8)
  ;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_f0 + 0xc),auVar28._0_12_,__this_17);
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  UVar25 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f0,pUVar9);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar25 = UnityEngine.Vector3::op_Subtraction(&fStack_fc,UVar25,b,(void *)0x0);
  fStack_90 = fStack_f4;
  fStack_98 = fStack_fc;
  fStack_94 = fStack_f8;
  UnityEngine.Vector3::get_normalized(UVar25,&UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
  UVar25 = UnityEngine.Transform::get_position(&UStack_114,pUVar9);
  UVar25 = UnityEngine.Vector3::op_Multiply(auStack_120,UVar25,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar25 = UnityEngine.Vector3::op_Addition(&pvStack_12c,UVar25,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_104;
  __this_00.m_Direction.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_12c;
  __this_00.m_Origin.x = (float)&fStack_60;
  __this_00.m_Origin.z = (float)(undefined4)uStack_128;
  __this_00.m_Direction.x = (float)uStack_128._4_4_;
  direction.y = (float)b_00.y;
  direction.x = (float)extraout_s3_01;
  direction.z = b_00.z;
  UnityEngine.Ray::_ctor(__this_00,UVar25,direction,pvStack_100);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_8c = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_144 + 0xc),pUVar9);
  UVar25 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_144,pUVar9);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar25 = UnityEngine.Vector3::op_Subtraction(&fStack_150,UVar25,b_01,(void *)0x0);
  fStack_9c = fStack_148;
  fStack_a4 = fStack_150;
  fStack_a0 = fStack_14c;
  UVar25 = UnityEngine.Vector3::get_normalized(UVar25,auStack_15c);
  UVar25 = UnityEngine.Vector3::op_Multiply(&uStack_168,UVar25,d_00,(void *)0x0);
  uVar7 = 0;
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_02;
  auVar29._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_174,UVar25,b_02,(void *)0x0);
  auVar29._12_4_ = extraout_s3_04;
  auVar1._4_4_ = uStack_164;
  auVar1._0_4_ = uStack_168;
  auVar1._8_4_ = uStack_160;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffd34;
  auVar1._20_4_ = in_stack_fffffd38;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_174;
  __this_01.m_Point.x = (float)&fStack_8c;
  __this_01.m_Point.z = (float)(undefined4)uStack_170;
  __this_01.m_Normal.x = (float)uStack_170._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar29._0_12_,in_stack_fffffd3c);
  pUVar38 = pUStack_4c;
  pvVar36 = pvStack_50;
  pUVar9 = pUStack_54;
  fVar34 = fStack_58;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar29._0_4_;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_5c;
  ray.m_Origin.x = fStack_60;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  iVar11 = *(int *)(iVar10 + 0x50);
  iVar10 = 0x447a0000;
  uVar7 = 0;
  pvVar12 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar11 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar11 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar11 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)pvVar36;
  ray.m_Direction.x = (float)pUVar9;
  ray.m_Direction.z = (float)pUVar38;
  ray.m_Origin.z = fVar34;
  pvVar13 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar12);
  if (pvVar13 == (void *)0x0) goto LAB_000a512c;
  fVar34 = 1e+06;
  pfVar23 = (float *)((int)pvVar13 + 0x10);
  uVar35 = 0;
  uVar20 = extraout_r3;
  for (uVar21 = 0; (int)uVar21 < *(int *)((int)pvVar13 + 0xc); uVar21 = uVar21 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 == (GameMode *)0x0))
    goto LAB_000a512c;
    bVar5 = GameMode::IsVSMode(pGVar14,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_000a512c;
      bVar5 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
      if (!bVar5) goto LAB_000a491a;
      uVar39 = extraout_r2;
      uVar37 = extraout_r3_00;
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar39 = extraout_r2_00;
        uVar37 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar36;
      __this_09.m_Normal.y = (float)pUVar9;
      __this_09.m_FaceID = (int)pUVar38;
      __this_09.m_Distance = (float)iVar10;
      __this_09.m_UV.x = (float)pvVar12;
      __this_09.m_UV.y = (float)uVar7;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pfVar23;
      __this_09.m_Normal.x = (float)uVar37;
      __this_09.m_Point.z = (float)uVar39;
      pUVar15 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffd3c);
      if ((pUVar15 == (UnityEngine_Collider *)0x0) ||
         (pUVar16 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar15,(void *)0x0),
         pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar11 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
      iVar17 = *(int *)puVar4;
      uVar39 = extraout_r2_01;
      uVar37 = extraout_r3_02;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar4;
        uVar39 = extraout_r2_02;
        uVar37 = extraout_r3_03;
      }
      if (iVar11 != *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) goto LAB_000a491a;
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar39 = extraout_r2_03;
        uVar37 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar36;
      __this_10.m_Normal.y = (float)pUVar9;
      __this_10.m_FaceID = (int)pUVar38;
      __this_10.m_Distance = (float)iVar10;
      __this_10.m_UV.x = (float)pvVar12;
      __this_10.m_UV.y = (float)uVar7;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pfVar23;
      __this_10.m_Normal.x = (float)uVar37;
      __this_10.m_Point.z = (float)uVar39;
      pUVar15 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffd3c);
      if ((pUVar15 == (UnityEngine_Collider *)0x0) ||
         (pUVar16 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar15,(void *)0x0),
         pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0);
      iVar11 = System.Int32::Parse((void *)0x0,pSVar18,(void *)0x0);
      if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000a512c;
      __this_19 = GameWorld::GetRemotePlayerByUserID(__this->gameWorld,iVar11,(void *)0x0);
      if (__this_19 == (RemotePlayer *)0x0) {
        uVar20 = extraout_r3_05;
      }
      else {
        bVar5 = Player::IsSameTeam((Player *)__this_19,__this->player,(void *)0x0);
        if (!bVar5) goto LAB_000a491a;
        uVar20 = extraout_r3_06;
      }
    }
    else {
LAB_000a491a:
      UnityEngine.Vector3::get_zero(auStack_180,(void *)0x0);
      uVar39 = extraout_r2_04;
      uVar37 = extraout_r3_07;
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar39 = extraout_r2_05;
        uVar37 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar36;
      __this_11.m_Normal.y = (float)pUVar9;
      __this_11.m_FaceID = (int)pUVar38;
      __this_11.m_Distance = (float)iVar10;
      __this_11.m_UV.x = (float)pvVar12;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar23;
      __this_11.m_Normal.x = (float)uVar37;
      __this_11.m_Point.z = (float)uVar39;
      pUVar15 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffd3c);
      if ((pUVar15 == (UnityEngine_Collider *)0x0) ||
         (pUVar16 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar15,(void *)0x0),
         pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000a512c;
      iVar11 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
      iVar17 = *(int *)puVar4;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000a512c;
      iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (iVar11 == iVar17) {
        uVar39 = extraout_r2_06;
        uVar20 = extraout_r3_09;
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar39 = extraout_r2_07;
          uVar20 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar36;
        __this_13.m_Normal.y = (float)pUVar9;
        __this_13.m_FaceID = (int)pUVar38;
        __this_13.m_Distance = (float)iVar10;
        __this_13.m_UV.x = (float)pvVar12;
        __this_13.m_UV.y = (float)uVar7;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pfVar23;
        __this_13.m_Normal.x = (float)uVar20;
        __this_13.m_Point.z = (float)uVar39;
        pUVar15 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffd3c);
        if (((pUVar15 == (UnityEngine_Collider *)0x0) ||
            (pUVar9 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar15,(void *)0x0),
            pUVar9 == (UnityEngine_Transform *)0x0)) ||
           (UVar25 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_198 + 0xc),pUVar9),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        pvVar36 = (void *)0x0;
        pUVar9 = pUStack_184;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_198,UVar25,method_01);
        uVar20 = extraout_r3_11;
        pvVar24 = (void *)auStack_198._0_4_;
      }
      else {
        uVar20 = extraout_r3_09;
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar36;
        __this_12.m_Normal.y = (float)pUVar9;
        __this_12.m_FaceID = (int)pUVar38;
        __this_12.m_Distance = (float)iVar10;
        __this_12.m_UV.x = (float)pvVar12;
        __this_12.m_UV.y = (float)uVar7;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
        __this_12.m_Point.y = (float)pfVar23;
        __this_12.m_Point.x = (float)&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar20 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar20 << 0x20) >> 0x20);
        UVar25 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffd3c);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
        pvVar36 = (void *)0x0;
        pUVar9 = pUStack_19c;
        UnityEngine.Transform::InverseTransformPoint(&UStack_1b0,UVar25,method_01);
        uVar20 = extraout_r3_13;
        pvVar24 = UStack_1b0.klass;
      }
      if ((float)pvVar24 < 0.0) {
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar36;
        __this_14.m_Normal.y = (float)pUVar9;
        __this_14.m_FaceID = (int)pUVar38;
        __this_14.m_Distance = (float)iVar10;
        __this_14.m_UV.x = (float)pvVar12;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
        __this_14.m_Point.y = (float)pfVar23;
        __this_14.m_Point.x = (float)&UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar20 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar20 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffd3c);
        if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar9 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
           pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_000a512c;
        UVar25 = UnityEngine.Transform::get_position(&UStack_1c8,pUVar9);
        pvVar12 = (void *)0x0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_03;
        pUVar9 = pUStack_1b4;
        pvVar36 = UStack_1c8.klass;
        pUVar38 = UStack_1c8.monitor;
        iVar10 = UStack_1c8.m_UnityRuntimeReferenceData.instanceID;
        UVar25 = UnityEngine.Vector3::op_Subtraction(&fStack_1d4,UVar25,b_03,(void *)0x0);
        fStack_a8 = fStack_1cc;
        fStack_b0 = fStack_1d4;
        fStack_ac = fStack_1d0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar25,&fStack_b0);
        uVar20 = extraout_r3_15;
        if (extraout_r0 < fVar34) {
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar20 = extraout_r3_16;
          }
          lStack_7c = *(longlong *)(pfVar23 + 4);
          fStack_68 = pfVar23[9];
          pUStack_64 = (UnityEngine_Transform *)pfVar23[10];
          fStack_8c = *pfVar23;
          fStack_88 = pfVar23[1];
          fStack_84 = pfVar23[2];
          pUStack_80 = (UnityEngine_Transform *)pfVar23[3];
          fStack_6c = (float)((ulonglong)*(undefined8 *)(pfVar23 + 7) >> 0x20);
          fStack_74 = (float)*(undefined8 *)(pfVar23 + 6);
          pUStack_70 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar23 + 6) >> 0x20);
          fVar34 = extraout_r0;
        }
      }
    }
    pfVar23 = pfVar23 + 0xb;
  }
  __this_02.m_Normal.z = (float)pvVar36;
  __this_02.m_Normal.y = (float)pUVar9;
  __this_02.m_FaceID = (int)pUVar38;
  __this_02.m_Distance = (float)iVar10;
  __this_02.m_UV.x = (float)pvVar12;
  __this_02.m_UV.y = (float)uVar7;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
  __this_02.m_Point.y = (float)&fStack_8c;
  __this_02.m_Point.x = (float)&uStack_1e0;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar20 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar20 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd3c);
  (__this->aimTarget).z = fStack_1d8;
  (__this->aimTarget).x = (float)(undefined4)uStack_1e0;
  (__this->aimTarget).y = (float)uStack_1e0._4_4_;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
  fVar34 = (__this->aimTarget).z;
  UVar25 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ec,__this->gunfire)
  ;
  uVar39 = 0;
  b_04.y = (float)extraout_s4_04;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_04;
  UVar25 = UnityEngine.Vector3::op_Subtraction(&UStack_1f8,UVar25,b_04,(void *)0x0);
  fStack_b4 = fStack_1f0;
  UStack_bc = UStack_1f8;
  auVar30._0_12_ =
       UnityEngine.Vector3::get_normalized(UVar25,&UStack_210.m_UnityRuntimeReferenceData.cachedPtr)
  ;
  auVar30._12_4_ = extraout_s3_07;
  __this_03.m_Normal.z = (float)auStack_1ec._0_4_;
  __this_03.m_Normal.y = fVar34;
  __this_03.m_FaceID = auStack_1ec._4_4_;
  __this_03.m_Distance = (float)auStack_1ec._8_4_;
  __this_03.m_UV.x = (float)uVar39;
  __this_03.m_UV.y = (float)uVar7;
  __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
  __this_03.m_Point.y = 0.0;
  __this_03.m_Point.x = (float)&fStack_8c;
  __this_03.m_Normal.x = (float)extraout_r3_17;
  __this_03.m_Point.z = (float)extraout_r2_08;
  pUVar15 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd3c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a512c;
    fVar34 = (__this->aimTarget).z;
    uVar37 = 0;
    UnityEngine.Transform::InverseTransformPoint(&UStack_210,auVar30._0_12_,__this->gunfire);
    pOVar22 = __this->sparksObjectPool;
    __this_04.m_Normal.z = (float)uVar37;
    __this_04.m_Normal.y = fVar34;
    __this_04.m_FaceID = auStack_1ec._4_4_;
    __this_04.m_Distance = (float)auStack_1ec._8_4_;
    __this_04.m_UV.x = (float)uVar39;
    __this_04.m_UV.y = (float)uVar7;
    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
    __this_04.m_Point.y = (float)&fStack_8c;
    __this_04.m_Point.x = (float)apvStack_21c;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffd3c);
    UnityEngine.Vector3::get_one(&uStack_228,(void *)0x0);
    UVar31 = UnityEngine.Quaternion::get_identity(&uStack_238,(void *)0x0);
    if (pOVar22 == (ObjectPool *)0x0) goto LAB_000a512c;
    pvVar12 = (void *)0x0;
    UVar25.x = UVar31.w;
    UVar25.y = (float)extraout_s4_05;
    UVar25.z = extraout_s5_05;
    rotation.y = (float)extraout_s7;
    rotation.x = (float)extraout_s6;
    rotation.w = (float)extraout_s9;
    rotation.z = (float)extraout_s8;
    ObjectPool::CreateObject(pOVar22,UVar31._0_12_,UVar25,rotation,apvStack_21c[0]);
    __this_05.m_Normal.z = (float)uStack_224;
    __this_05.m_Normal.y = (float)uStack_228;
    __this_05.m_FaceID = (int)pvStack_220;
    __this_05.m_Distance = (float)uStack_238;
    __this_05.m_UV.x = (float)uStack_234;
    __this_05.m_UV.y = (float)uStack_230;
    __this_05.m_Collider = (UnityEngine_Collider *)uStack_22c;
    __this_05.m_Point.y = 0.0;
    __this_05.m_Point.x = (float)&fStack_8c;
    __this_05.m_Normal.x = (float)extraout_r3_19;
    __this_05.m_Point.z = (float)extraout_r2_09;
    pUVar15 = UnityEngine.RaycastHit::get_collider(__this_05,pvVar12);
    puVar2 = PTR_DAT_0127cac4;
    uVar7 = uStack_228;
    uVar39 = uStack_224;
    pvVar36 = pvStack_220;
    uVar37 = uStack_238;
    uVar40 = uStack_234;
    uVar41 = uStack_230;
    uVar42 = uStack_22c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar7 = uStack_228;
      uVar39 = uStack_224;
      pvVar36 = pvStack_220;
      uVar37 = uStack_238;
      uVar40 = uStack_234;
      uVar41 = uStack_230;
      uVar42 = uStack_22c;
    }
    __this_20 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar15,(void *)0x0)
    ;
    if ((__this_20 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0),
       pSVar18 == (System_String *)0x0)) goto LAB_000a512c;
    bVar5 = System.String::StartsWith(pSVar18,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_000a512c;
      __this_21 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0);
      if ((__this_21 == (GameWorld *)0x0) ||
         (__this_22 = GameWorld::GetEnemyByID(__this_21,pSVar18,(void *)0x0),
         __this_22 == (Enemy *)0x0)) goto LAB_000a512c;
      pEVar19 = Enemy::GetState(__this_22,(void *)0x0);
      iVar10 = *(int *)puVar2;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar2;
      }
      if (pEVar19 != *(EnemyState **)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        __this_23 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_23,(void *)0x0);
        __this_06.m_Direction.z = (float)uVar39;
        __this_06.m_Direction.y = (float)uVar7;
        __this_06.m_Origin.y = (float)&fStack_60;
        __this_06.m_Origin.x = (float)auStack_244;
        __this_06.m_Origin.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
        __this_06.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
        UVar25 = UnityEngine.Ray::get_direction(__this_06,pvVar36);
        uVar7 = 0x40000000;
        uVar39 = 0;
        auVar32._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_250,UVar25,d_01,(void *)0x0);
        auVar32._12_4_ = extraout_s3_08;
        if (__this_23 == (DamageProperty *)0x0) goto LAB_000a512c;
        (__this_23->hitForce).z = fStack_248;
        (__this_23->hitForce).x = (float)(undefined4)uStack_250;
        (__this_23->hitForce).y = (float)uStack_250._4_4_;
        auVar33._4_12_ = auVar32._4_12_;
        auVar33._0_4_ = __this->damage;
        uVar35 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
        __this_23->damage = (int)uVar35;
        __this_23->criticalAttack = iVar10 < 0x28;
        __this_07.m_Normal.z = (float)uVar7;
        __this_07.m_Normal.y = (float)uStack_23c;
        __this_07.m_FaceID = uVar39;
        __this_07.m_Distance = (float)uVar37;
        __this_07.m_UV.x = (float)uVar40;
        __this_07.m_UV.y = (float)uVar41;
        __this_07.m_Collider = (UnityEngine_Collider *)uVar42;
        __this_07.m_Point.y = (float)&fStack_8c;
        __this_07.m_Point.x = (float)&uStack_25c;
        __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
        __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_07,pvVar12);
        (__this_23->hitpoint).z = fStack_254;
        (__this_23->hitpoint).x = (float)(undefined4)uStack_25c;
        (__this_23->hitpoint).y = (float)uStack_25c._4_4_;
        __this_23->isLocal = true;
        __this_23->wType = 0x17;
        Enemy::HitEnemy(__this_22,__this_23,(void *)0x0);
      }
    }
    else {
      iVar10 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_20,(void *)0x0);
      iVar11 = *(int *)puVar4;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar4;
      }
      if (iVar10 == *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 == (GameMode *)0x0))
        goto LAB_000a512c;
        bVar5 = GameMode::IsVSMode(pGVar14,(void *)0x0);
        if (bVar5) {
          fVar34 = __this->damage;
          pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0);
          iVar10 = System.Int32::Parse((void *)0x0,pSVar18,(void *)0x0);
          func_0x00e97d5c(&pvStack_48,6,__this);
          bVar6 = (*(code *)*puStack_44)(pvStack_48);
          uVar35 = FPToFixed((ulonglong)(uint)fVar34,0,0,3,0x20);
          __this_20 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          PlayerHitPlayerRequest::_ctor(__this_20,(short)uVar35,iVar10,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) goto LAB_000a512c;
          __this_24 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
          if (__this_24 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000a4ebe;
          }
LAB_000a4fc0:
          NetworkManager::SendRequest(__this_24,__this_20,(void *)0x0);
        }
      }
      else {
LAB_000a4ebe:
        iVar10 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_20,(void *)0x0);
        iVar11 = *(int *)puVar4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar4;
        }
        if (iVar10 == *(int *)(*(int *)(iVar11 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 == (GameApp *)0x0) ||
             (pGVar14 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar14 == (GameMode *)0x0))
          goto LAB_000a512c;
          iVar10 = GameMode::get_ModePlay(pGVar14,(void *)0x0);
          if (iVar10 == 9) {
            pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_20,(void *)0x0);
            iVar10 = CMIGift::GetIdByName((void *)0x0,pSVar18,(void *)0x0);
            fVar34 = __this->damage;
            func_0x00e97d5c(&pvStack_48,6,__this);
            bVar6 = (*(code *)*puStack_44)(pvStack_48);
            uVar35 = FPToFixed(CONCAT44((int)((ulonglong)uVar35 >> 0x20),fVar34),0,0,3,0x20);
            __this_20 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_20,(short)uVar35,iVar10,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (__this_24 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
               __this_24 == (NetworkManager *)0x0)) goto LAB_000a512c;
            goto LAB_000a4fc0;
          }
        }
      }
    }
  }
  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
    pOVar22 = __this->firelineObjectPool;
    pUVar9 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar25 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_268,pUVar9);
      UVar25 = UnityEngine.Vector3::op_Multiply(auStack_274,UVar25,d_02,(void *)0x0);
      b_05.y = (float)extraout_s4_06;
      b_05.x = (float)extraout_s3_09;
      b_05.z = extraout_s5_06;
      UnityEngine.Vector3::op_Addition(apvStack_280,UVar25,b_05,(void *)0x0);
      UVar31 = UnityEngine.Quaternion::get_identity
                         (&UStack_29c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar22 != (ObjectPool *)0x0) {
        pvVar36 = (void *)0x0;
        lookAtRotation.x = UVar31.w;
        lookAtRotation.y = (float)extraout_s4_07;
        lookAtRotation.z = extraout_s5_07;
        rotation_00.y = (float)extraout_s7_00;
        rotation_00.x = (float)extraout_s6_00;
        rotation_00.w = (float)extraout_s9_00;
        rotation_00.z = (float)extraout_s8_00;
        pUVar16 = ObjectPool::CreateObject
                            (pOVar22,UVar31._0_12_,lookAtRotation,rotation_00,apvStack_280[0]);
        if ((pUVar16 != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar9,UVar31.x,UVar31.y,UVar31.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000a5100:
            __this->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastAttackTime = extraout_r0_00;
            Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
            return;
          }
          __this_25 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar16,*(void **)PTR_DAT_0127d24c);
          if ((__this_25 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)__this_25,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar9,UVar31.x,UVar31.y,UVar31.z,(void *)0x42b40000);
            if (__this->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_29c,__this->gunfire);
              __this_25[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_29c.m_UnityRuntimeReferenceData.instanceID;
              __this_25[1].klass = UStack_29c.klass;
              __this_25[1].monitor = UStack_29c.monitor;
              __this_08.m_Normal.z = (float)uStack_200;
              __this_08.m_Normal.y = (float)uVar7;
              __this_08.m_FaceID = uStack_1fc;
              __this_08.m_Distance = (float)UStack_29c.m_UnityRuntimeReferenceData.cachedPtr;
              __this_08.m_UV.x = (float)uStack_28c;
              __this_08.m_UV.y = (float)uStack_288;
              __this_08.m_Collider = (UnityEngine_Collider *)uStack_284;
              __this_08.m_Point.y = (float)&fStack_8c;
              __this_08.m_Point.x = (float)&uStack_2a8;
              __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
              __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_08,pvVar36);
              __this_25[2].monitor = pvStack_2a0;
              *(undefined8 *)&__this_25[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_2a8;
              goto LAB_000a5100;
            }
          }
        }
      }
    }
  }
LAB_000a512c:
  iVar10 = func_0x00e899f0();
  if (cRam0141c894 == '\0') {
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(iVar10 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar10 + 100) = 1;
  *(undefined4 *)(iVar10 + 0x68) = 100;
  *(undefined4 *)(iVar10 + 0x6c) = 0x40a00000;
  *(undefined4 *)(iVar10 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar10 + 0x7c) = 0x41800000;
  puVar3 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar10 + 0x88) = 0x42480000;
  pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar36,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar10 + 0x90) = pvVar36;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}



