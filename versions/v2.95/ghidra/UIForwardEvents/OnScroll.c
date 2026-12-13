// UIForwardEvents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
