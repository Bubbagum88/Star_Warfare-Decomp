// TweenRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TweenRotation_o* TweenRotation__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Quaternion_o rot, const MethodInfo* method);
// RVA 0x2bb88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenRotation *
TweenRotation::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Quaternion rot,
          void *method)

{
  undefined4 uVar1;
  TweenRotation *__this_00;
  UnityEngine_MonoBehaviour *__this_01;
  TweenRotation *extraout_r0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Quaternion UVar3;
  UnityEngine_Vector3 UVar2;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  float y;
  float y_00;
  float z;
  float z_00;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenRotation *pTStack_74;
  UnityEngine_GameObject *pUStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  float fStack_5c;
  undefined8 uStack_58;
  UnityEngine_AudioSource *pUStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  void *pvStack_30;
  undefined1 auStack_2c [16];
  
  if (cRam0141c150 != '\x01') {
    uVar1 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar1;
    cRam0141c150 = '\x01';
    duration = extraout_s0;
  }
  pvStack_38 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3c = (void *)0x0;
  __this_00 = (TweenRotation *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (__this_00 == (TweenRotation *)0x0) {
    __this_01 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar4._4_12_ = extraout_var;
    auVar4._0_4_ = extraout_s0_00;
    uStack_68 = 0x2fc6d;
    uStack_7c = 0;
    uStack_80 = 0;
    pvStack_78 = (void *)0x0;
    pTStack_74 = __this_00;
    pUStack_70 = go;
    puStack_6c = auStack_2c + 0x24;
    UnityEngine.Vector3::_ctor(auVar4._0_12_,extraout_var._8_4_,y,z,&uStack_80);
    __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_78;
    __this_01[1].monitor = (void *)uStack_80;
    __this_01[1].m_UnityRuntimeReferenceData.instanceID = uStack_7c;
    uStack_88 = 0;
    uStack_8c = 0;
    iStack_84 = 0;
    UnityEngine.Vector3::_ctor(auVar4._0_12_,auVar4._12_4_,y_00,z_00,&uStack_8c);
    __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_84;
    __this_01[2].klass = (void *)uStack_8c;
    __this_01[2].monitor = (void *)uStack_88;
    __this_01[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_01,(void *)0x0);
    return extraout_r0;
  }
  UVar3 = get_rotation((TweenRotation *)&pvStack_4c,__this_00);
  pvStack_3c = pvStack_4c;
  pvStack_38 = pvStack_48;
  fStack_34 = fStack_44;
  pvStack_30 = pvStack_40;
  UVar3._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar3,&uStack_58);
  UVar3.w = extraout_s3;
  (__this_00->from).z = (float)pUStack_50;
  (__this_00->from).x = (float)(undefined4)uStack_58;
  (__this_00->from).y = (float)uStack_58._4_4_;
  UVar2 = UnityEngine.Quaternion::get_eulerAngles(UVar3,&uStack_64);
  (__this_00->to).z = fStack_5c;
  (__this_00->to).x = (float)(undefined4)uStack_64;
  (__this_00->to).y = (float)uStack_64._4_4_;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,UVar2.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return __this_00;
}
