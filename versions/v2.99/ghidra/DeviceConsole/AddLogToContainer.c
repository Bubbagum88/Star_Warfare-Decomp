// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__AddLogToContainer (DeviceConsole_o* __this, DeviceLogUI_o* prefab, System_String_o* text, const MethodInfo* method);
// RVA 0x3571f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::AddLogToContainer
               (DeviceConsole *__this,DeviceLogUI *prefab,System_String *text,void *method)

{
  DeviceLogUI *__this_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *parent;
  System_String *pSVar2;
  int iVar3;
  UnityEngine_Component *__this_01;
  void *pvVar4;
  int *piVar5;
  UnityEngine_UI_Text *pUVar6;
  UnityEngine_GameObject *pUVar7;
  int iVar8;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  void *apvStack_30 [3];
  
  if (cRam00e72af2 == '\0') {
    func_0x00b9583c(0xc98);
    cRam00e72af2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,prefab,_DAT_00e68b54);
  if (__this_00 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = __this_00->textUI;
  if (pUVar6 == (UnityEngine_UI_Text *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar6->klass + 0x2fc))(pUVar6,text,*(undefined4 *)((int)pUVar6->klass + 0x300))
  ;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  pUVar7 = __this->logContainer;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  parent = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::SetParent(pUVar1,parent,(void *)0x0);
  if (__this_00 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Vector3::get_one(apvStack_30,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar1,value,apvStack_30[0]);
  iVar8 = __this->curCharCount;
  if (__this_00 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = __this_00->textUI;
  if (pUVar6 == (UnityEngine_UI_Text *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = (System_String *)
           (**(code **)((int)pUVar6->klass + 0x2f4))
                     (pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x2f8));
  if (pSVar2 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.String::get_Length(pSVar2,(void *)0x0);
  iVar3 = iVar3 + iVar8;
  __this->curCharCount = iVar3;
  while( true ) {
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar3 <= **(int **)(_DAT_00e65248 + 0x50)) break;
    pvVar4 = __this->logs;
    iVar8 = __this->curCharCount;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar4,0,_DAT_00e68b48);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    piVar5 = *(int **)((int)pvVar4 + 0xc);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             (**(code **)(*piVar5 + 0x2f4))(piVar5,*(undefined4 *)(*piVar5 + 0x2f8));
    if (pSVar2 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.String::get_Length(pSVar2,(void *)0x0);
    __this->curCharCount = iVar8 - iVar3;
    pvVar4 = __this->logs;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar4,0,_DAT_00e68b48);
    if (__this_01 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar7,(void *)0x0);
    pvVar4 = __this->logs;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar4,0,_DAT_00e68b58);
    iVar3 = __this->curCharCount;
  }
  pvVar4 = __this->logs;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar4,(UnityEngine_Renderer *)__this_00,_DAT_00e68b5c);
  return;
}
