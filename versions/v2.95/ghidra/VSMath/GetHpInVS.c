// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t VSMath__GetHpInVS (Il2CppObject* __this, int32_t hp, const MethodInfo* method);
// RVA 0x188c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int VSMath::GetHpInVS(void *__this,int hp,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 extraout_s1;
  
  if (cRam0141da9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdd);
    *(int *)PTR_DAT_0127cd10 = iVar1;
    cRam0141da9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  uVar3 = FixedToFP(CONCAT44(hp,hp),0,0,0,0x20);
  uVar2 = _powf((int)uVar3,**(undefined4 **)(iVar1 + 0x50));
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(extraout_s1,0x43960000),2);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  return (int)uVar3;
}
