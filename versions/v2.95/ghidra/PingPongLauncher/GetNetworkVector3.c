// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o PingPongLauncher__GetNetworkVector3 (PingPongLauncher_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0xbfe94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
PingPongLauncher::GetNetworkVector3(PingPongLauncher *__this,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Vector3 UVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 in_r2;
  undefined4 in_r3;
  float fVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000000;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ca90 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar4 = func_0x00e8e7f8(v.x,0x74);
    *(int *)PTR_DAT_0127cd1c = iVar4;
    cRam0141ca90 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uVar9 = FloatVectorMult(CONCAT44(in_stack_00000000,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x4120000041200000,2,0x20);
  uVar2 = FPToFixed(uVar9,0,0,3,0x20);
  uVar3 = FPToFixed(uVar8,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  if ((*(byte *)(iVar4 + 0xac) & 1) != 0) {
    _memset((int)uVar2,(int)(uVar2 >> 0x20),(int)uVar3,(int)(uVar3 >> 0x20),&uStack_28,0,
            *(int *)(iVar4 + 0x78) + -8);
  }
  uVar7 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  uVar8 = FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
  uVar9 = FixedToFP((uVar2 << 0x20) + (uVar2 & 0xffffffff),0,0,0,0x20);
  fVar5 = (float)uVar9 / 10.0;
  *(float *)&__this->attacked = fVar5;
  __this->klass = (void *)((float)uVar7 / 10.0);
  __this->monitor = (void *)((float)uVar8 / 10.0);
  UVar1.y = 10.0;
  UVar1.x = fVar5;
  UVar1.z = (float)uVar7;
  return UVar1;
}
