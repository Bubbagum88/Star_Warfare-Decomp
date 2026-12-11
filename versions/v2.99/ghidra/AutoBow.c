// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoBow___ctor (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd11c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::_ctor(AutoBow *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t AutoBow__GetWeaponType (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd15c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoBow::GetWeaponType(AutoBow *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AutoBow__GetAnimationSuffix (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoBow::GetAnimationSuffix(AutoBow *__this,void *method)

{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  System_Type *pSVar4;
  UnityEngine_AudioSource *pUVar5;
  System_String *pSVar6;
  undefined4 uVar7;
  System_String *extraout_r0;
  System_String *pSVar8;
  void *in_r2;
  UnityEngine_AudioSource *pUVar9;
  int iVar10;
  int *unaff_r10;
  float extraout_s0;
  float fVar11;
  float extraout_s0_00;
  undefined4 *puStack00000000;
  int *piStack00000004;
  int *piStack00000008;
  void *in_stack_0000000c;
  undefined4 uStack00000014;
  
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,__this->klass,in_r2);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  SVar1.value = _DAT_00e63358;
  if (bVar2) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = (UnityEngine_AudioSource *)
             UnityEngine.GameObject::GetComponent(pUVar3,pSVar4,(void *)0x0);
    pUVar9 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar5 == (UnityEngine_AudioSource *)0x0) || (pUVar5->klass != _DAT_00e6509c)) ||
       (pUVar9 = pUVar5, fVar11 = extraout_s0, pUVar5 == (UnityEngine_AudioSource *)0x0)) {
      fVar11 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(pUVar9,fVar11,in_stack_0000000c);
  }
  if (unaff_r10 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = (System_String *)(**(code **)(*unaff_r10 + 0x16c))();
  pSVar8 = pSVar6;
  if (0 < (int)pSVar6) {
    iVar10 = 0;
    piStack00000004 = (int *)&DAT_00e64608;
    piStack00000008 = (int *)&DAT_00e635e4;
    puStack00000000 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = (UnityEngine_GameObject *)(**(code **)(*unaff_r10 + 0x15c))();
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        pUVar3 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar3->klass != (void *)*piStack00000004) {
        func_0x00bec858(&uStack00000014,*(undefined4 *)((int)pUVar3->klass + 0x18));
        uVar7 = func_0x00bc0478(uStack00000014);
        func_0x00bbf534(uVar7,0);
        func_0x00bf260c(&uStack00000014);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(*piStack00000008 + 0xb2) & 1) != 0) &&
         (*(int *)(*piStack00000008 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(pUVar3,pSVar4,(void *)0x0);
      pUVar9 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar5 == (UnityEngine_AudioSource *)0x0) || (pUVar5->klass != (void *)*puStack00000000)
          ) || (pUVar9 = pUVar5, fVar11 = extraout_s0_00, pUVar5 == (UnityEngine_AudioSource *)0x0))
      {
        fVar11 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar9,fVar11,in_stack_0000000c);
      iVar10 = iVar10 + 1;
      pSVar8 = extraout_r0;
    } while (iVar10 < (int)pSVar6);
  }
  return pSVar8;
}



// System_String_o* AutoBow__GetAnimationSuffixAlter (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd1c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AutoBow::GetAnimationSuffixAlter(AutoBow *__this,void *method)

