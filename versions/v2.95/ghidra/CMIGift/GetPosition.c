// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o CMIGift__GetPosition (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 CMIGift::GetPosition(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *__this_00;
  int iVar3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar5;
  undefined8 uVar6;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 8),(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    if (*(UnityEngine_GameObject **)((int)method + 8) != (UnityEngine_GameObject *)0x0) {
      pUVar2 = UnityEngine.GameObject::get_transform
                         (*(UnityEngine_GameObject **)((int)method + 8),(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) goto LAB_0018c18c;
      if (((*(UnityEngine_GameObject **)((int)method + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar2 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)method + 8),(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0)) &&
         (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,pUVar2);
        return UVar4;
      }
    }
    uVar6 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      UVar4 = UnityEngine.Vector3::get_zero((UnityEngine_Transform *)uVar6,(void *)0x0);
      return UVar4;
    }
    __this_00 = *(UnityEngine_GameObject **)(iVar3 + 0x20);
    if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
       (pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)uVar6,pUVar2);
      return UVar4;
    }
    iVar3 = func_0x00e899f0();
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar4.x = extraout_s0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) {
        pUVar2 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          return UVar4;
        }
        if ((*(UnityEngine_GameObject **)(iVar3 + 8) != (UnityEngine_GameObject *)0x0) &&
           (pUVar2 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar3 + 8),(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          if (pcRam01424b44 == (code *)0x0) {
            pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)")
            ;
          }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          UVar5.x = (float)(*pcRam01424b44)(pUVar2,0);
          UVar5.y = (float)(int)extraout_var_01;
          UVar5.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          return UVar5;
        }
      }
      UVar4.x = (float)func_0x00e899f0();
      UVar4.y = (float)(int)extraout_var_00;
      UVar4.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    return UVar4;
  }
LAB_0018c18c:
  UVar4 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
  return UVar4;
}
