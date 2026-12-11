// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// uint8_t Weapon__get_Level (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2b952c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Weapon::get_Level(Weapon *__this,void *method)

{
  return __this->level;
}



// void Weapon__set_Level (Weapon_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x2b9534

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Level(Weapon *__this,byte value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Weapon__get_UnlockLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2baaa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Weapon::get_UnlockLevel(Weapon *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *length;
  int unaff_r4;
  int iVar3;
  System_Array *array;
  void *pvVar4;
  undefined4 *unaff_r11;
  
  if (*(char *)((int)__this << 3) == '\0') {
    func_0x00b9583c(0x300c);
    uRam00e72889 = 1;
  }
  iVar3 = 0;
  while( true ) {
    pvVar4 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68aac);
    pvVar4 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = _DAT_00e699ac;
    if (iVar2 <= iVar3) break;
    pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar4,iVar3,_DAT_00e68a98);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar4,_DAT_00e699a8);
    iVar3 = iVar3 + 1;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  array = *(System_Array **)((int)pvVar4 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar4,uVar1);
  }
  length = array[1].monitor;
  unaff_r11[-6] = 0;
  System.Array::Clear((void *)0x0,array,0,(int)length,(void *)unaff_r11[-6]);
  *(undefined4 *)((int)pvVar4 + 0xc) = 0;
  iVar3 = *(int *)((int)pvVar4 + 0x10) + 1;
  *(int *)((int)pvVar4 + 0x10) = iVar3;
  return (byte)iVar3;
}



// int32_t Weapon__GetGunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2bb294

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetGunID(Weapon *__this,void *method)

{
  void *__this_00;
  uint index;
  UnityEngine_Renderer *item;
  int in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  UserState *unaff_r4;
  void *pvVar1;
  void *pvVar2;
  int bagIndex;
  
  __this_00 = (void *)func_0x00bcd2dc(*(undefined4 *)(in_r2 * 2));
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68ab0);
  bagIndex = 0;
  pvVar2 = extraout_r2;
  while( true ) {
    pvVar1 = unaff_r4->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = UserState::GetPropertyID(unaff_r4,bagIndex,pvVar2);
    pvVar2 = extraout_r2_01;
    if (index < 0x50) {
      pvVar2 = unaff_r4->weaponList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e689ec);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68ab4);
      pvVar2 = extraout_r2_02;
    }
    bagIndex = bagIndex + 1;
  }
  return (int)__this_00;
}



// int32_t Weapon__get_GunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2bbd08

