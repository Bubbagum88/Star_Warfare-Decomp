// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__OnLogAdded (DeviceConsole_o* __this, DebugLogs_Log_o* log, const MethodInfo* method);
// RVA 0x357994

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnLogAdded(DeviceConsole *__this,DebugLogs_Log *log,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *parent;
  int iVar3;
  UnityEngine_Component *__this_00;
  int iVar4;
  void *pvVar5;
  System_String *pSVar6;
  void *method_00;
  int *piVar7;
  UnityEngine_Object *pUVar8;
  System_String *str1;
  UnityEngine_UI_Text *pUVar9;
  UnityEngine_GameObject *pUVar10;
  DeviceLogUI *pDVar11;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  void *apvStack_30 [6];
  
  if (cRam00e72af3 == '\0') {
    func_0x00b9583c(0xca0);
    cRam00e72af3 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (cRam00e72aee == '\0') {
    func_0x00b9583c(0xca7);
    cRam00e72aee = '\x01';
  }
  pUVar8 = (UnityEngine_Object *)__this->logContainer;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (log == (DebugLogs_Log *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = 0;
  pDVar11 = (DeviceLogUI *)0x0;
  if ((uint)log->type < 5) {
    iVar4 = log->type + 6;
  }
  switch(iVar4) {
  case 0:
    break;
  default:
    goto LAB_00367744;
  case 6:
    pDVar11 = __this->errorLogPrefab;
    break;
  case 7:
    pDVar11 = __this->assertLogPrefab;
    break;
  case 8:
    pDVar11 = __this->warningLogPrefab;
    break;
  case 9:
    pDVar11 = __this->logPrefab;
    break;
  case 10:
    pDVar11 = __this->exceptionLogPrefab;
  }
  str1 = log->message;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,str1,(void *)0x0);
  AddLogToContainer(__this,pDVar11,pSVar6,method_00);
  if (log->type == 4) {
    pDVar11 = __this->exceptionStackTracePrefab;
    pvVar5 = log->stackTrace;
    if (cRam00e72aed == '\0') {
      func_0x00b9583c(0xca8);
      cRam00e72aed = '\x01';
    }
    pUVar8 = (UnityEngine_Object *)__this->logContainer;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pDVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this == (DeviceConsole *)0x0) {
        func_0x00bbf674();
      }
    }
    else {
      pDVar11 = __this->logPrefab;
    }
    if (cRam00e72af2 == '\0') {
      func_0x00b9583c(0xc98);
      cRam00e72af2 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar11 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar11,_DAT_00e68b54);
    if (pDVar11 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pDVar11->textUI;
    if (pUVar9 == (UnityEngine_UI_Text *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar9->klass + 0x2fc))
              (pUVar9,pvVar5,*(undefined4 *)((int)pUVar9->klass + 0x300));
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pDVar11,(void *)0x0);
    pUVar10 = __this->logContainer;
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    parent = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::SetParent(pUVar2,parent,(void *)0x0);
    if (pDVar11 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pDVar11,(void *)0x0);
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
    iVar4 = __this->curCharCount;
    if (pDVar11 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = pDVar11->textUI;
    if (pUVar9 == (UnityEngine_UI_Text *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = (System_String *)
             (**(code **)((int)pUVar9->klass + 0x2f4))
                       (pUVar9,*(undefined4 *)((int)pUVar9->klass + 0x2f8));
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.String::get_Length(pSVar6,(void *)0x0);
    iVar3 = iVar3 + iVar4;
    __this->curCharCount = iVar3;
    while( true ) {
      if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar3 <= **(int **)(_DAT_00e65248 + 0x50)) break;
      pvVar5 = __this->logs;
      iVar4 = __this->curCharCount;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar5,0,_DAT_00e68b48);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      piVar7 = *(int **)((int)pvVar5 + 0xc);
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)(*piVar7 + 0x2f4))(piVar7,*(undefined4 *)(*piVar7 + 0x2f8));
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar6,(void *)0x0);
      __this->curCharCount = iVar4 - iVar3;
      pvVar5 = __this->logs;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar5,0,_DAT_00e68b48);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
      pvVar5 = __this->logs;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar5,0,_DAT_00e68b58);
      iVar3 = __this->curCharCount;
    }
    pvVar5 = __this->logs;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar5,(UnityEngine_Renderer *)pDVar11,_DAT_00e68b5c);
    return;
  }
LAB_00367744:
  return;
}
