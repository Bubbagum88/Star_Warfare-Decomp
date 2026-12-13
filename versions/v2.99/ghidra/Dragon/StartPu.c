// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__StartPu (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35f7c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StartPu(Dragon *__this,void *method)

{
  float fVar1;
  float extraout_r0;
  void *pvVar2;
  UnityEngine_Transform *pUVar3;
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
  
  if (cRam00e72b28 == '\0') {
    func_0x00b9583c(0xe31);
    method = (void *)0x1;
    cRam00e72b28 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  pUVar3 = __this->target;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar3);
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_40,pUVar3);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar1 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar1 = extraout_s5_00;
  }
  uVar6 = 0;
  b.y = (float)uVar5;
  b.x = (float)uVar4;
  b.z = fVar1;
  UnityEngine.Vector3::op_Subtraction(&uStack_50,a,b,(void *)0x0);
  uStack_28 = uStack_50;
  uStack_20 = uStack_48;
  uStack_24 = 0;
  fVar1 = (float)func_0x00af8f10(&uStack_28,0,uStack_50,uStack_4c,UStack_34.m_CachedPtr,
                                 UStack_40.klass,UStack_40.monitor,UStack_40.m_CachedPtr,uVar6);
  __this->puSpeed = fVar1;
  __this->puDeceleration = fVar1 / 30.0;
  EnemyBoss::GetTargetHorizontalAngle((EnemyBoss *)__this,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar2 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa4);
  }
  else {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar2 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa0);
  }
  __this->puAnimation = pvVar2;
  return;
}