{
  System_RuntimeTypeHandle SVar1;
  System_Type *pSVar2;
  UnityEngine_AudioSource *pUVar3;
  System_String *pSVar4;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar5;
  System_String *extraout_r0;
  System_String *pSVar6;
  UnityEngine_AudioSource *pUVar7;
  int *unaff_r6;
  int iVar8;
  float extraout_s0;
  float fVar9;
  float extraout_s0_00;
  undefined4 *puStack00000000;
  int *piStack00000004;
  int *piStack00000008;
  void *in_stack_0000000c;
  undefined4 uStack00000014;
  
  SVar1.value = _DAT_00e63358;
  if (((*(byte *)(*(int *)__this[0x3ed6].bombRange + 0xb2) & 1) != 0) &&
     (*(int *)(*(int *)__this[0x3ed6].bombRange + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
  if ((UnityEngine_GameObject *)((int)__this * 2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = (UnityEngine_AudioSource *)
           UnityEngine.GameObject::GetComponent
                     ((UnityEngine_GameObject *)((int)__this * 2),pSVar2,(void *)0x0);
  pUVar7 = (UnityEngine_AudioSource *)0x0;
  if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != _DAT_00e6509c)) ||
     (pUVar7 = pUVar3, fVar9 = extraout_s0, pUVar3 == (UnityEngine_AudioSource *)0x0)) {
    fVar9 = (float)func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_volume(pUVar7,fVar9,in_stack_0000000c);
  if (unaff_r6 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = (System_String *)(**(code **)(*unaff_r6 + 0x16c))();
  pSVar6 = pSVar4;
  if (0 < (int)pSVar4) {
    iVar8 = 0;
    piStack00000004 = (int *)&DAT_00e64608;
    piStack00000008 = (int *)&DAT_00e635e4;
    puStack00000000 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r6 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UnityEngine_GameObject *)(**(code **)(*unaff_r6 + 0x15c))();
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        __this_00 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_00->klass != (void *)*piStack00000004) {
        func_0x00bec858(&uStack00000014,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar5 = func_0x00bc0478(uStack00000014);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack00000014);
        goto LAB_0040ce6c;
      }
      SVar1.value = _DAT_00e63358;
      if (((*(byte *)(*piStack00000008 + 0xb2) & 1) != 0) &&
         (*(int *)(*piStack00000008 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar2 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_00,pSVar2,(void *)0x0);
      pUVar7 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != (void *)*puStack00000000)
          ) || (pUVar7 = pUVar3, fVar9 = extraout_s0_00, pUVar3 == (UnityEngine_AudioSource *)0x0))
      {
        fVar9 = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(pUVar7,fVar9,in_stack_0000000c);
      iVar8 = iVar8 + 1;
      pSVar6 = extraout_r0;
    } while (iVar8 < (int)pSVar4);
  }
  return pSVar6;
}



// bool AutoBow__IsTypeOfLoopShootingWeapon (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AutoBow::IsTypeOfLoopShootingWeapon(AutoBow *__this,void *method)

{
  undefined1 extraout_r0;
  undefined1 *puVar1;
  UIControlVisible *__this_00;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr8;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  int iStack000000a0;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  int aiStack_10 [2];
  
  puVar1 = (undefined1 *)((int)&__this->klass + unaff_r11 + unaff_lr);
  *puVar1 = (char)puVar1;
  __this_00 = (UIControlVisible *)(int)*(short *)(in_r2 + unaff_r6);
  iStack000000a0 = unaff_r4 << 2;
  *(short *)&__this_00->klass = *(short *)(in_r2 + unaff_r6);
  uRame5900008 = CONCAT44(unaff_s17,unaff_s16);
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,aiStack_10);
  uStack000000ac = 0x40fd22;
  aiStack_10[0] = iStack000000a0;
  UIControlVisible::GetSpritesRect(__this_00,(uint)__this_00 & (int)__this_00 << 2,(void *)0x0);
  return (bool)extraout_r0;
}



// int32_t AutoBow__get_BulletCount (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoBow::get_BulletCount(AutoBow *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  int iVar1;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar2;
  System_Type *type;
  UnityEngine_AudioSource *pUVar3;
  int extraout_r0;
  int iVar4;
  UnityEngine_AudioSource *__this_01;
  int *unaff_r6;
  int iVar5;
  AutoBow *unaff_r7;
  float extraout_s0;
  float value;
  float in_s0;
  undefined4 *puStack00000000;
  int *piStack00000004;
  int *piStack00000008;
  void *in_stack_0000000c;
  undefined4 uStack00000014;
  
  if (((__this == (AutoBow *)0x0) || (method = _DAT_00e6509c, __this->klass != _DAT_00e6509c)) ||
     (unaff_r7 = __this, __this == (AutoBow *)0x0)) {
    in_s0 = (float)func_0x00bbf674(__this,method);
  }
  UnityEngine.AudioSource::set_volume((UnityEngine_AudioSource *)unaff_r7,in_s0,in_stack_0000000c);
  if (unaff_r6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*unaff_r6 + 0x16c))();
  iVar4 = iVar1;
  if (0 < iVar1) {
    iVar5 = 0;
    piStack00000004 = (int *)&DAT_00e64608;
    piStack00000008 = (int *)&DAT_00e635e4;
    puStack00000000 = (undefined4 *)&DAT_00e6509c;
    do {
      if (unaff_r6 == (int *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UnityEngine_GameObject *)(**(code **)(*unaff_r6 + 0x15c))();
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
        __this_00 = (UnityEngine_GameObject *)0x0;
      }
      else if (__this_00->klass != (void *)*piStack00000004) {
        func_0x00bec858(&uStack00000014,*(undefined4 *)((int)__this_00->klass + 0x18));
        uVar2 = func_0x00bc0478(uStack00000014);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack00000014);
        goto LAB_0040ce6c;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(*piStack00000008 + 0xb2) & 1) != 0) &&
         (*(int *)(*piStack00000008 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = (UnityEngine_AudioSource *)
               UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
      __this_01 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != (void *)*puStack00000000)
          ) || (__this_01 = pUVar3, value = extraout_s0, pUVar3 == (UnityEngine_AudioSource *)0x0))
      {
        value = (float)func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_volume(__this_01,value,in_stack_0000000c);
      iVar5 = iVar5 + 1;
      iVar4 = extraout_r0;
    } while (iVar5 < iVar1);
  }
  return iVar4;
}



