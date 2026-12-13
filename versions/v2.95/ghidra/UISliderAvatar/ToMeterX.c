// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UISliderAvatar__ToMeterX (UISliderAvatar_o* __this, float val, const MethodInfo* method);
// RVA 0x894ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISliderAvatar::ToMeterX(UISliderAvatar *__this,float val,void *method)

{
  int iVar1;
  undefined4 extraout_s0;
  undefined4 in_s1;
  longlong lVar2;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined8 uVar3;
  
  lVar2 = CONCAT44(in_s1,val);
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    lVar2 = CONCAT44(extraout_s1,extraout_s0);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c((int)lVar2);
    lVar2 = (ulonglong)extraout_s1_00 << 0x20;
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)lVar2 >> 0x20),
                                   6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                          CONCAT44(method,method),2,0x20);
  return (float)uVar3;
}
