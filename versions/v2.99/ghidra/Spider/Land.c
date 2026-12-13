// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__Land (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1e49a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Land(Spider *__this,float deltaTime,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  void *method_00;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *x;
  UnityEngine_Transform *pUVar3;
  undefined4 uVar4;
  UnityEngine_Transform *method_01;
  uint in_fpscr;
  float fVar5;
  undefined8 in_register_00000304;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 UVar6;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Transform UStack_70;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  UVar6._4_8_ = in_register_00000304;
  UVar6.x = deltaTime;
  if (cRam00e724d7 == '\0') {
    UVar6.x = (float)func_0x00b9583c(0x268c);
    UVar6.y = (float)(int)extraout_var;
    UVar6.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e724d7 = '\x01';
  }
  if (__this->hasLanded == false) {
    __this_00 = __this->enemyObject;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      UVar6.x = (float)func_0x00bbf674();
      UVar6.y = (float)(int)extraout_var_00;
      UVar6.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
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
      UVar6.x = (float)func_0x00ba83b8();
      UVar6.y = (float)(int)extraout_var_01;
      UVar6.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      fVar5 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar6.x = (float)func_0x00ba83b8();
        UVar6.y = (float)(int)extraout_var_02;
        UVar6.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        fVar5 = extraout_s3_00;
      }
      motion = UnityEngine.Vector3::op_Multiply(&UStack_3c,UVar6,fVar5,(void *)0x0);
      if (x == (WWWBehaviorScript *)0x0) {
        motion.x = (float)func_0x00bbf674();
        motion.y = (float)(int)extraout_var_03;
        motion.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)x,motion,UStack_3c.klass);
    }
    a = UnityEngine.Physics::get_gravity(&UStack_3c,(void *)0x0);
    fVar5 = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_04;
      a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      fVar5 = extraout_s3_02;
    }
    UVar6 = UnityEngine.Vector3::op_Multiply(&UStack_48,a,fVar5,(void *)0x0);
    UVar6 = UnityEngine.Vector3::op_Multiply(&pvStack_58,UVar6,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_03;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&fStack_64,UVar6,b,(void *)0x0);
    (__this->jumpSpeed).x = fStack_64;
    (__this->jumpSpeed).y = fStack_60;
    (__this->jumpSpeed).z = fStack_5c;
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_70,pUVar3);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                       (byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if ((float)UStack_70.monitor < fVar5 + 0.1) {
      pUVar3 = __this->enemyTransform;
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,pUVar3);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      method_01 = __this->enemyTransform;
      uVar4 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c);
      if (method_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_48,method_01);
      fVar5 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      uStack_50 = 0;
      uStack_54 = 0;
      pvStack_58 = (void *)0x0;
      value.x = (float)func_0x00ae7d38(&pvStack_58,UStack_3c.klass,fVar5 + 0.1,UStack_48.m_CachedPtr
                                       ,0);
      value.y = (float)(int)extraout_var_05;
      value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_06;
        value.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      }
      UnityEngine.Transform::set_position(pUVar3,value,pvStack_58);
      OnLand(__this,method_00);
      __this->hasLanded = true;
    }
  }
  return;
}
