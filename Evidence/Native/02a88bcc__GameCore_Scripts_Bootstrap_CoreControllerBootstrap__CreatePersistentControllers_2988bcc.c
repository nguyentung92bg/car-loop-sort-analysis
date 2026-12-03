/* IL2CPP: _GameCore.Scripts.Bootstrap.CoreControllerBootstrap$$CreatePersistentControllers
void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap__CreatePersistentControllers (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Bootstrap.CoreControllerBootstrap$$CreatePersistentControllers
   void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap__CreatePersistentControllers (const
   MethodInfo* method); */

void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap__CreatePersistentControllers_2988bcc(void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  puVar1 = PTR_DAT_060763f8;
  if ((bRam000000000646dcac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763f8);
    bRam000000000646dcac = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = **(long **)(lVar2 + 0xb8);
  if (lVar2 != 0) {
    if (0 < (int)*(ulong *)(lVar2 + 0x18)) {
      uVar5 = 0;
      uVar3 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
      do {
        if (uVar3 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar4 = *(undefined8 *)(lVar2 + 0x20 + uVar5 * 8);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Bootstrap_CoreControllerBootstrap__InstantiatePersistent_2988c84(uVar4);
        uVar3 = (ulong)*(uint *)(lVar2 + 0x18);
        uVar5 = uVar5 + 1;
      } while ((long)uVar5 < (long)(int)*(uint *)(lVar2 + 0x18));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

