// WWWRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_String_o* WWWRequest__Hash (WWWRequest_o* __this, System_String_o* toHash, const MethodInfo* method);
// RVA 0x1a4a84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::Hash(WWWRequest *__this,System_String *toHash,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_String *pSVar4;
  System_Text_Encoding *pSVar5;
  void *pvVar6;
  System_Text_StringBuilder *__this_01;
  void *pvVar7;
  void *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  System_String *pSVar8;
  uint uVar9;
  int iVar10;
  System_String *__this_03;
  undefined *unaff_r8;
  undefined8 uVar11;
  void *in_stack_ffffffb8;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141de48 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8f1d0(0x443);
    *(undefined4 *)PTR_DAT_0127ea7c = uVar3;
    uVar3 = func_0x00e8f1d0(0x3e2);
    cRam0141de48 = '\x01';
    *(undefined4 *)PTR_DAT_0127ead0 = uVar3;
  }
  __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.String::Concat((void *)0x0,toHash,*(System_String **)PTR_DAT_0127ea7c,(void *)0x0)
  ;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar5 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    pvVar6 = (void *)(*(code *)*puStack_24)(uStack_28,pSVar4);
    if (__this_00 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
      pvVar6 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                         ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar6,(void *)0x0
                         );
      __this_01 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(__this_01,(void *)0x0);
      puVar2 = PTR_DAT_0127ead0;
      puVar1 = PTR_DAT_0127ca3c;
      if (pvVar6 != (void *)0x0) {
        for (uVar9 = 0; unaff_r8 = puVar2, (int)uVar9 < (int)*(uint *)((int)pvVar6 + 0xc);
            uVar9 = uVar9 + 1) {
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          auStack_2c[0] = *(undefined1 *)((int)pvVar6 + uVar9 + 0x10);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,auStack_2c);
          if (__this_01 == (System_Text_StringBuilder *)0x0) goto LAB_001a8c6a;
          System.Text.StringBuilder::AppendFormat
                    (__this_01,*(System_String **)puVar2,pvVar7,(void *)0x0);
        }
        if (__this_01 != (System_Text_StringBuilder *)0x0) {
          pSVar4 = System.Text.StringBuilder::ToString(__this_01,(void *)0x0);
          return pSVar4;
        }
      }
    }
  }
