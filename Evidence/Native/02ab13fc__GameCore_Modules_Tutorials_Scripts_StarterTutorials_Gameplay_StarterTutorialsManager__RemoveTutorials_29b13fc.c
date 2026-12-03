/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$RemoveTutorials
void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__RemoveTutorials (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$RemoveTutorials
   void 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__RemoveTutorials
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__RemoveTutorials_29b13fc
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de57 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de57 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RemoveTutorial_29ab1c4(uVar4);
  _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__RemoveTutorial_29ab1c4
            (*(undefined8 *)(param_1 + 0x28));
  puVar1 = PTR_DAT_06076c98;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  if ((bRam000000000646de27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060772b8);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de27 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = **(long **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    uVar2 = System_Array__IndexOf_object__32d529c
                      (*(undefined8 *)(lVar3 + 0x10),uVar4,0,*(undefined4 *)(lVar3 + 0x18),
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060772b8
                                                                          + 0x20) + 0xc0) + 0xd0) +
                                            0x20) + 0xc0) + 0x158));
    if (-1 < (int)uVar2) {
      System_Collections_Generic_List_object___RemoveAt_35b5154(lVar3,uVar2);
    }
    return ~uVar2 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

