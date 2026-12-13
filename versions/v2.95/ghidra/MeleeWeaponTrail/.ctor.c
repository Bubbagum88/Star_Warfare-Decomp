// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MeleeWeaponTrail___ctor (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18f92c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::_ctor(MeleeWeaponTrail *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141dbc0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar3;
    uVar3 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar3;
    cRam0141dbc0 = '\x01';
  }
  __this->_emit = true;
  __this->_use = true;
  puVar2 = PTR_DAT_0127e320;
  __this->_lifeTime = 1.0;
  __this->_minVertexDistance = 0.1;
  __this->_maxVertexDistance = 10.0;
  __this->_maxAngle = 3.0;
  __this->subdivisions = 4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  puVar1 = PTR_DAT_0127e2f0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127e2f0);
  __this->_points = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->_smoothedPoints = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
