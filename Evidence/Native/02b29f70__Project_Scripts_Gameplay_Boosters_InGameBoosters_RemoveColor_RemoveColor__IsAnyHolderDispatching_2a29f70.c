/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$IsAnyHolderDispatching
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsAnyHolderDispatching (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b2a28c) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$IsAnyHolderDispatching
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsAnyHolderDispatching
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

uint _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsAnyHolderDispatching_2a29f70
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  int *piVar14;
  undefined4 uStack_54;
  
  if ((bRam000000000646e25b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072098);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646e25b = 1;
  }
  lVar9 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
                    ();
  if ((lVar9 == 0) ||
     (plVar10 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar9,0,*(undefined8 *)PTR_DAT_060715f0), plVar10 == (long *)0x0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar10;
  uVar13 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06071600) {
        puVar11 = (undefined8 *)(lVar9 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02b2a080;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071600,0);
LAB_02b2a080:
  puVar2 = PTR_DAT_0606da20;
  plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
  puVar7 = PTR_DAT_06072098;
  puVar6 = PTR_DAT_060718c8;
  puVar5 = PTR_DAT_06071608;
  puVar4 = PTR_DAT_060711c8;
  puVar3 = PTR_DAT_0606e130;
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    do {
      lVar9 = *plVar10;
      uVar13 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
            puVar11 = (undefined8 *)(lVar9 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_02b2a118;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_02b2a118:
      uVar8 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if ((uVar8 & 1) == 0) {
        uVar8 = 0;
        goto joined_r0x02b2a200;
      }
      lVar9 = *plVar10;
      uVar13 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
            puVar11 = (undefined8 *)(lVar9 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_02b2a178;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar5,0);
LAB_02b2a178:
      lVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar13 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
    } while ((uVar13 & 1) == 0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_54 = *(undefined4 *)(lVar9 + 0x50);
    uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar6,&uStack_54);
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__ContainsAny_Int32Enum__314bb40
                       (uVar12,0x18,*(undefined8 *)puVar7);
  } while ((uVar13 & 1) == 0);
joined_r0x02b2a200:
  if (plVar10 != (long *)0x0) {
    lVar9 = *plVar10;
    uVar13 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
          puVar11 = (undefined8 *)(lVar9 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02b2a250;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02b2a250:
    (*(code *)*puVar11)(plVar10,puVar11[1]);
  }
  return uVar8 & 1;
}

