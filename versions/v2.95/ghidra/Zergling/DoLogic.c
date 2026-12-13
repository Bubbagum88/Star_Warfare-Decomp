// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Zergling__DoLogic (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x148ef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoLogic(Zergling *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  void *__this_01;
  GameApp *pGVar4;
  GameMode *pGVar5;
  int iVar6;
  UnityEngine_Collider *pUVar7;
  Enemy *__this_02;
  float extraout_r0;
  void *method_00;
  void *extraout_r1;
  UnityEngine_Object *x;
  EnemyState *pEVar8;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 in_register_00000304;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 UVar9;
  float x_00;
  float d;
  float y;
  float z;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  void *apvStack_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  UVar9._4_8_ = in_register_00000304;
  UVar9.x = deltaTime;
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
    UVar9.y = (float)(int)extraout_var;
    UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar9.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic((Boomer *)__this,UVar9.x,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00e97f1c();
    UVar9.y = (float)(int)extraout_var_00;
    UVar9.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar2) {
    __this_01 = *(void **)PTR_DAT_0127cb14;
    method_00 = (void *)(uint)*(byte *)((int)__this_01 + 0xad);
    if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
       (method_00 = *(void **)((int)__this_01 + 0x60), method_00 == (void *)0x0)) {
      __this_01 = (void *)func_0x00e97f1c();
      UVar9.y = (float)(int)extraout_var_01;
      UVar9.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      UVar9.x = extraout_s0_00;
      method_00 = extraout_r1;
    }
    pGVar4 = GameApp::GetInstance(__this_01,method_00);
    pGVar5 = (GameMode *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pGVar5 = pGVar4->gameMode;
    }
    if (pGVar4 == (GameApp *)0x0 || pGVar5 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar5-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar1 = PTR_DAT_0127dca8;
  pEVar8 = __this->state;
  iVar6 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00e97f1c();
    UVar9.y = (float)(int)extraout_var_02;
    UVar9.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    iVar6 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cac4;
  if (pEVar8 != *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4)) {
    pEVar8 = __this->state;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      UVar9.x = (float)func_0x00e97f1c();
      UVar9.y = (float)(int)extraout_var_03;
      UVar9.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      iVar6 = *(int *)puVar1;
    }
    if (pEVar8 != (EnemyState *)**(undefined4 **)(iVar6 + 0x50)) {
      if (__this->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        __this_02 = (Enemy *)func_0x00e899f0();
        if (cRam0141d68c == '\0') {
          uVar3 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar3;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(__this_02,(void *)0x0);
        puVar1 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
        func_0x00e97d5c(&uStack_60,6,__this_02);
        (*(code *)*puStack_5c)(uStack_60,uVar3,8);
        __this_02->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_02->lastAttackTime = extraout_r0;
        return;
      }
      pUVar7 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Collider *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127ca48))
      {
        x = (UnityEngine_Object *)pUVar7;
      }
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar2) {
        uStack_24 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        UnityEngine.Vector3::_ctor(UVar9,x_00,y,z,&uStack_28);
        UVar9 = UnityEngine.Vector3::op_Multiply(apvStack_34,UVar9,d,(void *)0x0);
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar9,apvStack_34[0]);
      }
    }
  }
  return;
}
