// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// AudioManager_o* AudioManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3d2068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AudioManager * AudioManager::GetInstance(void *__this,void *method)

{
  int iVar1;
  UnityEngine_Camera *__this_00;
  System_Type *type;
  System_RuntimeTypeHandle handle;
  void *pvStack_24;
  AudioManager *pAStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72d1a == '\0') {
    func_0x00b9583c(0x5d6);
    cRam00e72d1a = '\x01';
  }
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = _DAT_00e68984;
  if (cRam00e7605c == '\0') {
    func_0x00b9583c(0x929);
    cRam00e7605c = '\x01';
  }
  uStack_1c = 0;
  pAStack_20 = (AudioManager *)0x0;
  handle.value = (void *)**(undefined4 **)(iVar1 + 0x18);
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pvStack_24 = (void *)0x0;
  func_0x0089f3f0(&pvStack_24,(uint)&pAStack_20 | 4,0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Component::GetComponentFastPath
            ((UnityEngine_Component *)__this_00,type,pvStack_24,(void *)0x0);
  return pAStack_20;
}



// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x3d20e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 + 0x10) = (char)name;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioManager__StopSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3da01c

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound(AudioManager *__this,System_String *name,void *method)

{
  bool bVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  ushort uVar12;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72d2c == '\0') {
    func_0x00b9583c(0x5eb);
    cRam00e72d2c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_003ea0ec:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_003ea154;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_003ea154:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea1d8;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_003ea1d8:
    pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
      func_0x00bbf674();
      pUVar6 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = pUVar6->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_003ea24c;
      }
    }
    pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar9 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar9,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = System.String::Concat((void *)0x0,_DAT_00e70cb0,name,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::Equals(pSVar9,value,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0x1a4))
                  (__this_00,pUVar10,*(undefined4 *)((int)__this_00->klass + 0x1a8));
      }
    }
    goto LAB_003ea0ec;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea400;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_003ea400:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = (UnityEngine_Object *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar11,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar6->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar6->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  return;
}



// bool AudioManager__IsPlaying (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3da588

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioManager::IsPlaying(AudioManager *__this,System_String *name,void *method)

{
  return SUB41(__this,0);
}



// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3da944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingle(AudioManager *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  UnityEngine_Object *obj;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 in_stack_00000008;
  
  obj = (UnityEngine_Object *)0xeaffffc1;
  iVar2 = (int)__this >> 0x20;
  do {
    if (name == (System_String *)0x0) {
      func_0x00ba83b8(iVar2);
    }
    do {
      if (obj == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        obj = (UnityEngine_Object *)0x0;
      }
      else if (obj->klass != (void *)*unaff_r10) {
        func_0x00bec858();
        uVar1 = func_0x00bc0478(in_stack_00000008);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c();
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r5 <= unaff_r6) {
        return;
      }
      if (unaff_r9 == (int *)0x0) {
        func_0x00bbf674();
      }
      obj = (UnityEngine_Object *)(**(code **)(*unaff_r9 + 0x15c))();
      iVar2 = *unaff_r4;
    } while ((*(byte *)(iVar2 + 0xb2) & 1) == 0);
    name = *(System_String **)(iVar2 + 0x60);
  } while( true );
}



