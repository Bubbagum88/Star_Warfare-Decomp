// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIForwardEvents__OnHover (UIForwardEvents_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x325c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnHover(UIForwardEvents *__this,bool isOver,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  UnityEngine_GameObject *pUVar8;
  void *pvVar9;
  undefined4 *****pppppuVar10;
  undefined4 unaff_r8;
  void **ppvVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *****pppppuStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  UnityEngine_GameObject *pUStack_d4;
  undefined4 *****pppppuStack_d0;
  code *pcStack_cc;
  undefined4 *****pppppuStack_b8;
  undefined4 uStack_b4;
  undefined4 *****pppppuStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_94 [2];
  undefined4 *****pppppuStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *****pppppuStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  UnityEngine_GameObject *pUStack_54;
  undefined4 *****pppppuStack_50;
  code *pcStack_4c;
  void *pvStack_48;
  UnityEngine_GameObject *pUStack_44;
  undefined4 *****pppppuStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [4];
  uint uStack_30;
  UnityEngine_GameObject *pUStack_2c;
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 uStack_20;
  undefined4 ***pppuStack_18;
  
  if (cRam0141bec0 == '\0') {
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar2;
    cRam0141bec0 = '\x01';
  }
  if ((__this->onHover != false) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    pUVar8 = __this->target;
    pppuStack_18._0_1_ = isOver;
    pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&pppuStack_18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      uVar13 = func_0x00e899f0();
      pvVar3 = (void *)((ulonglong)uVar13 >> 0x20);
      iVar5 = (int)uVar13;
      uStack_20 = 0x3665d;
      uStack_28 = 0x141bec0;
      pvVar9 = (void *)0x141bec4;
      uStack_30 = (uint)isOver;
      pUStack_2c = pUVar8;
      ppppuStack_24 = (undefined4 ****)(auStack_34 + 0x2c);
      if (cRam0141bec4 == '\0') {
        uVar2 = func_0x00e8e7f8(2);
        *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
        uVar2 = func_0x00e8f1d0(0x6c);
        *(undefined4 *)PTR_DAT_0127c8b0 = uVar2;
        cRam0141bec4 = '\x01';
      }
      if ((*(char *)(iVar5 + 0x15) != '\0') &&
         (bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
        pUVar8 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
        auStack_34[0] = (undefined1)((ulonglong)uVar13 >> 0x20);
        pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_34);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          pvVar4 = (void *)func_0x00e899f0();
          uStack_3c = OnClick + 1;
          pvStack_48 = pvVar3;
          pUStack_44 = pUVar8;
          pppppuStack_40 = &ppppuStack_24;
          if (cRam0141bec8 == '\0') {
            uVar2 = func_0x00e8f1d0(0x6d);
            *(undefined4 *)PTR_DAT_0127c8b4 = uVar2;
            cRam0141bec8 = '\x01';
          }
          if (*(char *)((int)pvVar4 + 0x16) == '\0') {
            return;
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)pvVar4 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar5 = *(int *)((int)pvVar4 + 0x10);
          if (iVar5 == 0) {
            iVar6 = func_0x00e899f0();
            pcStack_4c = (code *)0x3675b;
            pUStack_54 = (UnityEngine_GameObject *)0x141bec8;
            pvStack_58 = pvVar4;
            pppppuStack_50 = &pppppuStack_40;
            if (cRam0141becc == '\0') {
              uVar2 = func_0x00e8f1d0(0x73);
              *(undefined4 *)PTR_DAT_0127c8cc = uVar2;
              cRam0141becc = '\x01';
            }
            if (*(char *)(iVar6 + 0x17) == '\0') {
              return;
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x10),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar1) {
              return;
            }
            iVar5 = *(int *)(iVar6 + 0x10);
            if (iVar5 == 0) {
              iVar5 = func_0x00e899f0();
              uStack_5c = 0x367c3;
              uStack_64 = 0x141bec4;
              uStack_68 = 0x141becc;
              iStack_6c = iVar6;
              pppppuStack_60 = &pppppuStack_50;
              if (cRam0141bed0 == '\0') {
                uVar2 = func_0x00e8e7f8(2);
                *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
                uVar2 = func_0x00e8f1d0(0x74);
                *(undefined4 *)PTR_DAT_0127c8d0 = uVar2;
                cRam0141bed0 = '\x01';
              }
              if ((*(char *)(iVar5 + 0x18) != '\0') &&
                 (bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                pUVar8 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
                auStack_70[0] = extraout_r1;
                pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_70);
                if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                  uVar13 = func_0x00e899f0();
                  iVar5 = (int)uVar13;
                  uStack_78 = 0x3685d;
                  pppppuStack_7c = &pppppuStack_60;
                  if (cRam0141bed4 == '\0') {
                    uVar2 = func_0x00e8e7f8(0x4d);
                    *(undefined4 *)PTR_DAT_0127c894 = uVar2;
                    uVar2 = func_0x00e8f1d0(0x75);
                    *(undefined4 *)PTR_DAT_0127c8d4 = uVar2;
                    cRam0141bed4 = '\x01';
                  }
                  if ((*(char *)(iVar5 + 0x19) != '\0') &&
                     (bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                                         (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                    pUVar8 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
                    auStack_94[0] = (int)((ulonglong)uVar13 >> 0x20);
                    pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_94);
                    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                      uVar13 = func_0x00e899f0();
                      iVar5 = (int)uVar13;
                      uStack_9c = 0x36901;
                      pppppuStack_a0 = &pppppuStack_7c;
                      if (cRam0141bed8 == '\0') {
                        uVar2 = func_0x00e8f1d0(0x76);
                        *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
                        cRam0141bed8 = '\x01';
                      }
                      if ((*(char *)(iVar5 + 0x1a) != '\0') &&
                         (bVar1 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                                             (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                        if (*(UnityEngine_GameObject **)(iVar5 + 0x10) ==
                            (UnityEngine_GameObject *)0x0) {
                          uVar13 = func_0x00e899f0();
                          pvVar3 = (void *)((ulonglong)uVar13 >> 0x20);
                          iVar5 = (int)uVar13;
                          uStack_b4 = 0x3696b;
                          pvVar9 = (void *)0x141bedc;
                          pppppuStack_b8 = &pppppuStack_a0;
                          if (cRam0141bedc == '\0') {
                            uVar2 = func_0x00e8f1d0(0x77);
                            *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
                            cRam0141bedc = '\x01';
                          }
                          if ((*(char *)(iVar5 + 0x1b) != '\0') &&
                             (bVar1 = UnityEngine.Object::op_Inequality
                                                ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                            if (*(UnityEngine_GameObject **)(iVar5 + 0x10) ==
                                (UnityEngine_GameObject *)0x0) {
                              iVar6 = func_0x00e899f0();
                              pcStack_cc = (code *)0x369d7;
                              pppppuStack_d0 = &pppppuStack_b8;
                              if (cRam0141bee0 == '\0') {
                                pvStack_d8 = pvVar3;
                                pUStack_d4 = (UnityEngine_GameObject *)iVar5;
                                uVar2 = func_0x00e8f1d0(0x78);
                                uVar13 = CONCAT44(pvStack_d8,pUStack_d4);
                                *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
                                cRam0141bee0 = '\x01';
                              }
                              pvStack_d8 = (void *)((ulonglong)uVar13 >> 0x20);
                              pUStack_d4 = (UnityEngine_GameObject *)uVar13;
                              if (*(char *)(iVar6 + 0x1c) == '\0') {
                                return;
                              }
                              bVar1 = UnityEngine.Object::op_Inequality
                                                ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x10),
                                                 (UnityEngine_Object *)0x0,(void *)0x0);
                              if (!bVar1) {
                                return;
                              }
                              iVar5 = *(int *)(iVar6 + 0x10);
                              if (iVar5 == 0) {
                                uVar13 = func_0x00e899f0();
                                uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
                                iVar5 = (int)uVar13;
                                uStack_dc = 0x36a3f;
                                uStack_e4 = 0x141bedc;
                                uStack_e8 = 0x141bee0;
                                iStack_ec = iVar6;
                                pppppuStack_e0 = &pppppuStack_d0;
                                if (cRam0141bee4 == '\0') {
                                  uVar7 = func_0x00e8e7f8(9);
                                  *(undefined4 *)PTR_DAT_0127c378 = uVar7;
                                  uVar7 = func_0x00e8f1d0(0x79);
                                  *(undefined4 *)PTR_DAT_0127c8e4 = uVar7;
                                  cRam0141bee4 = '\x01';
                                }
                                if ((*(char *)(iVar5 + 0x1d) != '\0') &&
                                   (bVar1 = UnityEngine.Object::op_Inequality
                                                      ((void *)0x0,
                                                       *(UnityEngine_Object **)(iVar5 + 0x10),
                                                       (UnityEngine_Object *)0x0,(void *)0x0), bVar1
                                   )) {
                                  pUVar8 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
                                  uStack_f0 = uVar2;
                                  pvVar3 = (void *)func_0x00e91990(uVar2,*(undefined4 *)
                                                                          PTR_DAT_0127c378,
                                                                   &uStack_f0);
                                  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                                    iVar5 = func_0x00e899f0();
                                    *(undefined4 *)(iVar5 + 0x18) = 0x43480000;
                                    *(undefined4 *)(iVar5 + 0x1c) = 0x43480000;
                                    *(undefined1 *)(iVar5 + 0x22) = 1;
                                    if (pcRam014249f4 == (code *)0x0) {
                                      pcRam014249f4 =
                                           (code *)func_0x00e8c184(
                                                  "UnityEngine.MonoBehaviour::.ctor()");
                                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                    (*pcRam014249f4)(iVar5);
                                    return;
                                  }
                                  UnityEngine.GameObject::SendMessage
                                            (pUVar8,*(System_String **)PTR_DAT_0127c8e4,pvVar3,1,
                                             (void *)0x0);
                                }
                                return;
                              }
                              uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
                              ppvVar11 = (void **)(auStack_94 + -0xd);
                              pvVar3 = pvStack_d8;
                              pUVar8 = pUStack_d4;
                              pppppuVar10 = pppppuStack_d0;
                              unaff_r8 = extraout_r2;
                              pcVar12 = pcStack_cc;
                              goto UnityEngine_GameObject_SendMessage;
                            }
                            UnityEngine.GameObject::SendMessage
                                      (*(UnityEngine_GameObject **)(iVar5 + 0x10),
                                       *(System_String **)PTR_DAT_0127c8dc,pvVar3,1,(void *)0x0);
                          }
                          return;
                        }
                        UnityEngine.GameObject::SendMessage
                                  (*(UnityEngine_GameObject **)(iVar5 + 0x10),
                                   *(System_String **)PTR_DAT_0127c8d8,
                                   (void *)((ulonglong)uVar13 >> 0x20),1,(void *)0x0);
                      }
                      return;
                    }
                    UnityEngine.GameObject::SendMessage
                              (pUVar8,*(System_String **)PTR_DAT_0127c8d4,pvVar3,1,(void *)0x0);
                  }
                  return;
                }
                UnityEngine.GameObject::SendMessage
                          (pUVar8,*(System_String **)PTR_DAT_0127c8d0,pvVar3,1,(void *)0x0);
              }
              return;
            }
            uVar2 = *(undefined4 *)PTR_DAT_0127c8cc;
            ppvVar11 = &pvStack_48;
            pvVar3 = pvStack_58;
            pUVar8 = pUStack_54;
            pppppuVar10 = pppppuStack_50;
            pcVar12 = pcStack_4c;
          }
          else {
            uVar2 = *(undefined4 *)PTR_DAT_0127c8b4;
            ppvVar11 = (void **)(auStack_34 + -4);
            pvVar3 = pvStack_48;
            pUVar8 = pUStack_44;
            pppppuVar10 = pppppuStack_40;
            pcVar12 = uStack_3c;
          }
UnityEngine_GameObject_SendMessage:
          ppvVar11[-1] = pcVar12;
          ppvVar11[-2] = pppppuVar10;
          ppvVar11[-3] = pvVar9;
          ppvVar11[-4] = pUVar8;
          ppvVar11[-5] = pvVar3;
          ppvVar11[-6] = (void *)unaff_r8;
          if (pcRam01423eb4 == (code *)0x0) {
            pcRam01423eb4 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                         ,uVar2,1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423eb4)(iVar5,uVar2,0,1);
          return;
        }
        UnityEngine.GameObject::SendMessage
                  (pUVar8,*(System_String **)PTR_DAT_0127c8b0,pvVar4,1,(void *)0x0);
      }
      return;
    }
    UnityEngine.GameObject::SendMessage
              (pUVar8,*(System_String **)PTR_DAT_0127c8c8,pvVar3,1,(void *)0x0);
  }
  return;
}
