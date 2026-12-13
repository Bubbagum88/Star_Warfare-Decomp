// LootManagerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LootManagerScript___ctor (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::_ctor(LootManagerScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141db00 == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141db00 = '\x01';
  }
  __this->dropRate = 1.0;
  uVar1 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->itemTables = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->rateTables = pvVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
