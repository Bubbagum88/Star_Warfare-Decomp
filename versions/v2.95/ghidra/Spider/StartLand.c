// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__StartLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x1348a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartLand(Spider *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  float fVar5;
  undefined8 unaff_d8;
  undefined4 uVar6;
  undefined8 unaff_d9;
  undefined8 uVar7;
  undefined1 auStack_44 [4];
  float fStack_40;
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  float fStack_24;
  
  if (cRam0141d418 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d418 = '\x01';
  }
  UVar1 = UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->jumpSpeed).z = fStack_24;
  (__this->jumpSpeed).x = (float)(undefined4)uStack_2c;
  (__this->jumpSpeed).y = (float)uStack_2c._4_4_;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
    func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
    return;
  }
  UVar1 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_38,__this->enemyTransform);
  puVar2 = PTR_DAT_0127cb44;
  uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
    iVar4 = *(int *)puVar2;
  }
  uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
  UVar1 = UnityEngine.Physics::get_gravity(auStack_44,(void *)0x0);
  uVar7 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6),0,0,0,0x20);
  fVar5 = __this->landingGravity;
  uVar7 = FloatVectorSub(CONCAT44(uVar3,auStack_38._4_4_),uVar7,2,0x20);
  uVar7 = FloatVectorAdd(uVar7,CONCAT44(UVar1.y,0xbdcccccd),2);
  uVar7 = FloatVectorAdd(uVar7,uVar7,2);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar7 = FloatVectorAdd(CONCAT44(uVar3,SQRT(((float)uVar7 / fStack_40) / fVar5)),
                         CONCAT44(extraout_r0,extraout_r0),2);
  uVar7 = FloatVectorAdd(uVar7,CONCAT44(extraout_s1,0xbe851eb8),2);
  __this-><StartLandTime>k__BackingField = (float)uVar7;
  return;
}
