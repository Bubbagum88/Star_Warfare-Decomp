// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransformInterpolation__ReceiveTransform (NetworkTransformInterpolation_o* __this, NetworkTransform_o* nTrans, const MethodInfo* method);
// RVA 0x2e0198

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::ReceiveTransform
               (NetworkTransformInterpolation *__this,NetworkTransform *nTrans,void *method)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (cRam00e72942 == '\0') {
    func_0x00b9583c(0x1d0c);
    cRam00e72942 = '\x01';
  }
  piVar4 = __this->bufferedTransforms;
  piVar8 = piVar4;
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
    piVar8 = __this->bufferedTransforms;
  }
  uVar3 = piVar4[3] - 1;
  uVar6 = piVar4[3];
  while (0 < (int)uVar3) {
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = uVar6 - 2;
    if ((uint)piVar8[3] <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar7 = piVar8[uVar6 + 2];
    if ((iVar7 != 0) && (iVar2 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar8 + 0x18)), iVar2 == 0)
       ) {
      uVar1 = func_0x00bc061c();
      func_0x00bbf534(uVar1,0);
    }
    if ((uint)piVar8[3] <= uVar6 - 1) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    piVar8[uVar6 + 3] = iVar7;
    piVar8 = __this->bufferedTransforms;
    uVar6 = uVar6 - 1;
  }
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((nTrans != (NetworkTransform *)0x0) &&
     (iVar7 = func_0x00bcd4d4(nTrans,*(undefined4 *)(*piVar8 + 0x18)), iVar7 == 0)) {
    uVar1 = func_0x00bc061c();
    func_0x00bbf534(uVar1,0);
  }
  if (piVar8[3] == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  piVar8[4] = (int)nTrans;
  pvVar5 = __this->bufferedTransforms;
  iVar7 = __this->transCount;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar7 = UnityEngine.Mathf::Min((void *)0x0,iVar7 + 1,*(int *)((int)pvVar5 + 0xc),(void *)0x0);
  __this->transCount = iVar7;
  uVar6 = 0;
  if (0 < iVar7 + -1) {
    do {
      pvVar5 = __this->bufferedTransforms;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(int *)((int)pvVar5 + uVar6 * 4 + 0x10) == 0) {
        func_0x00bbf674();
      }
      pvVar5 = __this->bufferedTransforms;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = uVar6 + 1;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(int *)((int)pvVar5 + uVar6 * 4 + 0x14) == 0) {
        func_0x00bbf674();
      }
      uVar6 = uVar3;
    } while ((int)uVar3 < __this->transCount + -1);
  }
  return;
}
