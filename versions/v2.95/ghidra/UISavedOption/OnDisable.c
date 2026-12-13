// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISavedOption__OnDisable (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x35e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnDisable(UISavedOption *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_Object *__this_00;
  System_String *method_00;
  System_String *pSVar4;
  int iVar5;
  System_Exception *__this_01;
  void *method_01;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint unaff_r4;
  uint uVar6;
  void *unaff_r5;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar8;
  undefined4 uStack_20;
  
  iVar5 = (int)register0x00000054 + -8;
  if (cRam0141bf40 == '\0') {
    uVar2 = func_0x00e8e864(0x80000066);
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar2;
    cRam0141bf40 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCheck,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mList,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    pvVar3 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                       ((UnityEngine_Component *)__this,true,*(void **)PTR_DAT_0127c6a8);
    uVar6 = 0x141bf40;
    iVar7 = unaff_r6;
    if (pvVar3 == (void *)0x0) {
LAB_00039f3e:
      unaff_r6 = iVar7;
      unaff_r4 = uVar6;
      uVar8 = func_0x00e899f0();
      method_00 = (System_String *)((ulonglong)uVar8 >> 0x20);
      uStack_20 = 0x39f43;
      pSVar4 = get_key((UISavedOption *)uVar8,method_00);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
      unaff_lr = uStack_20;
UnityEngine_PlayerPrefs_SetString:
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(int *)((int)register0x00000054 + -8) = iVar5;
      *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(void **)((int)register0x00000054 + -0x10) = pvVar3;
      *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
      if (cRam014246bc == '\0') {
        uVar2 = func_0x00e8e7f8(0x63f,pSVar4,method_00,0);
        *(undefined4 *)PTR_DAT_01283e60 = uVar2;
        uVar2 = func_0x00e8f1d0(0x7c9);
        *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
        cRam014246bc = '\x01';
      }
      if (pcRam01424b7c == (code *)0x0) {
        pcRam01424b7c =
             (code *)func_0x00e8c184(
                                    "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                    );
      }
      iVar5 = (*pcRam01424b7c)(pSVar4,method_00);
      if (iVar5 != 0) {
        return;
      }
      __this_01 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
      System.Exception::_ctor(__this_01,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
      func_0x00508eb8(__this_01);
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0x51e72f;
      *(undefined1 **)((int)register0x00000054 + -0x1c) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x20) = 0x14246d0;
      *(System_String **)((int)register0x00000054 + -0x24) = pSVar4;
      *(System_Exception **)((int)register0x00000054 + -0x28) = __this_01;
      if (pcRam01424b88 == (code *)0x0) {
        pcRam01424b88 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424b88)(extraout_r1,extraout_r2);
      return;
    }
    iVar7 = *(int *)((int)pvVar3 + 0xc);
    if (0 < iVar7) {
      uVar6 = 0;
      do {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UnityEngine_Object **)((int)pvVar3 + uVar6 * 4 + 0x10);
        if (__this_00 == (UnityEngine_Object *)0x0) goto LAB_00039f3e;
        if (*(char *)((int)&__this_00[3].klass + 1) != '\0') {
          method_00 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
          pSVar4 = get_key(__this,method_01);
          pvVar3 = unaff_r5;
          iVar5 = unaff_r7;
          goto UnityEngine_PlayerPrefs_SetString;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < iVar7);
    }
  }
  return;
}
