// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProjectileScript___ctor (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc2d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::_ctor(ProjectileScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *__this_00;
  void *pvVar3;
  
  if (cRam0141cab8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar2;
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cab8 = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  puVar1 = PTR_DAT_0127ccb4;
  __this->gravity = 16.0;
  __this->initAngel = 50.0;
  __this->trackingAngelRotateTime = 2.0;
  __this->trackingFlyAcceleration = 3.0;
  __this->trackingDuration = 5.1;
  __this->trackingUpdateTargetPosInterval = 0.5;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->trackingUpdateTargetPosTimer = __this_00;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,*(void **)PTR_DAT_0127d278);
  __this->penetratingTargets = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = pvVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
