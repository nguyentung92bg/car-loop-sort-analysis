/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$IsThereAnyActiveTutorial
bool _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__IsThereAnyActiveTutorial (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$IsThereAnyActiveTutorial
   bool _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__IsThereAnyActiveTutorial (const
   MethodInfo* method); */

byte _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__IsThereAnyActiveTutorial_29ab244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  byte bVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de2a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060772c0);
    FUN_028c25b8(PTR_DAT_060772c8);
    FUN_028c25b8(PTR_DAT_060772d0);
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_060772d8);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de2a = 1;
  }
  lVar6 = *(long *)puVar1;
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_060772c8;
  puVar2 = PTR_DAT_060772c0;
  puVar1 = PTR_DAT_060763d8;
  if (**(long **)(lVar6 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_48,**(long **)(lVar6 + 0xb8),*(undefined8 *)PTR_DAT_060772d8);
  do {
    bVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_48,*(undefined8 *)puVar3);
    plVar4 = plStack_38;
    if ((bVar5 & 1) == 0) {
      iVar10 = 5;
      goto LAB_02aab394;
    }
    if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *plStack_38;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar6 + (long)(*piVar9 + 1) * 0x10 + 0x138);
          goto LAB_02aab378;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plStack_38,*(long *)puVar1,1);
LAB_02aab378:
    uVar8 = (*(code *)*puVar7)(plVar4,puVar7[1]);
  } while ((uVar8 & 1) == 0);
  iVar10 = 4;
LAB_02aab394:
  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
            (&uStack_48,*(undefined8 *)puVar2);
  return bVar5 & iVar10 == 4;
}

