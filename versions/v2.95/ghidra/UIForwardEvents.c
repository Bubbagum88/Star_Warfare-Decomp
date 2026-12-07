// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIForwardEvents___ctor (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x325bc

void UIForwardEvents::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIForwardEvents__OnHover (UIForwardEvents_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x325c4

void UIForwardEvents::OnHover(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  int iVar6;
  undefined4 *****pppppuVar7;
  undefined4 unaff_r8;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *****pppppuStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 *****pppppuStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 *****pppppuStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *****pppppuStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 auStack_94 [2];
  undefined4 *****pppppuStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *****pppppuStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 *****pppppuStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 *****pppppuStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  
  if (cRam0141bec0 == '\0') {
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x72);
    *(undefined4 *)PTR_DAT_0127c8c8 = uVar1;
    cRam0141bec0 = '\x01';
  }
  if ((*(char *)(param_1 + 0x14) != '\0') &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 == 1))
  {
    iVar2 = *(int *)(param_1 + 0x10);
    pppuStack_18._0_1_ = (undefined1)param_2;
    uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&pppuStack_18);
    uVar1 = (undefined4)uVar10;
    if (iVar2 == 0) {
      uVar10 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar10 >> 0x20),uVar1);
      iVar4 = (int)((ulonglong)uVar10 >> 0x20);
      iVar3 = (int)uVar10;
      uStack_20 = 0x3665d;
      uStack_28 = 0x141bec0;
      iVar6 = 0x141bec4;
      uStack_30 = param_2;
      iStack_2c = iVar2;
      ppppuStack_24 = (undefined4 ****)(auStack_34 + 0x2c);
      if (cRam0141bec4 == '\0') {
        uVar1 = func_0x00e8e7f8(2);
        *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
        uVar1 = func_0x00e8f1d0(0x6c);
        *(undefined4 *)PTR_DAT_0127c8b0 = uVar1;
        cRam0141bec4 = '\x01';
      }
      if ((*(char *)(iVar3 + 0x15) != '\0') &&
         (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0), iVar2 == 1
         )) {
        iVar2 = *(int *)(iVar3 + 0x10);
        auStack_34[0] = (undefined1)((ulonglong)uVar10 >> 0x20);
        uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_34);
        uVar1 = (undefined4)uVar10;
        if (iVar2 == 0) {
          iVar3 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar10 >> 0x20),uVar1);
          iStack_3c = 0x366f5;
          iStack_48 = iVar4;
          iStack_44 = iVar2;
          pppppuStack_40 = &ppppuStack_24;
          if (cRam0141bec8 == '\0') {
            uVar1 = func_0x00e8f1d0(0x6d);
            *(undefined4 *)PTR_DAT_0127c8b4 = uVar1;
            cRam0141bec8 = '\x01';
          }
          if (*(char *)(iVar3 + 0x16) == '\0') {
            return;
          }
          iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
          if (iVar2 != 1) {
            return;
          }
          iVar2 = *(int *)(iVar3 + 0x10);
          if (iVar2 == 0) {
            iVar4 = func_0x00e899f0();
            iStack_4c = 0x3675b;
            iStack_54 = 0x141bec8;
            iStack_58 = iVar3;
            pppppuStack_50 = &pppppuStack_40;
            if (cRam0141becc == '\0') {
              uVar1 = func_0x00e8f1d0(0x73);
              *(undefined4 *)PTR_DAT_0127c8cc = uVar1;
              cRam0141becc = '\x01';
            }
            if (*(char *)(iVar4 + 0x17) == '\0') {
              return;
            }
            iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
            if (iVar2 != 1) {
              return;
            }
            iVar2 = *(int *)(iVar4 + 0x10);
            if (iVar2 == 0) {
              iVar2 = func_0x00e899f0();
              uStack_5c = 0x367c3;
              uStack_64 = 0x141bec4;
              uStack_68 = 0x141becc;
              iStack_6c = iVar4;
              pppppuStack_60 = &pppppuStack_50;
              if (cRam0141bed0 == '\0') {
                uVar1 = func_0x00e8e7f8(2);
                *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
                uVar1 = func_0x00e8f1d0(0x74);
                *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
                cRam0141bed0 = '\x01';
              }
              if ((*(char *)(iVar2 + 0x18) != '\0') &&
                 (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0),
                 iVar3 == 1)) {
                iVar2 = *(int *)(iVar2 + 0x10);
                auStack_70[0] = extraout_r1;
                uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_70);
                uVar1 = (undefined4)uVar10;
                if (iVar2 == 0) {
                  uVar10 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar10 >> 0x20),uVar1);
                  uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar2 = (int)uVar10;
                  uStack_78 = 0x3685d;
                  pppppuStack_7c = &pppppuStack_60;
                  if (cRam0141bed4 == '\0') {
                    uVar5 = func_0x00e8e7f8(0x4d);
                    *(undefined4 *)PTR_DAT_0127c894 = uVar5;
                    uVar5 = func_0x00e8f1d0(0x75);
                    *(undefined4 *)PTR_DAT_0127c8d4 = uVar5;
                    cRam0141bed4 = '\x01';
                  }
                  if ((*(char *)(iVar2 + 0x19) != '\0') &&
                     (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0)
                     , iVar3 == 1)) {
                    iVar2 = *(int *)(iVar2 + 0x10);
                    auStack_94[0] = uVar1;
                    uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_94);
                    uVar5 = (undefined4)uVar10;
                    if (iVar2 == 0) {
                      uVar10 = func_0x00e899f0(uVar5,(int)((ulonglong)uVar10 >> 0x20),uVar5);
                      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
                      iVar3 = (int)uVar10;
                      uStack_9c = 0x36901;
                      uStack_ac = 0x141bed4;
                      uStack_a8 = uVar1;
                      iStack_a4 = iVar2;
                      pppppuStack_a0 = &pppppuStack_7c;
                      if (cRam0141bed8 == '\0') {
                        uVar1 = func_0x00e8f1d0(0x76);
                        *(undefined4 *)PTR_DAT_0127c8d8 = uVar1;
                        cRam0141bed8 = '\x01';
                      }
                      if ((*(char *)(iVar3 + 0x1a) != '\0') &&
                         (iVar2 = UnityEngine.Object::op_Inequality
                                            (0,*(undefined4 *)(iVar3 + 0x10),0,0), iVar2 == 1)) {
                        if (*(int *)(iVar3 + 0x10) == 0) {
                          uVar11 = func_0x00e899f0();
                          uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                          iVar2 = (int)uVar11;
                          uStack_b4 = 0x3696b;
                          uStack_bc = 0x141bed8;
                          iVar6 = 0x141bedc;
                          pppppuStack_b8 = &pppppuStack_a0;
                          if (cRam0141bedc == '\0') {
                            uStack_c4 = uVar5;
                            iStack_c0 = iVar3;
                            uVar5 = func_0x00e8f1d0(0x77);
                            uVar10 = CONCAT44(uStack_c4,iStack_c0);
                            *(undefined4 *)PTR_DAT_0127c8dc = uVar5;
                            cRam0141bedc = '\x01';
                          }
                          uStack_c4 = (undefined4)((ulonglong)uVar10 >> 0x20);
                          iStack_c0 = (int)uVar10;
                          if ((*(char *)(iVar2 + 0x1b) != '\0') &&
                             (iVar3 = UnityEngine.Object::op_Inequality
                                                (0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar3 == 1))
                          {
                            if (*(int *)(iVar2 + 0x10) == 0) {
                              iVar3 = func_0x00e899f0();
                              iStack_cc = 0x369d7;
                              pppppuStack_d0 = &pppppuStack_b8;
                              if (cRam0141bee0 == '\0') {
                                iStack_d8 = uVar1;
                                iStack_d4 = iVar2;
                                uVar1 = func_0x00e8f1d0(0x78);
                                uVar11 = CONCAT44(iStack_d8,iStack_d4);
                                *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
                                cRam0141bee0 = '\x01';
                              }
                              iStack_d8 = (int)((ulonglong)uVar11 >> 0x20);
                              iStack_d4 = (int)uVar11;
                              if (*(char *)(iVar3 + 0x1c) == '\0') {
                                return;
                              }
                              iVar2 = UnityEngine.Object::op_Inequality
                                                (0,*(undefined4 *)(iVar3 + 0x10),0,0);
                              if (iVar2 != 1) {
                                return;
                              }
                              iVar2 = *(int *)(iVar3 + 0x10);
                              if (iVar2 == 0) {
                                uVar10 = func_0x00e899f0();
                                uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
                                iVar2 = (int)uVar10;
                                uStack_dc = 0x36a3f;
                                uStack_e4 = 0x141bedc;
                                uStack_e8 = 0x141bee0;
                                iStack_ec = iVar3;
                                pppppuStack_e0 = &pppppuStack_d0;
                                if (cRam0141bee4 == '\0') {
                                  uVar5 = func_0x00e8e7f8(9);
                                  *(undefined4 *)PTR_DAT_0127c378 = uVar5;
                                  uVar5 = func_0x00e8f1d0(0x79);
                                  *(undefined4 *)PTR_DAT_0127c8e4 = uVar5;
                                  cRam0141bee4 = '\x01';
                                }
                                if ((*(char *)(iVar2 + 0x1d) != '\0') &&
                                   (iVar3 = UnityEngine.Object::op_Inequality
                                                      (0,*(undefined4 *)(iVar2 + 0x10),0,0),
                                   iVar3 == 1)) {
                                  iVar2 = *(int *)(iVar2 + 0x10);
                                  uStack_f0 = uVar1;
                                  uVar10 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,
                                                           &uStack_f0);
                                  uVar1 = (undefined4)uVar10;
                                  if (iVar2 == 0) {
                                    iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar10 >> 0x20),
                                                            uVar1);
                                    *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
                                    *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
                                    *(undefined1 *)(iVar2 + 0x22) = 1;
                                    if (pcRam014249f4 == (code *)0x0) {
                                      pcRam014249f4 =
                                           (code *)func_0x00e8c184(
                                                  "UnityEngine.MonoBehaviour::.ctor()");
                                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                    (*pcRam014249f4)(iVar2);
                                    return;
                                  }
                                  UnityEngine.GameObject::SendMessage
                                            (iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
                                }
                                return;
                              }
                              uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
                              piVar8 = &uStack_c8;
                              iVar3 = iStack_d8;
                              iVar4 = iStack_d4;
                              pppppuVar7 = pppppuStack_d0;
                              unaff_r8 = extraout_r2;
                              iVar9 = iStack_cc;
                              goto UnityEngine_GameObject_SendMessage;
                            }
                            uStack_c8 = 0;
                            UnityEngine.GameObject::SendMessage
                                      (*(int *)(iVar2 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,uVar1,
                                       1);
                          }
                          return;
                        }
                        uStack_b0 = 0;
                        UnityEngine.GameObject::SendMessage
                                  (*(int *)(iVar3 + 0x10),*(undefined4 *)PTR_DAT_0127c8d8,uVar5,1);
                      }
                      return;
                    }
                    uStack_98 = 0;
                    UnityEngine.GameObject::SendMessage
                              (iVar2,*(undefined4 *)PTR_DAT_0127c8d4,uVar5,1);
                  }
                  return;
                }
                uStack_74 = 0;
                UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d0,uVar1,1);
              }
              return;
            }
            uVar1 = *(undefined4 *)PTR_DAT_0127c8cc;
            piVar8 = &iStack_48;
            iVar3 = iStack_58;
            iVar4 = iStack_54;
            pppppuVar7 = pppppuStack_50;
            iVar9 = iStack_4c;
          }
          else {
            uVar1 = *(undefined4 *)PTR_DAT_0127c8b4;
            piVar8 = &uStack_38;
            iVar3 = iStack_48;
            iVar4 = iStack_44;
            pppppuVar7 = pppppuStack_40;
            iVar9 = iStack_3c;
          }
