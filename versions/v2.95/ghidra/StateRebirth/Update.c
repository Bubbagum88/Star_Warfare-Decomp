// StateRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateRebirth__Update (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x231dcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRebirth::Update(StateRebirth *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UserStateUI *__this_00;
  void *arg1;
  System_String *value;
  UILabel *__this_01;
  void *arg0;
  int iStack_18;
  
  if (cRam0141e95c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    cRam0141e95c = '\x01';
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  __this_01 = __this->timeLabel;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  arg0 = (void *)**(undefined4 **)(iVar3 + 0x50);
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (UserStateUI *)0x0) {
    iStack_18 = UserStateUI::GetRebirthTime(__this_00,(void *)0x0);
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
    value = System.String::Concat((void *)0x0,arg0,arg1,(void *)0x0);
    if (__this_01 != (UILabel *)0x0) {
      UILabel::set_text(__this_01,value,(void *)0x0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x20) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
