// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Spider__CloseToRushTarget (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e18f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::CloseToRushTarget(Spider *__this,void *method)

{
  undefined *puVar1;
  float extraout_r0;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  UnityEngine_Vector3 b;
  UnityEngine_Transform UStack_2c;
  
  puVar1 = (undefined *)(uint)bRam00e724c7;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2685);
    puVar1 = &UNK_00c80b8b;
    method = (void *)0x1;
    bRam00e724c7 = 1;
  }
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  a = UnityEngine.Transform::get_position(&UStack_2c,method_00);
  uVar2 = extraout_s3;
  uVar3 = extraout_s4;
  fVar4 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar2 = extraout_s3_00;
    uVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  b.y = (float)uVar3;
  b.x = (float)uVar2;
  b.z = fVar4;
  UnityEngine.Vector3::Distance((void *)0x0,a,b,UStack_2c.klass);
  return extraout_r0 < __this->stopRushDistance;
}
