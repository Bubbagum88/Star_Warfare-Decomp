// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
