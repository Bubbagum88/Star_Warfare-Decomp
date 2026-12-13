// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