UnityEngine_GameObject_SendMessage:
          piVar8[-1] = iVar9;
          piVar8[-2] = (int)pppppuVar7;
          piVar8[-3] = iVar6;
          piVar8[-4] = iVar4;
          piVar8[-5] = iVar3;
          piVar8[-6] = unaff_r8;
          if (pcRam01423eb4 == (code *)0x0) {
            pcRam01423eb4 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                         ,uVar1,1,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423eb4)(iVar2,uVar1,0,1);
          return;
        }
        uStack_38 = 0;
        UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8b0,uVar1,1);
      }
      return;
    }
    uStack_1c = 0;
    UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8c8,uVar1,1);
  }
  return;
}



// void UIForwardEvents__OnPress (UIForwardEvents_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x3265c

void UIForwardEvents::OnPress(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 unaff_r8;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 ****ppppuStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 ****ppppuStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 ****ppppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 ****ppppuStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 ****ppppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 ****ppppuStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 ****ppppuStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 ****ppppuStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  
  iVar6 = 0x141bec4;
  if (cRam0141bec4 == '\0') {
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar1;
    cRam0141bec4 = '\x01';
  }
  if ((*(char *)(param_1 + 0x15) != '\0') &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 == 1))
  {
    iVar2 = *(int *)(param_1 + 0x10);
    pppuStack_18._0_1_ = (undefined1)param_2;
    uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,&pppuStack_18);
    uVar1 = (undefined4)uVar10;
    if (iVar2 == 0) {
      iVar3 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar10 >> 0x20),uVar1);
      iStack_20 = 0x366f5;
      iStack_2c = param_2;
      iStack_28 = iVar2;
      ppppuStack_24 = (undefined4 ****)(auStack_54 + 0x4c);
      if (cRam0141bec8 == '\0') {
        uVar1 = func_0x00e8f1d0(0x6d);
        *(undefined4 *)PTR_DAT_0127c8b4 = uVar1;
        cRam0141bec8 = '\x01';
      }
      if (*(char *)(iVar3 + 0x16) == '\0') {
        return;
      }
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
      if (iVar2 != 1) {
        return;
      }
      iVar2 = *(int *)(iVar3 + 0x10);
      if (iVar2 == 0) {
        iVar4 = func_0x00e899f0();
        iStack_30 = 0x3675b;
        iStack_38 = 0x141bec8;
        iStack_3c = iVar3;
        ppppuStack_34 = &ppppuStack_24;
        if (cRam0141becc == '\0') {
          uVar1 = func_0x00e8f1d0(0x73);
          *(undefined4 *)PTR_DAT_0127c8cc = uVar1;
          cRam0141becc = '\x01';
        }
        if (*(char *)(iVar4 + 0x17) == '\0') {
          return;
        }
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
        if (iVar2 != 1) {
          return;
        }
        iVar2 = *(int *)(iVar4 + 0x10);
        if (iVar2 == 0) {
          iVar6 = func_0x00e899f0();
          uStack_40 = 0x367c3;
          uStack_48 = 0x141bec4;
          uStack_4c = 0x141becc;
          iStack_50 = iVar4;
          ppppuStack_44 = &ppppuStack_34;
          if (cRam0141bed0 == '\0') {
            uVar1 = func_0x00e8e7f8(2);
            *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
            uVar1 = func_0x00e8f1d0(0x74);
            *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
            cRam0141bed0 = '\x01';
          }
          if ((*(char *)(iVar6 + 0x18) != '\0') &&
             (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0),
             iVar2 == 1)) {
            iVar6 = *(int *)(iVar6 + 0x10);
            auStack_54[0] = extraout_r1;
            uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_54);
            uVar1 = (undefined4)uVar10;
            if (iVar6 == 0) {
              uVar10 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar10 >> 0x20),uVar1);
              uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
              iVar6 = (int)uVar10;
              uStack_5c = 0x3685d;
              ppppuStack_60 = &ppppuStack_44;
              if (cRam0141bed4 == '\0') {
                uVar5 = func_0x00e8e7f8(0x4d);
                *(undefined4 *)PTR_DAT_0127c894 = uVar5;
                uVar5 = func_0x00e8f1d0(0x75);
                *(undefined4 *)PTR_DAT_0127c8d4 = uVar5;
                cRam0141bed4 = '\x01';
              }
              if ((*(char *)(iVar6 + 0x19) != '\0') &&
                 (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x10),0,0),
                 iVar2 == 1)) {
                iVar6 = *(int *)(iVar6 + 0x10);
                auStack_78[0] = uVar1;
                uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_78);
                uVar5 = (undefined4)uVar10;
                if (iVar6 == 0) {
                  uVar10 = func_0x00e899f0(uVar5,(int)((ulonglong)uVar10 >> 0x20),uVar5);
                  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar2 = (int)uVar10;
                  uStack_80 = 0x36901;
                  uStack_90 = 0x141bed4;
                  uStack_8c = uVar1;
                  iStack_88 = iVar6;
                  ppppuStack_84 = &ppppuStack_60;
                  if (cRam0141bed8 == '\0') {
                    uVar1 = func_0x00e8f1d0(0x76);
                    *(undefined4 *)PTR_DAT_0127c8d8 = uVar1;
                    cRam0141bed8 = '\x01';
                  }
                  if ((*(char *)(iVar2 + 0x1a) != '\0') &&
                     (iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0)
                     , iVar6 == 1)) {
                    if (*(int *)(iVar2 + 0x10) == 0) {
                      uVar11 = func_0x00e899f0();
                      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      iVar3 = (int)uVar11;
                      uStack_98 = 0x3696b;
                      uStack_a0 = 0x141bed8;
                      iVar6 = 0x141bedc;
                      ppppuStack_9c = &ppppuStack_84;
                      if (cRam0141bedc == '\0') {
                        uStack_a8 = uVar5;
                        iStack_a4 = iVar2;
                        uVar5 = func_0x00e8f1d0(0x77);
                        uVar10 = CONCAT44(uStack_a8,iStack_a4);
                        *(undefined4 *)PTR_DAT_0127c8dc = uVar5;
                        cRam0141bedc = '\x01';
                      }
                      uStack_a8 = (undefined4)((ulonglong)uVar10 >> 0x20);
                      iStack_a4 = (int)uVar10;
                      if ((*(char *)(iVar3 + 0x1b) != '\0') &&
                         (iVar2 = UnityEngine.Object::op_Inequality
                                            (0,*(undefined4 *)(iVar3 + 0x10),0,0), iVar2 == 1)) {
                        if (*(int *)(iVar3 + 0x10) == 0) {
                          iVar4 = func_0x00e899f0();
                          iStack_b0 = 0x369d7;
                          ppppuStack_b4 = &ppppuStack_9c;
                          if (cRam0141bee0 == '\0') {
                            iStack_bc = uVar1;
                            iStack_b8 = iVar3;
                            uVar1 = func_0x00e8f1d0(0x78);
                            uVar11 = CONCAT44(iStack_bc,iStack_b8);
                            *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
                            cRam0141bee0 = '\x01';
                          }
                          iStack_bc = (int)((ulonglong)uVar11 >> 0x20);
                          iStack_b8 = (int)uVar11;
                          if (*(char *)(iVar4 + 0x1c) == '\0') {
                            return;
                          }
                          iVar2 = UnityEngine.Object::op_Inequality
                                            (0,*(undefined4 *)(iVar4 + 0x10),0,0);
                          if (iVar2 != 1) {
                            return;
                          }
                          iVar2 = *(int *)(iVar4 + 0x10);
                          if (iVar2 == 0) {
                            uVar10 = func_0x00e899f0();
                            uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
                            iVar6 = (int)uVar10;
                            uStack_c0 = 0x36a3f;
                            uStack_c8 = 0x141bedc;
                            uStack_cc = 0x141bee0;
                            iStack_d0 = iVar4;
                            ppppuStack_c4 = &ppppuStack_b4;
                            if (cRam0141bee4 == '\0') {
                              uVar5 = func_0x00e8e7f8(9);
                              *(undefined4 *)PTR_DAT_0127c378 = uVar5;
                              uVar5 = func_0x00e8f1d0(0x79);
                              *(undefined4 *)PTR_DAT_0127c8e4 = uVar5;
                              cRam0141bee4 = '\x01';
                            }
                            if ((*(char *)(iVar6 + 0x1d) != '\0') &&
                               (iVar2 = UnityEngine.Object::op_Inequality
                                                  (0,*(undefined4 *)(iVar6 + 0x10),0,0), iVar2 == 1)
                               ) {
                              iVar6 = *(int *)(iVar6 + 0x10);
                              uStack_d4 = uVar1;
                              uVar10 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,
                                                       &uStack_d4);
                              uVar1 = (undefined4)uVar10;
                              if (iVar6 == 0) {
                                iVar6 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar10 >> 0x20),uVar1
                                                       );
                                *(undefined4 *)(iVar6 + 0x18) = 0x43480000;
                                *(undefined4 *)(iVar6 + 0x1c) = 0x43480000;
                                *(undefined1 *)(iVar6 + 0x22) = 1;
                                if (pcRam014249f4 == (code *)0x0) {
                                  pcRam014249f4 =
                                       (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()")
                                  ;
                                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*pcRam014249f4)(iVar6);
                                return;
                              }
                              UnityEngine.GameObject::SendMessage
                                        (iVar6,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
                            }
                            return;
                          }
                          uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
                          piVar8 = &uStack_ac;
                          iVar3 = iStack_bc;
                          iVar4 = iStack_b8;
                          ppppuVar7 = ppppuStack_b4;
                          unaff_r8 = extraout_r2;
                          iVar9 = iStack_b0;
                          goto UnityEngine_GameObject_SendMessage;
                        }
                        uStack_ac = 0;
                        UnityEngine.GameObject::SendMessage
                                  (*(int *)(iVar3 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,uVar1,1);
                      }
                      return;
                    }
                    uStack_94 = 0;
                    UnityEngine.GameObject::SendMessage
                              (*(int *)(iVar2 + 0x10),*(undefined4 *)PTR_DAT_0127c8d8,uVar5,1);
                  }
                  return;
                }
                uStack_7c = 0;
                UnityEngine.GameObject::SendMessage(iVar6,*(undefined4 *)PTR_DAT_0127c8d4,uVar5,1);
              }
              return;
            }
            uStack_58 = 0;
            UnityEngine.GameObject::SendMessage(iVar6,*(undefined4 *)PTR_DAT_0127c8d0,uVar1,1);
          }
          return;
        }
        uVar1 = *(undefined4 *)PTR_DAT_0127c8cc;
        piVar8 = &iStack_2c;
        iVar3 = iStack_3c;
        iVar4 = iStack_38;
        ppppuVar7 = ppppuStack_34;
        iVar9 = iStack_30;
      }
      else {
        uVar1 = *(undefined4 *)PTR_DAT_0127c8b4;
        piVar8 = &uStack_1c;
        iVar3 = iStack_2c;
        iVar4 = iStack_28;
        ppppuVar7 = ppppuStack_24;
        iVar9 = iStack_20;
      }
