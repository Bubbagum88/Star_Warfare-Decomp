// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateItem___ctor (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22ea18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::_ctor(StateItem *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  
  if (cRam0141e924 == '\0') {
    uVar2 = func_0x00e8e7f8(0x401);
    *(undefined4 *)PTR_DAT_0127ee38 = uVar2;
    uVar2 = func_0x00e8e864(0x800001fe);
    *(undefined4 *)PTR_DAT_0127ee20 = uVar2;
    cRam0141e924 = '\x01';
  }
  __this->moveTime = 2.0;
  __this->waitTime = 2.5;
  puVar1 = PTR_DAT_0127ee38;
  __this->initY = -30.0;
  __this->targetY = 50.0;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee20);
  __this->mItemList = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
