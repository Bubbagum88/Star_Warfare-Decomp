// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIConstant__InitScreenInfo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26a4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitScreenInfo(void *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  void *__this_00;
  int iVar4;
  void *method_00;
  void *extraout_r1;
  float *pfVar5;
  float fVar6;
  undefined8 uVar7;
  
  if (cRam0141edc4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edc4 = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar3 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    method_00 = extraout_r1;
  }
  __this_00 = *(void **)(iVar3 + 0x50);
  *(undefined4 *)((int)__this_00 + 8) = 0x44700000;
  *(undefined4 *)((int)__this_00 + 0xc) = 0x44200000;
  bVar2 = Is16By9(__this_00,method_00);
  if (bVar2) {
    UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  }
  else {
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (0x3ff < iVar3) {
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127ccd8;
      iVar4 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      pfVar5 = *(float **)(iVar4 + 0x50);
      uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      fVar6 = (float)uVar7 / pfVar5[2];
      *pfVar5 = fVar6;
      pfVar5[1] = fVar6;
      return;
    }
  }
  puVar1 = PTR_DAT_0127ccd8;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  pfVar5 = *(float **)(*(int *)puVar1 + 0x50);
  *pfVar5 = (float)uVar7 / pfVar5[2];
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  *(float *)(iVar3 + 4) = (float)uVar7 / *(float *)(iVar3 + 0xc);
  return;
}