LAB_001a8c6a:
  func_0x00e899f0();
  if (cRam0141de1c == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x43b);
    *(undefined4 *)PTR_DAT_0127ea5c = uVar3;
    uVar3 = func_0x00e8f1d0(0x43c);
    cRam0141de1c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea60 = uVar3;
  }
  pSVar4 = *(System_String **)PTR_DAT_0127ea5c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = *(System_String **)PTR_DAT_0127ea60;
  iVar10 = 0x1425038;
  if (cRam01425038 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar3 = func_0x00e8e7f8(1,pSVar4,pSVar8,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  if (pSVar4 != (System_String *)0x0) {
    iVar10 = pSVar4->length;
  }
  if (pSVar4 != (System_String *)0x0 && iVar10 != 0) {
    if (pSVar8 != (System_String *)0x0) {
      unaff_r8 = (undefined *)pSVar8->length;
    }
    if (pSVar8 != (System_String *)0x0 && unaff_r8 != (undefined *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar11 = func_0x00e6e6e4(unaff_r8 + iVar10);
      __this_03 = (System_String *)uVar11;
      pvVar6 = (void *)FUN_00e73f58(__this_03,(void *)((ulonglong)uVar11 >> 0x20));
      pvVar7 = (void *)FUN_00e73f58(pvVar6,method_00);
      System.String::CharCopy
                (pvVar7,(ushort *)((int)&__this_03->klass + (int)pvVar6),
                 (ushort *)((int)pvVar7 + (int)pSVar4),pSVar4->length,in_stack_ffffffb8);
      pvVar6 = (void *)FUN_00e73f58(__this_02,method_01);
      iVar10 = FUN_00e73f58(pvVar6,method_02);
      System.String::CharCopy
                ((void *)((int)pvVar6 + (int)__this_03),
                 (ushort *)((int)pvVar6 + (int)__this_03 + pSVar4->length * 2),
                 (ushort *)((int)&pSVar8->klass + iVar10),pSVar8->length,in_stack_ffffffb8);
    }
    else {
      __this_03 = pSVar4;
    }
  }
  else if ((pSVar8 == (System_String *)0x0) || (__this_03 = pSVar8, pSVar8->length == 0)) {
    iVar10 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    __this_03 = (System_String *)**(undefined4 **)(iVar10 + 0x50);
  }
  return __this_03;
}



// System_String_o* WWWRequest__ToBase64String (WWWRequest_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x1a4d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::ToBase64String(WWWRequest *__this,System_String *text,void *method)

{
  undefined4 uVar1;
  System_Text_Encoding *pSVar2;
  void *inArray;
  System_String *pSVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141de44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar1;
    cRam0141de44 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar2 == (System_Text_Encoding *)0x0) {
    func_0x00e899f0();
    return (System_String *)0x1;
  }
  func_0x00e97d5c(&uStack_18,10);
  inArray = (void *)(*(code *)*puStack_14)(uStack_18,text);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.Convert::ToBase64String((void *)0x0,inArray,(void *)0x0);
  return pSVar3;
}



// void WWWRequest___ctor (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4fac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::_ctor(SwBackgroundLoginRequest *__this,void *method)

{
  int iVar1;
  
  if (cRam0141de3c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  __this->mSign = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}



// System_Collections_IEnumerator_o* WWWRequest__Send (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a51b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WWWRequest::Send(WWWRequest *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (cRam0141de40 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e8a8;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x30e);
    *(undefined4 *)PTR_DAT_0127e8a8 = uVar3;
    method = (void *)0x1;
    cRam0141de40 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(uVar3,method);
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (pvVar4 != (void *)0x0) {
    *(WWWRequest **)((int)pvVar4 + 0x38) = __this;
    return pvVar4;
  }
  pvVar4 = (void *)func_0x00e899f0();
  if (cRam0141de28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001be);
    *(undefined4 *)PTR_DAT_0127e7b0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001bf);
    *(undefined4 *)PTR_DAT_0127e7bc = uVar3;
    uVar3 = func_0x00e8f1d0(0x43d);
    *(undefined4 *)PTR_DAT_0127ea64 = uVar3;
    cRam0141de28 = '\x01';
  }
  System.Object::_ctor(pvVar4,(void *)0x0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor((ReceivedPacketCache *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  *(ReceivedPacketCache **)((int)pvVar4 + 0xc) = (ReceivedPacketCache *)uVar7;
  puVar1 = PTR_DAT_0127ea64;
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127ea64,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    x = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(x,*(System_String **)puVar1,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    if (x == (UnityEngine_GameObject *)0x0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>(x,*(void **)PTR_DAT_0127e7b0);
  }
  if (x != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7bc);
    *(UnityEngine_SpriteRenderer **)((int)pvVar4 + 8) = pUVar5;
    return pUVar5;
  }
LAB_001a9338:
  iVar6 = func_0x00e899f0();
  return *(void **)(iVar6 + 0xc);
}



// WWWBehaviorScript_o* WWWRequest__get_Behavior (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5e74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WWWBehaviorScript * WWWRequest::get_Behavior(WWWRequest *__this,void *method)

{
  return __this-><Behavior>k__BackingField;
}



// void WWWRequest__set_Behavior (WWWRequest_o* __this, WWWBehaviorScript_o* value, const MethodInfo* method);
// RVA 0x1a5e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::set_Behavior(WWWRequest *__this,WWWBehaviorScript *value,void *method)

{
  __this-><Behavior>k__BackingField = value;
  return;
}



// BytesBuffer_o* WWWRequest__GetBody (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5e7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BytesBuffer * WWWRequest::GetBody(WWWRequest *__this,void *method)

{
  return (BytesBuffer *)0x0;
}



// System_String_o* WWWRequest__GetUrl (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::GetUrl(WWWRequest *__this,void *method)

{
  int iVar1;
  
  if (cRam0141de4c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de4c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  return (System_String *)**(undefined4 **)(iVar1 + 0x50);
}



// void WWWRequest__ReadData (WWWRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x1a5ee4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::ReadData(WWWRequest *__this,BytesBuffer *bb,void *method)

{
  return;
}



// void WWWRequest__ProcessLogic (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5ee8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::ProcessLogic(WWWRequest *__this,void *method)

{
  return;
}



// void WWWRequest__OnTimeOut (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5eec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnTimeOut(WWWRequest *__this,void *method)

{
  return;
}



// void WWWRequest__OnResponseError (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnResponseError(WWWRequest *__this,void *method)

{
  return;
}



// void WWWRequest__OnVerifyResponseError (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a5ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnVerifyResponseError(WWWRequest *__this,void *method)

{
  return;
}



// void WWWRequest__OnVerifyFail (WWWRequest_o* __this, int32_t errorCode, const MethodInfo* method);
// RVA 0x1a5ef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::OnVerifyFail(WWWRequest *__this,int errorCode,void *method)

{
  return;
}



