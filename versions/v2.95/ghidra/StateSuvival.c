// StateSuvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateSuvival___ctor (StateSuvival_o* __this, const MethodInfo* method);
// RVA 0x233c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSuvival::_ctor(StateSuvival *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateSuvival__Update (StateSuvival_o* __this, const MethodInfo* method);
// RVA 0x233c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSuvival::Update(StateSuvival *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UserStateUI *pUVar4;
  System_String *value;
  void *pvVar5;
  void *extraout_r1;
  UILabel *__this_00;
  void *arg0;
  int iStack_18;
  
  if (cRam0141e97c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    cRam0141e97c = '\x01';
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  __this_00 = __this->kills;
  iVar3 = *(int *)PTR_DAT_0127c380;
  pvVar5 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (pvVar5 = *(void **)(iVar3 + 0x60), pvVar5 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    pvVar5 = extraout_r1;
  }
  arg0 = (void *)**(undefined4 **)(iVar3 + 0x50);
  pUVar4 = UserStateUI::GetInstance(*(undefined4 **)(iVar3 + 0x50),pvVar5);
  if (pUVar4 != (UserStateUI *)0x0) {
    iStack_18 = pUVar4->mSurvivalKills;
    pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
    value = System.String::Concat((void *)0x0,arg0,pvVar5,(void *)0x0);
    if (__this_00 != (UILabel *)0x0) {
      UILabel::set_text(__this_00,value,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



