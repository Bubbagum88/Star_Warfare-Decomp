// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
