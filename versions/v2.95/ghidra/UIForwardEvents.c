// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIForwardEvents___ctor (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x325bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::_ctor(UIForwardEvents *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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



// void UIForwardEvents__OnClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x326f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnClick(UIForwardEvents *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  UIForwardEvents *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 ****unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar8;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 ****ppppuStack_a8;
  undefined4 uStack_a4;
  UIForwardEvents *pUStack_a0;
  int iStack_9c;
  undefined4 ****ppppuStack_98;
  undefined4 uStack_94;
  undefined4 ****ppppuStack_80;
  undefined4 uStack_7c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  undefined4 auStack_5c [2];
  undefined4 ****ppppuStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 ****ppppuStack_28;
  undefined4 uStack_24;
  UIForwardEvents *pUStack_20;
  undefined4 uStack_1c;
  undefined4 ****ppppuStack_18;
  undefined4 uStack_14;
  
  if (cRam0141bec8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar2;
    cRam0141bec8 = '\x01';
  }
  if (__this->onClick == false) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = __this->target;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    iVar4 = func_0x00e899f0();
    uStack_14 = 0x3675b;
    uStack_1c = 0x141bec8;
    pUStack_20 = __this;
    ppppuStack_18 = (undefined4 ****)(auStack_38 + 0x30);
    if (cRam0141becc == '\0') {
      uVar2 = func_0x00e8f1d0(0x73);
      *(undefined4 *)PTR_DAT_0127c8cc = uVar2;
      cRam0141becc = '\x01';
    }
    if (*(char *)(iVar4 + 0x17) == '\0') {
      return;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      iVar5 = func_0x00e899f0();
      uStack_24 = 0x367c3;
      uStack_30 = 0x141becc;
      iStack_34 = iVar4;
      ppppuStack_28 = &ppppuStack_18;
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
        pUVar3 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
        auStack_38[0] = extraout_r1;
        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_38);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          uVar8 = func_0x00e899f0();
          iVar4 = (int)uVar8;
          uStack_40 = 0x3685d;
          ppppuStack_44 = &ppppuStack_28;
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
            pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
            auStack_5c[0] = (int)((ulonglong)uVar8 >> 0x20);
            pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_5c);
            if (pUVar3 == (UnityEngine_GameObject *)0x0) {
              uVar8 = func_0x00e899f0();
              iVar4 = (int)uVar8;
              uStack_64 = 0x36901;
              ppppuStack_68 = &ppppuStack_44;
              if (cRam0141bed8 == '\0') {
                uVar2 = func_0x00e8f1d0(0x76);
                *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
                cRam0141bed8 = '\x01';
              }
              if ((*(char *)(iVar4 + 0x1a) != '\0') &&
                 (bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                if (*(UnityEngine_GameObject **)(iVar4 + 0x10) == (UnityEngine_GameObject *)0x0) {
                  uVar8 = func_0x00e899f0();
                  pvVar6 = (void *)((ulonglong)uVar8 >> 0x20);
                  iVar4 = (int)uVar8;
                  uStack_7c = 0x3696b;
                  unaff_r6 = 0x141bedc;
                  ppppuStack_80 = &ppppuStack_68;
                  if (cRam0141bedc == '\0') {
                    uVar2 = func_0x00e8f1d0(0x77);
                    *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
                    cRam0141bedc = '\x01';
                  }
                  if ((*(char *)(iVar4 + 0x1b) != '\0') &&
                     (bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                         (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                    if (*(UnityEngine_GameObject **)(iVar4 + 0x10) == (UnityEngine_GameObject *)0x0)
                    {
                      iVar5 = func_0x00e899f0();
                      uStack_94 = 0x369d7;
                      ppppuStack_98 = &ppppuStack_80;
                      if (cRam0141bee0 == '\0') {
                        pUStack_a0 = pvVar6;
                        iStack_9c = iVar4;
                        uVar2 = func_0x00e8f1d0(0x78);
                        uVar8 = CONCAT44(pUStack_a0,iStack_9c);
                        *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
                        cRam0141bee0 = '\x01';
                      }
                      pUStack_a0 = (UIForwardEvents *)((ulonglong)uVar8 >> 0x20);
                      iStack_9c = (int)uVar8;
                      if (*(char *)(iVar5 + 0x1c) == '\0') {
                        return;
                      }
                      bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar1) {
                        return;
                      }
                      pUVar3 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
                      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
                        uVar8 = func_0x00e899f0();
                        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
                        iVar4 = (int)uVar8;
                        uStack_a4 = 0x36a3f;
                        uStack_ac = 0x141bedc;
                        uStack_b0 = 0x141bee0;
                        iStack_b4 = iVar5;
                        ppppuStack_a8 = &ppppuStack_98;
                        if (cRam0141bee4 == '\0') {
                          uVar7 = func_0x00e8e7f8(9);
                          *(undefined4 *)PTR_DAT_0127c378 = uVar7;
                          uVar7 = func_0x00e8f1d0(0x79);
                          *(undefined4 *)PTR_DAT_0127c8e4 = uVar7;
                          cRam0141bee4 = '\x01';
                        }
                        if ((*(char *)(iVar4 + 0x1d) != '\0') &&
                           (bVar1 = UnityEngine.Object::op_Inequality
                                              ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                               (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                          pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
                          uStack_b8 = uVar2;
                          pvVar6 = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,
                                                           &uStack_b8);
                          if (pUVar3 == (UnityEngine_GameObject *)0x0) {
                            iVar4 = func_0x00e899f0();
                            *(undefined4 *)(iVar4 + 0x18) = 0x43480000;
                            *(undefined4 *)(iVar4 + 0x1c) = 0x43480000;
                            *(undefined1 *)(iVar4 + 0x22) = 1;
                            if (pcRam014249f4 == (code *)0x0) {
                              pcRam014249f4 =
                                   (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*pcRam014249f4)(iVar4);
                            return;
                          }
                          UnityEngine.GameObject::SendMessage
                                    (pUVar3,*(System_String **)PTR_DAT_0127c8e4,pvVar6,1,(void *)0x0
                                    );
                        }
                        return;
                      }
                      uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
                      register0x00000054 = (BADSPACEBASE *)(auStack_5c + -0xd);
                      unaff_r4 = pUStack_a0;
                      unaff_r5 = iStack_9c;
                      unaff_r7 = ppppuStack_98;
                      unaff_r8 = extraout_r2;
                      unaff_lr = uStack_94;
                      goto UnityEngine_GameObject_SendMessage;
                    }
                    UnityEngine.GameObject::SendMessage
                              (*(UnityEngine_GameObject **)(iVar4 + 0x10),
                               *(System_String **)PTR_DAT_0127c8dc,pvVar6,1,(void *)0x0);
                  }
                  return;
                }
                UnityEngine.GameObject::SendMessage
                          (*(UnityEngine_GameObject **)(iVar4 + 0x10),
                           *(System_String **)PTR_DAT_0127c8d8,(void *)((ulonglong)uVar8 >> 0x20),1,
                           (void *)0x0);
              }
              return;
            }
            UnityEngine.GameObject::SendMessage
                      (pUVar3,*(System_String **)PTR_DAT_0127c8d4,pvVar6,1,(void *)0x0);
          }
          return;
        }
        UnityEngine.GameObject::SendMessage
                  (pUVar3,*(System_String **)PTR_DAT_0127c8d0,pvVar6,1,(void *)0x0);
      }
      return;
    }
    uVar2 = *(undefined4 *)PTR_DAT_0127c8cc;
    register0x00000054 = (BADSPACEBASE *)(auStack_38 + 0x28);
    unaff_r4 = pUStack_20;
    unaff_r5 = uStack_1c;
    unaff_r7 = ppppuStack_18;
    unaff_lr = uStack_14;
  }
  else {
    uVar2 = *(undefined4 *)PTR_DAT_0127c8b4;
  }
