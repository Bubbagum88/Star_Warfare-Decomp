// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x54a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Object *x;
  UIWidget *__this_00;
  undefined4 *unaff_r4;
  int iVar6;
  undefined4 unaff_r11;
  undefined8 uStackY_48;
  int iStackY_40;
  int iStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = 0x141c32c;
  if (cRam0141c32c == '\0') {
    uVar3 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar3;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (param == (void *)0x0) {
    iVar6 = *(int *)PTR_DAT_0127cd84;
    if (cRam0142463c == '\0') {
      uVar3 = func_0x00e8f1d0(0x7c5,iVar6,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
      cRam0142463c = '\x01';
    }
    if (iVar6 == 0) {
      uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar6);
      uVar3 = (*(code *)*unaff_r4)(unaff_r11);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar3,0);
    return;
  }
  iVar4 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (**(int **)(iVar4 + 0x50) == 0) {
LAB_00058b42:
    __this_00 = (UIWidget *)func_0x00e899f0();
    uStackY_34 = 0x58b47;
    *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
    __this_00[1].mMat = (UnityEngine_Material *)0x4;
    __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
    iStackY_3c = iVar6;
    iStackY_38 = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_one(&uStackY_48,(void *)0x0);
    __this_00[1].mVisibleFlag = iStackY_40;
    __this_00[1].mDiffScale.y = (float)(undefined4)uStackY_48;
    __this_00[1].mDiffScale.z = (float)uStackY_48._4_4_;
    UIWidget::_ctor(__this_00,(void *)0x0);
    return;
  }
  func_0x00e97d5c(&uStack_28,0x14);
  iVar4 = (*(code *)*uStack_24)(uStack_28);
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (**(int **)(iVar5 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c(&uStack_28,0x1f);
      x = (UnityEngine_Object *)(*(code *)*uStack_24)(uStack_28,iVar6);
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar2) {
        if (x == (UnityEngine_Object *)0x0) goto LAB_00058b42;
        UnityEngine.Component::BroadcastMessage
                  ((UnityEngine_Component *)x,funcName,param,1,(void *)0x0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  return;
}
