/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$RegisterTutorialManager
void _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RegisterTutorialManager (_GameCore_Modules_Tutorials_Scripts_TutorialManager_o* manager, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$RegisterTutorialManager
   void _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RegisterTutorialManager
   (_GameCore_Modules_Tutorials_Scripts_TutorialManager_o* manager, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RegisterTutorialManager_29aac70
               (undefined8 param_1)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar5 = PTR_DAT_06076c98;
  if ((bRam000000000646de28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060772a0);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de28 = 1;
  }
  lVar6 = *(long *)puVar5;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar5;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar6 != 0) {
    lVar7 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)PTR_DAT_060772a0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar2 = *(uint *)(lVar6 + 0x18);
      if (uVar2 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar2 + 1;
        puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
        *puVar8 = param_1;
      }
      else {
        uVar2 = *(uint *)(lVar6 + 0x18);
        System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                  (lVar6,uVar2 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                        + 0x20) + 0xc0) + 0x78));
        lVar7 = *(long *)(lVar6 + 0x10);
        *(uint *)(lVar6 + 0x18) = uVar2 + 1;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar7 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
        *puVar8 = param_1;
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