UnityEngine_GameObject_SendMessage:
      piVar8[-1] = iVar9;
      piVar8[-2] = (int)ppppuVar7;
      piVar8[-3] = iVar6;
      piVar8[-4] = iVar4;
      piVar8[-5] = iVar3;
      piVar8[-6] = unaff_r8;
      if (pcRam01423eb4 == (code *)0x0) {
        pcRam01423eb4 =
             (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                     ,uVar1,1,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423eb4)(iVar2,uVar1,0,1);
      return;
    }
    uStack_1c = 0;
    UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8b0,uVar1,1);
  }
  return;
}



// void UIForwardEvents__OnClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x326f4

void UIForwardEvents::OnClick(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 ****unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 ****ppppuStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 ****ppppuStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 ****ppppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [2];
  undefined4 ****ppppuStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 ****ppppuStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 ****ppppuStack_18;
  undefined4 uStack_14;
  
  if (cRam0141bec8 == '\0') {
    uVar1 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar1;
    cRam0141bec8 = '\x01';
  }
  if (*(char *)(param_1 + 0x16) == '\0') {
    return;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_14 = 0x3675b;
    uStack_1c = 0x141bec8;
    iStack_20 = param_1;
    ppppuStack_18 = (undefined4 ****)(auStack_38 + 0x30);
    if (cRam0141becc == '\0') {
      uVar1 = func_0x00e8f1d0(0x73);
      *(undefined4 *)PTR_DAT_0127c8cc = uVar1;
      cRam0141becc = '\x01';
    }
    if (*(char *)(iVar3 + 0x17) == '\0') {
      return;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
    if (iVar2 != 1) {
      return;
    }
    iVar2 = *(int *)(iVar3 + 0x10);
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
      uStack_24 = 0x367c3;
      uStack_30 = 0x141becc;
      iStack_34 = iVar3;
      ppppuStack_28 = &ppppuStack_18;
      if (cRam0141bed0 == '\0') {
        uVar1 = func_0x00e8e7f8(2);
        *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
        uVar1 = func_0x00e8f1d0(0x74);
        *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
        cRam0141bed0 = '\x01';
      }
      if ((*(char *)(iVar2 + 0x18) != '\0') &&
         (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar3 == 1
         )) {
        iVar2 = *(int *)(iVar2 + 0x10);
        auStack_38[0] = extraout_r1;
        uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_38);
        uVar1 = (undefined4)uVar5;
        if (iVar2 == 0) {
          uVar5 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
          uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar2 = (int)uVar5;
          uStack_40 = 0x3685d;
          ppppuStack_44 = &ppppuStack_28;
          if (cRam0141bed4 == '\0') {
            uVar4 = func_0x00e8e7f8(0x4d);
            *(undefined4 *)PTR_DAT_0127c894 = uVar4;
            uVar4 = func_0x00e8f1d0(0x75);
            *(undefined4 *)PTR_DAT_0127c8d4 = uVar4;
            cRam0141bed4 = '\x01';
          }
          if ((*(char *)(iVar2 + 0x19) != '\0') &&
             (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0),
             iVar3 == 1)) {
            iVar2 = *(int *)(iVar2 + 0x10);
            auStack_5c[0] = uVar1;
            uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_5c);
            uVar4 = (undefined4)uVar5;
            if (iVar2 == 0) {
              uVar5 = func_0x00e899f0(uVar4,(int)((ulonglong)uVar5 >> 0x20),uVar4);
              uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar3 = (int)uVar5;
              uStack_64 = 0x36901;
              uStack_74 = 0x141bed4;
              uStack_70 = uVar1;
              iStack_6c = iVar2;
              ppppuStack_68 = &ppppuStack_44;
              if (cRam0141bed8 == '\0') {
                uVar1 = func_0x00e8f1d0(0x76);
                *(undefined4 *)PTR_DAT_0127c8d8 = uVar1;
                cRam0141bed8 = '\x01';
              }
              if ((*(char *)(iVar3 + 0x1a) != '\0') &&
                 (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0),
                 iVar2 == 1)) {
                if (*(int *)(iVar3 + 0x10) == 0) {
                  uVar6 = func_0x00e899f0();
                  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar2 = (int)uVar6;
                  uStack_7c = 0x3696b;
                  uStack_84 = 0x141bed8;
                  unaff_r6 = 0x141bedc;
                  ppppuStack_80 = &ppppuStack_68;
                  if (cRam0141bedc == '\0') {
                    uStack_8c = uVar4;
                    iStack_88 = iVar3;
                    uVar4 = func_0x00e8f1d0(0x77);
                    uVar5 = CONCAT44(uStack_8c,iStack_88);
                    *(undefined4 *)PTR_DAT_0127c8dc = uVar4;
                    cRam0141bedc = '\x01';
                  }
                  uStack_8c = (undefined4)((ulonglong)uVar5 >> 0x20);
                  iStack_88 = (int)uVar5;
                  if ((*(char *)(iVar2 + 0x1b) != '\0') &&
                     (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0)
                     , iVar3 == 1)) {
                    if (*(int *)(iVar2 + 0x10) == 0) {
                      iVar3 = func_0x00e899f0();
                      uStack_94 = 0x369d7;
                      ppppuStack_98 = &ppppuStack_80;
                      if (cRam0141bee0 == '\0') {
                        iStack_a0 = uVar1;
                        iStack_9c = iVar2;
                        uVar1 = func_0x00e8f1d0(0x78);
                        uVar6 = CONCAT44(iStack_a0,iStack_9c);
                        *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
                        cRam0141bee0 = '\x01';
                      }
                      iStack_a0 = (int)((ulonglong)uVar6 >> 0x20);
                      iStack_9c = (int)uVar6;
                      if (*(char *)(iVar3 + 0x1c) == '\0') {
                        return;
                      }
                      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0)
                      ;
                      if (iVar2 != 1) {
                        return;
                      }
                      iVar2 = *(int *)(iVar3 + 0x10);
                      if (iVar2 == 0) {
                        uVar5 = func_0x00e899f0();
                        uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
                        iVar2 = (int)uVar5;
                        uStack_a4 = 0x36a3f;
                        uStack_ac = 0x141bedc;
                        uStack_b0 = 0x141bee0;
                        iStack_b4 = iVar3;
                        ppppuStack_a8 = &ppppuStack_98;
                        if (cRam0141bee4 == '\0') {
                          uVar4 = func_0x00e8e7f8(9);
                          *(undefined4 *)PTR_DAT_0127c378 = uVar4;
                          uVar4 = func_0x00e8f1d0(0x79);
                          *(undefined4 *)PTR_DAT_0127c8e4 = uVar4;
                          cRam0141bee4 = '\x01';
                        }
                        if ((*(char *)(iVar2 + 0x1d) != '\0') &&
                           (iVar3 = UnityEngine.Object::op_Inequality
                                              (0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar3 == 1)) {
                          iVar2 = *(int *)(iVar2 + 0x10);
                          uStack_b8 = uVar1;
                          uVar5 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,&uStack_b8);
                          uVar1 = (undefined4)uVar5;
                          if (iVar2 == 0) {
                            iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
                            *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
                            *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
                            *(undefined1 *)(iVar2 + 0x22) = 1;
                            if (pcRam014249f4 == (code *)0x0) {
                              pcRam014249f4 =
                                   (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*pcRam014249f4)(iVar2);
                            return;
                          }
                          UnityEngine.GameObject::SendMessage
                                    (iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
                        }
                        return;
                      }
                      uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
                      register0x00000054 = (BADSPACEBASE *)&uStack_90;
                      unaff_r4 = iStack_a0;
                      unaff_r5 = iStack_9c;
                      unaff_r7 = ppppuStack_98;
                      unaff_r8 = extraout_r2;
                      unaff_lr = uStack_94;
                      goto UnityEngine_GameObject_SendMessage;
                    }
                    uStack_90 = 0;
                    UnityEngine.GameObject::SendMessage
                              (*(int *)(iVar2 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,uVar1,1);
                  }
                  return;
                }
                uStack_78 = 0;
                UnityEngine.GameObject::SendMessage
                          (*(int *)(iVar3 + 0x10),*(undefined4 *)PTR_DAT_0127c8d8,uVar4,1);
              }
              return;
            }
            uStack_60 = 0;
            UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d4,uVar4,1);
          }
          return;
        }
        uStack_3c = 0;
        UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d0,uVar1,1);
      }
      return;
    }
    uVar1 = *(undefined4 *)PTR_DAT_0127c8cc;
    register0x00000054 = (BADSPACEBASE *)(auStack_38 + 0x28);
    unaff_r4 = iStack_20;
    unaff_r5 = uStack_1c;
    unaff_r7 = ppppuStack_18;
    unaff_lr = uStack_14;
  }
  else {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8b4;
  }
