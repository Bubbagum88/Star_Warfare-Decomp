// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__OnLogsCleared (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x357a34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnLogsCleared(DeviceConsole *__this,void *method)

{
  UnityEngine_Color c;
  bool bVar1;
  UnityEngine_Color32 color;
  System_String *pSVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *parent;
  int iVar4;
  UnityEngine_Component *__this_00;
  void *method_00;
  DeviceLogUI *pDVar5;
  void *pvVar6;
  int *piVar7;
  UnityEngine_Object *x;
  UnityEngine_UI_Text *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined1 in_q0 [12];
  float extraout_s3;
  float fVar11;
  float extraout_s3_00;
  void *apvStackY_30 [4];
  
  DestroyLogs(__this,method);
  fVar11 = extraout_s3_00;
  if (cRam00e72aef == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0xca2);
    in_q0._4_8_ = extraout_var;
    cRam00e72aef = '\x01';
    fVar11 = extraout_s3;
  }
  c.a = fVar11;
  c.r = (float)in_q0._0_4_;
  c.g = (float)in_q0._4_4_;
  c.b = (float)in_q0._8_4_;
  color = UnityEngine.Color32::op_Implicit((void *)0x0,c,(void *)(__this->headerColour).r);
  pSVar2 = ColourToHex((DeviceConsole *)color,color,method_00);
  pvVar6 = __this->headerText;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Format((void *)0x0,_DAT_00e710d8,pSVar2,pvVar6,(void *)0x0);
  pDVar5 = (DeviceLogUI *)0x0;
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
                    ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this == (DeviceConsole *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    pDVar5 = __this->logPrefab;
  }
  if (cRam00e72af2 == '\0') {
    func_0x00b9583c(0xc98);
    cRam00e72af2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar5 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar5,_DAT_00e68b54);
  if (pDVar5 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pDVar5->textUI;
  if (pUVar8 == (UnityEngine_UI_Text *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar8->klass + 0x2fc))
            (pUVar8,pSVar2,*(undefined4 *)((int)pUVar8->klass + 0x300));
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)pDVar5,(void *)0x0);
  pUVar9 = __this->logContainer;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  parent = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::SetParent(pUVar3,parent,(void *)0x0);
  if (pDVar5 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)pDVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Vector3::get_one(apvStackY_30,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar3,value,apvStackY_30[0]);
  iVar10 = __this->curCharCount;
  if (pDVar5 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pDVar5->textUI;
  if (pUVar8 == (UnityEngine_UI_Text *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = (System_String *)
           (**(code **)((int)pUVar8->klass + 0x2f4))
                     (pUVar8,*(undefined4 *)((int)pUVar8->klass + 0x2f8));
  if (pSVar2 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.String::get_Length(pSVar2,(void *)0x0);
  iVar4 = iVar4 + iVar10;
  __this->curCharCount = iVar4;
  while( true ) {
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 <= **(int **)(_DAT_00e65248 + 0x50)) break;
    pvVar6 = __this->logs;
    iVar10 = __this->curCharCount;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar6,0,_DAT_00e68b48);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    piVar7 = *(int **)((int)pvVar6 + 0xc);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             (**(code **)(*piVar7 + 0x2f4))(piVar7,*(undefined4 *)(*piVar7 + 0x2f8));
    if (pSVar2 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.String::get_Length(pSVar2,(void *)0x0);
    __this->curCharCount = iVar10 - iVar4;
    pvVar6 = __this->logs;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar6,0,_DAT_00e68b48);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    pvVar6 = __this->logs;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar6,0,_DAT_00e68b58);
    iVar4 = __this->curCharCount;
  }
  pvVar6 = __this->logs;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar6,(UnityEngine_Renderer *)pDVar5,_DAT_00e68b5c);
  return;
}
