// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float VSMath__GetDamageInVS (Il2CppObject* __this, float damage, const MethodInfo* method);
// RVA 0x188bb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetDamageInVS(void *__this,float damage,void *method)

{
  int iVar1;
  undefined4 uVar2;
  float extraout_s0;
  undefined8 uVar3;
  
  if (cRam0141da98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdd);
    *(int *)PTR_DAT_0127cd10 = iVar1;
    cRam0141da98 = '\x01';
    damage = extraout_s0;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    damage = (float)func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  uVar2 = _powf(damage,method,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 4));
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x4120000041200000,2,0x20);
  return (float)uVar3;
}
