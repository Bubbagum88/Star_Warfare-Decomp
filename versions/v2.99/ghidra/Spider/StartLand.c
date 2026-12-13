// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__StartLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e47f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartLand(Spider *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  float fVar1;
  float fVar2;
  undefined1 auStack_4c [4];
  float fStack_48;
  UnityEngine_Transform UStack_40;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e724d6 == '\0') {
    func_0x00b9583c(0x269b);
    cRam00e724d6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_34,(void *)0x0);
  (__this->jumpSpeed).x = fStack_34;
  (__this->jumpSpeed).y = fStack_30;
  (__this->jumpSpeed).z = fStack_2c;
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_40,method_00);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  UnityEngine.Physics::get_gravity(auStack_4c,(void *)0x0);
  fVar1 = __this->landingGravity;
  fVar2 = ((float)UStack_40.monitor - fVar2) + -0.1;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar1 = ((fVar2 + fVar2) / fStack_48) / fVar1;
  fVar2 = SQRT(fVar1);
  if (NAN(fVar2)) {
    fVar2 = (float)func_0x00112d34(fVar1);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this-><StartLandTime>k__BackingField = fVar2 + extraout_r0 + -0.26;
  return;
}