// void AudioManager__PlaySoundSingleLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3dd31c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleLoop(AudioManager *__this,System_String *name,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  int iVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  ProjectileScript *__this_00;
  GameApp *pGVar5;
  UserState *__this_01;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  uint in_r3;
  void *unaff_r4;
  void *unaff_r5;
  float fVar6;
  UnityEngine_Transform *pUVar7;
  Weapon *unaff_r8;
  int unaff_r11;
  uint in_fpscr;
  undefined4 in_s0;
  float fVar8;
  float fVar9;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar14 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [16];
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStack00000000;
  float *pfStack00000004;
  float *pfStack00000008;
  UnityEngine_Vector3 *pUStack0000000c;
  float fStack00000010;
  float fStack00000014;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined1 uStack00000034;
  UnityEngine_Transform UStack00000040;
  UnityEngine_Transform UStack0000004c;
  undefined4 uStack00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  UnityEngine_Transform UStack00000068;
  UnityEngine_Transform UStack00000074;
  float in_stack_00000084;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  void *pvVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  
  fVar8 = (float)VectorSignedToFloat(in_s0,(byte)(in_fpscr >> 0x16) & 3);
  auVar11._0_4_ =
       func_0x00ae7d38((int)register0x00000054 + 0x18,name,fVar8 - in_stack_00000084,
                       in_r3 & 0xffff | 0x42480000);
  auVar11._4_12_ = extraout_var;
  UVar10 = auVar11._0_12_;
  if (unaff_r4 == (void *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_00;
    UVar10 = auVar12._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)&UStack00000074,UVar10,unaff_r4);
  pvVar19 = UStack00000074.m_CachedPtr;
  pUVar7 = unaff_r8->cameraTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar13._0_12_ = UnityEngine.Transform::get_position(&UStack00000068,pUVar7);
  auVar13._12_4_ = extraout_s3;
  uVar24 = extraout_s4;
  fVar8 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var_01;
    uVar24 = extraout_s4_00;
    fVar8 = extraout_s5_00;
  }
  uVar23 = 0;
  UVar10.x = auVar13._12_4_;
  UVar10.y = (float)uVar24;
  UVar10.z = fVar8;
  pvVar20 = UStack00000068.klass;
  pvVar21 = UStack00000068.monitor;
  pvVar22 = UStack00000068.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&uStack00000058,auVar13._0_12_,UVar10,(void *)0x0);
  *(float *)(unaff_r11 + -0x58) = uStack00000058;
  *(float *)(unaff_r11 + -0x54) = in_stack_0000005c;
  *(float *)(unaff_r11 + -0x50) = in_stack_00000060;
  func_0x00ae8d14(&UStack0000004c,(float *)(unaff_r11 + -0x58),0,in_stack_0000005c,pvVar19,pvVar20,
                  pvVar21,pvVar22,uVar23);
  pvVar19 = UStack0000004c.klass;
  pUVar7 = unaff_r8->cameraTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack00000040,pUVar7);
  UVar10 = UnityEngine.Vector3::op_Multiply(&uStack00000034,UVar10,d,(void *)0x0);
  uVar24 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar10,b,(void *)0x0);
  fVar9 = (float)func_0x00ae8cd0(unaff_r11 + -0x48,uStack00000028,in_stack_0000002c,
                                 in_stack_00000030,pvVar19,UStack0000004c.monitor,
                                 UStack0000004c.m_CachedPtr,0,uVar24);
  ray = *(UnityEngine_Ray *)(unaff_r11 + -0x48);
  fVar8 = extraout_s1;
  fVar6 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar9 = (float)func_0x00ba83b8();
    fVar8 = extraout_s1_00;
    fVar6 = extraout_s2_00;
  }
  iVar2 = *(int *)(_DAT_00e64ff4 + 0x50);
  uStack00000000 = 0;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,(UnityEngine_RaycastHit *)(unaff_r11 + -0x88),fVar9,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar2 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar2 + 0x24) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28((int)register0x00000054 + 0x18,unaff_r11 + -0x88,0);
  }
  else {
    pUVar7 = unaff_r8->cameraTransform;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      fVar9 = (float)func_0x00bbf674();
      fVar8 = extraout_s1_01;
      fVar6 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)((int)register0x00000054 + 0x18),fVar9,fVar8,fVar6,pUVar7);
  }
  pUStack0000000c = &unaff_r8->aimTarget;
  pUStack0000000c->x = (float)unaff_r5;
  pfStack00000008 = &(unaff_r8->aimTarget).y;
  *pfStack00000008 = (float)unaff_r5;
  pfStack00000004 = &(unaff_r8->aimTarget).z;
  *pfStack00000004 = (float)unaff_r5;
  pUVar7 = unaff_r8->gunfire;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack00000074,pUVar7);
  auVar14._12_4_ = extraout_s3_01;
  uVar24 = extraout_s4_02;
  fVar8 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_12_ = extraout_var_02;
    uVar24 = extraout_s4_03;
    fVar8 = extraout_s5_03;
  }
  uVar23 = 0;
  b_00.x = auVar14._12_4_;
  b_00.y = (float)uVar24;
  b_00.z = fVar8;
  pvVar19 = unaff_r5;
  UnityEngine.Vector3::op_Subtraction(&UStack00000068,auVar14._0_12_,b_00,(void *)0x0);
  *(undefined4 *)(unaff_r11 + -0x98) = UStack00000068.klass;
  *(void **)(unaff_r11 + -0x94) = UStack00000068.monitor;
  *(void **)(unaff_r11 + -0x90) = UStack00000068.m_CachedPtr;
  func_0x00ae8d14(&uStack00000058,(undefined4 *)(unaff_r11 + -0x98),0,UStack00000068.monitor,pvVar19
                  ,UStack00000074.klass,UStack00000074.monitor,UStack00000074.m_CachedPtr,uVar23);
  fStack00000014 = uStack00000058;
  fStack00000010 = in_stack_00000060;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a68,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  pUVar7 = unaff_r8->gunfire;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack0000004c,pUVar7);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var_03;
    UVar10 = auVar15._0_12_;
  }
  UVar16 = UnityEngine.Quaternion::LookRotation
                     ((void *)((int)register0x00000054 + 0x18),UVar10,(void *)0x0);
  uVar24 = extraout_s4_04;
  uVar23 = extraout_s5_04;
  uVar18 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar16.x = (float)func_0x00ba83b8();
    UVar16.y = (float)extraout_var_04._0_4_;
    UVar16.z = (float)extraout_var_04._4_4_;
    UVar16.w = (float)extraout_var_04._8_4_;
    uVar24 = extraout_s4_05;
    uVar23 = extraout_s5_05;
    uVar18 = extraout_s6_00;
  }
  rotation.x = UVar16.w;
  rotation.y = (float)uVar24;
  rotation.w = (float)uVar18;
  rotation.z = (float)uVar23;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar16._0_12_,rotation,UStack0000004c.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68944);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fRam00000044 = fStack00000014;
    fRam00000048 = in_stack_0000005c;
    fRam0000004c = fStack00000010;
    func_0x00bbf674();
    uRam00000058 = 0x41800000;
    func_0x00bbf674();
    uRam00000054 = 0x40400000;
    fVar8 = unaff_r8->hitForce;
    func_0x00bbf674();
    fRam00000050 = fVar8;
    func_0x00bbf674();
    uRam00000068 = 0x41000000;
    fVar8 = unaff_r8->damage;
    func_0x00bbf674();
    iRam0000006c = (int)(fVar8 * 3.0);
    func_0x00bbf674();
  }
  else {
    (__this_00->dir).x = fStack00000014;
    (__this_00->dir).y = in_stack_0000005c;
    (__this_00->dir).z = fStack00000010;
    __this_00->flySpeed = 16.0;
    __this_00->explodeRadius = 3.0;
    __this_00->hitForce = unaff_r8->hitForce;
    __this_00->life = 8.0;
    __this_00->damage = (int)(unaff_r8->damage * 3.0);
  }
  ProjectileScript::set_GunType(__this_00,0x15,(void *)0x0);
  fVar6 = *pfStack00000004;
  fVar9 = *pfStack00000008;
  fVar8 = pUStack0000000c->x;
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->targetPos).x = fVar8;
  (__this_00->targetPos).y = fVar9;
  (__this_00->targetPos).z = fVar6;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetWeaponBagIndex(__this_01,unaff_r8,(void *)0x0);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar2;
    func_0x00bbf674();
  }
  else {
    __this_00->bagIndex = (byte)iVar2;
  }
  __this_00->weapon = unaff_r8;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
  if (bVar1) {
    pUVar7 = unaff_r8->gunfire;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + 0x18),pUVar7);
    __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar17._4_12_ = extraout_var_05;
    auVar17._0_4_ = extraout_s0;
    dir.x = extraout_var_05._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_03,0x15,auVar17._0_12_,dir,unaff_r5);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
  }
  return;
}



