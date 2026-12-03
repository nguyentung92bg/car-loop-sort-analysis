/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$IsUnitIDExpectedByColorHolder
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__IsUnitIDExpectedByColorHolder (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$IsUnitIDExpectedByColorHolder
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__IsUnitIDExpectedByColorHolder
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

byte _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__IsUnitIDExpectedByColorHolder_297bb30
               (undefined8 param_1,long *param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646dc46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c70);
    FUN_028c25b8(PTR_DAT_06071c78);
    FUN_028c25b8(PTR_DAT_06071c80);
    FUN_028c25b8(PTR_DAT_06076130);
    FUN_028c25b8(PTR_DAT_06071c90);
    bRam000000000646dc46 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  if (param_3 != (long *)0x0) {
    lVar6 = (**(code **)(*param_3 + 0x238))(param_3,*(undefined8 *)(*param_3 + 0x240));
    puVar3 = PTR_DAT_06076130;
    puVar2 = PTR_DAT_06071c78;
    puVar1 = PTR_DAT_06071c70;
    if (lVar6 != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,lVar6,*(undefined8 *)PTR_DAT_06071c90);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      do {
        do {
          do {
            bVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_60,*(undefined8 *)puVar2);
            if ((bVar4 & 1) == 0) {
              iVar5 = 5;
              goto LAB_02a7bd08;
            }
            plVar7 = (long *)thunk_FUN_0287a254(uStack_50,*(undefined8 *)puVar3);
          } while (plVar7 == (long *)0x0);
          lVar6 = *plVar7;
          uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                puVar8 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_02a7bc70;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_02a7bc70:
          iVar5 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        } while (iVar5 != 4);
        lVar6 = *plVar7;
        uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar8 = (undefined8 *)(lVar6 + (long)(*piVar11 + 1) * 0x10 + 0x138);
              goto LAB_02a7bcd4;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,1);
LAB_02a7bcd4:
        uVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(uVar9,uVar9);
        }
        uVar10 = (**(code **)(*param_2 + 0x138))(param_2,uVar9,*(undefined8 *)(*param_2 + 0x140));
      } while ((uVar10 & 1) == 0);
      iVar5 = 4;
LAB_02a7bd08:
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_60,*(undefined8 *)puVar1);
      return bVar4 & iVar5 == 4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

