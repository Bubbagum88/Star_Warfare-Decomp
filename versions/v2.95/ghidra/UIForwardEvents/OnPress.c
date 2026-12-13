// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIForwardEvents__OnPress (UIForwardEvents_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x3265c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnPress(UIForwardEvents *__this,bool pressed,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  undefined4 ****ppppuVar9;
  undefined4 unaff_r8;
  void **ppvVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 ****ppppuStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  UnityEngine_GameObject *pUStack_b8;
  undefined4 ****ppppuStack_b4;
  code *pcStack_b0;
  undefined4 ****ppppuStack_9c;
  undefined4 uStack_98;
  undefined4 ****ppppuStack_84;
  undefined4 uStack_80;
  undefined4 auStack_78 [2];
  undefined4 ****ppppuStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_54 [4];
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 ****ppppuStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  UnityEngine_GameObject *pUStack_38;
  undefined4 ****ppppuStack_34;
  code *pcStack_30;
  void *pvStack_2c;
  UnityEngine_GameObject *pUStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 uStack_20;
  undefined4 ***pppuStack_18;
  
  pvVar8 = (void *)0x141bec4;
  if (cRam0141bec4 == '\0') {
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar2;
    cRam0141bec4 = '\x01';
  }
  if ((__this->onPress != false) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    pUVar7 = __this->target;
    pppuStack_18._0_1_ = pressed;
    pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&pppuStack_18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      pvVar3 = (void *)func_0x00e899f0();
      uStack_20 = OnClick + 1;
      pvStack_2c = (void *)(uint)pressed;
      pUStack_28 = pUVar7;
      ppppuStack_24 = (undefined4 ****)(auStack_54 + 0x4c);
      if (cRam0141bec8 == '\0') {
        uVar2 = func_0x00e8f1d0(0x6d);
        *(undefined4 *)PTR_DAT_0127c8b4 = uVar2;
        cRam0141bec8 = '\x01';
      }
      if (*(char *)((int)pvVar3 + 0x16) == '\0') {
        return;
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)((int)pvVar3 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      iVar4 = *(int *)((int)pvVar3 + 0x10);
      if (iVar4 == 0) {
        iVar5 = func_0x00e899f0();
        pcStack_30 = (code *)0x3675b;
        pUStack_38 = (UnityEngine_GameObject *)0x141bec8;
        pvStack_3c = pvVar3;
        ppppuStack_34 = &ppppuStack_24;
        if (cRam0141becc == '\0') {
          uVar2 = func_0x00e8f1d0(0x73);
          *(undefined4 *)PTR_DAT_0127c8cc = uVar2;
          cRam0141becc = '\x01';
        }
        if (*(char *)(iVar5 + 0x17) == '\0') {
          return;
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        iVar4 = *(int *)(iVar5 + 0x10);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          uStack_40 = 0x367c3;
          uStack_48 = 0x141bec4;
          uStack_4c = 0x141becc;
          iStack_50 = iVar5;
          ppppuStack_44 = &ppppuStack_34;
          if (cRam0141bed0 == '\0') {
            uVar2 = func_0x00e8e7f8(2);
            *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
            uVar2 = func_0x00e8f1d0(0x74);
            *(undefined4 *)PTR_DAT_0127c8d0 = uVar2;
            cRam0141bed0 = '\x01';
          }
          if ((*(char *)(iVar4 + 0x18) != '\0') &&
             (bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
            pUVar7 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
            auStack_54[0] = extraout_r1;
            pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_54);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              uVar12 = func_0x00e899f0();
              iVar4 = (int)uVar12;
              uStack_5c = 0x3685d;
              ppppuStack_60 = &ppppuStack_44;
              if (cRam0141bed4 == '\0') {
                uVar2 = func_0x00e8e7f8(0x4d);
                *(undefined4 *)PTR_DAT_0127c894 = uVar2;
                uVar2 = func_0x00e8f1d0(0x75);
                *(undefined4 *)PTR_DAT_0127c8d4 = uVar2;
                cRam0141bed4 = '\x01';
              }
              if ((*(char *)(iVar4 + 0x19) != '\0') &&
                 (bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                pUVar7 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
                auStack_78[0] = (int)((ulonglong)uVar12 >> 0x20);
                pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_78);
                if (pUVar7 == (UnityEngine_GameObject *)0x0) {
                  uVar12 = func_0x00e899f0();
                  iVar4 = (int)uVar12;
                  uStack_80 = 0x36901;
                  ppppuStack_84 = &ppppuStack_60;
                  if (cRam0141bed8 == '\0') {
                    uVar2 = func_0x00e8f1d0(0x76);
                    *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
                    cRam0141bed8 = '\x01';
                  }
                  if ((*(char *)(iVar4 + 0x1a) != '\0') &&
                     (bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                         (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                    if (*(UnityEngine_GameObject **)(iVar4 + 0x10) == (UnityEngine_GameObject *)0x0)
                    {
                      uVar12 = func_0x00e899f0();
                      pvVar3 = (void *)((ulonglong)uVar12 >> 0x20);
                      iVar4 = (int)uVar12;
                      uStack_98 = 0x3696b;
                      pvVar8 = (void *)0x141bedc;
                      ppppuStack_9c = &ppppuStack_84;
                      if (cRam0141bedc == '\0') {
                        uVar2 = func_0x00e8f1d0(0x77);
                        *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
                        cRam0141bedc = '\x01';
                      }
                      if ((*(char *)(iVar4 + 0x1b) != '\0') &&
                         (bVar1 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                             (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                        if (*(UnityEngine_GameObject **)(iVar4 + 0x10) ==
                            (UnityEngine_GameObject *)0x0) {
                          iVar5 = func_0x00e899f0();
                          pcStack_b0 = (code *)0x369d7;
                          ppppuStack_b4 = &ppppuStack_9c;
                          if (cRam0141bee0 == '\0') {
                            pvStack_bc = pvVar3;
                            pUStack_b8 = (UnityEngine_GameObject *)iVar4;
                            uVar2 = func_0x00e8f1d0(0x78);
                            uVar12 = CONCAT44(pvStack_bc,pUStack_b8);
                            *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
                            cRam0141bee0 = '\x01';
                          }
                          pvStack_bc = (void *)((ulonglong)uVar12 >> 0x20);
                          pUStack_b8 = (UnityEngine_GameObject *)uVar12;
                          if (*(char *)(iVar5 + 0x1c) == '\0') {
                            return;
                          }
                          bVar1 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (!bVar1) {
                            return;
                          }
                          iVar4 = *(int *)(iVar5 + 0x10);
                          if (iVar4 == 0) {
                            uVar12 = func_0x00e899f0();
                            uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
                            iVar4 = (int)uVar12;
                            uStack_c0 = 0x36a3f;
                            uStack_c8 = 0x141bedc;
                            uStack_cc = 0x141bee0;
                            iStack_d0 = iVar5;
                            ppppuStack_c4 = &ppppuStack_b4;
                            if (cRam0141bee4 == '\0') {
                              uVar6 = func_0x00e8e7f8(9);
                              *(undefined4 *)PTR_DAT_0127c378 = uVar6;
                              uVar6 = func_0x00e8f1d0(0x79);
                              *(undefined4 *)PTR_DAT_0127c8e4 = uVar6;
                              cRam0141bee4 = '\x01';
                            }
                            if ((*(char *)(iVar4 + 0x1d) != '\0') &&
                               (bVar1 = UnityEngine.Object::op_Inequality
                                                  ((void *)0x0,
                                                   *(UnityEngine_Object **)(iVar4 + 0x10),
                                                   (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                              pUVar7 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
                              uStack_d4 = uVar2;
                              pvVar8 = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378
                                                               ,&uStack_d4);
                              if (pUVar7 == (UnityEngine_GameObject *)0x0) {
                                iVar4 = func_0x00e899f0();
                                *(undefined4 *)(iVar4 + 0x18) = 0x43480000;
                                *(undefined4 *)(iVar4 + 0x1c) = 0x43480000;
                                *(undefined1 *)(iVar4 + 0x22) = 1;
                                if (pcRam014249f4 == (code *)0x0) {
                                  pcRam014249f4 =
                                       (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()")
                                  ;
                                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*pcRam014249f4)(iVar4);
                                return;
                              }
                              UnityEngine.GameObject::SendMessage
                                        (pUVar7,*(System_String **)PTR_DAT_0127c8e4,pvVar8,1,
                                         (void *)0x0);
                            }
                            return;
                          }
                          uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
                          ppvVar10 = (void **)(auStack_78 + -0xd);
                          pvVar3 = pvStack_bc;
                          pUVar7 = pUStack_b8;
                          ppppuVar9 = ppppuStack_b4;
                          unaff_r8 = extraout_r2;
                          pcVar11 = pcStack_b0;
                          goto UnityEngine_GameObject_SendMessage;
                        }
                        UnityEngine.GameObject::SendMessage
                                  (*(UnityEngine_GameObject **)(iVar4 + 0x10),
                                   *(System_String **)PTR_DAT_0127c8dc,pvVar3,1,(void *)0x0);
                      }
                      return;
                    }
                    UnityEngine.GameObject::SendMessage
                              (*(UnityEngine_GameObject **)(iVar4 + 0x10),
                               *(System_String **)PTR_DAT_0127c8d8,
                               (void *)((ulonglong)uVar12 >> 0x20),1,(void *)0x0);
                  }
                  return;
                }
                UnityEngine.GameObject::SendMessage
                          (pUVar7,*(System_String **)PTR_DAT_0127c8d4,pvVar8,1,(void *)0x0);
              }
              return;
            }
            UnityEngine.GameObject::SendMessage
                      (pUVar7,*(System_String **)PTR_DAT_0127c8d0,pvVar8,1,(void *)0x0);
          }
          return;
        }
        uVar2 = *(undefined4 *)PTR_DAT_0127c8cc;
        ppvVar10 = &pvStack_2c;
        pvVar3 = pvStack_3c;
        pUVar7 = pUStack_38;
        ppppuVar9 = ppppuStack_34;
        pcVar11 = pcStack_30;
      }
      else {
        uVar2 = *(undefined4 *)PTR_DAT_0127c8b4;
        ppvVar10 = (void **)(auStack_54 + 0x38);
        pvVar3 = pvStack_2c;
        pUVar7 = pUStack_28;
        ppppuVar9 = ppppuStack_24;
        pcVar11 = uStack_20;
      }
UnityEngine_GameObject_SendMessage:
      ppvVar10[-1] = pcVar11;
      ppvVar10[-2] = ppppuVar9;
      ppvVar10[-3] = pvVar8;
      ppvVar10[-4] = pUVar7;
      ppvVar10[-5] = pvVar3;
      ppvVar10[-6] = (void *)unaff_r8;
      if (pcRam01423eb4 == (code *)0x0) {
        pcRam01423eb4 =
             (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                     ,uVar2,1,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423eb4)(iVar4,uVar2,0,1);
      return;
    }
    UnityEngine.GameObject::SendMessage
              (pUVar7,*(System_String **)PTR_DAT_0127c8b0,pvVar3,1,(void *)0x0);
  }
  return;
}
