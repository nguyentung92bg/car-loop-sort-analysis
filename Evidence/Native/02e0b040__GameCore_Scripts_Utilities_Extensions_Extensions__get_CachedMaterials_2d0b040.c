/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$get_CachedMaterials
System_Collections_Generic_List_Material__o* _GameCore_Scripts_Utilities_Extensions_Extensions__get_CachedMaterials (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$get_CachedMaterials
   System_Collections_Generic_List_Material__o*
   _GameCore_Scripts_Utilities_Extensions_Extensions__get_CachedMaterials (const MethodInfo*
   method); */

undefined8 _GameCore_Scripts_Utilities_Extensions_Extensions__get_CachedMaterials_2d0b040(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb2b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb2b = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x20);
}

