// ByteReader - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ByteReader___ctor (ByteReader_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x3ab94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ByteReader::_ctor(ByteReader *__this,UnityEngine_TextAsset *asset,void *method)

{
  void *pvVar1;
  int iVar2;
  
  System.Object::_ctor(__this,(void *)0x0);
  if (asset != (UnityEngine_TextAsset *)0x0) {
    pvVar1 = UnityEngine.TextAsset::get_bytes(asset,(void *)0x0);
    __this->mBuffer = pvVar1;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 8) == 0) {
    return;
  }
  return;
}
