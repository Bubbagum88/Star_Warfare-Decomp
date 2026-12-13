// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* WWWRequest__Hash (WWWRequest_o* __this, System_String_o* toHash, const MethodInfo* method);
// RVA 0xb327dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::Hash(WWWRequest *__this,System_String *toHash,void *method)

{
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_String *pSVar1;
  System_Text_Encoding *pSVar2;
  void *pvVar3;
  System_Text_StringBuilder *__this_01;
  undefined4 uVar4;
  void *arg0;
  uint uVar5;
  undefined1 uStack_25;
  
  if (cRam00e761e6 == '\0') {
    func_0x00b9583c(0x3227);
    cRam00e761e6 = '\x01';
  }
  __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
              func_0x00bcd2dc(_DAT_00e63d5c);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Concat((void *)0x0,toHash,_DAT_00e721f8,(void *)0x0);
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = (void *)(**(code **)((int)pSVar2->klass + 0x104))
                             (pSVar2,pSVar1,*(undefined4 *)((int)pSVar2->klass + 0x108));
  if (__this_00 == (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  pvVar3 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                     ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar3,(void *)0x0);
  __this_01 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
  System.Text.StringBuilder::_ctor(__this_01,(void *)0x0);
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    uStack_25 = *(undefined1 *)((int)pvVar3 + uVar5 + 0x10);
    arg0 = (void *)func_0x00bcd24c(_DAT_00e6379c,&uStack_25);
    if (__this_01 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    System.Text.StringBuilder::AppendFormat(__this_01,_DAT_00e721fc,arg0,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  if (__this_01 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = (System_String *)
           (**(code **)((int)__this_01->klass + 0xcc))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd0));
  return pSVar1;
}
