// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__StartNormalAttack (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35f444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StartNormalAttack(Dragon *__this,void *method)

{
  float fVar1;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  undefined8 uVar3;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  longlong extraout_var_00;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined8 extraout_var_01;
  undefined1 auVar6 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar9;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e72b26 == '\0') {
    func_0x00b9583c(0xe30);
    method = (void *)0x1;
    cRam00e72b26 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pUVar2 = __this->target;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Transform::get_position(&UStack_44,pUVar2);
  pUVar2 = __this->enemyTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_50,pUVar2);
  uVar7 = extraout_s3;
  uVar8 = extraout_s4;
  fVar1 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar7 = extraout_s3_00;
    uVar8 = extraout_s4_00;
    fVar1 = extraout_s5_00;
  }
  uVar9 = 0;
  b.y = (float)uVar8;
  b.x = (float)uVar7;
  b.z = fVar1;
  UnityEngine.Vector3::op_Subtraction(&uStack_60,a,b,(void *)0x0);
  uStack_38 = uStack_60;
  uStack_30 = uStack_58;
  uStack_34 = 0;
  fVar1 = (float)func_0x00af8f10(&uStack_38,0,uStack_60,uStack_5c,UStack_44.m_CachedPtr,
                                 UStack_50.klass,UStack_50.monitor,UStack_50.m_CachedPtr,uVar9);
  auVar4._0_8_ = extraout_var_00 << 0x20;
  auVar4._8_4_ = fVar1;
  auVar5._4_8_ = auVar4._4_8_;
  auVar5._0_4_ = 0x40400000;
  uVar3 = auVar5._0_8_;
  __this->attackSpeed = fVar1 * 3.0;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    auVar6._0_4_ = func_0x00ba83b8();
    auVar6._4_8_ = extraout_var_01;
    uVar3 = auVar6._0_8_;
  }
  UnityEngine.Mathf::Min
            ((void *)0x0,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),(void *)(fVar1 * 3.0));
  __this->attackSpeed = extraout_r0;
  return;
}
