// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIConstant__GetHeightForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x271218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetHeightForScreenAdaptived(void *__this,int v,void *method)

{
  int iVar1;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141edd0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edd0 = '\x01';
    uVar2 = extraout_s1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s1_00;
  }
  uVar3 = FixedToFP(CONCAT44(v,v),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 4)),2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  return (int)uVar3;
}