// void AudioManager__PlaySoundSingleAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x3f8420
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0040a4dc

// void AudioManager___ctor (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3f8828

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::_ctor(AudioManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioManager__Awake (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3f8848

/* WARNING: Removing unreachable block (ram,0x00409276) */
/* WARNING: Removing unreachable block (ram,0x0040c870) */
/* WARNING: Removing unreachable block (ram,0x0040c87c) */
/* WARNING: Removing unreachable block (ram,0x0040c888) */
/* WARNING: Removing unreachable block (ram,0x0040c88c) */
/* WARNING: Removing unreachable block (ram,0x0040c8a8) */
/* WARNING: Removing unreachable block (ram,0x0040c798) */
/* WARNING: Removing unreachable block (ram,0x0040c7a0) */
/* WARNING: Removing unreachable block (ram,0x0040c7a4) */
/* WARNING: Removing unreachable block (ram,0x0040c7c8) */
/* WARNING: Removing unreachable block (ram,0x0040c7dc) */
/* WARNING: Removing unreachable block (ram,0x0040c800) */
/* WARNING: Removing unreachable block (ram,0x0040c804) */
/* WARNING: Removing unreachable block (ram,0x0040c81c) */
/* WARNING: Removing unreachable block (ram,0x0040c828) */
/* WARNING: Removing unreachable block (ram,0x0040c82c) */
/* WARNING: Removing unreachable block (ram,0x0040c848) */
/* WARNING: Removing unreachable block (ram,0x0040c84c) */
/* WARNING: Removing unreachable block (ram,0x0040c868) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::Awake(AudioManager *__this,void *method)

{
  do {
  } while( true );
}



// UnityEngine_AudioClip_o* AudioManager__LoadMusic (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f8ad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip *
AudioManager::LoadMusic(AudioManager *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_AudioClip_o* AudioManager__LoadSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f8bb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Removing unreachable block (ram,0x0040b14c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip *
AudioManager::LoadSound(AudioManager *__this,System_String *name,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  uint uVar3;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_02;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_AudioClip *pUVar10;
  System_Type *type;
  UnityEngine_AudioSource *pUVar11;
  UnityEngine_AudioClip *extraout_r0;
  UnityEngine_AudioClip *pUVar12;
  int unaff_r5;
  UnityEngine_AudioSource *__this_04;
  ushort uVar13;
  int in_r12;
  int unaff_lr;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0xeb146b24;
  *(undefined2 *)((int)&__this[1].monitor + 2) = 0x6b24;
  if (unaff_lr * 2 + unaff_r5 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = (uint)(in_r12 + unaff_r5) >> 8;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,name,0xac51ac90,0xac51ac90);
    cRam00e72d2e = '\x01';
  }
  *(bool *)(uVar3 + 0x58) = SUB41(name,0);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)(uVar3 + 0x4c),(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040b920:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_18,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_18);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_18);
        goto LAB_0040ba14;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = (UnityEngine_AudioClip *)
            (**(code **)((int)__this_00->klass + 0x16c))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  pUVar12 = pUVar10;
  if (0 < (int)pUVar10) {
    iVar5 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar5,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_14,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_14);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_14);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar11, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,SUB41(name,0),(void *)0x0);
      iVar5 = iVar5 + 1;
      pUVar12 = extraout_r0;
    } while (iVar5 < (int)pUVar10);
  }
  return pUVar12;
}



// void AudioManager__PlayMusic (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f8c8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00409928) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlayMusic(AudioManager *__this,System_String *name,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  coprocessor_function(9,0,4,in_cr6,in_cr8,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioManager__PlayMusic (AudioManager_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0x3f8fbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlayMusic(AudioManager *__this,System_String *name,float factor,void *method)

{
  uRam00000000 = (char)name;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f9310

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySound(AudioManager *__this,System_String *name,void *method)

{
  UnityEngine_AudioSource *pUVar1;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar2;
  System_Type *type;
  int unaff_r4;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *__this_01;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_lr;
  undefined4 in_cr13;
  float in_s0;
  float extraout_s0;
  undefined4 *puStack_74;
  int *piStack_70;
  int *piStack_6c;
  void *pvStack_68;
  undefined4 auStack_60 [19];
  undefined4 uStack_14;
  
  uStack_14 = 0xe3540000;
  if (-1 < (int)auStack_60 + unaff_r4 + (int)__this * 0x100000 + 0x4c) {
    _UNK_0040a19c = 0xe1a01004;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  _UNK_0040a19c = unaff_lr + 0x40a13;
  pUVar1 = (UnityEngine_AudioSource *)(unaff_lr + (int)unaff_r6);
  coprocessor_store(0,in_cr13,&puStack_74);
  __this_01 = pUVar1;
  do {
    if ((name == *(System_String **)method) &&
       (__this_01 = pUVar1, pUVar1 != (UnityEngine_AudioSource *)0x0)) goto LAB_0040c88c;
    do {
      in_s0 = (float)func_0x00bbf674();
LAB_0040c88c:
      UnityEngine.AudioSource::set_volume(__this_01,in_s0,pvStack_68);
      unaff_r7 = unaff_r7 + 1;
      if (unaff_r9 <= unaff_r7) {
        return;
      }
      if (unaff_r6 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UnityEngine_GameObject *)(**(code **)(*unaff_r6 + 0x15c))();
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        __this_00 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_00->klass != (void *)*piStack_70) {
        func_0x00bec858(auStack_60,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar2 = func_0x00bc0478(auStack_60[0]);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(auStack_60);
        goto LAB_0040c800;
      }
      handle.value = (void *)*unaff_r10;
      if (((*(byte *)(*piStack_6c + 0xb2) & 1) != 0) && (*(int *)(*piStack_6c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = (UnityEngine_AudioSource *)0x0;
      pUVar1 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
    } while (pUVar1 == (UnityEngine_AudioSource *)0x0);
    name = pUVar1->klass;
    method = puStack_74;
    in_s0 = extraout_s0;
  } while( true );
}



// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3f9668

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x00409b82) */
/* WARNING: Removing unreachable block (ram,0x00409622) */
/* WARNING: Removing unreachable block (ram,0x00409b86) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingle
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_00;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_01;
  UnityEngine_GameObject *__this_02;
  System_Type *type;
  UnityEngine_AudioSource *pUVar8;
  int iVar9;
  int extraout_r3;
  int unaff_r4;
  uint unaff_r5;
  UnityEngine_AudioSource *__this_03;
  ushort uVar10;
  int *unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack_4;
  
  uStack_4 = 0x40966e;
  if ((int)__this >> 0x20 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)((int)method + 0xe) = (char)unaff_r4;
  if ((unaff_r5 & 0x2000000) != 0) {
    *(uint *)((unaff_r5 >> 0xb) * 2) = unaff_r5 >> 0xb;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator
                     ((UnityEngine_Transform *)(unaff_r4 + 0x30000000),(void *)0x0);
LAB_0040b8b8:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    iVar9 = *(int *)(iVar4 + 0x4c);
    uVar10 = 0;
    do {
      if (*(int *)(iVar9 + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)(iVar4 + *(int *)(iVar9 + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
  iVar9 = extraout_r3;
LAB_0040b920:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1],(code *)*puVar5,iVar9,prefix,method);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_00 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_00 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_00 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_4);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_4);
        goto LAB_0040ba14;
      }
    }
    __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (__this_01 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_01,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*unaff_r10 + 0x1a4))();
    }
    goto LAB_0040b8b8;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar4) {
    iVar9 = 0;
    puVar5 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        __this_02 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_02->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)__this_02->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_02,type,(void *)0x0);
      __this_03 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar8 == (UnityEngine_AudioSource *)0x0) || (pUVar8->klass != (void *)*puVar5)) ||
         (__this_03 = pUVar8, pUVar8 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_03,false,(void *)0x0);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  return;
}



// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3f9a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySound
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_00;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_01;
  UnityEngine_GameObject *__this_02;
  System_Type *type;
  UnityEngine_AudioSource *pUVar8;
  int iVar9;
  int extraout_r3;
  int unaff_r4;
  uint unaff_r5;
  UnityEngine_AudioSource *__this_03;
  ushort uVar10;
  int *unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uVar11;
  
  uVar11 = 0xe3a01000;
  uRame3a0100e = (undefined1)unaff_r4;
  if ((unaff_r5 & 0x2000000) != 0) {
    *(uint *)((unaff_r5 >> 0xb) * 2) = unaff_r5 >> 0xb;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator
                     ((UnityEngine_Transform *)(unaff_r4 + 0x30000000),(void *)0x0);
LAB_0040b8b8:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    iVar9 = *(int *)(iVar4 + 0x4c);
    uVar10 = 0;
    do {
      if (*(int *)(iVar9 + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)(iVar4 + *(int *)(iVar9 + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
  iVar9 = extraout_r3;
LAB_0040b920:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1],(code *)*puVar5,iVar9,uVar11);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_00 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_00 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_00 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_0040ba14;
      }
    }
    __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (__this_01 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_01,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*unaff_r10 + 0x1a4))();
    }
    goto LAB_0040b8b8;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar4) {
    iVar9 = 0;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        __this_02 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_02->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000004,*(undefined4 *)((int)__this_02->klass + 0x18));
        uVar11 = func_0x00bc0478(uStack00000004);
        func_0x00bbf534(uVar11,0);
        func_0x00bf260c(&uStack00000004);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_02,type,(void *)0x0);
      __this_03 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar8 == (UnityEngine_AudioSource *)0x0) || (pUVar8->klass != _DAT_00e6509c)) ||
         (__this_03 = pUVar8, pUVar8 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_03,true,(void *)0x0);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  return;
}



// void AudioManager__PlaySoundLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f9dd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundLoop(AudioManager *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioManager__PlaySoundSingleAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3fa150

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3fa568

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0040b80a) overlaps instruction at (ram,0x0040b808)
    */
/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined1 *puVar5;
  uint uVar6;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  UnityEngine_Object *pUVar10;
  void *pvVar11;
  undefined4 uVar12;
  System_String *pSVar13;
  UnityEngine_GameObject *pUVar14;
  System_Type *pSVar15;
  UnityEngine_AudioSource *pUVar16;
  uint uVar17;
  int *unaff_r4;
  int unaff_r5;
  UnityEngine_AudioSource *pUVar18;
  int *unaff_r6;
  ushort uVar19;
  int iVar20;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 *in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  float fVar21;
  undefined4 uStack00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  System_String *pSStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_4;
  
  fVar21 = pos.x;
  uStack_4 = 0x40a56e;
  *(byte *)(unaff_lr + (int)method) =
       (byte)(byte *)(unaff_lr + (int)method) & (byte)((int)unaff_r6 << 6);
  puVar5 = (undefined1 *)(unaff_lr + (int)method);
  uVar17 = (uint)puVar5 & (int)unaff_r6 << 6;
  *puVar5 = (char)puVar5;
  coprocessor_function2(0,7,5,in_cr0,in_cr12,in_cr1);
  coprocessor_function2(0,7,5,in_cr0,in_cr4,in_cr1);
  pSStack_18 = prefix;
  puStack_14 = method;
  if (!SCARRY4(unaff_lr,(int)method)) {
    iVar8 = 0;
    do {
      func_0x00bbf674(iVar8);
      do {
        iVar8 = *unaff_r6;
        if (*(ushort *)(iVar8 + 0xaa) != 0) {
          uVar19 = 0;
          do {
            if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == *unaff_r9) {
              puVar9 = (undefined4 *)
                       (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
              goto LAB_0040bef4;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
        }
        puVar9 = (undefined4 *)func_0x00b8bcb4();
LAB_0040bef4:
        pUVar10 = (UnityEngine_Object *)(*(code *)*puVar9)();
        if (pUVar10 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
          func_0x00bbf674();
          pUVar10 = (UnityEngine_Object *)0x0;
          bVar4 = true;
        }
        else {
          pvVar11 = pUVar10->klass;
          uVar17 = (uint)*(byte *)(*unaff_r4 + 0xac);
          if ((*(byte *)((int)pvVar11 + 0xac) < uVar17) ||
             (bVar4 = false, *(int *)(*(int *)((int)pvVar11 + 0x58) + uVar17 * 4 + -4) != *unaff_r4)
             ) {
            func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar11 + 0x18));
            uVar12 = func_0x00bc0478(uStack_4);
            func_0x00bbf534(uVar12,0);
            func_0x00bf260c(&uStack_4);
            goto LAB_0040bf68;
          }
        }
        pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = System.String::StartsWith(pSVar13,(System_String *)*in_r12,(void *)0x0);
        if (bVar3) {
          if (bVar4) {
            func_0x00bbf674();
          }
          UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
          if (unaff_r10 == (int *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)(*unaff_r10 + 0x1a4))();
        }
        if (unaff_r6 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar8 = *unaff_r6;
        if (*(ushort *)(iVar8 + 0xaa) != 0) {
          uVar19 = 0;
          do {
            if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == *unaff_r8) {
              puVar9 = (undefined4 *)
                       (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xbc);
              goto LAB_0040be74;
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
        }
        puVar9 = (undefined4 *)func_0x00b8bcb4();
LAB_0040be74:
        iVar8 = (*(code *)*puVar9)();
        if (iVar8 == 0) {
          piVar7 = (int *)func_0x00bcd4d4();
          if (piVar7 == (int *)0x0) goto LAB_0040c0a8;
          iVar8 = *piVar7;
          if (*(ushort *)(iVar8 + 0xaa) == 0) goto LAB_0040c078;
          uVar19 = 0;
          goto LAB_0040c058;
        }
      } while (unaff_r6 != (int *)0x0);
    } while( true );
  }
  *(short *)((int)unaff_r6 + 0x1e) = (short)unaff_r4;
  if (puVar5 != (undefined1 *)0x0) {
    if (unaff_r4 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = (uint)((int)in_r12 + unaff_r5) >> 8;
  if (cRam00e72d2e == '\0') {
    fVar21 = (float)func_0x00b9583c(0x5e8,uVar17,(int)unaff_r4 << 2,(int)unaff_r4 << 2);
    cRam00e72d2e = '\x01';
  }
  bVar4 = SUB41(uVar17,0);
  *(bool *)(uVar6 + 0x58) = bVar4;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(fVar21,_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)(uVar6 + 0x4c),(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *piVar7;
  if (*(ushort *)(iVar8 + 0xaa) != 0) {
    uVar19 = 0;
    do {
      if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e63654) {
        puVar9 = (undefined4 *)
                 (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
  }
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,1);
LAB_0040b920:
  iVar8 = (*(code *)*puVar9)(piVar7,puVar9[1]);
  if (iVar8 != 0) {
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar7;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar19 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e63654) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,0);
LAB_0040b9a0:
    pUVar10 = (UnityEngine_Object *)(*(code *)*puVar9)(piVar7,puVar9[1]);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      pUVar10 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar11 = pUVar10->klass;
      if (((uint)*(byte *)((int)pvVar11 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar11 + 0x18));
        uVar12 = func_0x00bc0478(uStack_20);
        func_0x00bbf534(uVar12,0);
        func_0x00bf260c(&uStack_20);
        goto LAB_0040ba14;
      }
    }
    pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar13,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar14,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar7 = (int *)func_0x00bcd4d4(piVar7,_DAT_00e6365c);
  if (piVar7 != (int *)0x0) {
    iVar8 = *piVar7;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar19 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e6365c) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar9)(piVar7,puVar9[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar8) {
    iVar20 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_00->klass + 0x15c))
                          (__this_00,iVar20,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar14 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar14->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pUVar14->klass + 0x18));
        uVar12 = func_0x00bc0478(uStack_1c);
        func_0x00bbf534(uVar12,0);
        func_0x00bf260c(&uStack_1c);
        goto LAB_0040bc34;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
      pUVar18 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar16 == (UnityEngine_AudioSource *)0x0) || (pUVar16->klass != _DAT_00e6509c)) ||
         (pUVar18 = pUVar16, pUVar16 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar18,bVar4,(void *)0x0);
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar8);
  }
  return;
  while( true ) {
    uVar19 = uVar19 + 1;
    if (*(ushort *)(iVar8 + 0xaa) <= uVar19) break;
LAB_0040c058:
    if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e6365c) {
      puVar9 = (undefined4 *)
               (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
      goto LAB_0040c098;
    }
  }
