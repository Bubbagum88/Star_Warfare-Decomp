// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, float pitch, const MethodInfo* method);
// RVA 0x2e5674

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,float volume,float pitch,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  float extraout_r0;
  System_Type *pSVar3;
  UnityEngine_Camera *x;
  UnityEngine_GameObject *pUVar4;
  WWWBehaviorScript *pWVar5;
  void *method_00;
  void *in_r3;
  UISprite *__this_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Behaviour *__this_01;
  UnityEngine_Component *pUVar8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  
  uVar10 = CONCAT44(pitch,volume);
  if (cRam00e72962 == '\0') {
    uVar10 = func_0x00b9583c(0x1d48);
    cRam00e72962 = '\x01';
  }
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fd4 + 0xb2),_DAT_00e64fd4);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fd4 + 0x60),_DAT_00e64fd4),
     *(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  }
  get_soundVolume((void *)uVar11,(void *)(uVar11 >> 0x20));
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = (UISprite *)0x0;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)clip,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((0.01 < extraout_r0 * (float)method) && (bVar2)) {
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar6 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e64fd4 + 0x50);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    SVar1.value = _DAT_00e633b0;
    if (bVar2) {
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar6 = UnityEngine.Object::FindObjectOfType((void *)0x0,pSVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar7 = (UnityEngine_Object *)0x0;
      if (pUVar6 != (UnityEngine_Object *)0x0) {
        if (pUVar6->klass != _DAT_00e644e8) {
          pUVar6 = (UnityEngine_Object *)0x0;
        }
        pUVar7 = pUVar6;
      }
      **(undefined4 **)(_DAT_00e64fd4 + 0x50) = pUVar7;
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(_DAT_00e64fd4 + 0x50),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        x = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        SVar1.value = _DAT_00e633b4;
        if (bVar2) {
          if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar6 = UnityEngine.Object::FindObjectOfType((void *)0x0,pSVar3,(void *)0x0);
          x = (UnityEngine_Camera *)(UnityEngine_Object *)0x0;
          if (pUVar6 != (UnityEngine_Object *)0x0) {
            if (pUVar6->klass != _DAT_00e643a8) {
              pUVar6 = (UnityEngine_Object *)0x0;
            }
            x = (UnityEngine_Camera *)pUVar6;
          }
        }
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar2) {
          if (x == (UnityEngine_Camera *)0x0) {
            func_0x00bbf674();
          }
          pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0);
          if (pUVar4 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar5 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar4,_DAT_00e690fc);
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          **(undefined4 **)(_DAT_00e64fd4 + 0x50) = pWVar5;
        }
      }
    }
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar6 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e64fd4 + 0x50);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = (UISprite *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_01 = (UnityEngine_Behaviour *)**(undefined4 **)(_DAT_00e64fd4 + 0x50);
      if (__this_01 == (UnityEngine_Behaviour *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UISprite *)0x0;
      bVar2 = UnityEngine.Behaviour::get_enabled(__this_01,(void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar8 = (UnityEngine_Component *)**(undefined4 **)(_DAT_00e64fd4 + 0x50);
        if (pUVar8 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (UISprite *)0x0;
        pUVar4 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
        bVar2 = GetActive(pUVar4,pUVar4,method_00);
        if (bVar2) {
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar8 = (UnityEngine_Component *)**(undefined4 **)(_DAT_00e64fd4 + 0x50);
          if (pUVar8 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = UnityEngine.Component::GetComponent<UISprite>(pUVar8,_DAT_00e69100);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          fVar9 = extraout_s0;
          if (bVar2) {
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pUVar8 = (UnityEngine_Component *)**(undefined4 **)(_DAT_00e64fd4 + 0x50);
            if (pUVar8 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar4 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
            if (pUVar4 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            __this_00 = (UISprite *)
                        UnityEngine.GameObject::AddComponent<WWWBehaviorScript>
                                  (pUVar4,_DAT_00e69104);
            fVar9 = extraout_s0_00;
          }
          if (__this_00 == (UISprite *)0x0) {
            fVar9 = (float)func_0x00bbf674();
            UnityEngine.AudioSource::set_pitch((UnityEngine_AudioSource *)0x0,fVar9,in_r3);
            fVar9 = (float)func_0x00bbf674();
          }
          else {
            UnityEngine.AudioSource::set_pitch((UnityEngine_AudioSource *)__this_00,fVar9,in_r3);
            fVar9 = extraout_s0_01;
          }
          UnityEngine.AudioSource::PlayOneShot
                    ((UnityEngine_AudioSource *)__this_00,clip,fVar9,
                     (void *)(extraout_r0 * (float)method));
        }
      }
    }
  }
  return (UnityEngine_AudioSource *)__this_00;
}
