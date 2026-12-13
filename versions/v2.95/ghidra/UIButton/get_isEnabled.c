// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIButton__get_isEnabled (UIButton_o* __this, const MethodInfo* method);
// RVA 0x298f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIButton::get_isEnabled(UIButton *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  UnityEngine_Collider *exists;
  UnityEngine_Component *__this_00;
  undefined4 uVar4;
  UnityEngine_GameObject *go;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  UnityEngine_Collider *pUStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  bVar2 = false;
  exists = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
  if (bVar1) {
    if (exists == (UnityEngine_Collider *)0x0) {
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
      uStack_14 = 0x2d921;
      uStack_20 = 0;
      pUStack_1c = exists;
      iStack_18 = (int)register0x00000054 + -8;
      if (cRam0141bdcc == '\0') {
        uVar4 = func_0x00e8e7f8(0x38);
        *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
        cRam0141bdcc = '\x01';
      }
      bVar1 = (char)__this_00[4].m_UnityRuntimeReferenceData.instanceID != '\0';
      cVar3 = '\0';
      if (bVar1) {
        cVar3 = *(char *)((int)&__this_00[4].m_UnityRuntimeReferenceData.instanceID + 1);
      }
      if (bVar1 && cVar3 != '\0') {
        go = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
        func_0x00e97d5c(&uStack_28,6,__this_00);
        cVar3 = (*(code *)*puStack_24)(uStack_28,bVar1);
      }
      return (bool)cVar3;
    }
    bVar2 = UnityEngine.Collider::get_enabled(exists,(void *)0x0);
  }
  return bVar2;
}
