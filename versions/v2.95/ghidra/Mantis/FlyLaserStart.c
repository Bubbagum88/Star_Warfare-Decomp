// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__FlyLaserStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12727c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyLaserStart(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar7;
  float x;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  float angle;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 a;
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_24 = 0;
  UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_20 = 0;
  pUVar6 = __this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    pUVar6 = UnityEngine.Transform::FindChild
                       (pUVar6,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                        (void *)0x0);
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,&UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
       (pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      UVar7 = UnityEngine.Transform::get_position(&UStack_34,pUVar6);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar3,UVar7,UStack_34.klass);
        if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
          pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
          UVar7 = UnityEngine.Vector3::get_down(auStack_40,(void *)0x0);
          a.z = extraout_s3;
          a.x = UVar7.y;
          a.y = UVar7.z;
          UVar7 = UnityEngine.Vector3::op_Multiply
                            (&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,UVar7.x,a,(void *)0x0)
          ;
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::Translate
                      (pUVar3,UVar7,UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
            if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
              pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::LookAt
                          (pUVar3,UVar7,UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
                if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                  pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0)
                  ;
                  pUVar6 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)pUVar6,(void *)0x0);
                  if (pUVar6 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_58,pUVar6);
                    UVar7 = UnityEngine.Vector3::get_up(auStack_64,(void *)0x0);
                    if (pUVar3 != (UnityEngine_Transform *)0x0) {
                      axis.y = (float)extraout_s4;
                      axis.x = (float)extraout_s3_00;
                      axis.z = extraout_s5;
                      UnityEngine.Transform::RotateAround(pUVar3,UVar7,axis,angle,UStack_58.klass);
                      if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (__this->mantisLaserObj,true,(void *)0x0);
                        if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
                           (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (__this->mantisLaserObj,*(void **)PTR_DAT_0127d798),
                           pUVar4 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar4[1].monitor = (void *)__this->laserDamage;
                          pUVar4[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x28c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar5,0);
  return;
}
