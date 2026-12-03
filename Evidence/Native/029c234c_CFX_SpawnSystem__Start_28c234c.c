/* IL2CPP: CFX_SpawnSystem$$Start
void CFX_SpawnSystem__Start (CFX_SpawnSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$Start
   void CFX_SpawnSystem__Start (CFX_SpawnSystem_o* __this, const MethodInfo* method); */

void CFX_SpawnSystem__Start_28c234c(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x31) = 0;
  if (lVar1 != 0) {
    uVar3 = 0;
    do {
      if ((long)(int)*(uint *)(lVar1 + 0x18) <= (long)uVar3) {
        *(undefined1 *)(param_1 + 0x31) = 1;
        return;
      }
      if (*(uint *)(lVar1 + 0x18) <= uVar3) {
LAB_029c23c8:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar2 = *(long *)(param_1 + 0x28);
      if (lVar2 == 0) break;
      if (*(uint *)(lVar2 + 0x18) <= uVar3) goto LAB_029c23c8;
      CFX_SpawnSystem__PreloadObject_28c1b04
                (*(undefined8 *)(lVar1 + uVar3 * 8 + 0x20),*(undefined4 *)(lVar2 + uVar3 * 4 + 0x20)
                );
      lVar1 = *(long *)(param_1 + 0x20);
      uVar3 = uVar3 + 1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

