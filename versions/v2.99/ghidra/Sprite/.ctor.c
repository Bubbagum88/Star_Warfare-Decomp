// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite___ctor (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10bde0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::_ctor(Sprite *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e62f28 == '\0') {
    func_0x00b9583c(0x26ca);
    method = (void *)0x1;
    cRam00e62f28 = '\x01';
  }
  uVar2 = _DAT_00e645ec;
  func_0x00b89484(_DAT_00e645ec,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,4);
  __this->m_Vertices = pvVar1;
  uVar2 = _DAT_00e645ec;
  func_0x00b89484(_DAT_00e645ec);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,4);
  __this->m_UV = pvVar1;
  System.Object::_ctor(__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->m_Position).x = fStack_20;
  (__this->m_Position).y = fStack_1c;
  UnityEngine.Vector2::get_zero(&fStack_28,(void *)0x0);
  (__this->m_Size).x = fStack_28;
  (__this->m_Size).y = fStack_24;
  __this->m_MaterialId = -1;
  __this->m_Rotation = 0.0;
  __this->m_Layer = 0;
  __this->m_bLoadMateMode = true;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  func_0x00ae90c0(&fStack_38,0,0,0,0,0);
  (__this->m_TextureRect).m_XMin = fStack_38;
  (__this->m_TextureRect).m_YMin = fStack_34;
  (__this->m_TextureRect).m_Width = fStack_30;
  (__this->m_TextureRect).m_Height = fStack_2c;
  __this->m_FlipX = false;
  __this->m_FlipY = false;
  UnityEngine.Color::get_white(&fStack_48,(void *)0x0);
  (__this->m_Color).r = fStack_48;
  (__this->m_Color).g = fStack_44;
  (__this->m_Color).b = fStack_40;
  (__this->m_Color).a = fStack_3c;
  pvVar1 = __this->m_Vertices;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&uStack_58,(void *)0x0);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = uStack_58;
  *(undefined4 *)((int)pvVar1 + 0x14) = uStack_54;
  *(undefined4 *)((int)pvVar1 + 0x18) = uStack_50;
  pvVar1 = __this->m_Vertices;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector3::get_zero(&uStack_68,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x1c) = uStack_68;
  *(undefined4 *)((int)pvVar1 + 0x20) = uStack_64;
  *(undefined4 *)((int)pvVar1 + 0x24) = uStack_60;
  pvVar1 = __this->m_Vertices;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector3::get_zero(&uStack_78,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x28) = uStack_78;
  *(undefined4 *)((int)pvVar1 + 0x2c) = uStack_74;
  *(undefined4 *)((int)pvVar1 + 0x30) = uStack_70;
  pvVar1 = __this->m_Vertices;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector3::get_zero(&uStack_88,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x34) = uStack_88;
  *(undefined4 *)((int)pvVar1 + 0x38) = uStack_84;
  *(undefined4 *)((int)pvVar1 + 0x3c) = uStack_80;
  __this->m_UpdateVertices = true;
  pvVar1 = __this->m_UV;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector3::get_zero(&uStack_98,(void *)0x0);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = uStack_98;
  *(undefined4 *)((int)pvVar1 + 0x14) = uStack_94;
  *(undefined4 *)((int)pvVar1 + 0x18) = uStack_90;
  pvVar1 = __this->m_UV;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector3::get_zero(&uStack_a8,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x1c) = uStack_a8;
  *(undefined4 *)((int)pvVar1 + 0x20) = uStack_a4;
  *(undefined4 *)((int)pvVar1 + 0x24) = uStack_a0;
  pvVar1 = __this->m_UV;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector3::get_zero(&uStack_b8,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x28) = uStack_b8;
  *(undefined4 *)((int)pvVar1 + 0x2c) = uStack_b4;
  *(undefined4 *)((int)pvVar1 + 0x30) = uStack_b0;
  pvVar1 = __this->m_UV;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector3::get_zero(&uStack_c8,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x34) = uStack_c8;
  *(undefined4 *)((int)pvVar1 + 0x38) = uStack_c4;
  *(undefined4 *)((int)pvVar1 + 0x3c) = uStack_c0;
  __this->m_UpdateUV = true;
  return;
}
