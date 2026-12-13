// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateItem__OnClickThumb (StateItem_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x22f748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnClickThumb(StateItem *__this,UnityEngine_GameObject *go,void *method)

{
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *value;
  GameUITouchEvent *__this_01;
  UnityEngine_MonoBehaviour *__this_02;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  GameUITouchEvent *__this_03;
  int unaff_r6;
  undefined4 *unaff_r8;
  float y;
  float z;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  StateItem *pSStack_44;
  GameUITouchEvent *pGStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __this_03 = (GameUITouchEvent *)0x141e930;
  if (cRam0141e930 == '\0') {
    uVar3 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    cRam0141e930 = '\x01';
  }
  ComponentUI::OnClickThumb((ComponentUI *)__this,go,(void *)0x0);
  puVar2 = PTR_DAT_0127c318;
  if (__this->mIsItemPop == false) {
    __this_01 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
    GameUITouchEvent::_ctor(__this_01,(void *)0x0);
    __this_03 = (GameUITouchEvent *)0x0;
    if (__this_01 != (GameUITouchEvent *)0x0) {
      GameUITouchEvent::set_EventID(__this_01,3,(void *)0x0);
      GameUITouchEvent::set_EventAction(__this_01,0,(void *)0x0);
      uVar6 = CONCAT44(__this_01,__this->mGameUI);
      if (__this->mGameUI == (GameUI *)0x0) {
        uVar6 = func_0x00e899f0(0,__this_01,0);
      }
      if (*(int *)((int)uVar6 + 0x28) == 0) {
        uVar3 = func_0x00e899f0();
        func_0x00e97d5c(&uStack_24,9,uVar3);
        (*(code *)*unaff_r8)(uStack_24);
        return;
      }
      func_0x00e97d5c((int)register0x00000054 + -0x14,0x16);
      (*(code *)*unaff_r5)(unaff_r4,(int)((ulonglong)uVar6 >> 0x20));
      return;
    }
  }
  else if (__this->mItemList != (void *)0x0) {
    unaff_r6 = 0;
    puStack_30 = (undefined4 *)PTR_DAT_0127edb0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*uStack_24)(uStack_28);
      if (iVar4 <= unaff_r6) {
        return;
      }
      if (__this->mItemList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*uStack_24)(uStack_28,unaff_r6);
      if (iVar4 == 0 || go == (UnityEngine_GameObject *)0x0) break;
      __this_03 = *(GameUITouchEvent **)(iVar4 + 8);
      func_0x00e97d5c(&uStack_28,0,go);
      iVar4 = (*(code *)*uStack_24)(uStack_28,__this_03);
      if (iVar4 != 0) {
        __this_03 = (GameUITouchEvent *)func_0x00e919f4(*puStack_30);
        GameUITouchEvent::_ctor(__this_03,(void *)0x0);
        if (__this_03 == (GameUITouchEvent *)0x0) break;
        GameUITouchEvent::set_EventID(__this_03,4,(void *)0x0);
        GameUITouchEvent::set_EventAction(__this_03,0,(void *)0x0);
        if (__this->mItemList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*uStack_24)(uStack_28,unaff_r6);
        if (iVar4 == 0) break;
        uStack_2c = *(undefined4 *)(iVar4 + 0xc);
        value = (void *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_2c);
        GameUITouchEvent::set_ArgObject(__this_03,value,(void *)0x0);
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,__this_03,(void *)0x0);
      }
      unaff_r6 = unaff_r6 + 1;
    } while (__this->mItemList != (void *)0x0);
  }
  __this_02 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  uStack_34 = 0x2338e3;
  __this_02[2].klass = (void *)0x42c80000;
  pSStack_44 = __this;
  pGStack_40 = __this_03;
  iStack_3c = unaff_r6;
  iStack_38 = (int)register0x00000054 + -8;
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uStack_4c = 0;
  uStack_50 = 0;
  uVar6 = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
  pvStack_48 = (void *)0x0;
  uVar1 = FixedToFP(CONCAT44(iVar5 / 2,iVar5 / 2),0,0,0,0x20);
  __this_00.z = (float)uVar1;
  __this_00.x = (float)(int)uVar6;
  __this_00.y = (float)(int)((ulonglong)uVar6 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,(float)((ulonglong)uVar1 >> 0x20),y,z,&uStack_50);
  __this_02[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_48;
  __this_02[2].monitor = (void *)uStack_50;
  __this_02[2].m_UnityRuntimeReferenceData.instanceID = uStack_4c;
  UnityEngine.MonoBehaviour::_ctor(__this_02,(void *)0x0);
  return;
}
