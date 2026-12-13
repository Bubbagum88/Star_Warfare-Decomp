// ExtraUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ExtraUI__HandleEvent (ExtraUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x236c50

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::HandleEvent
               (ExtraUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  char cVar1;
  bool bVar2;
  System_String *__this_00;
  int phase;
  undefined4 *puVar3;
  UIStateManager *pUVar4;
  UIManager *pUVar5;
  void *unaff_r10;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar7 = CONCAT44(lparam,wparam);
  if (cRam00e72629 == '\0') {
    uVar7 = func_0x00b9583c(0x114e);
    cRam00e72629 = '\x01';
  }
  uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar6 = (undefined4)uVar7;
  if ((NavigationBarUI *)control == __this->navigationBar) {
    __this_00 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (__this_00 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::Equals(__this_00,_DAT_00e7126c,(void *)0x0);
    pUVar4 = __this->stateMgr;
    if (bVar2) {
      if (pUVar4 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar4->klass + 0xec))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xf0));
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (cRam00e72f07 == '\0') {
        func_0x00b9583c(0x2c20,0);
        cRam00e72f07 = '\x01';
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      cVar1 = *(char *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b5);
      if (cVar1 == '\x02') {
        puVar3 = (undefined4 *)&DAT_00e70f48;
      }
      else if (cVar1 == '\x01') {
        puVar3 = (undefined4 *)&DAT_00e716c4;
      }
      else {
        if (cVar1 != '\0') {
          return;
        }
        puVar3 = (undefined4 *)&DAT_00e71100;
      }
      UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
                ((void *)0x0,(System_String *)*puVar3,-1,false,true,unaff_r10);
      return;
    }
    if (pUVar4 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      phase = UIStateManager::FrGetPreviousPhase((UIStateManager *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      phase = UIStateManager::FrGetPreviousPhase(pUVar4,(void *)0x0);
    }
    bVar2 = false;
    goto LAB_00246ea8;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    return;
  }
  switch(command) {
  case 0:
    pUVar4 = __this->stateMgr;
    if (pUVar4 == (UIStateManager *)0x0) {
      uVar7 = func_0x00bbf674(uVar6,uVar8);
    }
    pUVar5 = pUVar4->m_UIManager;
    if (pUVar5 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    bVar2 = false;
    goto code_r0x00246e18;
  case 1:
    pUVar4 = __this->stateMgr;
    if (pUVar4 == (UIStateManager *)0x0) {
      uVar7 = func_0x00bbf674(uVar6,uVar8);
    }
    pUVar5 = pUVar4->m_UIManager;
    if (pUVar5 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
    bVar2 = true;
code_r0x00246e18:
    pUVar5->m_Enable = bVar2;
    return;
  case 2:
    pUVar4 = __this->stateMgr;
    if (pUVar4 == (UIStateManager *)0x0) {
      func_0x00bbf674(uVar6,uVar8);
    }
    bVar2 = true;
    phase = 4;
    break;
  case 3:
    pUVar4 = __this->stateMgr;
    if (pUVar4 == (UIStateManager *)0x0) {
      func_0x00bbf674(uVar6,uVar8);
    }
    bVar2 = true;
    phase = 3;
    break;
  case 4:
    pUVar4 = __this->stateMgr;
    if (pUVar4 == (UIStateManager *)0x0) {
      func_0x00bbf674(uVar6,uVar8);
    }
    bVar2 = true;
    phase = 8;
    break;
  default:
    goto LAB_00246eb4;
  }
LAB_00246ea8:
  UIStateManager::FrGoToPhase(pUVar4,phase,false,false,bVar2,(void *)0x0);
LAB_00246eb4:
  return;
}
