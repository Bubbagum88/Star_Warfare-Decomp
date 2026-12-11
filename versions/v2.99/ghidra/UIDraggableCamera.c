// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDraggableCamera__Press (UIDraggableCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x4a9c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Press(UIDraggableCamera *__this,bool isPressed,void *method)

{
  func_0x003c4758(__this,isPressed);
  return;
}



// void UIDraggableCamera__Drag (UIDraggableCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4a9f08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Drag(UIDraggableCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  void *extraout_r0_00;
  UnityEngine_Behaviour *unaff_r4;
  void *unaff_r5;
  float extraout_s0;
  float fVar2;
  void *pvVar3;
  
  func_0x00b9583c(delta.x,delta.y,__this->klass);
  uRam00e72f2d = 1;
  bVar1 = UnityEngine.Behaviour::get_enabled(unaff_r4,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      pvVar3 = unaff_r4[8].m_CachedPtr;
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
      bVar1 = extraout_r0 != (float)extraout_r0_00;
      if (bVar1) {
        unaff_r4[8].m_CachedPtr = (void *)0x0;
      }
      pvVar3 = extraout_r0_00;
      if (bVar1) {
        pvVar3 = (void *)0x0;
      }
      if (!bVar1) {
        pvVar3 = unaff_r4[8].m_CachedPtr;
      }
      unaff_r4[8].m_CachedPtr =
           (void *)((float)pvVar3 + (float)unaff_r4[3].m_CachedPtr * (float)unaff_r5);
    }
  }
  return;
}



// void UIDraggableCamera__Scroll (UIDraggableCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x4aa3fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Scroll(UIDraggableCamera *__this,float delta,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_s0;
  float fVar2;
  void *method_00;
  
  if (cRam00e72f2d == '\0') {
    func_0x00b9583c(0x2c49);
    cRam00e72f2d = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      method_00 = (void *)__this->mScroll;
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,method_00);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,method);
      bVar1 = extraout_r0 != extraout_r0_00;
      if (bVar1) {
        __this->mScroll = 0.0;
      }
      fVar2 = extraout_r0_00;
      if (bVar1) {
        fVar2 = 0.0;
      }
      if (!bVar1) {
        fVar2 = __this->mScroll;
      }
      __this->mScroll = fVar2 + __this->scrollWheelFactor * (float)method;
    }
  }
  return;
}



// void UIDraggableCamera___ctor (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa544

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::_ctor(UIDraggableCamera *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)method + 0x15) = (char)((int)__this >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UIDraggableCamera__get_currentMomentum (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa628

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIDraggableCamera::get_currentMomentum(UIDraggableCamera *__this,void *method)

{
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggableCamera__set_currentMomentum (UIDraggableCamera_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4aa63c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::set_currentMomentum
               (UIDraggableCamera *__this,UnityEngine_Vector2 value,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r2;
  int in_r3;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined2 in_stack_00000000;
  int in_stack_00000008;
  undefined4 uStack0000000c;
  uint in_stack_00000010;
  int in_stack_0000001c;
  
  if ((int)method >> 1 == 0) {
    *(undefined4 *)((int)method + 4) = 0;
    bVar5 = CARRY4(in_r12,(in_r3 + in_r2 + -3) * 0x10);
    uVar1 = (uint)*(ushort *)(unaff_r6 + 6);
    register0x00000054 = (BADSPACEBASE *)&uStack0000000c;
    *(undefined2 *)method = in_stack_00000000;
    bVar4 = uVar1 == 0;
    if (bVar5 && !bVar4) {
      bVar5 = CARRY4(in_stack_00000010,uVar1);
      uVar1 = in_stack_00000010 + uVar1;
      bVar4 = uVar1 == 0;
    }
    if (!bVar5 || bVar4) {
      iVar3 = in_r12 + in_stack_00000010 * 0x1000;
      *(int *)(in_stack_00000008 + in_r3) = iVar3;
      if (iVar3 == 0) {
        coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(uint *)uVar1 = uVar1;
    iVar3 = in_r3 << 2;
    unaff_r6 = in_stack_00000008;
    unaff_r7 = uStack0000000c;
    unaff_r11 = in_stack_0000001c;
    if (SCARRY4(in_stack_0000001c,(int)method << 1)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    iVar3 = unaff_r8 + (in_r12 >> 0x10 | in_r12 << 0x10);
  }
  *unaff_r7 = iVar3;
  iVar3 = *(int *)(unaff_r6 + 0x44);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x68);
  *(undefined4 *)((int)register0x00000054 + -4) = 0x4ba54a;
  *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
  *(uint *)((int)register0x00000054 + -0xc) = in_r12;
  *(int *)((int)register0x00000054 + -0x10) = in_r3;
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)(unaff_r11 + (iVar3 >> 1)) + 0x15) = (char)((int)uVar2 >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggableCamera__Awake (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa648

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Awake(UIDraggableCamera *__this,void *method)

{
  int in_r3;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,0,in_cr2,in_cr0);
  coprocessor_function(4,1,3,in_cr11,in_cr1,in_cr14);
  if (SCARRY4(unaff_r8,in_r12 >> 0x14 | in_r12 << 0xc)) {
    uRame1a0a001 = 0xe3500001;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = in_r3 << 4;
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)(unaff_r11 + (*(int *)(in_r12 + 0x44) >> 1)) + 0x15) =
       (char)((int)*(undefined4 *)(in_r12 + 0x68) >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggableCamera__Start (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa7fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Start(UIDraggableCamera *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  uRame1a0a001 = unaff_r4;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o UIDraggableCamera__CalculateConstrainOffset (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa8a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDraggableCamera::CalculateConstrainOffset(UIDraggableCamera *__this,void *method)

{
  int unaff_r5;
  
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}



// bool UIDraggableCamera__ConstrainToBounds (UIDraggableCamera_o* __this, bool immediate, const MethodInfo* method);
// RVA 0x4aadb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableCamera::ConstrainToBounds(UIDraggableCamera *__this,bool immediate,void *method)

{
  *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggableCamera__Update (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4ab098

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Update(UIDraggableCamera *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



