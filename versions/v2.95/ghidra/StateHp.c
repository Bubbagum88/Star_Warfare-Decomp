// StateHp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateHp___ctor (StateHp_o* __this, const MethodInfo* method);
// RVA 0x22e7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateHp::_ctor(StateHp *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateHp__Update (StateHp_o* __this, const MethodInfo* method);
// RVA 0x22e7fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateHp::Update(StateHp *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UserStateUI *pUVar4;
  int iVar5;
  int iVar6;
  int *args;
  System_String *value;
  void *__this_00;
  undefined4 *puVar7;
  UISprite *__this_01;
  UILabel *__this_02;
  float method_00;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_20;
  int iStack_1c;
  
  if (cRam0141e920 == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e920 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  __this_01 = __this->hpSprite;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
LAB_00232a06:
    func_0x00e899f0();
  }
  else {
    iVar5 = UserStateUI::GetHp(pUVar4,(void *)0x0);
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar4 == (UserStateUI *)0x0) ||
       (iVar6 = UserStateUI::GetMaxHp(pUVar4,(void *)0x0), __this_01 == (UISprite *)0x0))
    goto LAB_00232a06;
    uVar8 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar9 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    method_00 = (float)uVar9 / (float)uVar8;
    UISprite::set_fillAmount(__this_01,method_00,(void *)method_00);
    __this_02 = __this->hpLabel;
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    args = (int *)func_0x00e860a0(uVar3,4);
    puVar1 = PTR_DAT_0127c380;
    iVar5 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (args == (int *)0x0) goto LAB_00232a06;
    puVar7 = (undefined4 *)**(undefined4 **)(iVar5 + 0x50);
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar7 != (undefined4 *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar7), iVar5 == 0))
    goto LAB_00232a0e;
    args[4] = (int)puVar7;
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 != (UserStateUI *)0x0) {
      iStack_1c = UserStateUI::GetHp(pUVar4,(void *)0x0);
      puVar1 = PTR_DAT_0127c318;
      puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_1c);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar7 != (undefined4 *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar7), iVar5 == 0))
      goto LAB_00232a0e;
      args[5] = (int)puVar7;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar2 = PTR_DAT_0127c93c;
      if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
        if (iVar5 != 1) goto LAB_00232a0e;
        iVar5 = *(int *)puVar2;
      }
      args[6] = iVar5;
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        iStack_20 = UserStateUI::GetMaxHp(pUVar4,(void *)0x0);
        puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_20);
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar7 != (undefined4 *)0x0) &&
           (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar7), iVar5 == 0))
        goto LAB_00232a0e;
        args[7] = (int)puVar7;
        value = System.String::Concat((void *)0x0,args,(void *)0x0);
        if (__this_02 != (UILabel *)0x0) {
          UILabel::set_text(__this_02,value,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_00232a0e:
  func_0x00e89c8c();
  iVar5 = func_0x001c50f0();
  if (cRam0141e924 == '\0') {
    uVar3 = func_0x00e8e7f8(0x401);
    *(undefined4 *)PTR_DAT_0127ee38 = uVar3;
    uVar3 = func_0x00e8e864(0x800001fe);
    *(undefined4 *)PTR_DAT_0127ee20 = uVar3;
    cRam0141e924 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x20) = 0x40000000;
  *(undefined4 *)(iVar5 + 0x24) = 0x40200000;
  puVar1 = PTR_DAT_0127ee38;
  *(undefined4 *)(iVar5 + 0x28) = 0xc1f00000;
  *(undefined4 *)(iVar5 + 0x2c) = 0x42480000;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee20);
  *(void **)(iVar5 + 0x34) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



