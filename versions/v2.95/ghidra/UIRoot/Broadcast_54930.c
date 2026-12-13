// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x54930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  UIWidget *__this_00;
  System_String *methodName;
  void *parameter;
  UnityEngine_Object *pUVar7;
  undefined *unaff_r5;
  int unaff_r6;
  int *unaff_r10;
  int unaff_r11;
  undefined8 uStackY_70;
  int iStackY_68;
  int iStackY_64;
  int **ppiStackY_60;
  undefined4 uStackY_5c;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  System_String *pSStack_48;
  int *piStack_44;
  int iStack_40;
  UnityEngine_Object *pUStack_3c;
  UnityEngine_Object *pUStack_38;
  undefined *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  pUVar7 = (UnityEngine_Object *)0x141c328;
  if (cRam0141c328 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar3;
    cRam0141c328 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&iStack_28,0x14);
    unaff_r11 = (*(code *)*puStack_24)(iStack_28);
    unaff_r5 = PTR_DAT_0127c834;
    if (0 < unaff_r11) {
      unaff_r6 = 0;
      do {
        iVar3 = *(int *)unaff_r5;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r5;
        }
        unaff_r10 = &iStack_28;
        if (**(int **)(iVar3 + 0x50) == 0) goto LAB_00058a20;
        func_0x00e97d5c(&iStack_28,0x1f);
        pUVar7 = (UnityEngine_Object *)(*(code *)*puStack_24)(iStack_28,unaff_r6);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          unaff_r10 = &iStack_28;
          if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_00058a20;
          UnityEngine.Component::BroadcastMessage
                    ((UnityEngine_Component *)pUVar7,funcName,1,(void *)0x0);
        }
        unaff_r6 = unaff_r6 + 1;
      } while (unaff_r6 < unaff_r11);
    }
    return;
  }
LAB_00058a20:
  func_0x00e899f0();
  uStack_2c = 0x58a25;
  iVar3 = 0x141c32c;
  pSStack_48 = funcName;
  piStack_44 = unaff_r10;
  iStack_40 = unaff_r11;
  pUStack_3c = pUVar7;
  pUStack_38 = (UnityEngine_Object *)unaff_r5;
  puStack_34 = (undefined *)unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c32c == '\0') {
    uVar4 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar4;
    uVar4 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar4;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (parameter == (void *)0x0) {
    iVar3 = *(int *)PTR_DAT_0127cd84;
    puStack_34 = (undefined *)pUStack_38;
    pUStack_38 = pUStack_3c;
    if (cRam0142463c == '\0') {
      uVar4 = func_0x00e8f1d0(0x7c5,iVar3,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar4;
      cRam0142463c = '\x01';
    }
    if (iVar3 == 0) {
      uVar4 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&iStack_40,3,iVar3);
      uVar4 = (*pUStack_3c->klass)(iStack_40);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar4,0);
    return;
  }
  iVar5 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (**(int **)(iVar5 + 0x50) == 0) {
LAB_00058b42:
    __this_00 = (UIWidget *)func_0x00e899f0();
    uStackY_5c = 0x58b47;
    *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
    __this_00[1].mMat = (UnityEngine_Material *)0x4;
    __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
    iStackY_64 = iVar3;
    ppiStackY_60 = &piStack_30;
    UnityEngine.Vector3::get_one(&uStackY_70,(void *)0x0);
    __this_00[1].mVisibleFlag = iStackY_68;
    __this_00[1].mDiffScale.y = (float)(undefined4)uStackY_70;
    __this_00[1].mDiffScale.z = (float)uStackY_70._4_4_;
    UIWidget::_ctor(__this_00,(void *)0x0);
    return;
  }
  func_0x00e97d5c(&uStack_50,0x14);
  iVar5 = (*(code *)*puStack_4c)(uStack_50);
  if (0 < iVar5) {
    iVar3 = 0;
    do {
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c(&uStack_50,0x1f);
      pUVar7 = (UnityEngine_Object *)(*(code *)*puStack_4c)(uStack_50,iVar3);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_00058b42;
        UnityEngine.Component::BroadcastMessage
                  ((UnityEngine_Component *)pUVar7,methodName,parameter,1,(void *)0x0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  return;
}