UnityEngine_GameObject_SendMessage:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *****)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
  if (pcRam01423eb4 == (code *)0x0) {
    pcRam01423eb4 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                 ,uVar1,1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423eb4)(iVar2,uVar1,0,1);
  return;
}



// void UIForwardEvents__OnDoubleClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x3275c

void UIForwardEvents::OnDoubleClick(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int ****unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *****pppppuStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int ****ppppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int ****ppppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [2];
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141becc == '\0') {
    uVar1 = func_0x00e8f1d0(0x73);
    *(undefined4 *)PTR_DAT_0127c8cc = uVar1;
    cRam0141becc = '\x01';
  }
  if (*(char *)(param_1 + 0x17) == '\0') {
    return;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8cc;
UnityEngine_GameObject_SendMessage:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *****)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (pcRam01423eb4 == (code *)0x0) {
      pcRam01423eb4 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                   ,uVar1,1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423eb4)(iVar2,uVar1,0,1);
    return;
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x367c3;
  uStack_20 = 0x141becc;
  iStack_24 = param_1;
  piStack_18 = (int *)(auStack_28 + 0x20);
  if (cRam0141bed0 == '\0') {
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
    cRam0141bed0 = '\x01';
  }
  if ((*(char *)(iVar2 + 0x18) != '\0') &&
     (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar3 == 1)) {
    iVar2 = *(int *)(iVar2 + 0x10);
    auStack_28[0] = extraout_r1;
    uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_28);
    uVar1 = (undefined4)uVar5;
    if (iVar2 == 0) {
      uVar5 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
      uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = (int)uVar5;
      uStack_30 = 0x3685d;
      ppiStack_34 = &piStack_18;
      if (cRam0141bed4 == '\0') {
        uVar4 = func_0x00e8e7f8(0x4d);
        *(undefined4 *)PTR_DAT_0127c894 = uVar4;
        uVar4 = func_0x00e8f1d0(0x75);
        *(undefined4 *)PTR_DAT_0127c8d4 = uVar4;
        cRam0141bed4 = '\x01';
      }
      if ((*(char *)(iVar2 + 0x19) != '\0') &&
         (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar3 == 1
         )) {
        iVar2 = *(int *)(iVar2 + 0x10);
        auStack_4c[0] = uVar1;
        uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_4c);
        uVar4 = (undefined4)uVar5;
        if (iVar2 == 0) {
          uVar5 = func_0x00e899f0(uVar4,(int)((ulonglong)uVar5 >> 0x20),uVar4);
          uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar3 = (int)uVar5;
          uStack_54 = 0x36901;
          uStack_64 = 0x141bed4;
          uStack_60 = uVar1;
          iStack_5c = iVar2;
          pppiStack_58 = &ppiStack_34;
          if (cRam0141bed8 == '\0') {
            uVar1 = func_0x00e8f1d0(0x76);
            *(undefined4 *)PTR_DAT_0127c8d8 = uVar1;
            cRam0141bed8 = '\x01';
          }
          if ((*(char *)(iVar3 + 0x1a) != '\0') &&
             (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0),
             iVar2 == 1)) {
            if (*(int *)(iVar3 + 0x10) == 0) {
              uVar6 = func_0x00e899f0();
              uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar2 = (int)uVar6;
              uStack_6c = 0x3696b;
              uStack_74 = 0x141bed8;
              unaff_r6 = 0x141bedc;
              ppppiStack_70 = &pppiStack_58;
              if (cRam0141bedc == '\0') {
                uStack_7c = uVar4;
                iStack_78 = iVar3;
                uVar4 = func_0x00e8f1d0(0x77);
                uVar5 = CONCAT44(uStack_7c,iStack_78);
                *(undefined4 *)PTR_DAT_0127c8dc = uVar4;
                cRam0141bedc = '\x01';
              }
              uStack_7c = (undefined4)((ulonglong)uVar5 >> 0x20);
              iStack_78 = (int)uVar5;
              if ((*(char *)(iVar2 + 0x1b) != '\0') &&
                 (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0),
                 iVar3 == 1)) {
                if (*(int *)(iVar2 + 0x10) == 0) {
                  iVar3 = func_0x00e899f0();
                  uStack_84 = 0x369d7;
                  ppppiStack_88 = (int ****)&ppppiStack_70;
                  if (cRam0141bee0 == '\0') {
                    uStack_90 = uVar1;
                    iStack_8c = iVar2;
                    uVar1 = func_0x00e8f1d0(0x78);
                    uVar6 = CONCAT44(uStack_90,iStack_8c);
                    *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
                    cRam0141bee0 = '\x01';
                  }
                  uStack_90 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iStack_8c = (int)uVar6;
                  if (*(char *)(iVar3 + 0x1c) == '\0') {
                    return;
                  }
                  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
                  if (iVar2 != 1) {
                    return;
                  }
                  iVar2 = *(int *)(iVar3 + 0x10);
                  if (iVar2 == 0) {
                    uVar5 = func_0x00e899f0();
                    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar2 = (int)uVar5;
                    uStack_94 = 0x36a3f;
                    uStack_9c = 0x141bedc;
                    uStack_a0 = 0x141bee0;
                    iStack_a4 = iVar3;
                    pppppuStack_98 = &ppppiStack_88;
                    if (cRam0141bee4 == '\0') {
                      uVar4 = func_0x00e8e7f8(9);
                      *(undefined4 *)PTR_DAT_0127c378 = uVar4;
                      uVar4 = func_0x00e8f1d0(0x79);
                      *(undefined4 *)PTR_DAT_0127c8e4 = uVar4;
                      cRam0141bee4 = '\x01';
                    }
                    if ((*(char *)(iVar2 + 0x1d) != '\0') &&
                       (iVar3 = UnityEngine.Object::op_Inequality
                                          (0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar3 == 1)) {
                      iVar2 = *(int *)(iVar2 + 0x10);
                      uStack_a8 = uVar1;
                      uVar5 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,&uStack_a8);
                      uVar1 = (undefined4)uVar5;
                      if (iVar2 == 0) {
                        iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
                        *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
                        *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
                        *(undefined1 *)(iVar2 + 0x22) = 1;
                        if (pcRam014249f4 == (code *)0x0) {
                          pcRam014249f4 =
                               (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam014249f4)(iVar2);
                        return;
                      }
                      UnityEngine.GameObject::SendMessage
                                (iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
                    }
                    return;
                  }
                  uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
                  register0x00000054 = (BADSPACEBASE *)&uStack_80;
                  unaff_r4 = uStack_90;
                  unaff_r5 = iStack_8c;
                  unaff_r7 = ppppiStack_88;
                  unaff_r8 = extraout_r2;
                  unaff_lr = uStack_84;
                  goto UnityEngine_GameObject_SendMessage;
                }
                uStack_80 = 0;
                UnityEngine.GameObject::SendMessage
                          (*(int *)(iVar2 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,uVar1,1);
              }
              return;
            }
            uStack_68 = 0;
            UnityEngine.GameObject::SendMessage
                      (*(int *)(iVar3 + 0x10),*(undefined4 *)PTR_DAT_0127c8d8,uVar4,1);
          }
          return;
        }
        uStack_50 = 0;
        UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d4,uVar4,1);
      }
      return;
    }
    uStack_2c = 0;
    UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d0,uVar1,1);
  }
  return;
}