// void AutoBow__set_BulletCount (AutoBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3fd288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::set_BulletCount(AutoBow *__this,int value,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Type *type;
  UnityEngine_AudioSource *pUVar3;
  undefined4 *in_r3;
  UnityEngine_GameObject *__this_00;
  UnityEngine_AudioSource *__this_01;
  System_RuntimeTypeHandle unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 *unaff_r10;
  int *in_r12;
  float extraout_s0;
  float value_00;
  int in_stack_00000000;
  undefined4 uStack00000004;
  
  __this_00 = (UnityEngine_GameObject *)0xe5900000;
  iVar2 = 0x60;
  do {
    if (((*(byte *)(iVar2 + 0xb2) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    type = System.Type::GetTypeFromHandle((void *)0x0,unaff_r5,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = (UnityEngine_AudioSource *)
             UnityEngine.GameObject::GetComponent(__this_00,type,(void *)0x0);
    __this_01 = (UnityEngine_AudioSource *)0x0;
    if (((pUVar3 == (UnityEngine_AudioSource *)0x0) || (pUVar3->klass != (void *)*in_r3)) ||
       (__this_01 = pUVar3, value_00 = extraout_s0, pUVar3 == (UnityEngine_AudioSource *)0x0)) {
      value_00 = (float)func_0x00bbf674();
    }
    UnityEngine.AudioSource::set_volume(__this_01,value_00,set_BulletCount + 6);
    unaff_r7 = unaff_r7 + 1;
    if (unaff_r9 <= unaff_r7) {
      return;
    }
    if (unaff_r6 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (UnityEngine_GameObject *)(**(code **)(*unaff_r6 + 0x15c))();
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
LAB_0040ce6c:
      __this_00 = (UnityEngine_GameObject *)0x0;
    }
    else if (__this_00->klass != (void *)*in_r12) {
      func_0x00bec858(&uStack00000004,*(undefined4 *)((int)__this_00->klass + 0x18));
      uVar1 = func_0x00bc0478(uStack00000004);
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(&uStack00000004);
      goto LAB_0040ce6c;
    }
    unaff_r5.value = (void *)*unaff_r10;
    iVar2 = in_stack_00000000;
  } while( true );
}



// void AutoBow__Init (AutoBow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3fd2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Init(AutoBow *__this,Player *player,void *method)

{
  UIControlVisible *__this_00;
  int unaff_r4;
  int unaff_lr;
  undefined4 in_cr8;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 uStack00000000;
  undefined1 *puStack000000b8;
  undefined4 uStack000000bc;
  undefined1 uStack000000c0;
  
  __this_00 = (UIControlVisible *)(unaff_lr + 0x3a010010 >> 0x20);
  *(short *)&__this_00->klass = (short)(unaff_lr + 0x3a010010 >> 0x1f);
  *(ulonglong *)(unaff_r4 + 8) = CONCAT44(unaff_s17,unaff_s16);
  puStack000000b8 = &uStack000000c0;
  coprocessor_load(8,in_cr8,&uStack00000000);
  uStack000000bc = 0x40fd22;
  UIControlVisible::GetSpritesRect(__this_00,(uint)__this_00 & (int)__this_00 << 2,(void *)0x0);
  return;
}



// void AutoBow__DamageBoothByArmor (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd5a0
// decompile failed: Low-level Error: Trying to construct memory range beyond end of address space: ram

// float AutoBow__GetDamageAfterBoothByArmor (AutoBow_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3fd618

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AutoBow::GetDamageAfterBoothByArmor(AutoBow *__this,PlayerSkill *skill,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,5,in_cr0,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AutoBow__Loop (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3fd670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Loop(AutoBow *__this,float deltaTime,void *method)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,1,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(0,0,1,in_cr8,in_cr0);
  *(uint *)(unaff_r11 + 8) = unaff_r5;
  if ((unaff_r5 & 0x40000000) == 0) {
    UIControlVisible::AddSprites
              ((UIControlVisible *)(unaff_r6 << 7),0,(UnitUI *)(unaff_r5 << 2),
               (uint)*(ushort *)(unaff_r5 * 4 + 0x1a) << 2,-0x1cbbcdb8 - unaff_r4,(void *)0x0);
    return;
  }
  return;
}



// Player_o* AutoBow__GetAimPlayer (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fe580

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * AutoBow::GetAimPlayer(AutoBow *__this,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
  if ((uVar1 >> 0x1d & 1) == 0 || (uVar1 >> 0x1e & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* AutoBow__GetAimEnemy (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fe7e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * AutoBow::GetAimEnemy(AutoBow *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  *in_r2 = method;
  in_r2[1] = 0xe3540000;
  in_r2[2] = unaff_r4;
  in_r2[3] = unaff_r6;
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr10);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar2 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr6);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 **)(iVar2 * 2) = in_r2 + 4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AutoBow__Attack (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3fe9fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Attack(AutoBow *__this,float deltaTime,void *method)

{
  int unaff_r5;
  undefined2 unaff_r6;
  
  *(undefined2 *)((int)method + unaff_r5) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AutoBow__StopFire (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fea30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::StopFire(AutoBow *__this,void *method)

{
  int unaff_r5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  uint in_stack_00000014;
  int in_stack_00000018;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)((unaff_lr + unaff_r5) * 2) = unaff_lr + unaff_r5;
  if (((in_stack_00000014 & 0x40000000) == 0 || (in_stack_00000014 & 0x3fffffff) == 0) ||
     ((in_stack_00000014 & 0x40000000) != 0 && (in_stack_00000014 & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000018,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



