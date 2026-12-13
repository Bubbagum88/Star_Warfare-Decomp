// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__DoMove (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x222274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoMove(Enemy *__this,float deltaTime,void *method)

{
  UnityEngine_Quaternion rhs;
  code *pcVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 UVar3;
  undefined1 in_register_00000304 [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float d;
  undefined1 extraout_var_01 [12];
  undefined1 auVar5 [16];
  undefined4 extraout_s3;
  undefined1 auVar6 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float fVar8;
  undefined4 extraout_s5_01;
  undefined8 extraout_d3;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  void *apvStack_80 [4];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  int iStack_48;
  void *pvStack_44;
  undefined1 auStack_3c [12];
  
  auVar4._4_12_ = in_register_00000304;
  auVar4._0_4_ = deltaTime;
  if (cRam00e725e4 == '\0') {
    auVar4._0_4_ = func_0x00b9583c(0xf80);
    auVar4._4_12_ = extraout_var;
    cRam00e725e4 = '\x01';
  }
  pUVar2 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar4._0_4_ = func_0x00ba83b8();
    auVar4._4_12_ = extraout_var_00;
  }
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_3c,auVar4._0_12_,auVar4._12_4_,(void *)0x0);
  uVar11 = 0;
  UVar3 = UnityEngine.Vector3::op_Multiply(&iStack_48,UVar3,d,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar5._0_4_ = func_0x00bbf674();
    auVar5._4_12_ = extraout_var_01;
    UVar3 = auVar5._0_12_;
  }
  uVar9 = 0;
  uVar10 = 0;
  UnityEngine.Transform::Translate(pUVar2,UVar3,iStack_48,pvStack_44);
  pcVar1 = *(code **)((int)__this->klass + 0x1e4);
  (*pcVar1)(auStack_54,__this,*(undefined4 *)((int)__this->klass + 0x1e8),pcVar1,uVar9,uVar10,uVar11
           );
  auVar6._0_12_ = UnityEngine.Vector3::get_up(auStack_60,(void *)0x0);
  auVar6._12_4_ = extraout_s3;
  uVar11 = extraout_s4;
  fVar8 = extraout_s5;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar6._0_4_ = func_0x00ba83b8();
    auVar6._4_12_ = extraout_var_02;
    uVar11 = extraout_s4_00;
    fVar8 = extraout_s5_00;
  }
  UVar3.x = auVar6._12_4_;
  UVar3.y = (float)uVar11;
  UVar3.z = fVar8;
  UVar7 = UnityEngine.Quaternion::FromToRotation(auStack_70,auVar6._0_12_,UVar3,(void *)0x0);
  pUVar2 = __this->enemyTransform;
  rhs.y = (float)extraout_s5_01;
  rhs.x = (float)extraout_s4_01;
  rhs.z = (float)(int)extraout_d3;
  rhs.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
  UVar7 = UnityEngine.Quaternion::op_Multiply(apvStack_80,UVar7,rhs,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)extraout_var_03._0_4_;
    UVar7.z = (float)extraout_var_03._4_4_;
    UVar7.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,UVar7,apvStack_80[0]);
  return;
}
