// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombScript___ctor (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x1229b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::_ctor(GiftBombScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141d1e4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    method = PTR_DAT_0127cc94;
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141d1e4 = '\x01';
  }
  __this->dropRate = 1.0;
  uVar1 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar1,method);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->itemTables = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->rateTables = pvVar2;
  __this->duration = 4.0;
  __this->damage = 5;
  __this->explodeRadius = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
