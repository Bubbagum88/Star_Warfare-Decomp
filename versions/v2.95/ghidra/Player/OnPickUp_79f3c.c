// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnPickUp (Player_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x79f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnPickUp(Player *__this,short sequenceID,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *arg1;
  System_String *name;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar3;
  int iVar4;
  void *method_00;
  short asStack_1c [2];
  
  if (cRam0141c5a8 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17b);
    cRam0141c5a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar2;
  }
  asStack_1c[0] = sequenceID;
  arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,arg1,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((x != (UnityEngine_GameObject *)0x0) &&
     (pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb34),
     pUVar3 != (UnityEngine_SpriteRenderer *)0x0)) {
    OnPickUp(__this,(int)pUVar3[1].klass,pUVar3[3].m_UnityRuntimeReferenceData.instanceID,method_00)
    ;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(Timer **)(iVar4 + 0xec) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar4 + 0xec),(void *)0x0);
    if (*(char *)(iVar4 + 0xe8) != '\0') {
      return;
    }
    *(undefined1 *)(iVar4 + 0xe8) = 1;
    *(undefined4 *)(iVar4 + 0x14c) = 0x3f333333;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0xfc),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    iVar4 = *(int *)(iVar4 + 0xfc);
    if (iVar4 != 0) {
      if (pcRam01423ea0 == (code *)0x0) {
        pcRam01423ea0 =
             (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423ea0)(iVar4,1);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