// void UIForwardEvents__OnSelect (UIForwardEvents_o* __this, bool selected, const MethodInfo* method);
// RVA 0x327c4

void UIForwardEvents::OnSelect(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int ***pppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 ***pppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 auStack_3c [2];
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  if (cRam0141bed0 == '\0') {
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
    cRam0141bed0 = '\x01';
  }
  if ((*(char *)(param_1 + 0x18) != '\0') &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 == 1))
  {
    iVar2 = *(int *)(param_1 + 0x10);
    auStack_18[0] = param_2;
    uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_18);
    uVar1 = (undefined4)uVar6;
    if (iVar2 == 0) {
      uVar6 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar6 >> 0x20),uVar1);
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar2 = (int)uVar6;
      uStack_20 = 0x3685d;
      puStack_24 = auStack_18 + 0x10;
      if (cRam0141bed4 == '\0') {
        uVar3 = func_0x00e8e7f8(0x4d);
        *(undefined4 *)PTR_DAT_0127c894 = uVar3;
        uVar3 = func_0x00e8f1d0(0x75);
        *(undefined4 *)PTR_DAT_0127c8d4 = uVar3;
        cRam0141bed4 = '\x01';
      }
      if ((*(char *)(iVar2 + 0x19) != '\0') &&
         (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar4 == 1
         )) {
        iVar2 = *(int *)(iVar2 + 0x10);
        auStack_3c[0] = uVar1;
        uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,auStack_3c);
        uVar3 = (undefined4)uVar6;
        if (iVar2 == 0) {
          uVar6 = func_0x00e899f0(uVar3,(int)((ulonglong)uVar6 >> 0x20),uVar3);
          uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar4 = (int)uVar6;
          uStack_44 = 0x36901;
          uStack_54 = 0x141bed4;
          uStack_50 = uVar1;
          iStack_4c = iVar2;
          ppuStack_48 = &puStack_24;
          if (cRam0141bed8 == '\0') {
            uVar1 = func_0x00e8f1d0(0x76);
            *(undefined4 *)PTR_DAT_0127c8d8 = uVar1;
            cRam0141bed8 = '\x01';
          }
          if ((*(char *)(iVar4 + 0x1a) != '\0') &&
             (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0),
             iVar2 == 1)) {
            if (*(int *)(iVar4 + 0x10) == 0) {
              uVar7 = func_0x00e899f0();
              uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
              iVar2 = (int)uVar7;
              uStack_5c = 0x3696b;
              uStack_64 = 0x141bed8;
              pppuStack_60 = &ppuStack_48;
              if (cRam0141bedc == '\0') {
                uStack_6c = uVar3;
                iStack_68 = iVar4;
                uVar3 = func_0x00e8f1d0(0x77);
                uVar6 = CONCAT44(uStack_6c,iStack_68);
                *(undefined4 *)PTR_DAT_0127c8dc = uVar3;
                cRam0141bedc = '\x01';
              }
              uStack_6c = (undefined4)((ulonglong)uVar6 >> 0x20);
              iStack_68 = (int)uVar6;
              if ((*(char *)(iVar2 + 0x1b) != '\0') &&
                 (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0),
                 iVar4 == 1)) {
                if (*(int *)(iVar2 + 0x10) == 0) {
                  iVar4 = func_0x00e899f0();
                  uStack_74 = 0x369d7;
                  pppiStack_78 = (int ***)&pppuStack_60;
                  if (cRam0141bee0 == '\0') {
                    uStack_80 = uVar1;
                    iStack_7c = iVar2;
                    uVar1 = func_0x00e8f1d0(0x78);
                    uVar7 = CONCAT44(uStack_80,iStack_7c);
                    *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
                    cRam0141bee0 = '\x01';
                  }
                  uStack_80 = (undefined4)((ulonglong)uVar7 >> 0x20);
                  iStack_7c = (int)uVar7;
                  if (*(char *)(iVar4 + 0x1c) == '\0') {
                    return;
                  }
                  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
                  iVar2 = iStack_7c;
                  uStack_84 = uStack_80;
                  if (iVar5 != 1) {
                    return;
                  }
                  iVar5 = *(int *)(iVar4 + 0x10);
                  if (iVar5 != 0) {
                    uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
                    iStack_7c = 0x141bedc;
                    uStack_80 = iVar2;
                    if (pcRam01423eb4 == (code *)0x0) {
                      pcRam01423eb4 =
                           (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                                  ,uVar1,1,0);
                    }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01423eb4)(iVar5,uVar1,0,1);
                    return;
                  }
                  uVar6 = func_0x00e899f0();
                  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar2 = (int)uVar6;
                  uStack_84 = 0x36a3f;
                  uStack_8c = 0x141bedc;
                  uStack_90 = 0x141bee0;
                  iStack_94 = iVar4;
                  ppppuStack_88 = &pppiStack_78;
                  if (cRam0141bee4 == '\0') {
                    uVar3 = func_0x00e8e7f8(9);
                    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
                    uVar3 = func_0x00e8f1d0(0x79);
                    *(undefined4 *)PTR_DAT_0127c8e4 = uVar3;
                    cRam0141bee4 = '\x01';
                  }
                  if ((*(char *)(iVar2 + 0x1d) != '\0') &&
                     (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0)
                     , iVar4 == 1)) {
                    iVar2 = *(int *)(iVar2 + 0x10);
                    uStack_98 = uVar1;
                    uVar6 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,&uStack_98);
                    uVar1 = (undefined4)uVar6;
                    if (iVar2 == 0) {
                      iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar6 >> 0x20),uVar1);
                      *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
                      *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
                      *(undefined1 *)(iVar2 + 0x22) = 1;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar2);
                      return;
                    }
                    UnityEngine.GameObject::SendMessage
                              (iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
                  }
                  return;
                }
                uStack_70 = 0;
                UnityEngine.GameObject::SendMessage
                          (*(int *)(iVar2 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,uVar1,1);
              }
              return;
            }
            uStack_58 = 0;
            UnityEngine.GameObject::SendMessage
                      (*(int *)(iVar4 + 0x10),*(undefined4 *)PTR_DAT_0127c8d8,uVar3,1);
          }
          return;
        }
        uStack_40 = 0;
        UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d4,uVar3,1);
      }
      return;
    }
    uStack_1c = 0;
    UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d0,uVar1,1);
  }
  return;
}



