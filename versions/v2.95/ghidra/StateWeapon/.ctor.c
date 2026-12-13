// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon___ctor (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x234854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::_ctor(StateWeapon *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141e998 == '\0') {
    uVar1 = func_0x00e8e7f8(0x40c);
    *(undefined4 *)PTR_DAT_0127f47c = uVar1;
    uVar1 = func_0x00e8e7f8(0x40d);
    *(undefined4 *)PTR_DAT_0127f290 = uVar1;
    uVar1 = func_0x00e8e864(0x8000020d);
    *(undefined4 *)PTR_DAT_0127f424 = uVar1;
    uVar1 = func_0x00e8e864(0x8000020e);
    *(undefined4 *)PTR_DAT_0127f284 = uVar1;
    cRam0141e998 = '\x01';
  }
  __this->rate = 10.0;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f47c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f424);
  __this->mItemList = pvVar2;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f290);
  System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
            (pvVar2,*(void **)PTR_DAT_0127f284);
  __this->mWeaponDic = pvVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
