// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__Fly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12749c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Fly(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  EnemyBoss *__this_00;
  int iVar5;
  undefined **ppuVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  UnityEngine_Object *x;
  float percent;
  UnityEngine_Vector3 UVar7;
  undefined1 auVar8 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  float d;
  float d_00;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  Mantis *pMStack_68;
  UnityEngine_Object *pUStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  float fStack_54;
  undefined4 uStack_50;
  void *apvStack_4c [3];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  x = (UnityEngine_Object *)0x141d258;
  if (cRam0141d258 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar3;
    cRam0141d258 = '\x01';
  }
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar4;
    }
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    method_00 = extraout_r2;
    if (!bVar2) {
LAB_0012b594:
      EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da20,method_00);
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar7 = UnityEngine.Transform::get_forward(&UStack_34,__this->enemyTransform);
      auVar8._4_8_ = UVar7._4_8_;
      auVar8._0_4_ = __this->flySpeed;
      uStack_50 = 0;
      iStack_58 = UStack_34.m_UnityRuntimeReferenceData.instanceID;
      a._0_8_ = auVar8._0_8_;
      a.z = UVar7.z;
      fStack_54 = auVar8._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_40,a,d,(void *)0x0);
      UVar7.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      UVar7.y = (float)(int)extraout_var;
      UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      iStack_58 = uStack_38;
      uStack_50 = 0;
      UVar7 = UnityEngine.Vector3::op_Multiply(apvStack_4c,UVar7,d_00,(void *)0x0);
      if (x != (UnityEngine_Object *)0x0) {
        iStack_58 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar7,apvStack_4c[0]);
        method_00 = extraout_r2_00;
        goto LAB_0012b594;
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_5c = 0x12b5b5;
  pMStack_68 = __this;
  pUStack_64 = x;
  puStack_60 = auStack_40 + 0x38;
  if (cRam0141d25c == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23f);
    *(undefined4 *)PTR_DAT_0127dd04 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23b);
    *(undefined4 *)PTR_DAT_0127dcf4 = uVar3;
    cRam0141d25c = '\x01';
  }
  func_0x00e97d5c(&uStack_70,0x33,__this_00);
  percent = (float)(*(code *)*puStack_6c)(uStack_70,1);
  puVar1 = PTR_DAT_0127c980;
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    ((Enemy *)__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0xa8),percent,
                     (void *)0x3ecccccd);
  if (bVar2) {
    ppuVar6 = &PTR_DAT_0127dd04;
  }
  else {
    ppuVar6 = &PTR_DAT_0127dcf4;
  }
  EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)*ppuVar6,method_01);
  return;
}
