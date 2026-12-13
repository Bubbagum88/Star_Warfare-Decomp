// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__StartJump (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e4378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartJump(Spider *__this,void *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  undefined4 uVar8;
  undefined4 uVar9;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  undefined1 auStack_9c [12];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_6c;
  UnityEngine_Transform UStack_60;
  undefined1 auStack_54 [4];
  float fStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e724d4 == '\0') {
    func_0x00b9583c(0x269a);
    cRam00e724d4 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  fVar6 = __this->jumpVerticalSpeed;
  UnityEngine.Physics::get_gravity(auStack_54,(void *)0x0);
  pUVar3 = __this->target;
  fVar7 = __this->jumpGravity;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_60,pUVar3);
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar4 = UnityEngine.Transform::get_position(&UStack_6c,pUVar3);
  uVar9 = extraout_s3;
  uVar5 = extraout_s4;
  fVar1 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar9 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar1 = extraout_s5_00;
  }
  uVar8 = 0;
  b.y = (float)uVar5;
  b.x = (float)uVar9;
  b.z = fVar1;
  UnityEngine.Vector3::op_Subtraction(&uStack_78,UVar4,b,(void *)0x0);
  uStack_48 = uStack_78;
  uStack_40 = uStack_70;
  uStack_44 = 0;
  fVar1 = (float)func_0x00af8f10(&uStack_48,0,uStack_74,uStack_70,UStack_60.m_CachedPtr,
                                 UStack_6c.klass,UStack_6c.monitor,UStack_6c.m_CachedPtr,uVar8);
  func_0x00ae8d14(auStack_84,&uStack_48,0);
  a.x = fVar1 / ((-fVar6 / fStack_50) / fVar7);
  a.y = (float)(int)extraout_var_00;
  a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UnityEngine.Vector3::op_Multiply(&uStack_90,a,d,(void *)0x0);
  UVar4 = UnityEngine.Vector3::get_up(auStack_9c,(void *)0x0);
  a_00.z = extraout_s3_01;
  a_00.x = UVar4.y;
  a_00.y = UVar4.z;
  UVar4 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar4.x,a_00,(void *)0x0);
  uVar9 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)a_00.z;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&fStack_b4,UVar4,b_00,(void *)0x0);
  (__this->jumpSpeed).x = fStack_b4;
  (__this->jumpSpeed).y = fStack_b0;
  (__this->jumpSpeed).z = fStack_ac;
  pcVar2 = *(code **)((int)__this->klass + 0x24c);
  (*pcVar2)(__this,0,*(undefined4 *)((int)__this->klass + 0x250),pcVar2,uStack_a0,uStack_90,
            uStack_8c,uStack_88,uVar9);
  return;
}