UnityEngine_GameObject_SendMessage:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *****)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(UIForwardEvents **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
  if (pcRam01423eb4 == (code *)0x0) {
    pcRam01423eb4 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                 ,uVar2,1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423eb4)(pUVar3,uVar2,0,1);
  return;
}



// void UIForwardEvents__OnDoubleClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x3275c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDoubleClick(UIForwardEvents *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  void *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int ****unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar8;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *****pppppuStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  int iStack_8c;
  int ****ppppiStack_88;
  undefined4 uStack_84;
  int ****ppppiStack_70;
  undefined4 uStack_6c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  undefined4 auStack_4c [2];
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [4];
  UIForwardEvents *pUStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141becc == '\0') {
    uVar2 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar2;
    cRam0141becc = '\x01';
  }
  if (__this->onDoubleClick == false) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = __this->target;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    uVar2 = *(undefined4 *)PTR_DAT_0127c8cc;
UnityEngine_GameObject_SendMessage:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *****)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (pcRam01423eb4 == (code *)0x0) {
      pcRam01423eb4 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                   ,uVar2,1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423eb4)(pUVar3,uVar2,0,1);
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_14 = 0x367c3;
  uStack_20 = 0x141becc;
  pUStack_24 = __this;
  piStack_18 = (int *)(auStack_28 + 0x20);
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
    pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
    auStack_28[0] = extraout_r1;
    pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_28);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      uVar8 = func_0x00e899f0();
      iVar4 = (int)uVar8;
      uStack_30 = 0x3685d;
      ppiStack_34 = &piStack_18;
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
        pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
        auStack_4c[0] = (int)((ulonglong)uVar8 >> 0x20);
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_4c);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          uVar8 = func_0x00e899f0();
          iVar4 = (int)uVar8;
          uStack_54 = 0x36901;
          pppiStack_58 = &ppiStack_34;
          if (cRam0141bed8 == '\0') {
            uVar2 = func_0x00e8f1d0(0x76);
            *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
            cRam0141bed8 = '\x01';
          }
          if ((*(char *)(iVar4 + 0x1a) != '\0') &&
             (bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
            if (*(UnityEngine_GameObject **)(iVar4 + 0x10) == (UnityEngine_GameObject *)0x0) {
              uVar8 = func_0x00e899f0();
              pvVar5 = (void *)((ulonglong)uVar8 >> 0x20);
              iVar4 = (int)uVar8;
              uStack_6c = 0x3696b;
              unaff_r6 = 0x141bedc;
              ppppiStack_70 = &pppiStack_58;
              if (cRam0141bedc == '\0') {
                uVar2 = func_0x00e8f1d0(0x77);
                *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
                cRam0141bedc = '\x01';
              }
              if ((*(char *)(iVar4 + 0x1b) != '\0') &&
                 (bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                if (*(UnityEngine_GameObject **)(iVar4 + 0x10) == (UnityEngine_GameObject *)0x0) {
                  iVar6 = func_0x00e899f0();
                  uStack_84 = 0x369d7;
                  ppppiStack_88 = (int ****)&ppppiStack_70;
                  if (cRam0141bee0 == '\0') {
                    pvStack_90 = pvVar5;
                    iStack_8c = iVar4;
                    uVar2 = func_0x00e8f1d0(0x78);
                    uVar8 = CONCAT44(pvStack_90,iStack_8c);
                    *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
                    cRam0141bee0 = '\x01';
                  }
                  pvStack_90 = (void *)((ulonglong)uVar8 >> 0x20);
                  iStack_8c = (int)uVar8;
                  if (*(char *)(iVar6 + 0x1c) == '\0') {
                    return;
                  }
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (!bVar1) {
                    return;
                  }
                  pUVar3 = *(UnityEngine_GameObject **)(iVar6 + 0x10);
                  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
                    uVar8 = func_0x00e899f0();
                    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar4 = (int)uVar8;
                    uStack_94 = 0x36a3f;
                    uStack_9c = 0x141bedc;
                    uStack_a0 = 0x141bee0;
                    iStack_a4 = iVar6;
                    pppppuStack_98 = &ppppiStack_88;
                    if (cRam0141bee4 == '\0') {
                      uVar7 = func_0x00e8e7f8(9);
                      *(undefined4 *)PTR_DAT_0127c378 = uVar7;
                      uVar7 = func_0x00e8f1d0(0x79);
                      *(undefined4 *)PTR_DAT_0127c8e4 = uVar7;
                      cRam0141bee4 = '\x01';
                    }
                    if ((*(char *)(iVar4 + 0x1d) != '\0') &&
                       (bVar1 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                           (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                      pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
                      uStack_a8 = uVar2;
                      pvVar5 = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,
                                                       &uStack_a8);
                      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
                        iVar4 = func_0x00e899f0();
                        *(undefined4 *)(iVar4 + 0x18) = 0x43480000;
                        *(undefined4 *)(iVar4 + 0x1c) = 0x43480000;
                        *(undefined1 *)(iVar4 + 0x22) = 1;
                        if (pcRam014249f4 == (code *)0x0) {
                          pcRam014249f4 =
                               (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam014249f4)(iVar4);
                        return;
                      }
                      UnityEngine.GameObject::SendMessage
                                (pUVar3,*(System_String **)PTR_DAT_0127c8e4,pvVar5,1,(void *)0x0);
                    }
                    return;
                  }
                  uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
                  register0x00000054 = (BADSPACEBASE *)(auStack_4c + -0xd);
                  unaff_r4 = pvStack_90;
                  unaff_r5 = iStack_8c;
                  unaff_r7 = ppppiStack_88;
                  unaff_r8 = extraout_r2;
                  unaff_lr = uStack_84;
                  goto UnityEngine_GameObject_SendMessage;
                }
                UnityEngine.GameObject::SendMessage
                          (*(UnityEngine_GameObject **)(iVar4 + 0x10),
                           *(System_String **)PTR_DAT_0127c8dc,pvVar5,1,(void *)0x0);
              }
              return;
            }
            UnityEngine.GameObject::SendMessage
                      (*(UnityEngine_GameObject **)(iVar4 + 0x10),
                       *(System_String **)PTR_DAT_0127c8d8,(void *)((ulonglong)uVar8 >> 0x20),1,
                       (void *)0x0);
          }
          return;
        }
        UnityEngine.GameObject::SendMessage
                  (pUVar3,*(System_String **)PTR_DAT_0127c8d4,pvVar5,1,(void *)0x0);
      }
      return;
    }
    UnityEngine.GameObject::SendMessage
              (pUVar3,*(System_String **)PTR_DAT_0127c8d0,pvVar5,1,(void *)0x0);
  }
  return;
}



