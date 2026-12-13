// MachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MachineGun__GunOff (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x215134

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOff(MachineGun *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_AnimationState *pUVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  Player *pPVar7;
  UnityEngine_GameObject *pUVar8;
  System_String *pSVar9;
  undefined4 unaff_r5;
  
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  pPVar7 = __this->player;
  pSVar2 = (System_String *)
           (**(code **)((int)__this->klass + 0xf4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e729e7 == '\0') {
    func_0x00b9583c(0x1f28,pSVar2,0xffffffff,0,unaff_r4,unaff_r5);
    cRam00e729e7 = '\x01';
  }
  pUVar8 = pPVar7->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar2,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = pPVar7->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar2,(void *)0x0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar9,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar4,-1,(void *)0x0);
  }
  pUVar8 = pPVar7->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar2,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = pPVar7->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar2,(void *)0x0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar9,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar4,-1,(void *)0x0);
  }
  pUVar8 = pPVar7->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar2,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar8 = pPVar7->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,pSVar9,pSVar2,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar2,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764cc == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00cbf74e);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00cbf74e);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e764cc = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764cc)(pUVar4,0xffffffff);
  return;
}
