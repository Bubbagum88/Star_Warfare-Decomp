// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Zergling__JumpInOne (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x149898

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::JumpInOne(Zergling *__this,float deltaTime,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Collider *pUVar6;
  int iVar7;
  undefined4 extraout_r0;
  UnityEngine_Object *x;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s1;
  float extraout_s2;
  float d;
  void *apvStack_28 [3];
  
  if (cRam0141d69c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d69c = '\x01';
    deltaTime = extraout_s0;
  }
  if (__this->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d9ec:
    iVar7 = func_0x00e899f0(deltaTime);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x208)),2,0x20);
    return 1.0 < (float)uVar1;
  }
  pUVar6 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
  puVar3 = PTR_DAT_0127c980;
  x = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Collider *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127ca48)) {
    x = (UnityEngine_Object *)pUVar6;
  }
  iVar7 = *(int *)PTR_DAT_0127c980;
  fVar8 = extraout_s0_00;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar8 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x84),fVar8,
                     (void *)0x3e4ccccd);
  fVar8 = extraout_s0_01;
  if (bVar4) {
    iVar7 = *(int *)puVar3;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      fVar8 = (float)func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x84),fVar8,
                       (void *)0x3f28f5c3);
    fVar8 = extraout_s0_02;
    if ((!bVar4) &&
       (bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0),
       fVar8 = extraout_s0_03, bVar4)) {
      UVar2.y = (float)method;
      UVar2.x = (float)method;
      UVar2.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_28,UVar2,d,(void *)0x0);
      deltaTime = UVar2.x;
      if (x == (UnityEngine_Object *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)x,UVar2,apvStack_28[0]);
      fVar8 = extraout_s0_04;
    }
  }
  iVar7 = *(int *)puVar3;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar8 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x84),fVar8,
                     (void *)0x3f800000);
  return bVar4;
}
