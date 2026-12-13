// GetBattleStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetBattleStateResponse__ProcessLogic (GetBattleStateResponse_o* __this, const MethodInfo* method);
// RVA 0x161ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetBattleStateResponse::ProcessLogic(GetBattleStateResponse *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_00;
  UserData *pUVar2;
  
  if (cRam00e63045 == '\0') {
    func_0x00b9583c(0x133d);
    cRam00e63045 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71100,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (StartMenuScript *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68df8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this_00 == (StartMenuScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = StartMenuScript::GetUserData(__this_00,(void *)0x0);
    if (pUVar2 == (UserData *)0x0) {
      func_0x00bbf674();
    }
    pUVar2->battleStatesResponse = __this;
  }
  return;
}
