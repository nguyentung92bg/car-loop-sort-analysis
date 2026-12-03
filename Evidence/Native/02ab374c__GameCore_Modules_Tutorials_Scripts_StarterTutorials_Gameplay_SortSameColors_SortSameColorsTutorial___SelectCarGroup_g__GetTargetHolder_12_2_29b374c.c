/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortSameColors.SortSameColorsTutorial$$<SelectCarGroup>g__GetTargetHolder|12_2
_GameCore_Scripts_Controllers_LegoController_StandardHolder_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial___SelectCarGroup_g__GetTargetHolder_12_2 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02ab39c8) */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortSameColors.SortSameColorsTutorial$$<SelectCarGroup>g__GetTargetHolder|12_2
   _GameCore_Scripts_Controllers_LegoController_StandardHolder_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial___SelectCarGroup_g__GetTargetHolder_12_2
   (const MethodInfo* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial___SelectCarGroup_g__GetTargetHolder_12_2_29b374c
          (void)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646de6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075918);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06075920);
    FUN_028c25b8(PTR_DAT_06075928);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646de6e = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar5 == 0)) ||
      (lVar5 = *(long *)(lVar5 + 0x40), lVar5 == 0)) ||
     ((lVar5 = *(long *)(lVar5 + 0x30), lVar5 == 0 ||
      (plVar2 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar5,0,*(undefined8 *)PTR_DAT_06075918), plVar2 == (long *)0x0))
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06075920) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02ab3854;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06075920,0);
LAB_02ab3854:
  puVar1 = PTR_DAT_0606da20;
  plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606e130) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02ab38c4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_0606e130,0);
LAB_02ab38c4:
  uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
  if ((uVar6 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    lVar5 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06075928) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02ab3938;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06075928,0);
LAB_02ab3938:
    uVar4 = (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
  if (plVar2 != (long *)0x0) {
    lVar5 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02ab399c;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,0);
LAB_02ab399c:
    (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
  return uVar4;
}