/* WARNING: Removing unreachable block (ram,0x0040bb58) */
/* WARNING: Removing unreachable block (ram,0x0040bb60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_GunID(Weapon *__this,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  System_RuntimeTypeHandle handle;
  bool bVar4;
  bool bVar5;
  int iVar6;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar7;
  undefined4 *puVar8;
  UnityEngine_Object *__this_03;
  void *pvVar9;
  undefined4 uVar10;
  System_String *__this_04;
  UnityEngine_GameObject *pUVar11;
  int iVar12;
  System_Type *type;
  UnityEngine_AudioSource *pUVar13;
  int extraout_r0;
  int in_r2;
  int in_r3;
  UnityEngine_AudioSource *__this_05;
  int unaff_r6;
  ushort uVar14;
  int iVar15;
  undefined4 uStack_48;
  undefined4 auStack_44 [3];
  int iStack_38;
  undefined *puStack_34;
  
  iVar6 = in_r2 * 2;
  bVar2 = *(byte *)(in_r2 + 0x1f);
  *(int *)(in_r3 + 4) = iVar6;
  if (((*(byte *)(iVar6 + 0xb2) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00ba83b8(iVar6,0,auStack_44 + 6);
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0xe150000a,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4 != 1) {
    return (uint)bVar4;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  cVar1 = *(char *)(bVar2 + 0x5d);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = cVar1 == '\0';
  puStack_34 = &UNK_00b69918;
  iStack_38 = unaff_r6 << 2;
  if (cRam00e72d2e == '\0') {
    func_0x00b9583c(0x5e8,bVar4,0);
    cRam00e72d2e = '\x01';
  }
  __this_00->bMuteSound = bVar4;
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar7 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_0040b8b8:
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar7;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar14 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
        puVar8 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xbc);
        goto LAB_0040b920;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,1);
LAB_0040b920:
  iVar6 = (*(code *)*puVar8)(piVar7,puVar8[1]);
  if (iVar6 != 0) {
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar7;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040b9a0;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e63654,0);
LAB_0040b9a0:
    __this_03 = (UnityEngine_Object *)(*(code *)*puVar8)(piVar7,puVar8[1]);
    if (__this_03 == (UnityEngine_Object *)0x0) {
LAB_0040ba14:
      func_0x00bbf674();
      __this_03 = (UnityEngine_Object *)0x0;
      bVar3 = true;
    }
    else {
      pvVar9 = __this_03->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar3 = false,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_48,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&uStack_48);
        goto LAB_0040ba14;
      }
    }
    __this_04 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
    if (__this_04 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = System.String::StartsWith(__this_04,_DAT_00e70cb0,(void *)0x0);
    if (bVar5) {
      if (bVar3) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_03,(void *)0x0);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,pUVar11,*(undefined4 *)((int)__this_01->klass + 0x1a8));
    }
    goto LAB_0040b8b8;
  }
  piVar7 = (int *)func_0x00bcd4d4(piVar7,_DAT_00e6365c);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar14 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar14 * 8 + 4) * 8 + 0xb4);
          goto LAB_0040bb44;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e6365c,0);
LAB_0040bb44:
    (*(code *)*puVar8)(piVar7,puVar8[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar12 = (**(code **)((int)__this_01->klass + 0x16c))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  iVar6 = iVar12;
  if (0 < iVar12) {
    iVar15 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = (UnityEngine_GameObject *)
                (**(code **)((int)__this_01->klass + 0x15c))
                          (__this_01,iVar15,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
LAB_0040bc34:
        pUVar11 = (UnityEngine_GameObject *)0x0;
      }
      else if (pUVar11->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_44,*(undefined4 *)((int)pUVar11->klass + 0x18));
        uVar10 = func_0x00bc0478(auStack_44[0]);
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(auStack_44);
        goto LAB_0040bc34;
      }
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = (UnityEngine_AudioSource *)
                UnityEngine.GameObject::GetComponent(pUVar11,type,(void *)0x0);
      __this_05 = (UnityEngine_AudioSource *)0x0;
      if (((pUVar13 == (UnityEngine_AudioSource *)0x0) || (pUVar13->klass != _DAT_00e6509c)) ||
         (__this_05 = pUVar13, pUVar13 == (UnityEngine_AudioSource *)0x0)) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_05,bVar4,(void *)0x0);
      iVar15 = iVar15 + 1;
      iVar6 = extraout_r0;
    } while (iVar15 < iVar12);
  }
  return iVar6;
}



// void Weapon___ctor (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0214

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::_ctor(Weapon *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  uint *in_r2;
  uint unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  *in_r2 = unaff_r5 >> 0x1c;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// int32_t Weapon__get_DamageLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d02a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_DamageLevel(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_DamageLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d02ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002df262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_DamageLevel(Weapon *__this,int value,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint unaff_r6;
  int unaff_r7;
  char in_OV;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack0000000c;
  int in_stack_0000003c;
  
  puVar3 = (undefined4 *)(unaff_r6 << 2);
  if ((int)puVar3 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = unaff_r6;
  if ((int)(unaff_r6 << 2) < 0 != (bool)in_OV) {
    do {
      software_interrupt(0xec);
    } while ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0);
    puVar3 = (undefined4 *)0xc;
    uVar4 = unaff_r6 << 2;
  }
  cRam3a020007 = (char)unaff_r6 * '\x04' + -7;
  *(char *)(uVar4 * 4 + 7) = (char)puVar3;
  *puVar3 = puVar3;
  puVar3[1] = 0x8e808000;
  puVar3[2] = 0xe3a02000;
  puVar3[3] = unaff_r7;
  *puVar3 = method;
  puVar3[1] = 0x8e808000;
  puVar3[2] = 0xe3a02000;
  puVar3[3] = unaff_r7;
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000004 = &uStack0000000c;
  *(undefined4 *)(in_stack_0000003c * 4 + -0x717f7ff) = 0xf8e80801;
  uStack00000008 = 0x2e08c2;
  func_0x00bbf674(0,in_stack_0000003c << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(-0x17f80000 - (int)method) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(-0x17f80000 - (int)method),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// int32_t Weapon__get_FrequencyLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d02b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_FrequencyLevel(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_FrequencyLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d02bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_FrequencyLevel(Weapon *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_AccuracyLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d02c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_AccuracyLevel(Weapon *__this,void *method)

{
  undefined4 unaff_r8;
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_AccuracyLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d02cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AccuracyLevel(Weapon *__this,int value,void *method)

{
  undefined2 in_r3;
  
  *(undefined2 *)value = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WeaponConfig_o* Weapon__get_WConf (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d02d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * Weapon::get_WConf(Weapon *__this,void *method)

{
  undefined4 *in_r2;
  
  *in_r2 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_WConf (Weapon_o* __this, WeaponConfig_o* value, const MethodInfo* method);
// RVA 0x2d02dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_WConf(Weapon *__this,WeaponConfig *value,void *method)

{
  undefined4 unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xf,0xf,7,in_cr15,in_cr1,in_cr3);
  coprocessor_store(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__get_IsSelectedForBattle (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d02e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::get_IsSelectedForBattle(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_IsSelectedForBattle (Weapon_o* __this, bool value, const MethodInfo* method);
// RVA 0x2d02ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_IsSelectedForBattle(Weapon *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__StopFire (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d02f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::StopFire(Weapon *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WeaponAdjuster_o* Weapon__get_Adjuster (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d02f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponAdjuster * Weapon::get_Adjuster(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_Adjuster (Weapon_o* __this, WeaponAdjuster_o* value, const MethodInfo* method);
// RVA 0x2d0300

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Adjuster(Weapon *__this,WeaponAdjuster *value,void *method)

{
  int iVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack0000000c;
  int in_stack_0000003c;
  
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000004 = &uStack0000000c;
  iVar1 = (unaff_r5 >> 3) + 1;
  *(int *)(in_stack_0000003c * 4 + iVar1) = iVar1;
  __this_00 = (UnityEngine_GameObject *)(unaff_r6 * 4 - (int)method);
  uStack00000008 = 0x2e08c2;
  func_0x00bbf674(0,in_stack_0000003c << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar2 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e721cc,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// System_String_o* Weapon__get_FireSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0308

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Removing unreachable block (ram,0x002de3b2) */
/* WARNING: Removing unreachable block (ram,0x002e009c) */
/* WARNING: Removing unreachable block (ram,0x002e1800) */
/* WARNING: Removing unreachable block (ram,0x002e1804) */
/* WARNING: Removing unreachable block (ram,0x002e1848) */
/* WARNING: Removing unreachable block (ram,0x002e184c) */
/* WARNING: Removing unreachable block (ram,0x002e1864) */
/* WARNING: Removing unreachable block (ram,0x002e1868) */
/* WARNING: Removing unreachable block (ram,0x002e188c) */
/* WARNING: Removing unreachable block (ram,0x002e0e18) */
/* WARNING: Removing unreachable block (ram,0x002e017e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_FireSoundName(Weapon *__this,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int unaff_r6;
  
  iVar1 = unaff_r6 * 8;
  *(int *)(in_r3 + (int)method) = in_r2 << 1;
  if (method == (void *)0x0) {
    *(int *)(unaff_r6 * 0x10) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(iVar1 + (int)method) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_FireSoundName (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x2d0310

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_FireSoundName(Weapon *__this,System_String *value,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_cr13;
  undefined1 auStack_20 [32];
  
  coprocessor_store(0,in_cr13,auStack_20);
  func_0x00bbf674(0,unaff_r7 << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - (int)method) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - (int)method),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// System_String_o* Weapon__get_ExplodeSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0318

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_ExplodeSoundName(Weapon *__this,void *method)

{
  System_String *pSVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  int in_r2;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_20 [32];
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr8);
  coprocessor_store(0,in_cr13,auStack_20);
  func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar2 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - in_r2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - in_r2),(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e721cc,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  pSVar1 = System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return pSVar1;
}



// void Weapon__set_ExplodeSoundName (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x2d0320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_ExplodeSoundName(Weapon *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__GetWaitForAttackAnimationStop (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::GetWaitForAttackAnimationStop(Weapon *__this,void *method)

{
  int *in_r2;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr1;
  
  coprocessor_store(0,in_cr1,unaff_r5 + 0x140);
  *(short *)(((unaff_r5 & 0x1fffffff) >> 5) + 6) = (short)(unaff_r6 << 2);
  *in_r2 = unaff_r6 << 2;
  in_r2[1] = unaff_r6;
  in_r2[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_AimID (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_AimID(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_AimID (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d0338

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AimID(Weapon *__this,int value,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_20 [32];
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr8);
  coprocessor_store(0,in_cr13,auStack_20);
  func_0x00bbf674(0,unaff_r7 << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - (int)method) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - (int)method),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// void Weapon__set_GunID (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d0340

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_GunID(Weapon *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Weapon__get_DisplayOrder (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Weapon::get_DisplayOrder(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_DisplayOrder (Weapon_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x2d0350

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_DisplayOrder(Weapon *__this,byte value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__IsTypeOfLoopShootingWeapon (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0358

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsTypeOfLoopShootingWeapon(Weapon *__this,void *method)

{
  undefined2 unaff_r4;
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 + 8) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__EnableGunObject (Weapon_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x2d0360

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e017e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::EnableGunObject(Weapon *__this,bool bEnable,void *method)

{
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int in_r3;
  int unaff_r4;
  int in_r12;
  undefined4 in_cr0;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined *puStack0000000c;
  undefined1 *puStack00000014;
  undefined4 uStack00000018;
  undefined1 uStack0000001c;
  int in_stack_0000004c;
  
  coprocessor_store(0,in_cr0,unaff_r4 + 0x354);
  *(int *)in_r3 = in_r3;
  *(BADSPACEBASE **)(in_r3 + 4) = register0x00000054;
  uStack00000000 = 0xe5902000;
  puStack00000014 = &uStack0000001c;
  *(undefined4 *)(in_stack_0000004c * 4 + -0x1a6fdfff) = 0xe5902001;
  __this_00 = (UnityEngine_GameObject *)(in_r12 * 0x10 - (int)method);
  uStack00000018 = 0x2e08c2;
  puStack0000000c = &UNK_00b82b40;
  uStack00000008 = 0xe5900000;
  func_0x00bbf674(0,in_stack_0000004c << 2);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// System_String_o* Weapon__get_Info (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_Info(Weapon *__this,void *method)

{
  System_String *extraout_r0;
  UnityEngine_Transform *unaff_r4;
  void *unaff_r5;
  
  UnityEngine.Transform::get_position(unaff_r4,unaff_r5);
  return extraout_r0;
}



// System_String_o* Weapon__get_Name (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e017e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_Name(Weapon *__this,void *method)

{
  UnityEngine_GameObject *__this_00;
  System_String *pSVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int in_r12;
  undefined4 in_cr0;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined *puStack0000000c;
  undefined1 *puStack00000014;
  undefined4 uStack00000018;
  undefined1 uStack0000001c;
  int in_stack_0000004c;
  
  coprocessor_store(0,in_cr0,unaff_r4 + 0x354);
  *(int *)in_r3 = in_r3;
  *(BADSPACEBASE **)(in_r3 + 4) = register0x00000054;
  uStack00000000 = 0xe5902000;
  puStack00000014 = &uStack0000001c;
  *(undefined4 *)(in_stack_0000004c * 4 + -0x1a6fdfff) = 0xe5902001;
  __this_00 = (UnityEngine_GameObject *)(in_r12 * 0x10 - in_r2);
  uStack00000018 = 0x2e08c2;
  puStack0000000c = &UNK_00b82b40;
  uStack00000008 = 0xe5900000;
  func_0x00bbf674(0,in_stack_0000004c << 2);
  pUVar2 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e721cc,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  pSVar1 = System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return pSVar1;
}



// void Weapon__set_Name (Weapon_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x2d03a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Name(Weapon *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_Price (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_Price(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_Mithril (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_Mithril(Weapon *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  void *pvVar2;
  UnityEngine_Transform *pUVar3;
  UISprite *pUVar4;
  int *in_r2;
  int *piVar5;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  float in_s9;
  int iStack00000010;
  undefined4 uStack00000018;
  undefined *puStack0000001c;
  undefined1 *puStack00000024;
  undefined4 uStack00000028;
  undefined1 uStack0000002c;
  int in_stack_0000005c;
  
  piVar5 = (int *)(unaff_r7 * 4);
  coprocessor_store(0,in_cr1,unaff_r5 + 0x140);
  *piVar5 = (int)piVar5;
  piVar5[1] = unaff_r5;
  piVar5[2] = unaff_r6;
  piVar5[3] = unaff_r7;
  *piVar5 = (int)in_r2;
  piVar5[1] = unaff_r6 << 2;
  piVar5[2] = unaff_r6;
  piVar5[3] = unaff_r7;
  iStack00000010 = unaff_r6 << 2;
  if ((unaff_r6 & 0x40000000) == 0 || iStack00000010 == 0) {
    uVar1 = coprocessor_movefromRt(0,0,5,in_cr8,in_cr0);
    *(short *)((int)method + 0x2a) = (short)uVar1;
    *in_r2 = unaff_r6 << 4;
    in_r2[1] = iStack00000010;
    in_r2[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r6 * 0x10 + 7) = (char)((uint)__this >> 0xb);
  iStack00000010 = iStack00000010 >> 4;
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000024 = &uStack0000002c;
  *(int *)(in_stack_0000005c * 4 + iStack00000010 + 1) = iStack00000010 + 1;
  __this_00 = (UnityEngine_GameObject *)(unaff_r6 * 0x40 - (int)in_r2);
  uStack00000028 = 0x2e08c2;
  puStack0000001c = &UNK_00b82b40;
  uStack00000018 = 0xe5900000;
  func_0x00bbf674(-3.0 / in_s9,0,in_stack_0000005c << 2);
  pUVar3 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar3,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar4,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::Find(pUVar3,_DAT_00e721cc,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar3,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar4,_DAT_00e69a0c);
  pvVar2 = System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return (int)pvVar2;
}



// float Weapon__get_Accuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::get_Accuracy(Weapon *__this,void *method)

{
  undefined2 in_r3;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r4);
  *(undefined2 *)method = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_Accuracy (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0x2d03c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Accuracy(Weapon *__this,float value,void *method)

{
  int *in_r2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr1;
  
  coprocessor_store(0,in_cr1,unaff_r5 + 0x140);
  *(short *)(((uint)(unaff_r4 >> 2) >> 8) + 6) = (short)(unaff_r6 << 2);
  *in_r2 = unaff_r6 << 2;
  in_r2[1] = unaff_r6;
  in_r2[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* Weapon__get_Gun (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * Weapon::get_Gun(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_Gun (Weapon_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x2d03d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Gun(Weapon *__this,UnityEngine_GameObject *value,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  float in_s9;
  int iStack00000010;
  undefined4 uStack00000018;
  undefined *puStack0000001c;
  undefined1 *puStack00000024;
  undefined4 uStack00000028;
  undefined1 uStack0000002c;
  int in_stack_0000005c;
  
  coprocessor_store(0,in_cr1,unaff_r5 + 0x140);
  *unaff_r4 = unaff_r4;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7;
  *unaff_r4 = method;
  unaff_r4[1] = unaff_r6 << 2;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7;
  iStack00000010 = unaff_r6 << 2;
  if ((unaff_r6 & 0x40000000) == 0 || iStack00000010 == 0) {
    uVar1 = coprocessor_movefromRt(0,0,5,in_cr8,in_cr0);
    *(short *)((int)&value[3].monitor + 2) = (short)uVar1;
    *(uint *)method = unaff_r6 << 4;
    *(int *)((int)method + 4) = iStack00000010;
    *(int *)((int)method + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r6 * 0x10 + 7) = (char)((uint)(unaff_r5 >> 0x20) >> 0xb);
  iStack00000010 = iStack00000010 >> 4;
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000024 = &uStack0000002c;
  *(int *)(in_stack_0000005c * 4 + iStack00000010 + 1) = iStack00000010 + 1;
  __this_00 = (UnityEngine_GameObject *)(unaff_r6 * 0x40 - (int)method);
  uStack00000028 = 0x2e08c2;
  puStack0000001c = &UNK_00b82b40;
  uStack00000018 = 0xe5900000;
  func_0x00bbf674(-3.0 / in_s9,0,in_stack_0000005c << 2);
  pUVar2 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e721cc,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// UnityEngine_Vector3_o Weapon__get_Center (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03e0

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Weapon::get_Center(Weapon *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int in_r2;
  int unaff_r5;
  int unaff_r7;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  
  UVar3.x = (float)func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  UVar3.y = (float)(int)extraout_var;
  UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_00;
    UVar3.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - in_r2) == (UnityEngine_GameObject *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_01;
    UVar3.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - in_r2),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_02;
    UVar3.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_03;
    UVar3.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return UVar3;
}



// void Weapon__set_Center (Weapon_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2d03f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Center(Weapon *__this,UnityEngine_Vector3 value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__DoLogic (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::DoLogic(Weapon *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__LoadConfig (Weapon_o* __this, uint8_t ownedState, const MethodInfo* method);
// RVA 0x2d0400

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::LoadConfig(Weapon *__this,byte ownedState,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__Upgrade (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d07a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Upgrade(Weapon *__this,void *method)

{
  undefined4 unaff_r6;
  
  uRam00000000 = 0;
  uRam00000004 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__CreateGun (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d08bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGun(Weapon *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  void *unaff_r4;
  UnityEngine_Transform *unaff_r6;
  
  func_0x00bbf674(0);
  pUVar1 = UnityEngine.Transform::Find(unaff_r6,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (unaff_r4,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (__this == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (unaff_r4,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::ToArray(unaff_r4,_DAT_00e69a10);
  return;
}



// void Weapon__CreateGunForUI (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d1f68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGunForUI(Weapon *__this,void *method)

{
  undefined4 unaff_r5;
  
  uRam8a000021 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__GetLastAttackTime (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetLastAttackTime(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__SetLastAttackTime (Weapon_o* __this, float time, const MethodInfo* method);
// RVA 0x2d24c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetLastAttackTime(Weapon *__this,float time,void *method)

{
  undefined1 in_r3;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x14) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__GetRange (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetRange(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__GetDamageInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetDamageInit(Weapon *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  float in_s0;
  undefined1 uStack00000000;
  
  coprocessor_store(0,in_cr4,&uStack00000000);
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r5 + (int)__this * 4;
  coprocessor_store(0,in_cr0,0);
  return in_s0;
}



// float Weapon__GetSplashDamageInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetSplashDamageInit(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__GetSplashDuration (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetSplashDuration(Weapon *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  
  do {
    coprocessor_function(0,2,0,in_cr5,in_cr0,in_cr1);
  } while( true );
}



// float Weapon__GetBombRangeInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetBombRangeInit(Weapon *__this,void *method)

{
  undefined1 unaff_r5;
  
  *(undefined1 *)((int)method + 0x1c) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__GetAttackFrenquencyInit (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetAttackFrenquencyInit(Weapon *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  float in_s0;
  
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r6 * 9;
  coprocessor_store(0,in_cr0,(uint)((int)((uint)*(ushort *)(unaff_r5 + 0x28) * 0x100001) >> 0x20) >>
                             8);
  return in_s0;
}



// float Weapon__GetSpeedDrag (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d24fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetSpeedDrag(Weapon *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  short unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr5;
  
  iVar1 = coprocessor_movefromRt(0,0,5,in_cr0,in_cr5);
  coprocessor_store(0,in_cr0,unaff_r4 + 0x2d4);
  *(short *)(unaff_r7 + 0x3a) = unaff_r6 << 4;
  coprocessor_loadlong(0,in_cr0,unaff_r7);
  coprocessor_storelong(0,in_cr0,in_r12);
  *(undefined2 *)(iVar1 + -0xb4) = (short)(undefined2 *)(iVar1 + -0xb4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_MaxGunLoad (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2504

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_MaxGunLoad(Weapon *__this,void *method)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  
  *unaff_r4 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__get_Damage (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d250c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::get_Damage(Weapon *__this,void *method)

{
  undefined1 in_r2;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x18) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_Damage (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0x2d2514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Damage(Weapon *__this,float value,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r6 * 9;
  coprocessor_store(0,in_cr0,(uint)((int)((uint)*(ushort *)(unaff_r5 + 0x28) * 0x100001) >> 0x20) >>
                             8);
  return;
}



// float Weapon__GetNextLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d255c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelDamage(Weapon *__this,void *method)

{
  uRamd7ffff7a = 0xebffffbd;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__IsMaxLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2650

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelDamage(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__IsMaxLevelCD (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d269c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelCD(Weapon *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r6 * 9;
  coprocessor_store(0,in_cr0,(uint)((int)((uint)*(ushort *)(unaff_r5 + 0x28) * 0x100001) >> 0x20) >>
                             8);
  return (bool)(((char)(*(ushort *)(unaff_r5 + 0x28) / 0x10) >> 7) + '\x1c');
}



// bool Weapon__IsMaxLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d26e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelAccuracy(Weapon *__this,void *method)

{
  int in_r3;
  
  *(undefined1 *)(in_r3 + 10) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__GetDamageUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetDamageUpgradePrice(Weapon *__this,void *method)

{
  undefined1 unaff_r5;
  
  uRameb00001e = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__GetFrequencyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2890

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetFrequencyUpgradePrice(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__GetAccuracyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2938

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetAccuracyUpgradePrice(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__GetNextLevelFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelFrequency(Weapon *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  float in_s0;
  
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r6 * 9;
  coprocessor_store(0,in_cr0,(uint)((int)__this >> 0x20) >> 8);
  return in_s0;
}



// float Weapon__GetNextLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelAccuracy(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__get_AttackFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::get_AttackFrequency(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_AttackFrequency (Weapon_o* __this, float value, const MethodInfo* method);
// RVA 0x2d2a78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AttackFrequency(Weapon *__this,float value,void *method)

{
  int in_r3;
  undefined4 *puVar1;
  int unaff_r5;
  int unaff_r7;
  
  puVar1 = (undefined4 *)(unaff_r7 * 4);
  if ((int)puVar1 < 0 == SBORROW4(in_r3 >> 2,in_r3 >> 2)) {
    *puVar1 = 0;
    *(char *)(unaff_r5 + 0x19) = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRamc69823e0 = 0xe34c11f0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_EnegyConsume (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2a80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_EnegyConsume(Weapon *__this,void *method)

{
  *(Weapon **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_EnegyConsume (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d2a88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_EnegyConsume(Weapon *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__Init (Weapon_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2d2a90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Init(Weapon *__this,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__DamageBoothByArmor (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::DamageBoothByArmor(Weapon *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  
                    /* WARNING: Read-only address (ram,0x002e2db0) is written */
  iRam002e2db0 = unaff_r6 * 9;
  coprocessor_store(0,in_cr0,(uint)((int)__this >> 0x20) >> 8);
  return;
}



