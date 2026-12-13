// ChatInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChatInput__Start (ChatInput_o* __this, const MethodInfo* method);
// RVA 0x256540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatInput::Start(ChatInput *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  int *args;
  int iVar3;
  undefined4 uVar4;
  System_String *text;
  uint uVar5;
  UITextList *pUVar6;
  int iVar7;
  int *piVar8;
  uint uStack_28;
  
  if (cRam00e726da == '\0') {
    func_0x00b9583c(0x7d8);
    cRam00e726da = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68a34);
  __this->mInput = (UIInput *)pUVar2;
  if (__this->fillWithDummyData != false) {
    pUVar6 = __this->textList;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      do {
        uVar4 = _DAT_00e63614;
        pUVar6 = __this->textList;
        func_0x00b89484(_DAT_00e63614);
        piVar8 = (int *)&DAT_00e70f50;
        if ((uVar5 & 1) == 0) {
          piVar8 = (int *)&DAT_00e70f4c;
        }
        args = (int *)func_0x00bd28a4(uVar4,4);
        iVar7 = *piVar8;
        if (args == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((iVar7 != 0) &&
           (iVar3 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
          uVar4 = func_0x00bc061c();
          func_0x00bbf534(uVar4,0);
        }
        if (args[3] == 0) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        args[4] = iVar7;
        if ((_DAT_00e70f54 != 0) &&
           (iVar7 = func_0x00bcd4d4(_DAT_00e70f54,*(undefined4 *)(*args + 0x18)), iVar7 == 0)) {
          uVar4 = func_0x00bc061c();
          func_0x00bbf534(uVar4,0);
        }
        iVar7 = _DAT_00e70f54;
        if ((uint)args[3] < 2) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        args[5] = iVar7;
        uStack_28 = uVar5;
        iVar7 = func_0x00bcd24c(_DAT_00e635dc,&uStack_28);
        if ((iVar7 != 0) &&
           (iVar3 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
          uVar4 = func_0x00bc061c();
          func_0x00bbf534(uVar4,0);
        }
        if ((uint)args[3] < 3) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        args[6] = iVar7;
        if ((_DAT_00e6eba4 != 0) &&
           (iVar7 = func_0x00bcd4d4(_DAT_00e6eba4,*(undefined4 *)(*args + 0x18)), iVar7 == 0)) {
          uVar4 = func_0x00bc061c();
          func_0x00bbf534(uVar4,0);
        }
        iVar7 = _DAT_00e6eba4;
        if ((uint)args[3] < 4) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        args[7] = iVar7;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        text = System.String::Concat((void *)0x0,args,(void *)0x0);
        if (pUVar6 == (UITextList *)0x0) {
          func_0x00bbf674();
        }
        UITextList::Add(pUVar6,text,(void *)0x0);
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x1e);
    }
  }
  return;
}