// void UIForwardEvents__OnDrag (UIForwardEvents_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x3285c

void UIForwardEvents::OnDrag(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (cRam0141bed4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar1;
    uVar1 = func_0x00e8f1d0(0x75);
    *(undefined4 *)PTR_DAT_0127c8d4 = uVar1;
    cRam0141bed4 = '\x01';
  }
  if ((*(char *)(param_1 + 0x19) != '\0') &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 == 1))
  {
    iVar2 = *(int *)(param_1 + 0x10);
    iStack_20 = param_2;
    iStack_1c = param_3;
    uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c894,&iStack_20);
    uVar1 = (undefined4)uVar6;
    if (iVar2 == 0) {
      uVar6 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar6 >> 0x20),uVar1);
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar4 = (int)uVar6;
      uStack_28 = 0x36901;
      uStack_38 = 0x141bed4;
      iStack_34 = param_2;
      iStack_30 = iVar2;
      piStack_2c = (int *)((int)register0x00000054 + -8);
      if (cRam0141bed8 == '\0') {
        uVar3 = func_0x00e8f1d0(0x76);
        *(undefined4 *)PTR_DAT_0127c8d8 = uVar3;
        cRam0141bed8 = '\x01';
      }
      if ((*(char *)(iVar4 + 0x1a) != '\0') &&
         (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0), iVar2 == 1
         )) {
        if (*(int *)(iVar4 + 0x10) == 0) {
          uVar7 = func_0x00e899f0();
          uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar2 = (int)uVar7;
          uStack_40 = 0x3696b;
          uStack_48 = 0x141bed8;
          ppiStack_44 = &piStack_2c;
          if (cRam0141bedc == '\0') {
            uStack_50 = uVar1;
            iStack_4c = iVar4;
            uVar1 = func_0x00e8f1d0(0x77);
            uVar6 = CONCAT44(uStack_50,iStack_4c);
            *(undefined4 *)PTR_DAT_0127c8dc = uVar1;
            cRam0141bedc = '\x01';
          }
          uStack_50 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iStack_4c = (int)uVar6;
          if ((*(char *)(iVar2 + 0x1b) != '\0') &&
             (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0),
             iVar4 == 1)) {
            if (*(int *)(iVar2 + 0x10) == 0) {
              iVar4 = func_0x00e899f0();
              uStack_58 = 0x369d7;
              pppiStack_5c = &ppiStack_44;
              if (cRam0141bee0 == '\0') {
                uStack_64 = uVar3;
                iStack_60 = iVar2;
                uVar1 = func_0x00e8f1d0(0x78);
                uVar7 = CONCAT44(uStack_64,iStack_60);
                *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
                cRam0141bee0 = '\x01';
              }
              uStack_64 = (undefined4)((ulonglong)uVar7 >> 0x20);
              iStack_60 = (int)uVar7;
              if (*(char *)(iVar4 + 0x1c) == '\0') {
                return;
              }
              iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
              iVar2 = iStack_60;
              uStack_68 = uStack_64;
              if (iVar5 != 1) {
                return;
              }
              iVar5 = *(int *)(iVar4 + 0x10);
              if (iVar5 != 0) {
                uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
                iStack_60 = 0x141bedc;
                uStack_64 = iVar2;
                pppiStack_6c = (int ***)param_3;
                if (pcRam01423eb4 == (code *)0x0) {
                  pcRam01423eb4 =
                       (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                               ,uVar1,1,0);
                }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01423eb4)(iVar5,uVar1,0,1);
                return;
              }
              uVar6 = func_0x00e899f0();
              uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar2 = (int)uVar6;
              uStack_68 = 0x36a3f;
              uStack_70 = 0x141bedc;
              uStack_74 = 0x141bee0;
              iStack_78 = iVar4;
              pppiStack_6c = (int ***)&pppiStack_5c;
              if (cRam0141bee4 == '\0') {
                uVar3 = func_0x00e8e7f8(9);
                *(undefined4 *)PTR_DAT_0127c378 = uVar3;
                uVar3 = func_0x00e8f1d0(0x79);
                *(undefined4 *)PTR_DAT_0127c8e4 = uVar3;
                cRam0141bee4 = '\x01';
              }
              if ((*(char *)(iVar2 + 0x1d) != '\0') &&
                 (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0),
                 iVar4 == 1)) {
                iVar2 = *(int *)(iVar2 + 0x10);
                uStack_7c = uVar1;
                uVar6 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,&uStack_7c);
                uVar1 = (undefined4)uVar6;
                if (iVar2 == 0) {
                  iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar6 >> 0x20),uVar1);
                  *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
                  *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
                  *(undefined1 *)(iVar2 + 0x22) = 1;
                  if (pcRam014249f4 == (code *)0x0) {
                    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam014249f4)(iVar2);
                  return;
                }
                UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0)
                ;
              }
              return;
            }
            uStack_54 = 0;
            UnityEngine.GameObject::SendMessage
                      (*(int *)(iVar2 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,uVar3,1);
          }
          return;
        }
        uStack_3c = 0;
        UnityEngine.GameObject::SendMessage
                  (*(int *)(iVar4 + 0x10),*(undefined4 *)PTR_DAT_0127c8d8,uVar1,1);
      }
      return;
    }
    uStack_24 = 0;
    UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8d4,uVar1,1);
  }
  return;
}



