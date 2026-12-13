// HttpRequestThread - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* HttpRequestThread__CryptMD5String (HttpRequestThread_o* __this, System_String_o* oriStr, const MethodInfo* method);
// RVA 0x16e2cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequestThread::CryptMD5String(HttpRequestThread *__this,System_String *oriStr,void *method)

{
  System_Text_Encoding *pSVar1;
  void *pvVar2;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_Text_StringBuilder *__this_01;
  undefined4 uVar3;
  System_String *pSVar4;
  uint uVar5;
  
  if (cRam00e63087 == '\0') {
    func_0x00b9583c(0x14f0);
    cRam00e63087 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar1 == (System_Text_Encoding *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = (void *)(**(code **)((int)pSVar1->klass + 0x104))
                             (pSVar1,oriStr,*(undefined4 *)((int)pSVar1->klass + 0x108));
  __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
              func_0x00bcd2dc(_DAT_00e63d5c);
  uVar5 = 0;
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                     ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar2,(void *)0x0);
  __this_01 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
  System.Text.StringBuilder::_ctor(__this_01,(void *)0x0);
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pSVar4 = (System_String *)func_0x0075cff0((int)pvVar2 + uVar5 + 0x10,_DAT_00e6bc98,0);
    if (__this_01 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    System.Text.StringBuilder::Append(__this_01,pSVar4,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  if (__this_01 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0017e458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar4 = (System_String *)
           (**(code **)((int)__this_01->klass + 0xcc))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd0));
  return pSVar4;
}
