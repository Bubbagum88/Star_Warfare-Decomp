// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Zergling__JumpInOne (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb34ea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::JumpInOne(Zergling *__this,float deltaTime,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *x;
  float fVar3;
  undefined8 in_register_00000304;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_05;
  float extraout_s3;
  float extraout_s3_00;
  void *apvStack_34 [3];
  
  a._4_8_ = in_register_00000304;
  a.x = deltaTime;
  if (cRam00e761f5 == '\0') {
    a.x = (float)func_0x00b9583c(0x3832);
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e761f5 = '\x01';
  }
  __this_00 = __this->enemyObject;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    a.x = (float)func_0x00bbf674();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68a5c);
  x = (WWWBehaviorScript *)0x0;
  if (pWVar2 != (WWWBehaviorScript *)0x0) {
    if (pWVar2->klass != _DAT_00e65140) {
      pWVar2 = (WWWBehaviorScript *)0x0;
    }
    x = pWVar2;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  bVar1 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x84),a.x,
                     (void *)0x3e4ccccd);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_02;
      a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x84),
                       a.x,(void *)0x3f28f5c3);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_03;
        a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        fVar3 = extraout_s3;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = (float)(int)extraout_var_04;
          a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
          fVar3 = extraout_s3_00;
        }
        a = UnityEngine.Vector3::op_Multiply(apvStack_34,a,fVar3,(void *)0x0);
        if (x == (WWWBehaviorScript *)0x0) {
          a.x = (float)func_0x00bbf674();
          a.y = (float)(int)extraout_var_05;
          a.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        }
        UnityEngine.CharacterController::Move((UnityEngine_CharacterController *)x,a,apvStack_34[0])
        ;
      }
    }
  }
  fVar3 = a.x;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    fVar3 = (float)func_0x00ba83b8();
  }
  bVar1 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x84),
                     fVar3,(void *)0x3f800000);
  return bVar1;
}
