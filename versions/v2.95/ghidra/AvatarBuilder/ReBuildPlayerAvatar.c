// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* AvatarBuilder__ReBuildPlayerAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x5efa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildPlayerAvatar
          (AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *pUVar2;
  Prime31_ThreadingCallbackHelper *__this_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *extraout_r3;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar7;
  float x;
  float d;
  float y;
  float z;
  void *apvStack_48 [3];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141c3dc == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar1;
    uVar1 = func_0x00e8f1d0(0x125);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf54 = uVar1;
    cRam0141c3dc = '\x01';
    method = extraout_r3;
  }
  pUVar2 = ReBuildAvatar(__this,userState,p,method);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    __this_00 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar2,*(void **)PTR_DAT_0127cb18);
    uStack_20 = 0;
    UStack_30.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    uStack_1c = 0;
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,&UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this_00 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.CharacterController::set_center
                ((UnityEngine_CharacterController *)__this_00,in_q0,
                 UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar3 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127cf54,(void *)0x0);
      pUVar4 = (UnityEngine_Object *)0x0;
      if (pUVar3 != (UnityEngine_Object *)0x0) {
        if (pUVar3->klass != *(void **)PTR_DAT_0127c750) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        pUVar4 = pUVar3;
      }
      pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
      if (((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar4 != (UnityEngine_Object *)0x0)) {
        pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar4,(void *)0x0)
        ;
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
        if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
           (UVar7 = UnityEngine.Transform::get_position(&UStack_30,pUVar6),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar5,UVar7,UStack_30.klass);
          pUVar5 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar4,(void *)0x0);
          UVar7 = UnityEngine.Vector3::get_one(auStack_3c,(void *)0x0);
          UVar7 = UnityEngine.Vector3::op_Multiply(apvStack_48,UVar7,d,(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar5,UVar7,apvStack_48[0]);
            pUVar5 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar4,(void *)0x0);
            pUVar6 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
              return pUVar2;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar1);
  return pUVar2;
}
