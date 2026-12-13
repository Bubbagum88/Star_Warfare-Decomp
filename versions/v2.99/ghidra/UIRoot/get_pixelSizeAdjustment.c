// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIRoot__get_pixelSizeAdjustment (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::get_pixelSizeAdjustment(UIRoot *__this,void *method)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (cRam00e72e08 == '\0') {
    func_0x00b9583c(0x2dfe);
    cRam00e72e08 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,2,iVar1,(void *)0x0);
  if (__this->scalingStyle == 2 || __this->scalingStyle == 1) {
    fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(__this->manualHeight,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = fVar3 / fVar4;
  }
  else {
    iVar2 = __this->minimumHeight;
    if ((iVar1 < iVar2) || (iVar2 = __this->maximumHeight, iVar2 < iVar1)) {
      fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 / fVar4;
    }
    else {
      fVar3 = 1.0;
    }
  }
  return fVar3;
}
