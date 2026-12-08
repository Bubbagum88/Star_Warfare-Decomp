// StateAmmo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateAmmo___ctor (StateAmmo_o* __this, const MethodInfo* method);
// RVA 0x22de68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateAmmo::_ctor(StateAmmo *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateAmmo__Update (StateAmmo_o* __this, const MethodInfo* method);
// RVA 0x22de70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateAmmo::Update(StateAmmo *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UserStateUI *pUVar4;
  int iVar5;
  int iVar6;
  int *args;
  System_String *value;
  undefined4 *puVar7;
  UISprite *__this_00;
  UILabel *__this_01;
  float method_00;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_24;
  int iStack_20;
  
  if (cRam0141e914 == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e914 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
LAB_0023208c:
    func_0x00e899f0();
  }
  else {
    iVar5 = UserStateUI::GetAmmo(pUVar4,(void *)0x0);
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) goto LAB_0023208c;
    iVar6 = UserStateUI::GetMaxAmmo(pUVar4,(void *)0x0);
    iVar5 = UnityEngine.Mathf::Max((void *)0x0,iVar5,iVar6,(void *)0x0);
    __this_00 = __this->ammoSprite;
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar4 == (UserStateUI *)0x0) ||
       (iVar6 = UserStateUI::GetAmmo(pUVar4,(void *)0x0), __this_00 == (UISprite *)0x0))
    goto LAB_0023208c;
    uVar8 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar9 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    method_00 = (float)uVar9 / (float)uVar8;
    UISprite::set_fillAmount(__this_00,method_00,(void *)method_00);
    __this_01 = __this->ammoLabel;
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    args = (int *)func_0x00e860a0(uVar3,4);
    puVar1 = PTR_DAT_0127c380;
    iVar6 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    if (args == (int *)0x0) goto LAB_0023208c;
    puVar7 = (undefined4 *)**(undefined4 **)(iVar6 + 0x50);
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar7 == (undefined4 *)0x0) ||
       (iVar6 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar7), iVar6 != 0)) {
      args[4] = (int)puVar7;
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 == (UserStateUI *)0x0) goto LAB_00232098;
      iStack_20 = UserStateUI::GetAmmo(pUVar4,(void *)0x0);
      puVar1 = PTR_DAT_0127c318;
      puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_20);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar7 == (undefined4 *)0x0) ||
         (iVar6 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar7), iVar6 != 0)) {
        args[5] = (int)puVar7;
        if ((uint)args[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127c93c;
        if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
          if (iVar6 != 1) goto LAB_00232090;
          iVar6 = *(int *)puVar2;
        }
        args[6] = iVar6;
        iStack_24 = iVar5;
        puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_24);
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar7 == (undefined4 *)0x0) ||
           (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar7), iVar5 != 0)) {
          args[7] = (int)puVar7;
          value = System.String::Concat((void *)0x0,args,(void *)0x0);
          if (__this_01 != (UILabel *)0x0) {
            UILabel::set_text(__this_01,value,(void *)0x0);
            return;
          }
          goto LAB_00232098;
        }
      }
    }
  }
LAB_00232090:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_00232098:
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



