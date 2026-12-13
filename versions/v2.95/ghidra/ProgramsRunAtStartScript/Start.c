// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* ProgramsRunAtStartScript__Start (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ProgramsRunAtStartScript::Start(ProgramsRunAtStartScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  GameApp *pGVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  System_String *pSVar10;
  System_String *pSVar11;
  System_String *pSVar12;
  System_String *pSVar13;
  int *args;
  int iVar14;
  UnityEngine_WWW *__this_00;
  Receiver *__this_01;
  Sender *__this_02;
  void *extraout_r0;
  NetworkManager *networkMgr;
  void *method_00;
  void *method_01;
  undefined4 *puVar15;
  undefined8 uVar16;
  
  if (cRam0141dcd8 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e8ac;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2e0);
    *(undefined4 *)PTR_DAT_0127e8ac = uVar4;
    method = (void *)0x1;
    cRam0141dcd8 = '\x01';
  }
  pvVar5 = (void *)func_0x00e919f4(uVar4,method);
  System.Object::_ctor(pvVar5,(void *)0x0);
  if (pvVar5 != (void *)0x0) {
    *(ProgramsRunAtStartScript **)((int)pvVar5 + 0x88) = __this;
    return pvVar5;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141dcdc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar4;
    uVar4 = func_0x00e8f1d0(0x403);
    *(undefined4 *)PTR_DAT_0127e97c = uVar4;
    uVar4 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar4;
    uVar4 = func_0x00e8f1d0(0x404);
    *(undefined4 *)PTR_DAT_0127e980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x405);
    *(undefined4 *)PTR_DAT_0127e984 = uVar4;
    uVar4 = func_0x00e8f1d0(0x406);
    cRam0141dcdc = '\x01';
    *(undefined4 *)PTR_DAT_0127e988 = uVar4;
  }
  puVar2 = PTR_DAT_0127cb14;
  if ((void *)(uint)*(byte *)(iVar6 + 0x10) != (void *)0x0) {
    return (void *)(uint)*(byte *)(iVar6 + 0x10);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_0019e384;
  bVar3 = GameApp::get_LogoFirstPop(pGVar7,(void *)0x0);
  if ((void *)(uint)bVar3 != (void *)0x1) {
    return (void *)(uint)bVar3;
  }
  pvVar5 = UnityEngine.NotificationServices::get_deviceToken((void *)0x0,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
    return (void *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.BitConverter::ToString((void *)0x0,pvVar5,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pSVar8 == (System_String *)0x0) goto LAB_0019e384;
  pSVar8 = System.String::Replace
                     (pSVar8,*(System_String **)PTR_DAT_0127e978,
                      (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
  pSVar9 = UnityEngine.WWW::EscapeURL((void *)0x0,*(System_String **)PTR_DAT_0127e97c,(void *)0x0);
  puVar15 = *(undefined4 **)PTR_DAT_0127e614;
  pSVar10 = UnityEngine.iPhoneSettings::get_uniqueIdentifier((void *)0x0,(void *)0x0);
  pSVar11 = UnityEngine.iPhoneSettings::get_name((void *)0x0,(void *)0x0);
  pSVar11 = UnityEngine.WWW::EscapeURL((void *)0x0,pSVar11,(void *)0x0);
  pSVar12 = UnityEngine.iPhoneSettings::get_model((void *)0x0,(void *)0x0);
  pSVar12 = UnityEngine.WWW::EscapeURL((void *)0x0,pSVar12,(void *)0x0);
  pSVar13 = UnityEngine.iPhoneSettings::get_systemVersion((void *)0x0,(void *)0x0);
  uVar4 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar4);
  args = (int *)func_0x00e860a0(uVar4,0xb);
  if (args == (int *)0x0) goto LAB_0019e384;
  if (args[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127e984;
  if (*(undefined4 **)PTR_DAT_0127e984 == (undefined4 *)0x0) {
    iVar14 = 0;
LAB_0019e152:
    args[4] = iVar14;
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar9 == (System_String *)0x0) ||
       (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar9->klass), iVar14 != 0)) {
      args[5] = (int)pSVar9;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar15), iVar14 != 0)) {
        args[6] = (int)puVar15;
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((pSVar10 == (System_String *)0x0) ||
           (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar10->klass), iVar14 != 0)) {
          args[7] = (int)pSVar10;
          if ((uint)args[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pSVar8 == (System_String *)0x0) ||
             (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar8->klass), iVar14 != 0)) {
            args[8] = (int)pSVar8;
            if ((uint)args[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pSVar11 == (System_String *)0x0) ||
               (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar11->klass), iVar14 != 0)
               ) {
              args[9] = (int)pSVar11;
              if ((uint)args[3] < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pSVar12 == (System_String *)0x0) ||
                 (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar12->klass),
                 iVar14 != 0)) {
                args[10] = (int)pSVar12;
                if ((uint)args[3] < 8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((pSVar13 == (System_String *)0x0) ||
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar13->klass),
                   iVar14 != 0)) {
                  args[0xb] = (int)pSVar13;
                  if ((uint)args[3] < 9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar1 = PTR_DAT_0127e988;
                  if (*(undefined4 **)PTR_DAT_0127e988 == (undefined4 *)0x0) {
                    iVar14 = 0;
                  }
                  else {
                    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                             **(undefined4 **)PTR_DAT_0127e988);
                    if (iVar14 != 1) goto LAB_0019e37c;
                    iVar14 = *(int *)puVar1;
                  }
                  args[0xc] = iVar14;
                  if ((uint)args[3] < 10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar14 = 0;
                  }
                  else {
                    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar1);
                    if (iVar14 != 1) goto LAB_0019e37c;
                    iVar14 = *(int *)puVar1;
                  }
                  args[0xd] = iVar14;
                  if ((uint)args[3] < 0xb) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar14 = 0;
                  }
                  else {
                    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar1);
                    if (iVar14 != 1) goto LAB_0019e37c;
                    iVar14 = *(int *)puVar1;
                  }
                  args[0xe] = iVar14;
                  pSVar8 = System.String::Format
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127e980,args,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                  __this_00 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
                  UnityEngine.WWW::_ctor(__this_00,pSVar8,(void *)0x0);
                  *(undefined1 *)(iVar6 + 0x10) = 1;
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar7 != (GameApp *)0x0) {
                    pGVar7-><LogoFirstPop>k__BackingField = false;
                    return pGVar7;
                  }
                  func_0x00e899f0();
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127e984);
    if (iVar14 == 1) {
      iVar14 = *(int *)puVar1;
      goto LAB_0019e152;
    }
  }
LAB_0019e37c:
  func_0x00e89c8c();
  func_0x00199dc4();
LAB_0019e384:
  uVar16 = func_0x00e899f0();
  networkMgr = (NetworkManager *)((ulonglong)uVar16 >> 0x20);
  pvVar5 = (void *)uVar16;
  if (cRam0141dce4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar4;
    cRam0141dce4 = '\x01';
  }
  *(undefined4 *)((int)pvVar5 + 0x28) = 0xf;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(NetworkManager **)((int)pvVar5 + 0x1c) = networkMgr;
  __this_01 = (Receiver *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(__this_01,networkMgr,method_00);
  *(Receiver **)((int)pvVar5 + 0x20) = __this_01;
  __this_02 = (Sender *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(__this_02,networkMgr,method_01);
  *(Sender **)((int)pvVar5 + 0x24) = __this_02;
  return extraout_r0;
}
