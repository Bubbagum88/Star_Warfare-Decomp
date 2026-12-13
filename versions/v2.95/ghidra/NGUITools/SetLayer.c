// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__SetLayer (Il2CppObject* __this, UnityEngine_GameObject_o* go, int32_t layer, const MethodInfo* method);
// RVA 0x3d614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetLayer(void *__this,UnityEngine_GameObject *go,int layer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  int iVar3;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *go_00;
  void *__this_02;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  float extraout_r3_01;
  int index;
  float unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dStack_58;
  
  if (cRam0141c074 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c074 = '\x01';
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer(go,layer,(void *)0x0);
    __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      index = 0;
      iVar3 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127c7d4;
      if (0 < iVar3) {
        do {
          __this_01 = UnityEngine.Transform::GetChild(__this_00,index,(void *)0x0);
          if (__this_01 == (UnityEngine_Transform *)0x0) goto LAB_000416c0;
          go_00 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
          __this_02 = *(void **)puVar1;
          method_00 = extraout_r3;
          if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_02 + 0x60) == 0)) {
            __this_02 = (void *)func_0x00e97f1c();
            method_00 = extraout_r3_00;
          }
          SetLayer(__this_02,go_00,layer,method_00);
          index = index + 1;
        } while (index < iVar3);
      }
      return;
    }
  }
LAB_000416c0:
  puVar4 = (undefined4 *)func_0x00e899f0();
  dVar8 = (double)func_0x00e0c234(SUB84((double)extraout_r2,0),
                                  (int)((ulonglong)(double)extraout_r2 >> 0x20),&dStack_58);
  dVar9 = dStack_58;
  uVar2 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= extraout_r2) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar2);
      uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar2);
    uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r2,extraout_r2),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar7);
  }
  dVar8 = (double)func_0x00e0c234(SUB84((double)extraout_r3_01,0),
                                  (int)((ulonglong)(double)extraout_r3_01 >> 0x20),&dStack_58);
  dVar9 = dStack_58;
  uVar5 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= extraout_r3_01) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar5);
      uVar7 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar9),0x3f8000003f800000,2);
      uVar5 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0x3f0000003f000000,2);
      uVar5 = func_0x00e0c228((int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar5);
    uVar7 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar9),0xbf800000bf800000,2);
    uVar5 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r3_01,extraout_r3_01),0xbf000000bf000000,2);
    uVar5 = func_0x00e0c22c((int)uVar7);
  }
  dVar9 = (double)func_0x00e0c234(SUB84((double)unaff_r8,0),
                                  (int)((ulonglong)(double)unaff_r8 >> 0x20),&dStack_58);
  uVar6 = (undefined4)((ulonglong)dStack_58 >> 0x20);
  if (0.0 <= unaff_r8) {
    if (dVar9 == 0.5) {
      func_0x00e0c230(SUB84(dStack_58,0),uVar6);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_58),0x3f8000003f800000,2);
      uVar6 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0x3f0000003f000000,2);
      uVar6 = func_0x00e0c228((int)uVar7);
    }
  }
  else if (dVar9 == -0.5) {
    func_0x00e0c230(SUB84(dStack_58,0),uVar6);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_58),0xbf800000bf800000,2);
    uVar6 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),0xbf000000bf000000,2);
    uVar6 = func_0x00e0c22c((int)uVar7);
  }
  puVar4[2] = uVar6;
  *puVar4 = uVar2;
  puVar4[1] = uVar5;
  return;
}
