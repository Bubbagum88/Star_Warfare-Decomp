// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