// void UIForwardEvents__OnDrop (UIForwardEvents_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x32900

void UIForwardEvents::OnDrop(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (cRam0141bed8 == '\0') {
    uVar1 = func_0x00e8f1d0(0x76);
    *(undefined4 *)PTR_DAT_0127c8d8 = uVar1;
    cRam0141bed8 = '\x01';
  }
  if ((*(char *)(param_1 + 0x1a) != '\0') &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 == 1))
  {
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar5 = func_0x00e899f0();
      iVar2 = (int)uVar5;
      if (cRam0141bedc == '\0') {
        uVar1 = func_0x00e8f1d0(0x77);
        *(undefined4 *)PTR_DAT_0127c8dc = uVar1;
        cRam0141bedc = '\x01';
      }
      if ((*(char *)(iVar2 + 0x1b) != '\0') &&
         (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar3 == 1
         )) {
        if (*(int *)(iVar2 + 0x10) == 0) {
          iVar2 = func_0x00e899f0();
          if (cRam0141bee0 == '\0') {
            uVar1 = func_0x00e8f1d0(0x78);
            *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
            cRam0141bee0 = '\x01';
          }
          if (*(char *)(iVar2 + 0x1c) == '\0') {
            return;
          }
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
          if (iVar3 != 1) {
            return;
          }
          iVar3 = *(int *)(iVar2 + 0x10);
          if (iVar3 != 0) {
            uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
            if (pcRam01423eb4 == (code *)0x0) {
              pcRam01423eb4 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                           ,uVar1,1,0);
            }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423eb4)(iVar3,uVar1,0,1);
            return;
          }
          uVar5 = func_0x00e899f0();
          uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar3 = (int)uVar5;
          uStack_4c = 0x141bedc;
          uStack_50 = 0x141bee0;
          iStack_54 = iVar2;
          if (cRam0141bee4 == '\0') {
            uVar4 = func_0x00e8e7f8(9);
            *(undefined4 *)PTR_DAT_0127c378 = uVar4;
            uVar4 = func_0x00e8f1d0(0x79);
            *(undefined4 *)PTR_DAT_0127c8e4 = uVar4;
            cRam0141bee4 = '\x01';
          }
          if ((*(char *)(iVar3 + 0x1d) != '\0') &&
             (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0),
             iVar2 == 1)) {
            iVar2 = *(int *)(iVar3 + 0x10);
            uStack_58 = uVar1;
            uVar5 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,&uStack_58);
            uVar1 = (undefined4)uVar5;
            if (iVar2 == 0) {
              iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
              *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
              *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
              *(undefined1 *)(iVar2 + 0x22) = 1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar2);
              return;
            }
            UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
          }
          return;
        }
        UnityEngine.GameObject::SendMessage
                  (*(int *)(iVar2 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,
                   (int)((ulonglong)uVar5 >> 0x20),1);
      }
      return;
    }
    UnityEngine.GameObject::SendMessage
              (*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127c8d8,param_2,1);
  }
  return;
}