// float Weapon__SimpleDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d38c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__SimpleDamage (Weapon_o* __this, int32_t gunLevel, const MethodInfo* method);
// RVA 0x2d39e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,int gunLevel,void *method)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  
  bVar1 = bRame1a01007;
  uVar2 = (uint)bRame1a01007;
  bRam86804032 = bRame1a01007;
  *(undefined1 *)((int)method + 0x1c) = 0x14;
  *(undefined1 *)(uVar2 + 0x1a) = 0x14;
  uRame1a0101c = 0x14;
  uRam86804029 = 0x14;
  *(byte *)((int)method + 0x13) = bVar1;
  bVar1 = *(byte *)(gunLevel + 0x18);
  *(undefined4 *)(uint)bVar1 = in_r3;
  ((undefined4 *)(uint)bVar1)[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Weapon__GetDamageAfterBoothByArmor (Weapon_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x2d3b08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetDamageAfterBoothByArmor(Weapon *__this,PlayerSkill *skill,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__Loop (Weapon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2d3b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Loop(Weapon *__this,float deltaTime,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__AutoDestructEffect (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3b6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AutoDestructEffect(Weapon *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__AutoAim (Weapon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2d3b70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AutoAim(Weapon *__this,float deltaTime,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__PlaySound (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3b74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::PlaySound(Weapon *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__GetBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3b78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GetBullet(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__AddBullets (Weapon_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x2d3c2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AddBullets(Weapon *__this,int num,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__MaxBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3d28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::MaxBullet(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__GunOn (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3d3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GunOn(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__CheckBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3e38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CheckBullets(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__HaveBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::HaveBullets(Weapon *__this,void *method)

{
  undefined4 unaff_r6;
  undefined4 in_cr9;
  undefined4 in_cr14;
  
  coprocessor_moveto(0xb,0,6,unaff_r6,in_cr9,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__PlayBlankShootSound (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::PlayBlankShootSound(Weapon *__this,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__CreateTrajectory (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d40e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateTrajectory(Weapon *__this,void *method)

{
  byte bVar1;
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  int iVar2;
  
  iVar2 = (int)__this >> 0x1f;
  bVar1 = *(byte *)(iVar2 + 2);
  *(byte *)(iVar2 * 4 + 0x1e) = bVar1;
  *(char *)(in_r2 + 0x1c) = (char)(iVar2 << 2);
  *(char *)(bVar1 + 0x1a) = (char)(iVar2 << 2);
  *(char *)(iVar2 + 0x17) = (char)(iVar2 << 2);
  *(char *)(iVar2 * 4 + 0x15) = (char)(iVar2 * 4);
  *(byte *)(in_r2 + 0x13) = bVar1;
  bVar1 = *(byte *)((int)method + 0x18);
  *(undefined4 *)(uint)bVar1 = in_r3;
  ((undefined4 *)(uint)bVar1)[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__SetLastAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4108

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetLastAttackTimeShared(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__CoolDown (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d413c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CoolDown(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Weapon__CanAttackForAttackTimeShared (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4194

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CanAttackForAttackTimeShared(Weapon *__this,void *method)

{
  *(Weapon **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__SetWeaponShootSpeed (Weapon_o* __this, float speed, const MethodInfo* method);
// RVA 0x2d4210

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::SetWeaponShootSpeed(Weapon *__this,float speed,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__GunOff (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d49e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::GunOff(Weapon *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  *(int *)method = (int)__this >> 0x20;
  *(undefined4 *)((int)method + 4) = in_r2;
  *(undefined4 *)((int)method + 8) = in_r3;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  *(undefined4 *)((int)method + 0x10) = unaff_r7;
  *(undefined4 *)((int)method + 0x14) = unaff_r10;
  *(undefined4 *)((int)method + 0x18) = unaff_r11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_BulletCount (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4af8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_BulletCount(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Weapon__set_BulletCount (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d4b00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_BulletCount(Weapon *__this,int value,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Weapon__get_Capacity (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4b04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::get_Capacity(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o Weapon__get_Deflection (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d4b0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Weapon::get_Deflection(Weapon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



