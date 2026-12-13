// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIRoot__get_pixelSizeAdjustment (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54534

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::get_pixelSizeAdjustment(UIRoot *__this,void *method)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,2,iVar1,(void *)0x0);
  if (__this->scalingStyle == 2 || __this->scalingStyle == 1) {
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = FixedToFP(CONCAT44(extraout_s1,__this->manualHeight),0,0,0,0x20);
    fVar3 = (float)uVar4 / (float)uVar5;
  }
  else {
    iVar2 = __this->minimumHeight;
    if ((iVar1 < iVar2) || (iVar2 = __this->maximumHeight, iVar2 < iVar1)) {
      uVar4 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      fVar3 = (float)uVar5 / (float)uVar4;
    }
    else {
      fVar3 = 1.0;
    }
  }
  return fVar3;
}
