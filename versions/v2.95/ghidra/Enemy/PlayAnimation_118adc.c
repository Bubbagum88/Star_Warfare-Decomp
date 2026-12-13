// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x118adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,int mode,void *method)

{
  int iVar1;
  bool bVar2;
  UnityEngine_AnimationState *pUVar3;
  UnityEngine_Animation *pUVar4;
  int iVar5;
  System_String *name_00;
  int value;
  void *method_00;
  System_String *unaff_r4;
  Enemy *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  float value_00;
  undefined8 uVar6;
  undefined4 uStack_18;
  
  iVar1 = (int)register0x00000054 + -8;
  if (__this->animation != (UnityEngine_Animation *)0x0) {
    bVar2 = UnityEngine.Animation::IsPlaying(__this->animation,name,(void *)0x0);
    if (bVar2 && mode == 8) {
      return;
    }
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (pUVar3 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
       pUVar3 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar3,mode,(void *)0x0);
      pUVar4 = __this->animation;
      name_00 = name;
      uStack_18 = unaff_lr;
      if (pUVar4 != (UnityEngine_Animation *)0x0) goto UnityEngine_Animation_CrossFade;
    }
  }
  uVar6 = func_0x00e899f0();
  name_00 = (System_String *)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  uStack_18 = 0x11cb27;
  if (*(UnityEngine_Animation **)(iVar5 + 0x10) != (UnityEngine_Animation *)0x0) {
    bVar2 = UnityEngine.Animation::IsPlaying
                      (*(UnityEngine_Animation **)(iVar5 + 0x10),name_00,(void *)0x0);
    if (bVar2 && value == 8) {
      return;
    }
    if ((*(UnityEngine_Animation **)(iVar5 + 0x10) != (UnityEngine_Animation *)0x0) &&
       (pUVar3 = UnityEngine.Animation::get_Item
                           (*(UnityEngine_Animation **)(iVar5 + 0x10),name_00,(void *)0x0),
       pUVar3 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar3,value,(void *)0x0);
      if ((*(UnityEngine_Animation **)(iVar5 + 0x10) != (UnityEngine_Animation *)0x0) &&
         (pUVar3 = UnityEngine.Animation::get_Item
                             (*(UnityEngine_Animation **)(iVar5 + 0x10),name_00,(void *)0x0),
         pUVar3 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar3,value_00,method_00);
        pUVar4 = *(UnityEngine_Animation **)(iVar5 + 0x10);
        if (pUVar4 != (UnityEngine_Animation *)0x0) {
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
          unaff_r4 = name;
          unaff_r5 = __this;
          unaff_r6 = mode;
          unaff_r7 = iVar1;
UnityEngine_Animation_CrossFade:
          *(undefined4 *)((int)register0x00000054 + -4) = uStack_18;
          *(int *)((int)register0x00000054 + -8) = unaff_r7;
          *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
          *(Enemy **)((int)register0x00000054 + -0x10) = unaff_r5;
          *(System_String **)((int)register0x00000054 + -0x14) = unaff_r4;
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(pUVar4,name_00,0x3e99999a,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
