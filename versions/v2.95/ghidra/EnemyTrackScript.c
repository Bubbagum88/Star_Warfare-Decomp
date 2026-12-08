// EnemyTrackScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyTrackScript___ctor (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x64a94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript::_ctor(EnemyTrackScript *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c468 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141c468 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  __this->speed = 0.5;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  __this->trackName = (void *)**(undefined4 **)(iVar1 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_Collections_IEnumerator_o* EnemyTrackScript__Start (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x64b0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyTrackScript::Start(EnemyTrackScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141c46c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127cccc;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd2);
    *(undefined4 *)PTR_DAT_0127cccc = uVar1;
    method = (void *)0x1;
    cRam0141c46c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  *(EnemyTrackScript **)((int)pvVar2 + 0x2c) = __this;
  return pvVar2;
}



// void EnemyTrackScript__Update (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x64b64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript::Update(EnemyTrackScript *__this,void *method)

{
  return;
}



