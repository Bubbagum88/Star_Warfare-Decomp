// StateWaveProcess - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateWaveProcess___ctor (StateWaveProcess_o* __this, const MethodInfo* method);
// RVA 0x23471c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaveProcess::_ctor(StateWaveProcess *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateWaveProcess__Update (StateWaveProcess_o* __this, const MethodInfo* method);
// RVA 0x234724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaveProcess::Update(StateWaveProcess *__this,void *method)

{
  UserStateUI *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  UISprite *extraout_r2;
  UISprite *__this_00;
  undefined1 in_q0 [12];
  UnityEngine_Vector3 UVar4;
  undefined1 auVar5 [12];
  float x;
  float y;
  float z;
  void *method_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar6;
  undefined8 unaff_d11;
  undefined8 uVar7;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [24];
  undefined1 auStack_64 [24];
  void *apvStack_4c [3];
  
  pUVar1 = UserStateUI::GetInstance(__this,method);
  __this_00 = extraout_r2;
  if (pUVar1 != (UserStateUI *)0x0) {
    __this_00 = __this->waveProcess;
  }
  if (pUVar1 != (UserStateUI *)0x0 && __this_00 != (UISprite *)0x0) {
    method_00 = (void *)pUVar1->mWaveProcess;
    UISprite::set_fillAmount(__this_00,in_q0._0_4_,method_00);
    if ((__this->waveProcessBG != (UISprite *)0x0) &&
       (pUVar2 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->waveProcessBG,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)apvStack_4c,pUVar2);
      if (__this->waveProcessBG != (UISprite *)0x0) {
        pUVar2 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->waveProcessBG,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UVar4 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStack_64 + 0xc),pUVar2);
          auVar5._4_8_ = UVar4._4_8_;
          auVar5._0_4_ = auStack_64._12_4_;
          uVar6 = FloatVectorMult(auVar5._0_8_,0xbf000000bf000000,2,0x20);
          if (__this->waveIcon != (UISprite *)0x0) {
            pUVar2 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this->waveIcon,(void *)0x0);
            if ((__this->waveProcessBG != (UISprite *)0x0) &&
               (pUVar3 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this->waveProcessBG,(void *)0x0),
               pUVar3 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_64,pUVar3);
              if (__this->waveIcon != (UISprite *)0x0) {
                pUVar3 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this->waveIcon,(void *)0x0);
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)(auStack_7c + 0xc),pUVar3);
                  if ((__this->waveIcon != (UISprite *)0x0) &&
                     (pUVar3 = UnityEngine.Component::get_transform
                                         ((UnityEngine_Component *)__this->waveIcon,(void *)0x0),
                     pUVar3 != (UnityEngine_Transform *)0x0)) {
                    uVar6 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                                    apvStack_4c[0]),uVar6,2);
                    UVar4 = UnityEngine.Transform::get_localPosition
                                      ((UnityEngine_Transform *)auStack_7c,pUVar3);
                    uVar7 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),method_00),
                                            CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                     auStack_64._0_4_),2,0x20);
                    uStack_84 = 0;
                    pvStack_88 = (void *)0x0;
                    UVar4._0_8_ = FloatVectorAdd(uVar6,uVar7,2);
                    uStack_80 = 0;
                    UnityEngine.Vector3::_ctor(UVar4,x,y,z,&pvStack_88);
                    if (pUVar2 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar2,UVar4,pvStack_88);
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
  func_0x00e899f0();
  return;
}



