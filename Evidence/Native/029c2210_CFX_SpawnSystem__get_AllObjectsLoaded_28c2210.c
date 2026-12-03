/* IL2CPP: CFX_SpawnSystem$$get_AllObjectsLoaded
bool CFX_SpawnSystem__get_AllObjectsLoaded (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$get_AllObjectsLoaded
   bool CFX_SpawnSystem__get_AllObjectsLoaded (const MethodInfo* method); */

undefined1 CFX_SpawnSystem__get_AllObjectsLoaded_28c2210(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06070dd8;
  if ((bRam000000000646d565 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070dd8);
    bRam000000000646d565 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    return *(undefined1 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x31);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