LAB_0040c078:
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0040c098:
  (*(code *)*puVar9)(piVar7,puVar9[1]);
LAB_0040c0a8:
  pUVar14 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar4) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar14 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
    pUVar18 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar16 == (UnityEngine_AudioSource *)0x0) || (pUVar16->klass != _DAT_00e6509c)) ||
       (pUVar18 = pUVar16, pUVar16 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar18,false,(void *)0x0);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar8) {
    iVar20 = 0;
    puStack_14 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar14 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar14->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pUVar14->klass + 0x18));
        uVar12 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar12,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
      pUVar18 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar16 == (UnityEngine_AudioSource *)0x0) || (pUVar16->klass != (void *)*puStack_14))
         || (pUVar18 = pUVar16, pUVar16 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar18,false,(void *)0x0);
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar8);
  }
  return;
}



// void AudioManager__StopMusic (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3fa904

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopMusic(AudioManager *__this,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *pUVar7;
  void *pvVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  UnityEngine_AudioSource *pUVar13;
  int unaff_r4;
  UnityEngine_AudioSource *pUVar14;
  ushort uVar15;
  int iVar16;
  int *unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  undefined4 *puStack_14;
  undefined4 uStack_4;
  
  uStack_4 = 0x40a90a;
  piVar4 = (int *)(unaff_r4 >> 0x20);
  if (piVar4 == (int *)0x0) {
    if (cRam00e72d2e == '\0') {
      func_0x00b9583c(0x5e8);
      cRam00e72d2e = '\x01';
    }
    uRam00000058 = SUB41(method,0);
    __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x4c,(void *)0x0);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    piVar4 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
          goto LAB_0040b920;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040b920:
    iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
    if (iVar5 != 0) {
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = *piVar4;
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar15 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
            puVar6 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040b9a0;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040b9a0:
      pUVar7 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
        func_0x00bbf674();
        pUVar7 = (UnityEngine_Object *)0x0;
        bVar3 = true;
      }
      else {
        pvVar8 = pUVar7->klass;
        if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
           (bVar3 = false,
           *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4)
           != _DAT_00e650a0)) {
          func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar8 + 0x18));
          uVar9 = func_0x00bc0478(uStack_20);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(&uStack_20);
          goto LAB_0040ba14;
        }
      }
      pSVar10 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(pSVar10,_DAT_00e70cb0,(void *)0x0);
      if (bVar2) {
        if (bVar3) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
        ;
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0x1a4))
                  (__this_00,pUVar11,*(undefined4 *)((int)__this_00->klass + 0x1a8));
      }
      goto LAB_0040b8b8;
    }
    piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
    if (piVar4 != (int *)0x0) {
      iVar5 = *piVar4;
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar15 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
            puVar6 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
            goto LAB_0040bb44;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040bb44:
      (*(code *)*puVar6)(piVar4,puVar6[1]);
    }
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = (**(code **)((int)__this_00->klass + 0x16c))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
    if (0 < iVar5) {
      iVar16 = 0;
      do {
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = (UnityEngine_GameObject *)
                  (**(code **)((int)__this_00->klass + 0x15c))
                            (__this_00,iVar16,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
          pUVar11 = (UnityEngine_GameObject *)0x0;
        }
        else if (pUVar11->klass != _DAT_00e64608) {
          func_0x00bec858(auStack_1c,*(undefined4 *)((int)pUVar11->klass + 0x18));
          uVar9 = func_0x00bc0478(auStack_1c[0]);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(auStack_1c);
          goto LAB_0040bc34;
        }
        SVar1.value = _DAT_00e63358;
        if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = (UnityEngine_AudioSource *)
                  UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
        pUVar14 = (UnityEngine_AudioSource *)0x0;
        if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
           (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
          func_0x00bbf674();
        }
        UnityEngine.AudioSource::set_mute(pUVar14,SUB41(method,0),(void *)0x0);
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar5);
    }
    return;
  }
