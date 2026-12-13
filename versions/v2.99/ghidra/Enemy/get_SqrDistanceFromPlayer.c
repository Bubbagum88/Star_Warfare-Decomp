// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Enemy__get_SqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aacc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::get_SqrDistanceFromPlayer(Enemy *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar2;
  float fVar3;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e725d1 == '\0') {
    func_0x00b9583c(0xf84);
    cRam00e725d1 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  x = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    fVar3 = 99999.0;
  }
  else {
    pUVar2 = __this->target;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_34,pUVar2);
    pUVar2 = __this->enemyTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_40,pUVar2);
    uVar4 = extraout_s3;
    uVar5 = extraout_s4;
    fVar3 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar4 = extraout_s3_00;
      uVar5 = extraout_s4_00;
      fVar3 = extraout_s5_00;
    }
    uVar6 = 0;
    b.y = (float)uVar5;
    b.x = (float)uVar4;
    b.z = fVar3;
    UnityEngine.Vector3::op_Subtraction(&uStack_50,a,b,(void *)0x0);
    uStack_28 = uStack_50;
    uStack_24 = uStack_4c;
    uStack_20 = uStack_48;
    fVar3 = (float)func_0x00af9000(&uStack_28,0,uStack_50,uStack_4c,UStack_34.m_CachedPtr,
                                   UStack_40.klass,UStack_40.monitor,UStack_40.m_CachedPtr,uVar6);
  }
  return fVar3;
}
