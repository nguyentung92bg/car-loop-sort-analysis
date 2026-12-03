/* IL2CPP: _GameCore.Scripts.Bootstrap.CoreControllerBootstrap$$.cctor
void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Bootstrap.CoreControllerBootstrap$$.cctor
   void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap___cctor (const MethodInfo* method); */

void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap___cctor_2988de8(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar4 = PTR_DAT_0606e340;
  if ((bRam000000000646dcae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763f8);
    FUN_028c25b8(PTR_DAT_0606e340);
    FUN_028c25b8(PTR_DAT_06076420);
    FUN_028c25b8(PTR_DAT_06076428);
    FUN_028c25b8(PTR_DAT_06076430);
    bRam000000000646dcae = 1;
  }
  lVar5 = FUN_028c269c(*(undefined8 *)puVar4,3);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) != 0) {
      *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)PTR_DAT_06076430;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20));
      if (1 < *(uint *)(lVar5 + 0x18)) {
        *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)PTR_DAT_06076420;
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x28));
        puVar4 = PTR_DAT_060763f8;
        if (2 < *(uint *)(lVar5 + 0x18)) {
          *(undefined8 *)(lVar5 + 0x30) = *(undefined8 *)PTR_DAT_06076428;
          thunk_FUN_028d9024();
          **(long **)(*(long *)puVar4 + 0xb8) = lVar5;
          uVar6 = *(ulong *)(*(long *)puVar4 + 0xb8);
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)((uVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << (uVar6 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

