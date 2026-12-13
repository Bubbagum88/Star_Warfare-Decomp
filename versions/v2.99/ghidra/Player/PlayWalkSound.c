// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PlayWalkSound (Player_o* __this, const MethodInfo* method);
// RVA 0x307fc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayWalkSound(Player *__this,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *pSVar3;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar4;
  System_String *pSVar5;
  Weapon *pWVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 extraout_var;
  undefined1 auVar7 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar8 [12];
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar9 [12];
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e729e9 == '\0') {
    func_0x00b9583c(0x1f22);
    cRam00e729e9 = '\x01';
  }
  iVar2 = __this->runningPhase;
  if (iVar2 == -1) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pWVar6 = __this->weapon;
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
    if (pWVar6 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = (System_String *)
             (**(code **)((int)pWVar6->klass + 0xfc))
                       (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0x100));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    iVar2 = (**(code **)((int)__this->klass + 0xfc))
                      (__this,pSVar5,*(undefined4 *)((int)__this->klass + 0x100));
    if (iVar2 == 1) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pWVar6 = __this->weapon;
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
      if (pWVar6 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = (System_String *)
               (**(code **)((int)pWVar6->klass + 0xfc))
                         (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0x100));
      auVar7._4_8_ = extraout_var;
      auVar7._0_4_ = extraout_s0;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        auVar7._0_4_ = func_0x00ba83b8();
        auVar7._4_8_ = extraout_var_00;
      }
      pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
      bVar1 = AnimationPlayedLoop(__this,pSVar5,auVar7._0_4_,(void *)0x3f000000);
      if (!bVar1) {
        __this->runningPhase = 0;
        return;
      }
    }
    iVar2 = __this->runningPhase;
  }
  if (iVar2 == 0) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pWVar6 = __this->weapon;
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
    if (pWVar6 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = (System_String *)
             (**(code **)((int)pWVar6->klass + 0xfc))
                       (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0x100));
    auVar8._4_8_ = extraout_var_01;
    auVar8._0_4_ = extraout_s0_00;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      auVar8._0_4_ = func_0x00ba83b8();
      auVar8._4_8_ = extraout_var_02;
    }
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    bVar1 = AnimationPlayedLoop(__this,pSVar5,auVar8._0_4_,(void *)0x3f000000);
    if (bVar1) {
      __this->runningPhase = 1;
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar4 = __this->playerTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pos = UnityEngine.Transform::get_position(&UStack_24,pUVar4);
      if (__this_00 == (AudioManager *)0x0) {
        pos.x = (float)func_0x00bbf674();
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      goto LAB_003183c0;
    }
    iVar2 = __this->runningPhase;
  }
  if (iVar2 != 1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pWVar6 = __this->weapon;
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
  if (pWVar6 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = (System_String *)
           (**(code **)((int)pWVar6->klass + 0xfc))
                     (pWVar6,*(undefined4 *)((int)pWVar6->klass + 0x100));
  auVar9._4_8_ = extraout_var_04;
  auVar9._0_4_ = extraout_s0_01;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_8_ = extraout_var_05;
  }
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
  bVar1 = AnimationPlayedLoop(__this,pSVar5,auVar9._0_4_,(void *)0x3f75c28f);
  if (!bVar1) {
    return;
  }
  __this->runningPhase = -1;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar4 = __this->playerTransform;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_24,pUVar4);
  if (__this_00 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_06;
    pos.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
  }
LAB_003183c0:
  AudioManager::PlaySoundAt(__this_00,_DAT_00e718a0,pos,UStack_24.klass);
  return;
}
