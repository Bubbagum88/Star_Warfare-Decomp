// UIDragCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragCamera___ctor (UIDragCamera_o* __this, const MethodInfo* method);
// RVA 0x4a9884

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::_ctor(UIDragCamera *__this,void *method)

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
  
  func_0x00b9583c(*(undefined4 *)((int)__this >> 0x20));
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



// void UIDragCamera__Awake (UIDragCamera_o* __this, const MethodInfo* method);
// RVA 0x4a988c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::Awake(UIDragCamera *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragCamera__OnPress (UIDragCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x4a9adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnPress(UIDragCamera *__this,bool isPressed,void *method)

{
  int unaff_r5;
  
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}



// void UIDragCamera__OnDrag (UIDragCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4a9ddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnDrag(UIDragCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  int unaff_r4;
  void *unaff_r5;
  float fVar2;
  float unaff_s16;
  void *unaff_s18;
  
  fVar2 = (float)func_0x00ba83b8(delta.x,delta.y,0);
  fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_s18);
  UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
  bVar1 = extraout_r0 != extraout_r0_00;
  if (bVar1) {
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
  }
  fVar2 = extraout_r0_00;
  if (bVar1) {
    fVar2 = 0.0;
  }
  if (!bVar1) {
    fVar2 = *(float *)(unaff_r4 + 0x68);
  }
  *(float *)(unaff_r4 + 0x68) = fVar2 + *(float *)(unaff_r4 + 0x2c) * unaff_s16;
  return;
}



// void UIDragCamera__OnScroll (UIDragCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x4aa2d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnScroll(UIDragCamera *__this,float delta,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  uRame1a0a001 = 0xe3500001;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