// void UIForwardEvents__OnSelect (UIForwardEvents_o* __this, bool selected, const MethodInfo* method);
// RVA 0x327c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnSelect(UIForwardEvents *__this,bool selected,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_GameObject *pUVar8;
  undefined8 uVar9;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  int iStack_7c;
  int ***pppiStack_78;
  undefined4 uStack_74;
  undefined1 ***pppuStack_60;
  undefined4 uStack_5c;
  undefined1 **ppuStack_48;
  undefined4 uStack_44;
  undefined4 auStack_3c [2];
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  
  if (cRam0141bed0 == '\0') {
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar2;
    cRam0141bed0 = '\x01';
  }
  if ((__this->onSelect != false) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    pUVar8 = __this->target;
    auStack_18[0] = selected;
    pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_18);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      uVar9 = func_0x00e899f0();
      iVar7 = (int)uVar9;
      uStack_20 = 0x3685d;
      puStack_24 = auStack_18 + 0x10;
      if (cRam0141bed4 == '\0') {
        uVar2 = func_0x00e8e7f8(0x4d);
        *(undefined4 *)PTR_DAT_0127c894 = uVar2;
        uVar2 = func_0x00e8f1d0(0x75);
        *(undefined4 *)PTR_DAT_0127c8d4 = uVar2;
        cRam0141bed4 = '\x01';
      }
      if ((*(char *)(iVar7 + 0x19) != '\0') &&
         (bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
        pUVar8 = *(UnityEngine_GameObject **)(iVar7 + 0x10);
        auStack_3c[0] = (int)((ulonglong)uVar9 >> 0x20);
        pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_3c);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          uVar9 = func_0x00e899f0();
          iVar7 = (int)uVar9;
          uStack_44 = 0x36901;
          ppuStack_48 = &puStack_24;
          if (cRam0141bed8 == '\0') {
            uVar2 = func_0x00e8f1d0(0x76);
            *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
            cRam0141bed8 = '\x01';
          }
          if ((*(char *)(iVar7 + 0x1a) != '\0') &&
             (bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
            if (*(UnityEngine_GameObject **)(iVar7 + 0x10) == (UnityEngine_GameObject *)0x0) {
              uVar9 = func_0x00e899f0();
              pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
              iVar7 = (int)uVar9;
              uStack_5c = 0x3696b;
              pppuStack_60 = &ppuStack_48;
              if (cRam0141bedc == '\0') {
                uVar2 = func_0x00e8f1d0(0x77);
                *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
                cRam0141bedc = '\x01';
              }
              if ((*(char *)(iVar7 + 0x1b) != '\0') &&
                 (bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                if (*(UnityEngine_GameObject **)(iVar7 + 0x10) == (UnityEngine_GameObject *)0x0) {
                  iVar4 = func_0x00e899f0();
                  uStack_74 = 0x369d7;
                  pppiStack_78 = (int ***)&pppuStack_60;
                  if (cRam0141bee0 == '\0') {
                    pvStack_80 = pvVar3;
                    iStack_7c = iVar7;
                    uVar2 = func_0x00e8f1d0(0x78);
                    uVar9 = CONCAT44(pvStack_80,iStack_7c);
                    *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
                    cRam0141bee0 = '\x01';
                  }
                  pvStack_80 = (void *)((ulonglong)uVar9 >> 0x20);
                  iStack_7c = (int)uVar9;
                  if (*(char *)(iVar4 + 0x1c) == '\0') {
                    return;
                  }
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  iVar7 = iStack_7c;
                  uStack_84 = pvStack_80;
                  if (!bVar1) {
                    return;
                  }
                  iVar5 = *(int *)(iVar4 + 0x10);
                  if (iVar5 != 0) {
                    uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
                    iStack_7c = 0x141bedc;
                    pvStack_80 = (void *)iVar7;
                    if (pcRam01423eb4 == (code *)0x0) {
                      pcRam01423eb4 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                                  ,uVar2,1,0);
                    }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01423eb4)(iVar5,uVar2,0,1);
                    return;
                  }
                  uVar9 = func_0x00e899f0();
                  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  iVar7 = (int)uVar9;
                  uStack_84 = (void *)0x36a3f;
                  uStack_8c = 0x141bedc;
                  uStack_90 = 0x141bee0;
                  iStack_94 = iVar4;
                  ppppuStack_88 = &pppiStack_78;
                  if (cRam0141bee4 == '\0') {
                    uVar6 = func_0x00e8e7f8(9);
                    *(undefined4 *)PTR_DAT_0127c378 = uVar6;
                    uVar6 = func_0x00e8f1d0(0x79);
                    *(undefined4 *)PTR_DAT_0127c8e4 = uVar6;
                    cRam0141bee4 = '\x01';
                  }
                  if ((*(char *)(iVar7 + 0x1d) != '\0') &&
                     (bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                                         (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                    pUVar8 = *(UnityEngine_GameObject **)(iVar7 + 0x10);
                    uStack_98 = uVar2;
                    pvVar3 = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,
                                                     &uStack_98);
                    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                      iVar7 = func_0x00e899f0();
                      *(undefined4 *)(iVar7 + 0x18) = 0x43480000;
                      *(undefined4 *)(iVar7 + 0x1c) = 0x43480000;
                      *(undefined1 *)(iVar7 + 0x22) = 1;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar7);
                      return;
                    }
                    UnityEngine.GameObject::SendMessage
                              (pUVar8,*(System_String **)PTR_DAT_0127c8e4,pvVar3,1,(void *)0x0);
                  }
                  return;
                }
                UnityEngine.GameObject::SendMessage
                          (*(UnityEngine_GameObject **)(iVar7 + 0x10),
                           *(System_String **)PTR_DAT_0127c8dc,pvVar3,1,(void *)0x0);
              }
              return;
            }
            UnityEngine.GameObject::SendMessage
                      (*(UnityEngine_GameObject **)(iVar7 + 0x10),
                       *(System_String **)PTR_DAT_0127c8d8,(void *)((ulonglong)uVar9 >> 0x20),1,
                       (void *)0x0);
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



// void UIForwardEvents__OnDrag (UIForwardEvents_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x3285c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDrag(UIForwardEvents *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_GameObject *pUVar8;
  undefined8 uVar9;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  void *pvStack_64;
  int iStack_60;
  void ****ppppvStack_5c;
  undefined4 uStack_58;
  void ***pppvStack_44;
  undefined4 uStack_40;
  void **ppvStack_2c;
  undefined4 uStack_28;
  void *apvStack_20 [2];
  
  if (cRam0141bed4 == '\0') {
    uVar2 = func_0x00e8e7f8(delta.x,0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar2;
    uVar2 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar2;
    cRam0141bed4 = '\x01';
  }
  if ((__this->onDrag != false) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    pUVar8 = __this->target;
    apvStack_20[0] = method;
    pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,apvStack_20);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      uVar9 = func_0x00e899f0();
      iVar7 = (int)uVar9;
      uStack_28 = 0x36901;
      ppvStack_2c = apvStack_20 + 6;
      if (cRam0141bed8 == '\0') {
        uVar2 = func_0x00e8f1d0(0x76);
        *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
        cRam0141bed8 = '\x01';
      }
      if ((*(char *)(iVar7 + 0x1a) != '\0') &&
         (bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
        if (*(UnityEngine_GameObject **)(iVar7 + 0x10) == (UnityEngine_GameObject *)0x0) {
          uVar9 = func_0x00e899f0();
          pvVar3 = (void *)((ulonglong)uVar9 >> 0x20);
          iVar7 = (int)uVar9;
          uStack_40 = 0x3696b;
          pppvStack_44 = &ppvStack_2c;
          if (cRam0141bedc == '\0') {
            uVar2 = func_0x00e8f1d0(0x77);
            *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
            cRam0141bedc = '\x01';
          }
          if ((*(char *)(iVar7 + 0x1b) != '\0') &&
             (bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
            if (*(UnityEngine_GameObject **)(iVar7 + 0x10) == (UnityEngine_GameObject *)0x0) {
              iVar4 = func_0x00e899f0();
              uStack_58 = 0x369d7;
              ppppvStack_5c = &pppvStack_44;
              if (cRam0141bee0 == '\0') {
                pvStack_64 = pvVar3;
                iStack_60 = iVar7;
                uVar2 = func_0x00e8f1d0(0x78);
                uVar9 = CONCAT44(pvStack_64,iStack_60);
                *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
                cRam0141bee0 = '\x01';
              }
              pvStack_64 = (void *)((ulonglong)uVar9 >> 0x20);
              iStack_60 = (int)uVar9;
              if (*(char *)(iVar4 + 0x1c) == '\0') {
                return;
              }
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              iVar7 = iStack_60;
              uStack_68 = pvStack_64;
              if (!bVar1) {
                return;
              }
              iVar5 = *(int *)(iVar4 + 0x10);
              if (iVar5 != 0) {
                uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
                iStack_60 = 0x141bedc;
                pvStack_64 = (void *)iVar7;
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
              uVar9 = func_0x00e899f0();
              uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar7 = (int)uVar9;
              uStack_68 = (void *)0x36a3f;
              uStack_70 = 0x141bedc;
              uStack_74 = 0x141bee0;
              iStack_78 = iVar4;
              pppiStack_6c = (int ***)&ppppvStack_5c;
              if (cRam0141bee4 == '\0') {
                uVar6 = func_0x00e8e7f8(9);
                *(undefined4 *)PTR_DAT_0127c378 = uVar6;
                uVar6 = func_0x00e8f1d0(0x79);
                *(undefined4 *)PTR_DAT_0127c8e4 = uVar6;
                cRam0141bee4 = '\x01';
              }
              if ((*(char *)(iVar7 + 0x1d) != '\0') &&
                 (bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                                     (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
                pUVar8 = *(UnityEngine_GameObject **)(iVar7 + 0x10);
                uStack_7c = uVar2;
                pvVar3 = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,&uStack_7c);
                if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                  iVar7 = func_0x00e899f0();
                  *(undefined4 *)(iVar7 + 0x18) = 0x43480000;
                  *(undefined4 *)(iVar7 + 0x1c) = 0x43480000;
                  *(undefined1 *)(iVar7 + 0x22) = 1;
                  if (pcRam014249f4 == (code *)0x0) {
                    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam014249f4)(iVar7);
                  return;
                }
                UnityEngine.GameObject::SendMessage
                          (pUVar8,*(System_String **)PTR_DAT_0127c8e4,pvVar3,1,(void *)0x0);
              }
              return;
            }
            UnityEngine.GameObject::SendMessage
                      (*(UnityEngine_GameObject **)(iVar7 + 0x10),
                       *(System_String **)PTR_DAT_0127c8dc,pvVar3,1,(void *)0x0);
          }
          return;
        }
        UnityEngine.GameObject::SendMessage
                  (*(UnityEngine_GameObject **)(iVar7 + 0x10),*(System_String **)PTR_DAT_0127c8d8,
                   (void *)((ulonglong)uVar9 >> 0x20),1,(void *)0x0);
      }
      return;
    }
    UnityEngine.GameObject::SendMessage
              (pUVar8,*(System_String **)PTR_DAT_0127c8d4,pvVar3,1,(void *)0x0);
  }
  return;
}



// void UIForwardEvents__OnDrop (UIForwardEvents_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x32900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDrop(UIForwardEvents *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *value;
  UnityEngine_GameObject *__this_00;
  undefined8 uVar6;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (cRam0141bed8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar2;
    cRam0141bed8 = '\x01';
  }
  if ((__this->onDrop != false) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    if (__this->target == (UnityEngine_GameObject *)0x0) {
      uVar6 = func_0x00e899f0();
      iVar3 = (int)uVar6;
      if (cRam0141bedc == '\0') {
        uVar2 = func_0x00e8f1d0(0x77);
        *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
        cRam0141bedc = '\x01';
      }
      if ((*(char *)(iVar3 + 0x1b) != '\0') &&
         (bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
        if (*(UnityEngine_GameObject **)(iVar3 + 0x10) == (UnityEngine_GameObject *)0x0) {
          iVar3 = func_0x00e899f0();
          if (cRam0141bee0 == '\0') {
            uVar2 = func_0x00e8f1d0(0x78);
            *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
            cRam0141bee0 = '\x01';
          }
          if (*(char *)(iVar3 + 0x1c) == '\0') {
            return;
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar4 = *(int *)(iVar3 + 0x10);
          if (iVar4 != 0) {
            uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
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
          uVar6 = func_0x00e899f0();
          uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar4 = (int)uVar6;
          uStack_4c = 0x141bedc;
          uStack_50 = 0x141bee0;
          iStack_54 = iVar3;
          if (cRam0141bee4 == '\0') {
            uVar5 = func_0x00e8e7f8(9);
            *(undefined4 *)PTR_DAT_0127c378 = uVar5;
            uVar5 = func_0x00e8f1d0(0x79);
            *(undefined4 *)PTR_DAT_0127c8e4 = uVar5;
            cRam0141bee4 = '\x01';
          }
          if ((*(char *)(iVar4 + 0x1d) != '\0') &&
             (bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                                 (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
            __this_00 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
            uStack_58 = uVar2;
            value = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,&uStack_58);
            if (__this_00 == (UnityEngine_GameObject *)0x0) {
              iVar3 = func_0x00e899f0();
              *(undefined4 *)(iVar3 + 0x18) = 0x43480000;
              *(undefined4 *)(iVar3 + 0x1c) = 0x43480000;
              *(undefined1 *)(iVar3 + 0x22) = 1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar3);
              return;
            }
            UnityEngine.GameObject::SendMessage
                      (__this_00,*(System_String **)PTR_DAT_0127c8e4,value,1,(void *)0x0);
          }
          return;
        }
        UnityEngine.GameObject::SendMessage
                  (*(UnityEngine_GameObject **)(iVar3 + 0x10),*(System_String **)PTR_DAT_0127c8dc,
                   (void *)((ulonglong)uVar6 >> 0x20),1,(void *)0x0);
      }
      return;
    }
    UnityEngine.GameObject::SendMessage
              (__this->target,*(System_String **)PTR_DAT_0127c8d8,go,1,(void *)0x0);
  }
  return;
}



// void UIForwardEvents__OnInput (UIForwardEvents_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3296c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnInput(UIForwardEvents *__this,System_String *text,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *value;
  UnityEngine_GameObject *__this_00;
  undefined8 uVar6;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141bedc == '\0') {
    uVar2 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar2;
    cRam0141bedc = '\x01';
  }
  if ((__this->onInput != false) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    if (__this->target == (UnityEngine_GameObject *)0x0) {
      iVar3 = func_0x00e899f0();
      if (cRam0141bee0 == '\0') {
        uVar2 = func_0x00e8f1d0(0x78);
        *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
        cRam0141bee0 = '\x01';
      }
      if (*(char *)(iVar3 + 0x1c) == '\0') {
        return;
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      iVar4 = *(int *)(iVar3 + 0x10);
      if (iVar4 != 0) {
        uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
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
      uVar6 = func_0x00e899f0();
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar4 = (int)uVar6;
      uStack_34 = 0x141bedc;
      uStack_38 = 0x141bee0;
      iStack_3c = iVar3;
      if (cRam0141bee4 == '\0') {
        uVar5 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar5;
        uVar5 = func_0x00e8f1d0(0x79);
        *(undefined4 *)PTR_DAT_0127c8e4 = uVar5;
        cRam0141bee4 = '\x01';
      }
      if ((*(char *)(iVar4 + 0x1d) != '\0') &&
         (bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x10),
                             (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
        __this_00 = *(UnityEngine_GameObject **)(iVar4 + 0x10);
        uStack_40 = uVar2;
        value = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,&uStack_40);
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          iVar3 = func_0x00e899f0();
          *(undefined4 *)(iVar3 + 0x18) = 0x43480000;
          *(undefined4 *)(iVar3 + 0x1c) = 0x43480000;
          *(undefined1 *)(iVar3 + 0x22) = 1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar3);
          return;
        }
        UnityEngine.GameObject::SendMessage
                  (__this_00,*(System_String **)PTR_DAT_0127c8e4,value,1,(void *)0x0);
      }
      return;
    }
    UnityEngine.GameObject::SendMessage
              (__this->target,*(System_String **)PTR_DAT_0127c8dc,text,1,(void *)0x0);
  }
  return;
}



// void UIForwardEvents__OnSubmit (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x329d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnSubmit(UIForwardEvents *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  undefined4 uVar4;
  void *value;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  UIForwardEvents *pUStack_24;
  undefined4 uStack_20;
  
  if (cRam0141bee0 == '\0') {
    uVar2 = func_0x00e8f1d0(0x78);
    *(undefined4 *)PTR_DAT_0127c8e0 = uVar2;
    cRam0141bee0 = '\x01';
  }
  if (__this->onSubmit == false) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = __this->target;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    uVar2 = *(undefined4 *)PTR_DAT_0127c8e0;
    if (pcRam01423eb4 == (code *)0x0) {
      pcRam01423eb4 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                   ,uVar2,1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423eb4)(pUVar3,uVar2,0,1);
    return;
  }
  uVar6 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  uStack_20 = 0x141bee0;
  pUStack_24 = __this;
  if (cRam0141bee4 == '\0') {
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8f1d0(0x79);
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar4;
    cRam0141bee4 = '\x01';
  }
  if ((*(char *)(iVar5 + 0x1d) != '\0') &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0), bVar1)) {
    pUVar3 = *(UnityEngine_GameObject **)(iVar5 + 0x10);
    uStack_28 = uVar2;
    value = (void *)func_0x00e91990(uVar2,*(undefined4 *)PTR_DAT_0127c378,&uStack_28);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      iVar5 = func_0x00e899f0();
      *(undefined4 *)(iVar5 + 0x18) = 0x43480000;
      *(undefined4 *)(iVar5 + 0x1c) = 0x43480000;
      *(undefined1 *)(iVar5 + 0x22) = 1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    UnityEngine.GameObject::SendMessage
              (pUVar3,*(System_String **)PTR_DAT_0127c8e4,value,1,(void *)0x0);
  }
  return;
}



// void UIForwardEvents__OnScroll (UIForwardEvents_o* __this, float delta, const MethodInfo* method);
// RVA 0x32a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnScroll(UIForwardEvents *__this,float delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *value;
  int iVar3;
  UnityEngine_GameObject *__this_00;
  void *pvStack_18;
  
  if (cRam0141bee4 == '\0') {
    uVar2 = func_0x00e8e7f8(delta,9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8f1d0(0x79);
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar2;
    cRam0141bee4 = '\x01';
  }
  if ((__this->onScroll != false) &&
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar1)) {
    __this_00 = __this->target;
    pvStack_18 = method;
    value = (void *)func_0x00e91990(method,*(undefined4 *)PTR_DAT_0127c378,&pvStack_18);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      iVar3 = func_0x00e899f0();
      *(undefined4 *)(iVar3 + 0x18) = 0x43480000;
      *(undefined4 *)(iVar3 + 0x1c) = 0x43480000;
      *(undefined1 *)(iVar3 + 0x22) = 1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    UnityEngine.GameObject::SendMessage
              (__this_00,*(System_String **)PTR_DAT_0127c8e4,value,1,(void *)0x0);
  }
  return;
}



