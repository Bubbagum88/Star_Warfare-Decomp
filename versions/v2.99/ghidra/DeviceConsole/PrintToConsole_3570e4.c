// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintToConsole (DeviceConsole_o* __this, System_String_o* text, DeviceLogUI_o* prefab, const MethodInfo* method);
// RVA 0x3570e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintToConsole
               (DeviceConsole *__this,System_String *text,DeviceLogUI *prefab,void *method)

{
  bool bVar1;
  DeviceLogUI *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *parent;
  System_String *pSVar3;
  int iVar4;
  UnityEngine_Component *__this_01;
  void *pvVar5;
  int *piVar6;
  UnityEngine_Object *x;
  UnityEngine_UI_Text *pUVar7;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  void *apvStack_30 [6];
  
  if (cRam00e72aed == '\0') {
    func_0x00b9583c(0xca8);
    cRam00e72aed = '\x01';
  }
  x = (UnityEngine_Object *)__this->logContainer;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)prefab,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (__this == (DeviceConsole *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    prefab = __this->logPrefab;
  }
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
  pUVar7 = __this_00->textUI;
  if (pUVar7 == (UnityEngine_UI_Text *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar7->klass + 0x2fc))(pUVar7,text,*(undefined4 *)((int)pUVar7->klass + 0x300))
  ;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  pUVar8 = __this->logContainer;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  parent = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::SetParent(pUVar2,parent,(void *)0x0);
  if (__this_00 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Vector3::get_one(apvStack_30,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar2,value,apvStack_30[0]);
  iVar9 = __this->curCharCount;
  if (__this_00 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = __this_00->textUI;
  if (pUVar7 == (UnityEngine_UI_Text *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = (System_String *)
           (**(code **)((int)pUVar7->klass + 0x2f4))
                     (pUVar7,*(undefined4 *)((int)pUVar7->klass + 0x2f8));
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.String::get_Length(pSVar3,(void *)0x0);
  iVar4 = iVar4 + iVar9;
  __this->curCharCount = iVar4;
  while( true ) {
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 <= **(int **)(_DAT_00e65248 + 0x50)) break;
    pvVar5 = __this->logs;
    iVar9 = __this->curCharCount;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar5,0,_DAT_00e68b48);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = *(int **)((int)pvVar5 + 0xc);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = (System_String *)
             (**(code **)(*piVar6 + 0x2f4))(piVar6,*(undefined4 *)(*piVar6 + 0x2f8));
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.String::get_Length(pSVar3,(void *)0x0);
    __this->curCharCount = iVar9 - iVar4;
    pvVar5 = __this->logs;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar5,0,_DAT_00e68b48);
    if (__this_01 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pvVar5 = __this->logs;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar5,0,_DAT_00e68b58);
    iVar4 = __this->curCharCount;
  }
  pvVar5 = __this->logs;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar5,(UnityEngine_Renderer *)__this_00,_DAT_00e68b5c);
  return;
}
