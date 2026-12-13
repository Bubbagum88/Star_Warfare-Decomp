// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword__Loop (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x17f168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Loop(Sword *__this,float deltaTime,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  int iVar2;
  System_String *pSVar3;
  void *method_00;
  void *method_01;
  Player *pPVar4;
  System_String *pSVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  
  if (cRam00e722bc == '\0') {
    deltaTime = (float)func_0x00b9583c(0x28bf);
    cRam00e722bc = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8(deltaTime);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::GetNetworkManager(__this_00,(void *)0x0);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::GetTransform(pPVar4,(void *)0x0);
  iVar2 = __this->attackPhase;
  if (iVar2 == -1) {
    pPVar4 = __this->player;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pPVar4->klass + 0xfc))
                      (pPVar4,pSVar3,*(undefined4 *)((int)pPVar4->klass + 0x100));
    if (iVar2 == 1) {
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
      pSVar3 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
      fVar6 = extraout_s0;
      if (pPVar4 == (Player *)0x0) {
        fVar6 = (float)func_0x00bbf674();
      }
      bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
      if (!bVar1) goto LAB_0018fb98;
    }
    pPVar4 = __this->player;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pPVar4->klass + 0xfc))
                      (pPVar4,pSVar3,*(undefined4 *)((int)pPVar4->klass + 0x100));
    if (iVar2 == 1) {
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
      pSVar3 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
      fVar6 = extraout_s0_00;
      if (pPVar4 == (Player *)0x0) {
        fVar6 = (float)func_0x00bbf674();
      }
      bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
      if (!bVar1) goto LAB_0018fb98;
    }
    pPVar4 = __this->player;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pPVar4->klass + 0xfc))
                      (pPVar4,pSVar3,*(undefined4 *)((int)pPVar4->klass + 0x100));
    if (iVar2 == 1) {
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
      pSVar3 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
      fVar6 = extraout_s0_01;
      if (pPVar4 == (Player *)0x0) {
        fVar6 = (float)func_0x00bbf674();
      }
      bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
      if (!bVar1) goto LAB_0018fb98;
    }
    pPVar4 = __this->player;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pPVar4->klass + 0xfc))
                      (pPVar4,pSVar3,*(undefined4 *)((int)pPVar4->klass + 0x100));
    if (iVar2 == 1) {
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
      pSVar3 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
      fVar6 = extraout_s0_02;
      if (pPVar4 == (Player *)0x0) {
        fVar6 = (float)func_0x00bbf674();
      }
      bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
      if (!bVar1) {
LAB_0018fb98:
        __this->attackPhase = 0;
                    /* WARNING: Could not recover jumptable at 0x0018fbb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)__this->klass + 0x1b4))
                  (__this,*(undefined4 *)((int)__this->klass + 0x1b8));
        return;
      }
    }
    iVar2 = __this->attackPhase;
  }
  if (iVar2 == 0) {
    pPVar4 = __this->player;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    fVar6 = extraout_s0_03;
    if (pPVar4 == (Player *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
    if (!bVar1) {
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
      pSVar3 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
      fVar6 = extraout_s0_04;
      if (pPVar4 == (Player *)0x0) {
        fVar6 = (float)func_0x00bbf674();
      }
      bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
      if (!bVar1) {
        pPVar4 = __this->player;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
        pSVar3 = (System_String *)
                 (**(code **)((int)__this->klass + 0xf4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xf8));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
        fVar6 = extraout_s0_05;
        if (pPVar4 == (Player *)0x0) {
          fVar6 = (float)func_0x00bbf674();
        }
        bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
        if (!bVar1) {
          pPVar4 = __this->player;
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
          pSVar3 = (System_String *)
                   (**(code **)((int)__this->klass + 0xf4))
                             (__this,*(undefined4 *)((int)__this->klass + 0xf8));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
          fVar6 = extraout_s0_06;
          if (pPVar4 == (Player *)0x0) {
            fVar6 = (float)func_0x00bbf674();
          }
          bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3e4ccccd);
          if (!bVar1) {
            iVar2 = __this->attackPhase;
            goto LAB_0018fbbc;
          }
        }
      }
    }
    pPVar4 = __this->player;
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pPVar4->klass + 0xd4))
                      (pPVar4,*(undefined4 *)((int)pPVar4->klass + 0xd8));
    if (iVar2 == 1) {
      MakeOneHit(__this,1,method_00);
    }
    iVar2 = 1;
  }
  else {
LAB_0018fbbc:
    if (iVar2 != 1) {
      return;
    }
    pPVar4 = __this->player;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    fVar6 = extraout_s0_07;
    if (pPVar4 == (Player *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3f000000);
    if (!bVar1) {
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
      pSVar3 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
      fVar6 = extraout_s0_08;
      if (pPVar4 == (Player *)0x0) {
        fVar6 = (float)func_0x00bbf674();
      }
      bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3f000000);
      if (!bVar1) {
        pPVar4 = __this->player;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
        pSVar3 = (System_String *)
                 (**(code **)((int)__this->klass + 0xf4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xf8));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
        fVar6 = extraout_s0_09;
        if (pPVar4 == (Player *)0x0) {
          fVar6 = (float)func_0x00bbf674();
        }
        bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3f000000);
        if (!bVar1) {
          pPVar4 = __this->player;
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
          pSVar3 = (System_String *)
                   (**(code **)((int)__this->klass + 0xf4))
                             (__this,*(undefined4 *)((int)__this->klass + 0xf8));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar3 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
          fVar6 = extraout_s0_10;
          if (pPVar4 == (Player *)0x0) {
            fVar6 = (float)func_0x00bbf674();
          }
          bVar1 = Player::AnimationPlayed(pPVar4,pSVar3,fVar6,(void *)0x3f000000);
          if (!bVar1) {
            return;
          }
        }
      }
    }
    pPVar4 = __this->player;
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pPVar4->klass + 0xd4))
                      (pPVar4,*(undefined4 *)((int)pPVar4->klass + 0xd8));
    if (iVar2 == 1) {
      MakeOneHit(__this,2,method_01);
    }
    iVar2 = -1;
  }
  __this->attackPhase = iVar2;
  return;
}
