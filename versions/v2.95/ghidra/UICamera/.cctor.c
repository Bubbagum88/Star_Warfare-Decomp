// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4617c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 *__this_00;
  UICamera *pUVar7;
  ulonglong uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar9 = (int)register0x00000054 + -8;
  if (cRam0141c19c == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0xa2);
    *(undefined4 *)PTR_DAT_0127cbbc = uVar3;
    uVar3 = func_0x00e8e7f8(0xa3);
    *(undefined4 *)PTR_DAT_0127cbc0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa4);
    *(undefined4 *)PTR_DAT_0127cbec = uVar3;
    uVar3 = func_0x00e8e7f8(0xa1);
    *(undefined4 *)PTR_DAT_0127cbf0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xa5);
    *(undefined4 *)PTR_DAT_0127cab0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d4);
    *(undefined4 *)PTR_DAT_0127cb90 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d5);
    *(undefined4 *)PTR_DAT_0127cb94 = uVar3;
    uVar3 = func_0x00e8e864(0x800000d6);
    *(undefined4 *)PTR_DAT_0127caa4 = uVar3;
    cRam0141c19c = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0127c7fc + 0x50) + 4) = 1;
  UnityEngine.Vector2::get_zero(&uStack_24,(void *)0x0);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(undefined4 *)(iVar4 + 8) = uStack_24;
  *(undefined4 *)(iVar4 + 0xc) = uStack_20;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x40) = 0;
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  puVar2 = PTR_DAT_0127cbbc;
  *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c) = 0;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127cb90);
  puVar2 = PTR_DAT_0127cbc0;
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x58) = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127cb94);
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c) = pvVar5;
  puVar2 = PTR_DAT_0127cbec;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60) = 0;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  piVar6 = (int *)func_0x00e860a0(uVar3,3);
  puVar2 = PTR_DAT_0127cbf0;
  __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbf0);
  __this_00[0xd] = 1;
  *(undefined1 *)(__this_00 + 0xe) = 1;
  System.Object::_ctor(__this_00,(void *)0x0);
  if (piVar6 != (int *)0x0) {
    if (piVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_00 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*__this_00), iVar4 != 0)) {
      piVar6[4] = (int)__this_00;
      __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
      __this_00[0xd] = 1;
      *(undefined1 *)(__this_00 + 0xe) = 1;
      System.Object::_ctor(__this_00,(void *)0x0);
      if ((uint)piVar6[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_00 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*__this_00), iVar4 != 0)) {
        piVar6[5] = (int)__this_00;
        __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
        __this_00[0xd] = 1;
        *(undefined1 *)(__this_00 + 0xe) = 1;
        System.Object::_ctor(__this_00,(void *)0x0);
        if ((uint)piVar6[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((__this_00 == (undefined4 *)0x0) ||
           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*__this_00), iVar4 != 0)) {
          piVar6[6] = (int)__this_00;
          *(int **)(*(int *)(*(int *)puVar1 + 0x50) + 100) = piVar6;
          pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
          *(undefined4 *)((int)pvVar5 + 0x34) = 1;
          *(undefined1 *)((int)pvVar5 + 0x38) = 1;
          System.Object::_ctor(pvVar5,(void *)0x0);
          *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c) = pvVar5;
          puVar2 = PTR_DAT_0127cab0;
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x70) = 0;
          pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
                    (pvVar5,*(void **)PTR_DAT_0127caa4);
          *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x74) = pvVar5;
          *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78) = 0;
          return;
        }
      }
    }
    func_0x00e89c8c();
    func_0x00047c54();
  }
  uVar3 = func_0x00e899f0();
  uVar10 = 0x4a45f;
  if (cRam0141c1a0 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar4;
    cRam0141c1a0 = '\x01';
  }
  uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar8 = func_0x00e97f1c();
  }
  pUVar7 = get_eventHandler((void *)uVar8,(void *)(uVar8 >> 0x20));
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar7,0,0,piVar6,__this_00,puVar1,iVar9,uVar10);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a58)(pUVar7,uVar3);
  return;
}
