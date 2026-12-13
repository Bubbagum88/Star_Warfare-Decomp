// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__UnderAttack (Player_o* __this, int32_t damage, const MethodInfo* method);
// RVA 0x78d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UnderAttack(Player *__this,int damage,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *__this_00;
  AudioManager *__this_01;
  UnityEngine_Camera *__this_02;
  UnityEngine_Transform *pUVar3;
  ScreenBloodScript *__this_03;
  undefined *puVar4;
  int iVar5;
  void *method_00;
  int iVar6;
  void *method_01;
  undefined8 uVar7;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  puVar4 = (undefined *)damage;
  if (cRam0141c584 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar2;
    uVar2 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar2;
    uVar2 = func_0x00e8f1d0(0x171);
    puVar4 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar2;
    cRam0141c584 = '\x01';
  }
  bVar1 = InPlayingState(__this,puVar4);
  if (bVar1) {
    iVar5 = __this-><Hp>k__BackingField - damage;
    __this-><Hp>k__BackingField = iVar5;
    __this_00 = (void *)UnityEngine.Mathf::Clamp
                                  ((void *)0x0,iVar5,0,__this-><MaxHp>k__BackingField,(void *)0x0);
    __this-><Hp>k__BackingField = (int)__this_00;
    if ((int)__this_00 < 1) {
      func_0x00e97d5c(&uStack_1c,0x13,__this);
      (*(code *)*puStack_18)(uStack_1c);
      puVar4 = PTR_DAT_0127cc68;
      iVar5 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar4;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_1c,5,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
    }
    else {
      __this_01 = AudioManager::GetInstance(__this_00,method_00);
      if (__this_01 == (AudioManager *)0x0) goto LAB_0007ce8c;
      AudioManager::PlaySound(__this_01,*(System_String **)PTR_DAT_0127d088,method_01);
    }
    __this_02 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_02 == (UnityEngine_Camera *)0x0) ||
       (pUVar3 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02,(void *)0x0),
       pUVar3 == (UnityEngine_Transform *)0x0)) {
LAB_0007ce8c:
      uVar7 = func_0x00e899f0();
      iVar5 = (int)uVar7;
      iVar6 = *(int *)(iVar5 + 0x124) - (int)((ulonglong)uVar7 >> 0x20);
      *(int *)(iVar5 + 0x124) = iVar6;
      iVar6 = UnityEngine.Mathf::Clamp((void *)0x0,iVar6,0,*(int *)(iVar5 + 0x128),(void *)0x0);
      *(int *)(iVar5 + 0x124) = iVar6;
      return;
    }
    pUVar3 = UnityEngine.Transform::Find(pUVar3,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if ((pUVar3 == (UnityEngine_Transform *)0x0) ||
         (__this_03 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar3,*(void **)PTR_DAT_0127ca80),
         __this_03 == (ScreenBloodScript *)0x0)) goto LAB_0007ce8c;
      uVar7 = FixedToFP(CONCAT44(damage,damage),0,0,0,0x20);
      ScreenBloodScript::NewBlood(__this_03,(float)uVar7,(void *)(float)uVar7);
    }
  }
  __this-><NeverGotHit>k__BackingField = false;
  return;
}
