/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$CanAnyColorHolderAccept
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__CanAnyColorHolderAccept (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a7ba70) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$CanAnyColorHolderAccept
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__CanAnyColorHolderAccept
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Nullable_TransferPriority__o
   ignoredPriorities, const MethodInfo* method); */

uint _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__CanAnyColorHolderAccept_297b740
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 *puVar13;
  
  puVar1 = PTR_DAT_06076120;
  if ((bRam000000000646dc45 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_06076128);
    FUN_028c25b8(PTR_DAT_06076120);
    bRam000000000646dc45 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_1);
    puVar13 = (undefined8 *)(lVar5 + 0x18);
    *puVar13 = param_2;
    thunk_FUN_028d9024(puVar13,param_2);
    lVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8(param_1,0)
    ;
    puVar1 = PTR_DAT_06076128;
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x40) != 0)) {
      lVar6 = *(long *)(*(long *)(lVar6 + 0x40) + 0x30);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
      System_Predicate_object____ctor_3873ed0(uVar7,lVar5,*(undefined8 *)puVar1,0);
      if ((lVar6 != 0) &&
         (plVar8 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                     (lVar6,uVar7,*(undefined8 *)PTR_DAT_060715f0),
         plVar8 != (long *)0x0)) {
        lVar5 = *plVar8;
        uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071600) {
              puVar9 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_02a7b8d4;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06071600,0);
LAB_02a7b8d4:
        puVar1 = PTR_DAT_0606da20;
        plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
        puVar3 = PTR_DAT_06071608;
        puVar2 = PTR_DAT_0606e130;
        if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          lVar5 = *plVar8;
          uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                puVar9 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_02a7b94c;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_02a7b94c:
          uVar4 = (*(code *)*puVar9)(plVar8,puVar9[1]);
          if ((uVar4 & 1) == 0) {
            uVar4 = 0;
            break;
          }
          lVar5 = *plVar8;
          uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                puVar9 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_02a7b9ac;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar3,0);
LAB_02a7b9ac:
          plVar10 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar11 = (**(code **)(*plVar10 + 0x2e8))
                             (plVar10,*puVar13,param_3,*(undefined8 *)(*plVar10 + 0x2f0));
        } while ((uVar11 & 1) == 0);
        if (plVar8 != (long *)0x0) {
          lVar5 = *plVar8;
          uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
                puVar13 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_02a7ba3c;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02a7ba3c:
          (*(code *)*puVar13)(plVar8,puVar13[1]);
        }
        return uVar4 & 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

