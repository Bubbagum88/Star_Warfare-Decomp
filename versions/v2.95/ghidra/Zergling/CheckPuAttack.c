// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Zergling__CheckPuAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148e44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckPuAttack(Zergling *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds bounds;
  char cVar1;
  UnityEngine_Collider *pUVar2;
  Boomer *__this_01;
  undefined4 uVar3;
  Lobby *__this_02;
  void *__this_03;
  GameApp *pGVar4;
  GameMode *pGVar5;
  int iVar6;
  Enemy *__this_04;
  float extraout_r0;
  EnemyState *method_00;
  void *method_01;
  void *extraout_r1;
  UnityEngine_Object *x;
  EnemyState *pEVar7;
  undefined *puVar8;
  UnityEngine_Bounds *unaff_r8;
  bool bVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 UVar10;
  float x_00;
  float d;
  float y;
  float z;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  UnityEngine_Bounds *pUStackY_cc;
  Boomer *pBStackY_c8;
  EnemyState *pEStackY_c4;
  undefined *puStackY_c0;
  int **ppiStackY_bc;
  undefined4 uStackY_b8;
  undefined4 uStackY_b4;
  EnemyState *pEStackY_b0;
  undefined4 uStackY_ac;
  void *apvStackY_a8 [3];
  undefined4 uStackY_9c;
  undefined4 uStackY_98;
  undefined4 uStackY_94;
  int *piStackY_7c;
  undefined4 uStackY_78;
  undefined4 in_stack_ffffff9c;
  undefined8 in_stack_ffffffa0;
  float in_stack_ffffffa8;
  void *in_stack_ffffffac;
  uint uStack_50;
  UnityEngine_Bounds UStack_4c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  if (__this->player != (Player *)0x0) {
    pUVar2 = Player::GetCollider(__this->player,(void *)0x0);
    cVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    bVar9 = !(bool)cVar1;
    if (!bVar9) {
      cVar1 = __this->attacked;
    }
    if (bVar9 || cVar1 != '\0') {
      return;
    }
    if (__this->collider != (UnityEngine_Collider *)0x0) {
      unaff_r8 = &UStack_4c;
      UnityEngine.Collider::get_bounds(unaff_r8,__this->collider,(void *)0x0);
      fStack_34 = UStack_4c.m_Center.x;
      fStack_30 = UStack_4c.m_Center.y;
      fStack_2c = UStack_4c.m_Center.z;
      fStack_28 = UStack_4c.m_Extents.x;
      uStack_24._0_4_ = UStack_4c.m_Extents.y;
      uStack_24._4_4_ = UStack_4c.m_Extents.z;
      if (pUVar2 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(apvStackY_a8 + 0x11),pUVar2,(void *)0x0);
        __this_00.m_Extents.z = (float)in_stack_ffffffac;
        __this_00.m_Extents.y = in_stack_ffffffa8;
        __this_00.m_Center.y = (float)in_stack_ffffff9c;
        __this_00.m_Center.x = (float)&fStack_34;
        __this_00.m_Center.z = (float)(int)in_stack_ffffffa0;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffffa0 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_50;
        bounds.m_Center.z = (float)in_stack_ffffff9c;
        bounds.m_Extents.x = (float)(int)in_stack_ffffffa0;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffffa0 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffffa8;
        bVar9 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffffac);
        if (!bVar9) {
          return;
        }
        if (__this->player != (Player *)0x0) {
          Player::UnderAttack(__this->player,__this->rushDamage,(void *)0x0);
          __this->attacked = true;
          return;
        }
      }
    }
  }
  __this_01 = (Boomer *)func_0x00e899f0();
  UVar10.y = (float)(int)extraout_var;
  UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar10.x = extraout_s0;
  uStackY_78 = 0x14cef7;
  puVar8 = (undefined *)0x141d688;
  piStackY_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d688 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcc);
    UVar10.y = (float)(int)extraout_var_00;
    UVar10.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar10.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic(__this_01,UVar10.x,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00e97f1c();
    UVar10.y = (float)(int)extraout_var_01;
    UVar10.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pEVar7 = method_00;
  if (__this_02 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar9 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (!bVar9) {
    __this_03 = *(void **)PTR_DAT_0127cb14;
    method_01 = (void *)(uint)*(byte *)((int)__this_03 + 0xad);
    if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
       (method_01 = *(void **)((int)__this_03 + 0x60), method_01 == (void *)0x0)) {
      __this_03 = (void *)func_0x00e97f1c();
      UVar10.y = (float)(int)extraout_var_02;
      UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      UVar10.x = extraout_s0_01;
      method_01 = extraout_r1;
    }
    pGVar4 = GameApp::GetInstance(__this_03,method_01);
    pGVar5 = (GameMode *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pGVar5 = pGVar4->gameMode;
    }
    if (pGVar4 == (GameApp *)0x0 || pGVar5 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar5-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar8 = PTR_DAT_0127dca8;
  pEVar7 = __this_01->state;
  iVar6 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00e97f1c();
    UVar10.y = (float)(int)extraout_var_03;
    UVar10.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    iVar6 = *(int *)puVar8;
  }
  puVar8 = PTR_DAT_0127cac4;
  if (pEVar7 != *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4)) {
    pEVar7 = __this_01->state;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      UVar10.x = (float)func_0x00e97f1c();
      UVar10.y = (float)(int)extraout_var_04;
      UVar10.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      iVar6 = *(int *)puVar8;
    }
    if (pEVar7 != (EnemyState *)**(undefined4 **)(iVar6 + 0x50)) {
      if (__this_01->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        __this_04 = (Enemy *)func_0x00e899f0();
        uStackY_b8 = 0x14d0df;
        pUStackY_cc = unaff_r8;
        pBStackY_c8 = __this_01;
        pEStackY_c4 = pEVar7;
        puStackY_c0 = puVar8;
        ppiStackY_bc = &piStackY_7c;
        if (cRam0141d68c == '\0') {
          uVar3 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar3;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(__this_04,(void *)0x0);
        puVar8 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar8;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
        func_0x00e97d5c(&uStackY_d4,6,__this_04);
        (*(code *)*puStackY_d0)(uStackY_d4,uVar3,8);
        __this_04->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_04->lastAttackTime = extraout_r0;
        return;
      }
      pUVar2 = UnityEngine.GameObject::get_collider(__this_01->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar2 != (UnityEngine_Collider *)0x0) && (pUVar2->klass == *(void **)PTR_DAT_0127ca48))
      {
        x = (UnityEngine_Object *)pUVar2;
      }
      pEVar7 = (EnemyState *)0x0;
      bVar9 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar9) {
        uStackY_98 = 0;
        uStackY_9c = 0;
        uStackY_94 = 0;
        uStackY_b4 = 0;
        UnityEngine.Vector3::_ctor(UVar10,x_00,y,z,&uStackY_9c);
        uStackY_ac = 0;
        uStackY_b4 = uStackY_94;
        pEStackY_b0 = method_00;
        UVar10 = UnityEngine.Vector3::op_Multiply(apvStackY_a8,UVar10,d,(void *)0x0);
        __this_01 = (Boomer *)0x0;
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        uStackY_b4 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar10,apvStackY_a8[0]);
      }
    }
  }
  return;
}