LAB_0040be0c:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar15 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040be74;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040be74:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bef4;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040bef4:
    pUVar7 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
      func_0x00bbf674();
      pUVar7 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar8 = pUVar7->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_4,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_4);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_4);
        goto LAB_0040bf68;
      }
    }
    pSVar10 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar10 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar10,_DAT_00e70cac,(void *)0x0);
    if (bVar2) {
      if (bVar3) {
        func_0x00bbf674();
      }
      UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*unaff_r10 + 0x1a4))();
    }
    goto LAB_0040be0c;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar15 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c098;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040c098:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  pUVar11 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  SVar1.value = _DAT_00e63358;
  if (bVar3) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    pUVar14 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
       (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar14,false,(void *)0x0);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)(*unaff_r10 + 0x16c))();
  if (0 < iVar5) {
    iVar16 = 0;
    puStack_14 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack00000000,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar9 = func_0x00bc0478(uStack00000000);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack00000000);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      pUVar14 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != (void *)*puStack_14))
         || (pUVar14 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar14,false,(void *)0x0);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar5);
  }
  return;
}



// void AudioManager__StopSound (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x3fadc4

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound(AudioManager *__this,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_02;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar8;
  System_Type *type;
  UnityEngine_AudioSource *pUVar9;
  UnityEngine_AudioSource *__this_04;
  ushort uVar10;
  int iVar11;
  undefined4 uStack_20;
  undefined4 auStack_1c [3];
  
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8);
    cRam00e72d2e = '\x01';
  }
  *(bool *)(((uint)__this >> 8) + 0x58) = SUB41(method,0);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)(((uint)__this >> 8) + 0x4c),(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040b920:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_20,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_20);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_20);
        goto LAB_0040ba14;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar8,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar11,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_1c,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(auStack_1c[0]);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(auStack_1c);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar9 == (UnityEngine_AudioSource *)0x0) || (pUVar9->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar9, pUVar9 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,SUB41(method,0),(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  return;
}



// void AudioManager__StopSound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3fb284

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AudioManager__SetSoundMute (AudioManager_o* __this, bool bMute, const MethodInfo* method);
// RVA 0x3fb7fc

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetSoundMute(AudioManager *__this,bool bMute,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_02;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar8;
  System_Type *type;
  UnityEngine_AudioSource *pUVar9;
  UnityEngine_AudioSource *__this_04;
  ushort uVar10;
  int iVar11;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8);
    cRam00e72d2e = '\x01';
  }
  __this->bMuteSound = bMute;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040b8b8:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040b920:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040ba14;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar8,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar11,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar9 == (UnityEngine_AudioSource *)0x0) || (pUVar9->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar9, pUVar9 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,bMute,(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  return;
}



// void AudioManager__SetMusicMute (AudioManager_o* __this, bool bMute, const MethodInfo* method);
// RVA 0x3fbd50

/* WARNING: Removing unreachable block (ram,0x0040c0ac) */
/* WARNING: Removing unreachable block (ram,0x0040c0b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetMusicMute(AudioManager *__this,bool bMute,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_02;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  UnityEngine_AudioSource *pUVar11;
  UnityEngine_AudioSource *pUVar12;
  ushort uVar13;
  int iVar14;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72d2f == '\0') {
    func_0x00b9583c(0x5e6);
    cRam00e72d2f = '\x01';
  }
  __this->bMuteMusic = bMute;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040be0c:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040be74;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040be74:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bef4;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040bef4:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040bf68:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar7 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_0040bf68;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cac,(void *)0x0);
    if (bVar2) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040be0c;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c098;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040c098:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  SVar1.value = _DAT_00e63358;
  if (bVar3) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
       (pUVar12 = pUVar11, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
      func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_mute(pUVar12,bMute,(void *)0x0);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar5) {
    iVar14 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar14,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040c290:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0040c290;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      pUVar12 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
         (pUVar12 = pUVar11, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(pUVar12,bMute,(void *)0x0);
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar5);
  }
  return;
}



// void AudioManager__SetSoundVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x3fc3c0

/* WARNING: Removing unreachable block (ram,0x0040c724) */
/* WARNING: Removing unreachable block (ram,0x0040c72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetSoundVolume(AudioManager *__this,float volume,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *__this_02;
  void *pvVar6;
  undefined4 uVar7;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar8;
  System_Type *type;
  UnityEngine_AudioSource *pUVar9;
  UnityEngine_AudioSource *__this_04;
  ushort uVar10;
  int iVar11;
  float extraout_s0;
  float value;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72d30 == '\0') {
    volume = (float)func_0x00b9583c(0x5e9);
    cRam00e72d30 = '\x01';
  }
  __this->soundVolume = (float)method;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(volume,_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040c484:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040c4ec;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0040c4ec:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c56c;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0040c56c:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040c5e0:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar6 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar7 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040c5e0;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar8,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040c484;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040c710;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0040c710:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar11,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
LAB_0040c800:
        pUVar8 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar8->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040c800;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(pUVar8,type,(void *)0x0);
      __this_04 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar9 == (UnityEngine_AudioSource *)0x0) || (pUVar9->klass != _DAT_00e6509c)) ||
         (__this_04 = pUVar9, value = extraout_s0, pUVar9 == (UnityEngine_AudioSource *)0x0)) {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_04,value,method);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  return;
}



// void AudioManager__SetMusicVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x3fc924

/* WARNING: Removing unreachable block (ram,0x0040cc88) */
/* WARNING: Removing unreachable block (ram,0x0040cc90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetMusicVolume(AudioManager *__this,float volume,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Transform *__this_01;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  UnityEngine_Object *__this_02;
  void *pvVar7;
  undefined4 uVar8;
  System_String *__this_03;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  UnityEngine_AudioSource *pUVar11;
  UnityEngine_AudioSource *pUVar12;
  ushort uVar13;
  int iVar14;
  float extraout_s0;
  float fVar15;
  float extraout_s0_00;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72d31 == '\0') {
    volume = (float)func_0x00b9583c(0x5e7);
    cRam00e72d31 = '\x01';
  }
  __this->musicVolume = (float)method;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(volume,_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_01,(void *)0x0);
LAB_0040c9e8:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040ca50;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0040ca50:
  iVar5 = (*(code *)*puVar6)(piVar4,puVar6[1]);
  if (iVar5 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cad0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0040cad0:
    __this_02 = (UnityEngine_Object *)(*(code *)*puVar6)(piVar4,puVar6[1]);
    if (__this_02 == (UnityEngine_Object *)0x0) {
LAB_0040cb44:
      func_0x00bbf674();
      __this_02 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar7 = __this_02->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_0040cb44;
      }
    }
    __this_03 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
    if (__this_03 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(__this_03,_DAT_00e70cac,(void *)0x0);
    if (bVar2) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x1a4))
                (__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    }
    goto LAB_0040c9e8;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(ushort *)(iVar5 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar6 = (undefined4 *)
                   (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040cc74;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar5 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0040cc74:
    (*(code *)*puVar6)(piVar4,puVar6[1]);
  }
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  SVar1.value = _DAT_00e63358;
  if (bVar3) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
       (pUVar12 = pUVar11, fVar15 = extraout_s0, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
      fVar15 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(pUVar12,fVar15,method);
  }
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  if (0 < iVar5) {
    iVar14 = 0;
    do {
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = (UnityEngine_GameObject *)
               (**(code **)((int)__this_00->klass + 0x15c))
                         (__this_00,iVar14,*(undefined4 *)((int)__this_00->klass + 0x160));
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        pUVar9 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar9->klass != _DAT_00e64608) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar9->klass + 0x18));
        uVar8 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      pUVar12 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar11 == (UnityEngine_AudioSource *)0x0) || (pUVar11->klass != _DAT_00e6509c)) ||
         (pUVar12 = pUVar11, fVar15 = extraout_s0_00, pUVar11 == (UnityEngine_AudioSource *)0x0)) {
        fVar15 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar12,fVar15,method);
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar5);
  }
  return;
}



