// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
