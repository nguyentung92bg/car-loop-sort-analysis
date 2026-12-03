/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialTargetResolver$$GetTargetHolders
_Project_Scripts_Gameplay_Items_Holder_Holder_array* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialTargetResolver__GetTargetHolders (int32_t targetType, int32_t maxCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0331863c) */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialTargetResolver$$GetTargetHolders
   _Project_Scripts_Gameplay_Items_Holder_Holder_array*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialTargetResolver__GetTargetHolders
   (int32_t targetType, int32_t maxCount, const MethodInfo* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialTargetResolver__GetTargetHolders_29b10a8
          (int param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  plVar1 = (long *)PTR_DAT_06077498;
  plVar8 = (long *)PTR_DAT_06077490;
  puVar4 = PTR_DAT_06077488;
  if ((bRam000000000646de53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077490);
    FUN_028c25b8(PTR_DAT_06077488);
    FUN_028c25b8(PTR_DAT_06077498);
    bRam000000000646de53 = 1;
  }
  if (param_1 != 2) {
    plVar8 = (long *)puVar4;
  }
  if (param_1 != 1) {
    plVar1 = plVar8;
  }
  lVar11 = *plVar1;
  if (*(long *)(lVar11 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_06097038);
    FUN_028c25b8(PTR_DAT_06073718);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_06073710);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    if (*(long *)(lVar11 + 0x38) == 0) {
      FUN_028afdac(lVar11);
    }
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073710);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar7,*(undefined8 *)PTR_DAT_06073718);
  if (param_2 < 2) {
    param_2 = 1;
  }
  if ((((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
       (lVar12 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar12 != 0)) &&
      (lVar12 = *(long *)(lVar12 + 0x40), lVar12 != 0)) &&
     ((lVar12 = *(long *)(lVar12 + 0x30), lVar12 != 0 &&
      (plVar8 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar12,0,**(undefined8 **)(lVar11 + 0x38)), plVar8 != (long *)0x0
      )))) {
    lVar12 = *(long *)(*(long *)(lVar11 + 0x38) + 8);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_028afd50(lVar12);
    }
    lVar13 = *plVar8;
    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == lVar12) {
          puVar9 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_03318408;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,lVar12,0);
LAB_03318408:
    plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
    puVar6 = PTR_DAT_060736c8;
    puVar5 = PTR_DAT_0606e130;
    puVar4 = PTR_DAT_0606d8f8;
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      do {
        lVar12 = *plVar8;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
              puVar9 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_03318480;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar5,0);
LAB_03318480:
        uVar14 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        if ((uVar14 & 1) == 0) goto LAB_03318594;
        lVar12 = *(long *)(*(long *)(lVar11 + 0x38) + 0x18);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_028afd50(lVar12);
        }
        lVar13 = *plVar8;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar12) {
              puVar9 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_033184f4;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,lVar12,0);
LAB_033184f4:
        uVar10 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar14 = UnityEngine_Object__op_Equality_58695f4(uVar10,0,0);
      } while ((uVar14 & 1) != 0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar12 = *(long *)(lVar7 + 0x10);
      lVar13 = *(long *)puVar6;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = *(uint *)(lVar7 + 0x18);
      if (uVar3 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar3 + 1;
        puVar9 = (undefined8 *)(lVar12 + (long)(int)uVar3 * 8 + 0x20);
        *puVar9 = uVar10;
        thunk_FUN_028d9024(puVar9,uVar10);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar7,uVar10,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
    } while (*(int *)(lVar7 + 0x18) < param_2);
LAB_03318594:
    if (plVar8 != (long *)0x0) {
      lVar11 = *plVar8;
      uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
            puVar9 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_033185f0;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0606da20,0);
LAB_033185f0:
      (*(code *)*puVar9)(plVar8,puVar9[1]);
    }
    if (lVar7 != 0) {
      lVar11 = *(long *)PTR_DAT_06097038;
      iVar2 = *(int *)(lVar7 + 0x18);
      lVar12 = *(long *)(*(long *)(lVar11 + 0x20) + 0xc0);
      if (iVar2 == 0) {
        lVar7 = *(long *)(lVar12 + 0x10);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_028afd50();
        }
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar11 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x10);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_028afd50();
        }
        uVar10 = **(undefined8 **)(lVar11 + 0xb8);
      }
      else {
        lVar11 = *(long *)(lVar12 + 0x18);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_028afd50();
        }
        uVar10 = FUN_028c269c(lVar11,iVar2);
        System_Array__Copy_4ed5c64
                  (*(undefined8 *)(lVar7 + 0x10),0,uVar10,0,*(undefined4 *)(lVar7 + 0x18),0,in_x6,
                   in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
      }
      return uVar10;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