// void UIForwardEvents__OnInput (UIForwardEvents_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3296c

void UIForwardEvents::OnInput(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141bedc == '\0') {
    uVar1 = func_0x00e8f1d0(0x77);
    *(undefined4 *)PTR_DAT_0127c8dc = uVar1;
    cRam0141bedc = '\x01';
  }
  if ((*(char *)(param_1 + 0x1b) != '\0') &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 == 1))
  {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar2 = func_0x00e899f0();
      if (cRam0141bee0 == '\0') {
        uVar1 = func_0x00e8f1d0(0x78);
        *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
        cRam0141bee0 = '\x01';
      }
      if (*(char *)(iVar2 + 0x1c) == '\0') {
        return;
      }
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      if (iVar3 != 1) {
        return;
      }
      iVar3 = *(int *)(iVar2 + 0x10);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
        if (pcRam01423eb4 == (code *)0x0) {
          pcRam01423eb4 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                       ,uVar1,1,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423eb4)(iVar3,uVar1,0,1);
        return;
      }
      uVar5 = func_0x00e899f0();
      uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar3 = (int)uVar5;
      uStack_34 = 0x141bedc;
      uStack_38 = 0x141bee0;
      iStack_3c = iVar2;
      if (cRam0141bee4 == '\0') {
        uVar4 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar4;
        uVar4 = func_0x00e8f1d0(0x79);
        *(undefined4 *)PTR_DAT_0127c8e4 = uVar4;
        cRam0141bee4 = '\x01';
      }
      if ((*(char *)(iVar3 + 0x1d) != '\0') &&
         (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0), iVar2 == 1
         )) {
        iVar2 = *(int *)(iVar3 + 0x10);
        uStack_40 = uVar1;
        uVar5 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,&uStack_40);
        uVar1 = (undefined4)uVar5;
        if (iVar2 == 0) {
          iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
          *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
          *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
          *(undefined1 *)(iVar2 + 0x22) = 1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar2);
          return;
        }
        UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
      }
      return;
    }
    UnityEngine.GameObject::SendMessage
              (*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127c8dc,param_2,1);
  }
  return;
}



// void UIForwardEvents__OnSubmit (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x329d8

void UIForwardEvents::OnSubmit(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam0141bee0 == '\0') {
    uVar1 = func_0x00e8f1d0(0x78);
    *(undefined4 *)PTR_DAT_0127c8e0 = uVar1;
    cRam0141bee0 = '\x01';
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8e0;
    if (pcRam01423eb4 == (code *)0x0) {
      pcRam01423eb4 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                   ,uVar1,1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x004f12de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423eb4)(iVar2,uVar1,0,1);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_20 = 0x141bee0;
  iStack_24 = param_1;
  if (cRam0141bee4 == '\0') {
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x79);
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar3;
    cRam0141bee4 = '\x01';
  }
  if ((*(char *)(iVar2 + 0x1d) != '\0') &&
     (iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0), iVar4 == 1)) {
    iVar2 = *(int *)(iVar2 + 0x10);
    uStack_28 = uVar1;
    uVar5 = func_0x00e91990(uVar1,*(undefined4 *)PTR_DAT_0127c378,&uStack_28);
    uVar1 = (undefined4)uVar5;
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
      *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
      *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
      *(undefined1 *)(iVar2 + 0x22) = 1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar2);
      return;
    }
    UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
  }
  return;
}



// void UIForwardEvents__OnScroll (UIForwardEvents_o* __this, float delta, const MethodInfo* method);
// RVA 0x32a40

void UIForwardEvents::OnScroll(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  
  if (cRam0141bee4 == '\0') {
    uVar1 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar1;
    uVar1 = func_0x00e8f1d0(0x79);
    *(undefined4 *)PTR_DAT_0127c8e4 = uVar1;
    cRam0141bee4 = '\x01';
  }
  if ((*(char *)(param_1 + 0x1d) != '\0') &&
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 == 1))
  {
    iVar2 = *(int *)(param_1 + 0x10);
    uStack_18 = param_2;
    uVar3 = func_0x00e91990(param_2,*(undefined4 *)PTR_DAT_0127c378,&uStack_18);
    uVar1 = (undefined4)uVar3;
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0(uVar1,(int)((ulonglong)uVar3 >> 0x20),uVar1);
      *(undefined4 *)(iVar2 + 0x18) = 0x43480000;
      *(undefined4 *)(iVar2 + 0x1c) = 0x43480000;
      *(undefined1 *)(iVar2 + 0x22) = 1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar2);
      return;
    }
    UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)PTR_DAT_0127c8e4,uVar1,1,0);
  }
  return;
}



