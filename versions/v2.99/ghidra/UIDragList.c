// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragList___ctor (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::_ctor(UIDragList *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 *in_r2;
  uint in_r3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_90 [128];
  
  puVar2 = auStack_90 + 0x80;
  do {
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    uVar3 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *in_r2 = (char)in_r2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = in_r2;
    puVar1[1] = (in_r3 * 4 + 0x93) * 4;
    puVar1[2] = unaff_r5;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    unaff_r7 = (int)in_r2 << 2;
    *(undefined4 *)(puVar2 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined1 **)(puVar2 + -0x10) = in_r2;
    *(undefined4 *)(puVar2 + -0x14) = 0xe58d4000;
    puVar2 = puVar2 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar3,in_cr10,in_cr11);
    in_r3 = (uint)method & (int)method << 1;
    *(char *)method = (char)method;
    coprocessor_moveto(0,0,2,method,in_cr9,in_cr0);
    unaff_r5 = (int)method >> 0x1f;
  } while( true );
}



// float UIDragList__get_ListWidth (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b138c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDragList::get_ListWidth(UIDragList *__this,void *method)

{
  func_0x00492d60(0xe584100c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIDragList__get_ListHeight (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDragList::get_ListHeight(UIDragList *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 *extraout_r1;
  int in_r2;
  undefined1 *puVar2;
  uint uVar3;
  uint extraout_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 uStack00000040;
  
  coprocessor_load(1,in_cr2,in_r2 + 8);
  *(UIDragList **)((int)__this * 2) = __this;
  func_0x002d9448(0);
  func_0x00405f94(0);
  puVar4 = &uStack00000040;
  func_0x003ebffc();
  puVar2 = (undefined1 *)(unaff_r6 >> 2);
  uVar3 = extraout_r3;
  do {
    uVar5 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *puVar2 = (char)puVar2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = puVar2;
    puVar1[1] = (uVar3 * 4 + 0x93) * 4;
    puVar1[2] = unaff_r5;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    unaff_r7 = (int)puVar2 << 2;
    *(undefined4 *)(puVar4 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = extraout_r12;
    *(undefined1 **)(puVar4 + -0x10) = puVar2;
    *(undefined4 *)(puVar4 + -0x14) = 0xe58d4000;
    puVar4 = puVar4 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar5,in_cr10,in_cr11);
    uVar3 = (uint)extraout_r1 & (int)extraout_r1 << 1;
    *extraout_r1 = (char)extraout_r1;
    coprocessor_moveto(0,0,2,extraout_r1,in_cr9,in_cr0);
    unaff_r5 = (int)extraout_r1 >> 0x1f;
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
  } while( true );
}



// CalculatePositionState_o* UIDragList__get_CalculatePositionState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b139c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CalculatePositionState * UIDragList::get_CalculatePositionState(UIDragList *__this,void *method)

{
  int iVar1;
  undefined1 *puVar2;
  int *in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  int in_r12;
  undefined4 unaff_lr;
  int unaff_pc;
  undefined4 *puVar3;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 uStack00000000;
  
  coprocessor_function(0,2,3,in_cr6,in_cr11,in_cr4);
  coprocessor_loadlong(0xb,in_cr14,unaff_r7 + 0x48);
  *unaff_r5 = in_r3;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r6;
  iVar1 = (int)*(short *)(in_r12 + 0x97);
  *unaff_r5 = in_r2;
  unaff_r5[1] = unaff_r6;
  unaff_r5[2] = (int)in_r2 << 2;
  puVar3 = unaff_r5 + 3;
  if (unaff_r6 == 0) {
    *in_r2 = iVar1;
    iRam00000008 = (int)in_r2 << 2;
    *(int *)(iVar1 + 0x97) = iVar1;
    coprocessor_moveto(0xb,0,0,unaff_lr,in_cr3,in_cr11);
    piRam00000000 = in_r2;
    puRam00000004 = puVar3;
    func_0x00492d60(0xe584100c,((uint)puVar3 & 2) << 2,in_r2,0xe59f01a0,0xe59f01a0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)((int)method + iVar1) = puVar3;
  puVar2 = (undefined1 *)(unaff_r11 + iVar1 * 2);
  *puVar2 = (char)puVar2;
  coprocessor_moveto2(0xb,1,unaff_lr,&uStack00000000,in_cr11);
  coprocessor_loadlong(0xb,in_cr14,unaff_pc + -0x6c);
  *(int *)method = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UpdatePositionState_o* UIDragList__get_UpdatePositionState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b13a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpdatePositionState * UIDragList::get_UpdatePositionState(UIDragList *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr12;
  undefined8 in_d2;
  undefined8 in_d31;
  
  coprocessor_function(0,2,3,in_cr6,in_cr12,in_cr0);
  VectorRoundHalvingAdd(in_d2,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// DragState_o* UIDragList__get_DragState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b13ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DragState * UIDragList::get_DragState(UIDragList *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  int *unaff_r6;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 uStack0000006c;
  
  coprocessor_loadlong(0xb,in_cr14,&uStack0000006c);
  *(int *)(in_r3 * 0x10) = unaff_r5 + 0xc1;
  ((int *)(in_r3 * 0x10))[1] = (int)unaff_r6;
  coprocessor_storelong(0xb,in_cr14,0xe1a00f98);
  coprocessor_movefromRt(0xb,3,0,in_cr2,in_cr11);
  coprocessor_movefromRt(0xb,1,0,in_cr5,in_cr11);
  *unaff_r6 = in_r3 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__Awake (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b13b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Awake(UIDragList *__this,void *method)

{
  undefined4 unaff_r11;
  
  func_0x00426f10(__this);
  func_0x004b72b4(unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__SetupPanel (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b14a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupPanel(UIDragList *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 *extraout_r1;
  undefined1 *puVar2;
  uint uVar3;
  uint extraout_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_90 [128];
  
  puVar4 = auStack_90 + 0x80;
  func_0x003ebffc(0xe50b003c);
  puVar2 = (undefined1 *)(unaff_r6 >> 2);
  uVar3 = extraout_r3;
  do {
    uVar5 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *puVar2 = (char)puVar2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = puVar2;
    puVar1[1] = (uVar3 * 4 + 0x93) * 4;
    puVar1[2] = unaff_r5;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    unaff_r7 = (int)puVar2 << 2;
    *(undefined4 *)(puVar4 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = extraout_r12;
    *(undefined1 **)(puVar4 + -0x10) = puVar2;
    *(undefined4 *)(puVar4 + -0x14) = 0xe58d4000;
    puVar4 = puVar4 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar5,in_cr10,in_cr11);
    uVar3 = (uint)extraout_r1 & (int)extraout_r1 << 1;
    *extraout_r1 = (char)extraout_r1;
    coprocessor_moveto(0,0,2,extraout_r1,in_cr9,in_cr0);
    unaff_r5 = (int)extraout_r1 >> 0x1f;
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
  } while( true );
}



// void UIDragList__SetupCollider (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupCollider(UIDragList *__this,void *method)

{
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r12;
  undefined4 *puVar1;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xe79f0000;
  puVar1 = auStack_10;
  do {
    func_0x003302ec(0,method,method);
    *(undefined4 *)((int)puVar1 + -4) = 0x4c23aa;
    *(undefined4 **)((int)puVar1 + -8) = puVar1;
    *(undefined4 *)((int)puVar1 + -0xc) = extraout_r12;
    *(int *)((int)puVar1 + -0x10) = (int)method << 8;
    *(undefined4 *)((int)puVar1 + -0x14) = extraout_r3;
    *(undefined4 *)((int)puVar1 + -0x18) = extraout_r2;
    puVar1 = (undefined4 *)((int)puVar1 + -0x18);
    method = extraout_r1;
  } while( true );
}



// void UIDragList__OnPress (UIDragList_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4b180c

/* WARNING: Removing unreachable block (ram,0x004c2c80) */
/* WARNING: Removing unreachable block (ram,0x004c2c88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnPress(UIDragList *__this,bool pressed,void *method)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *value;
  UnityEngine_GameObject *__this_00;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_r3;
  void *pvVar6;
  ushort uVar7;
  int unaff_r6;
  void *pvVar8;
  UnityEngine_Component *__this_01;
  UIDragList *unaff_r10;
  int unaff_r11;
  int *in_r12;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  undefined8 uVar9;
  undefined4 uStack00000008;
  undefined4 uStack00000014;
  code *pcStack_4;
  
  uVar9 = CONCAT44((uint)pressed,0xe1a00006);
  pcStack_4 = OnPress + 6;
  *(UIDragList **)((int)&__this->klass + unaff_r6) = __this;
  do {
    __this_01 = (UnityEngine_Component *)uVar9;
    func_0x00bbf674(__this,(int)((ulonglong)uVar9 >> 0x20));
    do {
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      value = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar2,value,(void *)0x0);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      if (((*(byte *)(*in_r12 + 0xb2) & 1) != 0) && (*(int *)(*in_r12 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Vector3::get_zero(&uStack00000014,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var;
        value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar2,value_00,uStack00000014);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      value_01 = UnityEngine.Vector3::get_zero(&uStack00000008,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value_01.x = (float)func_0x00bbf674();
        value_01.y = (float)(int)extraout_var_00;
        value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      UnityEngine.Transform::set_localEulerAngles(pUVar2,value_01,uStack00000008);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      value_02 = UnityEngine.Vector3::get_one(&pcStack_4,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value_02.x = (float)func_0x00bbf674();
        value_02.y = (float)(int)extraout_var_01;
        value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar2,value_02,pcStack_4);
      pvVar6 = (void *)unaff_r10->itemWidth;
      pvVar8 = (void *)unaff_r10->itemHeight;
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_01[2].m_CachedPtr = pvVar6;
      __this_01[3].klass = pvVar8;
      pvVar6 = unaff_r10->mItemList;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar6,(UnityEngine_Renderer *)__this_01,(void *)*in_r3);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(__this_00,true,(void *)0x0);
      iVar1 = func_0x0097fc68();
      if (iVar1 == 0) {
        func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e69400);
        pvVar6 = unaff_r10->mItemAddList;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar6,_DAT_00e6958c);
        pvVar6 = unaff_r10->mPluginList;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = (void *)(unaff_r11 + -0x40);
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(pvVar8,pvVar6);
        goto LAB_004c2b80;
      }
      uVar9 = func_0x0097fd2c();
      __this_01 = (UnityEngine_Component *)uVar9;
      __this = (UIDragList *)0x0;
    } while (__this_01 != (UnityEngine_Component *)0x0);
  } while( true );
LAB_004c2b80:
  iVar1 = func_0x0097fc68(pvVar8,_DAT_00e69580);
  if (iVar1 == 0) {
    func_0x0097fc48(unaff_r11 + -0x40,_DAT_00e69584);
    return;
  }
  uVar9 = func_0x0097fd2c(pvVar8,_DAT_00e6957c);
  piVar3 = (int *)uVar9;
  pvVar6 = unaff_r10->mItemList;
  iVar1 = GetIndex(unaff_r10,(void *)((ulonglong)uVar9 >> 0x20));
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e65c40) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
        goto LAB_004c2c28;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e65c40,0);
LAB_004c2c28:
  (*(code *)*puVar5)(piVar3,pvVar6,iVar1,puVar5[1]);
  goto LAB_004c2b80;
}



// void UIDragList__SwitchState (UIDragList_o* __this, UIDragListState_o* state, const MethodInfo* method);
// RVA 0x4b1fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SwitchState(UIDragList *__this,UIDragListState *state,void *method)

{
  int extraout_r1;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int in_r3;
  undefined4 extraout_r12;
  void *in_r12;
  
  state->klass = in_r12;
  iVar1 = *(int *)(in_r3 + 4);
  do {
    func_0x003302ec(0,iVar1,iVar1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4c23aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r12;
    *(int *)((int)register0x00000054 + -0x10) = iVar1 << 8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = extraout_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = extraout_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    iVar1 = extraout_r1;
  } while( true );
}



// int32_t UIDragList__GetIndex (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1fd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDragList::GetIndex(UIDragList *__this,void *method)

{
  int iVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  int index;
  int iVar2;
  void *pvVar3;
  float fVar4;
  ulonglong uVar5;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e72f5b == '\0') {
    func_0x00b9583c(0x2c73);
    method = (void *)0x1;
    cRam00e72f5b = '\x01';
  }
  iVar2 = 0;
  if (__this->dir == 1) {
    index = 0;
    fVar4 = 9999.0;
    iVar2 = 0;
    uVar5 = CONCAT44(method,&UNK_00972414);
    while( true ) {
      pvVar3 = __this->mItemList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674((int)uVar5,(int)(uVar5 >> 0x20));
      }
      iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69570);
      if (iVar1 <= index) break;
      pvVar3 = __this->mItemList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar3,index,_DAT_00e69574);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition(&UStack_44,method_00);
      pvVar3 = UStack_44.monitor;
      uVar5 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e643b4 + 0xb2),_DAT_00e643b4);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
         (uVar5 = CONCAT44(*(int *)(_DAT_00e643b4 + 0x60),_DAT_00e643b4),
         *(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        uVar5 = func_0x00ba83b8();
      }
      if (ABS((float)pvVar3) < fVar4) {
        iVar2 = index;
        fVar4 = ABS((float)pvVar3);
      }
      index = index + 1;
    }
  }
  return iVar2;
}



// void UIDragList__OnDrag (UIDragList_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4b2148

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnDrag(UIDragList *__this,UnityEngine_Vector2 delta,void *method)

{
  undefined1 in_r2;
  
  uRame58d0008 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__Update (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b23a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Update(UIDragList *__this,void *method)

{
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r2;
  undefined4 extraout_r3;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 extraout_r12;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4c23aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    unaff_r4 = (int)method << 8;
    func_0x003302ec(0,method,method);
    method = extraout_r1;
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
    in_r12 = extraout_r12;
  } while( true );
}



// bool UIDragList__RefreshList (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b27dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDragList::RefreshList(UIDragList *__this,void *method)

{
  undefined1 in_r2;
  
  *(undefined1 *)&__this->klass = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__AddItem (UIDragList_o* __this, UIDraggableListItem_o* item, const MethodInfo* method);
// RVA 0x4b2cfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::AddItem(UIDragList *__this,UIDraggableListItem *item,void *method)

{
  uRame58d0008 = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__UpdatePosition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b2d78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::UpdatePosition(UIDragList *__this,void *method)

{
  char in_CY;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__Reposition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b2eb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Reposition(UIDragList *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r8;
  int in_r12;
  
  software_bkpt(0x44);
  *(short *)(in_r2 * 4 + 4) = (short)unaff_r4;
  iVar2 = (unaff_r4 >> 1) + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b3214

/* WARNING: Removing unreachable block (ram,0x004c2c80) */
/* WARNING: Removing unreachable block (ram,0x004c2c88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetHigherThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  float unaff_r7;
  void *pvVar6;
  int unaff_r8;
  void *unaff_r10;
  int unaff_r11;
  UIDragList *in_r12;
  undefined8 uVar7;
  
  targetItem->klass = (void *)((int)&__this->klass + ((int)in_r12 >> 0x18));
  targetItem->monitor = item;
  targetItem->m_CachedPtr = targetItem;
  (targetItem->mTargetPosition).x = -8.323182e+22;
  (targetItem->mTargetPosition).y = unaff_r7;
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            (unaff_r10,(void *)(unaff_r8 + (unaff_r8 >> 0x20) >> 0x20));
  do {
    iVar1 = func_0x0097fc68();
    if (iVar1 == 0) {
      func_0x0097fc48(unaff_r11 + -0x40,_DAT_00e69584);
      return;
    }
    uVar7 = func_0x0097fd2c();
    piVar2 = (int *)uVar7;
    pvVar6 = in_r12->mItemList;
    iVar1 = GetIndex(in_r12,(void *)((ulonglong)uVar7 >> 0x20));
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65c40) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
          goto LAB_004c2c28;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e65c40,0);
LAB_004c2c28:
    (*(code *)*puVar4)(piVar2,pvVar6,iVar1,puVar4[1]);
  } while( true );
}



// void UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b329c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetLowerThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  char in_CY;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__Format (UIDragList_o* __this, bool immediately, const MethodInfo* method);
// RVA 0x4b3324

/* WARNING: Removing unreachable block (ram,0x004c2c80) */
/* WARNING: Removing unreachable block (ram,0x004c2c88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Format(UIDragList *__this,bool immediately,void *method)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  void *pvVar6;
  int unaff_r8;
  void *unaff_r10;
  int unaff_r11;
  UIDragList *in_r12;
  undefined8 uVar7;
  
  *(undefined1 *)(uint)immediately = (char)__this;
  *(int *)method = (int)&__this->klass + ((int)in_r12 >> 0x18);
  *(undefined1 **)((int)method + 4) = (undefined1 *)(uint)immediately;
  *(void **)((int)method + 8) = method;
  *(undefined4 *)((int)method + 0xc) = 0xe58d000c;
  *(int *)((int)method + 0x10) = (int)method << 2;
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            (unaff_r10,(void *)(unaff_r8 + (unaff_r8 >> 0x20) >> 0x20));
  do {
    iVar1 = func_0x0097fc68();
    if (iVar1 == 0) {
      func_0x0097fc48(unaff_r11 + -0x40,_DAT_00e69584);
      return;
    }
    uVar7 = func_0x0097fd2c();
    piVar2 = (int *)uVar7;
    pvVar6 = in_r12->mItemList;
    iVar1 = GetIndex(in_r12,(void *)((ulonglong)uVar7 >> 0x20));
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65c40) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
          goto LAB_004c2c28;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e65c40,0);
LAB_004c2c28:
    (*(code *)*puVar4)(piVar2,pvVar6,iVar1,puVar4[1]);
  } while( true );
}



// void UIDragList__SetZeroCenter (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b37fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetZeroCenter
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector2 step,void *method)

{
  return;
}



// UnityEngine_Vector3_o UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b38b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDragList::SetHigherThan
          (UIDragList *__this,UIDraggableListItem *item,UnityEngine_Vector3 targetVector,
          bool immediately,UnityEngine_Vector2 step,void *method)

{
  return targetVector;
}



// UnityEngine_Vector3_o UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b39d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDragList::SetLowerThan
          (UIDragList *__this,UIDraggableListItem *item,UnityEngine_Vector3 targetVector,
          bool immediately,UnityEngine_Vector2 step,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(UIDraggableListItem **)(((int)&__this->klass + (_FindPanel >> 2)) * 2) = item;
  iVar2 = immediately - 0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__SetPosition (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector3_o pos, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b3aec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetPosition
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector3 pos,UnityEngine_Vector2 step,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__AddPlugin (UIDragList_o* __this, IUIDragListPlugin_o* plugin, const MethodInfo* method);
// RVA 0x4b3b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::AddPlugin(UIDragList *__this,void *plugin,void *method)

{
  void *unaff_r4;
  void *unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  __this->klass = method;
  __this->monitor = unaff_r4;
  __this->m_CachedPtr = unaff_r5;
  __this->dir = unaff_r6;
  uRame3a01001 = *(undefined4 *)((int)method + 0xc);
  uRame3a01005 = in_r12;
  uRame3a01009 = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragList__SetIndex (UIDragList_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4b3c80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetIndex(UIDragList *__this,int index,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  if (((uint)method & 0x3fffffff) == 0) {
    *(int *)(((index >> 1) + 0x38e80400) * 2) = index;
    iVar2 = (int)method + -0xff;
    iVar1 = in_r12 + (iVar2 >> 0x17);
    *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
    *(int *)(iVar1 + 0x50) = iVar2 * 8;
    iVar3 = *(int *)(iVar2 * 2 + 0x44);
    *(int *)(iVar1 + 8) = iVar2 * 2;
    *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



