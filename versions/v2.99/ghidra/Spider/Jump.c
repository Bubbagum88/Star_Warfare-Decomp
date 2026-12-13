// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Spider__Jump (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1e4594

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::Jump(Spider *__this,float deltaTime,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *x;
  undefined8 in_register_00000304;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 UVar3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar4;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  void *apvStack_3c [3];
  
  UVar3._4_8_ = in_register_00000304;
  UVar3.x = deltaTime;
  if (cRam00e724d5 == '\0') {
    UVar3.x = (float)func_0x00b9583c(0x268b);
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e724d5 = '\x01';
  }
  __this_00 = __this->enemyObject;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_00;
    UVar3.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68a5c);
  x = (WWWBehaviorScript *)0x0;
  if (pWVar2 != (WWWBehaviorScript *)0x0) {
    if (pWVar2->klass != _DAT_00e65140) {
      pWVar2 = (WWWBehaviorScript *)0x0;
    }
    x = pWVar2;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var_01;
    UVar3.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    fVar4 = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar3.x = (float)func_0x00ba83b8();
      UVar3.y = (float)(int)extraout_var_02;
      UVar3.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      fVar4 = extraout_s3_00;
    }
    motion = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar3,fVar4,(void *)0x0);
    if (x == (WWWBehaviorScript *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_03;
      motion.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    UnityEngine.CharacterController::Move
              ((UnityEngine_CharacterController *)x,motion,apvStack_3c[0]);
  }
  a = UnityEngine.Physics::get_gravity(apvStack_3c,(void *)0x0);
  fVar4 = extraout_s3_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_04;
    a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    fVar4 = extraout_s3_02;
  }
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_48,a,fVar4,(void *)0x0);
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_54,UVar3,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_03;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&fStack_60,UVar3,b,(void *)0x0);
  (__this->jumpSpeed).x = fStack_60;
  (__this->jumpSpeed).y = fStack_5c;
  (__this->jumpSpeed).z = fStack_58;
  return fStack_5c < 0.0;
}
