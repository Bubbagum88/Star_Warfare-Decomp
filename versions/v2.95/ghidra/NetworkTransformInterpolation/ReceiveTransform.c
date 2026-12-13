// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkTransformInterpolation__ReceiveTransform (NetworkTransformInterpolation_o* __this, NetworkTransform_o* nTrans, const MethodInfo* method);
// RVA 0x704d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::ReceiveTransform
               (NetworkTransformInterpolation *__this,NetworkTransform *nTrans,void *method)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  piVar5 = __this->bufferedTransforms;
  if (piVar5 != (int *)0x0) {
    uVar3 = piVar5[3];
    do {
      uVar6 = uVar3 - 1;
      if ((int)uVar6 < 1) goto LAB_00074540;
      if ((uint)piVar5[3] <= uVar3 - 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((uint)piVar5[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((undefined4 *)piVar5[uVar3 + 2] == (undefined4 *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*(undefined4 *)piVar5[uVar3 + 2]);
        if (iVar1 != 1) goto LAB_000745da;
        iVar1 = piVar5[uVar3 + 2];
      }
      piVar5[uVar3 + 3] = iVar1;
      piVar5 = __this->bufferedTransforms;
      uVar3 = uVar6;
    } while (piVar5 != (int *)0x0);
  }
  func_0x00e899f0();
LAB_00074540:
  if (piVar5[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((nTrans != (NetworkTransform *)0x0) &&
     (iVar1 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),nTrans->klass), iVar1 == 0)) {
LAB_000745da:
    func_0x00e89c8c();
    iVar1 = func_0x00047c54();
    if (cRam0141c4ec == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127cc04;
    }
    else {
      uVar4 = func_0x00e8e7f8(0x104);
      *(undefined4 *)PTR_DAT_0127cc04 = uVar4;
      cRam0141c4ec = '\x01';
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    func_0x00e87108(uVar4);
    uVar4 = func_0x00e860a0(uVar4,0x32);
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    return;
  }
  piVar5[4] = (int)nTrans;
  if (__this->bufferedTransforms == (void *)0x0) {
LAB_000745d0:
    func_0x00e899f0();
  }
  else {
    iVar1 = UnityEngine.Mathf::Min
                      ((void *)0x0,__this->transCount + 1,
                       *(int *)((int)__this->bufferedTransforms + 0xc),(void *)0x0);
    __this->transCount = iVar1;
    uVar3 = 0;
    while ((int)uVar3 < iVar1 + -1) {
      pvVar2 = __this->bufferedTransforms;
      if (pvVar2 == (void *)0x0) goto LAB_000745d0;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar7 = *(int *)((int)pvVar2 + uVar3 * 4 + 0x10) == 0;
      if (!bVar7) {
        piVar5 = __this->bufferedTransforms;
      }
      if (bVar7 || piVar5 == (int *)0x0) goto LAB_000745d0;
      if ((uint)piVar5[3] <= uVar3 + 1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar5[uVar3 + 5] == 0) goto LAB_000745d0;
      uVar3 = uVar3 + 1;
      iVar1 = __this->transCount;
    }
  }
  return;
}
