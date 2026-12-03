/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$RemoveGameUnitOnConveyorCount
void _Project_Scripts_Gameplay_Controllers_GameplayController__RemoveGameUnitOnConveyorCount (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$RemoveGameUnitOnConveyorCount
   void _Project_Scripts_Gameplay_Controllers_GameplayController__RemoveGameUnitOnConveyorCount
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_GameplayController__RemoveGameUnitOnConveyorCount_2a1c518
               (long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  undefined4 uStack_38;
  int iStack_34;
  
  if (param_2 != (long *)0x0) {
    iVar2 = *(int *)(param_1 + 0x84);
    iVar6 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
    iVar2 = iVar2 - iVar6;
    *(int *)(param_1 + 0x84) = iVar2;
    puVar5 = PTR_DAT_060717b8;
    puVar4 = PTR_DAT_0606e950;
    puVar3 = PTR_DAT_0606da70;
    if (iVar2 <= *(int *)(param_1 + 0x80)) {
      if ((bRam000000000646e203 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_0606da70);
        FUN_028c25b8(PTR_DAT_060727b8);
        bRam000000000646e203 = 1;
      }
      iVar6 = *(int *)(param_1 + 0x84);
      lVar13 = *(long *)(param_1 + 0x70);
      iVar2 = *(int *)(param_1 + 0x80);
      if (iVar6 <= *(int *)(param_1 + 0x80)) {
        iVar2 = iVar6;
      }
      iVar1 = 0;
      if (-1 < iVar6) {
        iVar1 = iVar2;
      }
      plVar9 = (long *)FUN_028c269c(*(undefined8 *)puVar3,3);
      iStack_34 = iVar1;
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&iStack_34);
      if (plVar9 == (long *)0x0) {
LAB_02b1c214:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((lVar7 != 0) &&
         (lVar11 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_02b1c208:
        uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar12,0);
      }
      puVar3 = PTR_DAT_060727b8;
      if ((int)plVar9[3] != 0) {
        plVar9[4] = lVar7;
        thunk_FUN_028d9024(plVar9 + 4,lVar7);
        lVar7 = *(long *)puVar3;
        if (lVar7 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar9 + 0x40));
          if (lVar7 == 0) goto LAB_02b1c208;
          lVar7 = *(long *)puVar3;
        }
        if (1 < *(uint *)(plVar9 + 3)) {
          plVar9[5] = lVar7;
          thunk_FUN_028d9024();
          uStack_38 = *(undefined4 *)(param_1 + 0x80);
          lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_38);
          if ((lVar7 != 0) &&
             (lVar11 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0))
          goto LAB_02b1c208;
          puVar3 = PTR_DAT_060711c8;
          if (2 < *(uint *)(plVar9 + 3)) {
            plVar9[6] = lVar7;
            thunk_FUN_028d9024(plVar9 + 6,lVar7);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                               (plVar9,0);
            if (lVar13 != 0) {
              TMPro_TMP_Text__SetText_5783364(lVar13,uVar12,1,0);
              _Project_Scripts_Gameplay_Controllers_GameplayController__CheckWarningState_2a1c58c
                        (param_1);
              return;
            }
            goto LAB_02b1c214;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    if ((*(long *)(param_1 + 0x40) != 0) &&
       (lVar13 = *(long *)(*(long *)(param_1 + 0x40) + 0x20), lVar13 != 0)) {
      if ((bRam000000000646d901 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073488,0);
        FUN_028c25b8(PTR_DAT_06073490);
        FUN_028c25b8(PTR_DAT_06073498);
        FUN_028c25b8(PTR_DAT_06072248);
        FUN_028c25b8(PTR_DAT_060734a0);
        FUN_028c25b8(PTR_DAT_060717b8);
        bRam000000000646d901 = 1;
      }
      lVar7 = *(long *)puVar5;
      uStack_50 = 0;
      uStack_48 = 0;
      plStack_40 = (long *)0x0;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar5;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x38);
      if (lVar7 != 0) {
        (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),1,*(undefined8 *)(lVar7 + 0x28));
      }
      puVar5 = PTR_DAT_06073490;
      puVar4 = PTR_DAT_06073488;
      puVar3 = PTR_DAT_06072248;
      lVar13 = *(long *)(lVar13 + 0x20);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_68,lVar13,*(undefined8 *)PTR_DAT_060734a0);
      uStack_48 = uStack_60;
      uStack_50 = uStack_68;
      plStack_40 = plStack_58;
      do {
        uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_50,*(undefined8 *)puVar5);
        plVar9 = plStack_40;
        if ((uVar8 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_50,*(undefined8 *)puVar4);
          return;
        }
        if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        (**(code **)(*plStack_40 + 0x728))(plStack_40,*(undefined8 *)(*plStack_40 + 0x730));
        plVar9 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0
                                   (plVar9,0);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *plVar9;
        uVar8 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar8 != 0) {
          piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
              puVar10 = (undefined8 *)(lVar13 + (long)(*piVar14 + 0x10) * 0x10 + 0x138);
              goto LAB_02a1e988;
            }
            uVar8 = uVar8 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar8 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0x10);
LAB_02a1e988:
        (*(code *)*puVar10)(plVar9,0,puVar10[1]);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

