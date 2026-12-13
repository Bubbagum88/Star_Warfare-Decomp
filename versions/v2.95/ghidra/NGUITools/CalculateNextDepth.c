// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NGUITools__CalculateNextDepth (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35578

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::CalculateNextDepth(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  UnityEngine_Material *mat;
  uint extraout_r0;
  Prime31_ThreadingCallbackHelper *x;
  uint uVar5;
  UnityEngine_GameObject *__this_00;
  undefined4 *extraout_r2;
  int iVar6;
  UIPanel *__this_01;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  void *pvStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  iVar6 = 0x141c050;
  if (cRam0141c050 == '\0') {
    uVar2 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar2;
    cRam0141c050 = '\x01';
  }
  pvVar3 = (void *)0x0;
  if ((go != (UnityEngine_GameObject *)0x0) &&
     (pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (go,*(void **)PTR_DAT_0127c744), pvVar3 != (void *)0x0)) {
    iVar8 = *(int *)((int)pvVar3 + 0xc);
    if (iVar8 < 1) {
      iVar6 = 0;
    }
    else {
      uVar7 = 0;
      iVar6 = -1;
      do {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)((int)pvVar3 + uVar7 * 4 + 0x10);
        if (iVar4 == 0) goto LAB_0003960e;
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,iVar6,*(int *)(iVar4 + 0x2c),(void *)0x0);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar8);
      iVar6 = iVar6 + 1;
    }
    return iVar6;
  }
LAB_0003960e:
  uVar9 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  uStack_20 = 0x39613;
  uVar7 = *(uint *)(iVar8 + 0x2c);
  if (uVar7 != uVar5) {
    *(uint *)(iVar8 + 0x2c) = uVar5;
    pvStack_2c = pvVar3;
    iStack_28 = iVar6;
    iStack_24 = (int)register0x00000054 + -8;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x34),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    uVar7 = (uint)bVar1;
    if (uVar7 == 1) {
      __this_01 = *(UIPanel **)(iVar8 + 0x34);
      func_0x00e97d5c(&uStack_34,4,iVar8);
      mat = (UnityEngine_Material *)(*(code *)*puStack_30)(uStack_34);
      if (__this_01 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar2 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar2;
          uVar2 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar2;
          cRam0141c0c0 = '\x01';
        }
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          uVar9 = func_0x00e899f0();
          iVar6 = (int)uVar9;
          *(undefined4 *)(iVar6 + 8) = *extraout_r2;
          *(int *)(iVar6 + 0x10) = (int)((ulonglong)uVar9 >> 0x20);
          *(undefined4 **)(iVar6 + 0x14) = extraout_r2;
          return iVar6;
        }
        x = (Prime31_ThreadingCallbackHelper *)
            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (__this_00,*(void **)PTR_DAT_0127c728);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar1) {
          x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (__this_00,*(void **)PTR_DAT_0127c708);
        }
        return (int)x;
      }
      UIPanel::MarkMaterialAsChanged(__this_01,mat,true,(void *)0x0);
      uVar7 = extraout_r0;
    }
  }
  return uVar7;
}
