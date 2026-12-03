/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$InsertUnitReveals
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__InsertUnitReveals (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, DG_Tweening_Sequence_o* sequence, System_Collections_Generic_List_GameUnit__o* revealedUnits, int32_t revealedRowCount, float rowDuration, System_Action_GameUnit__o* onRevealComplete, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$InsertUnitReveals
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__InsertUnitReveals
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   DG_Tweening_Sequence_o* sequence, System_Collections_Generic_List_GameUnit__o* revealedUnits,
   int32_t revealedRowCount, float rowDuration, System_Action_GameUnit__o* onRevealComplete, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__InsertUnitReveals_28d5704
               (float param_1,long param_2,undefined8 param_3,long param_4,int param_5,
               undefined8 param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  if ((bRam000000000646d61c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a28);
    FUN_028c25b8(PTR_DAT_060718b8);
    FUN_028c25b8(PTR_DAT_060718c0);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071a30);
    FUN_028c25b8(PTR_DAT_06071a38);
    FUN_028c25b8(PTR_DAT_06071a40);
    bRam000000000646d61c = 1;
  }
  puVar4 = PTR_DAT_06071a30;
  puVar3 = PTR_DAT_06071a28;
  puVar2 = PTR_DAT_06070080;
  if (param_4 != 0) {
    if (0 < *(int *)(param_4 + 0x18)) {
      iVar11 = 0;
      do {
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071a38);
        System_Object___ctor_4ef61b4(lVar7,0);
        if (lVar7 == 0) goto LAB_029d598c;
        *(long *)(lVar7 + 0x18) = param_2;
        thunk_FUN_028d9024((long *)(lVar7 + 0x18),param_2);
        uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_4,iVar11,*(undefined8 *)PTR_DAT_060718c0);
        puVar13 = (undefined8 *)(lVar7 + 0x10);
        *puVar13 = uVar8;
        thunk_FUN_028d9024(puVar13,uVar8);
        iVar5 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLowestRowIndex_2b65ad4
                          (*puVar13,0);
        iVar6 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetTopRowIndex_2b659f8(*puVar13,0);
        lVar12 = *(long *)(param_2 + 0x78);
        fVar14 = (float)*(int *)(param_2 + 0x88) + (float)(iVar5 + iVar6 + 1) * -0.5 + -1.0;
        fVar15 = (float)param_5;
        if (fVar14 <= (float)param_5) {
          fVar15 = fVar14;
        }
        if (fVar14 < 0.0) {
          fVar15 = 0.0;
        }
        uStack_a0 = 0;
        uStack_98 = 0;
        System_ValueTuple_object__object____ctor_3e0cff8
                  (&uStack_a0,*puVar13,param_6,*(undefined8 *)PTR_DAT_06071a40);
        if (lVar12 == 0) goto LAB_029d598c;
        lVar9 = *(long *)(lVar12 + 0x10);
        lVar10 = *(long *)puVar3;
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_029d598c;
        uVar1 = *(uint *)(lVar12 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar12 + 0x18) = uVar1 + 1;
          puVar13 = (undefined8 *)(lVar9 + 0x20);
          *puVar13 = uStack_a0;
          *(undefined8 *)(lVar9 + 0x28) = uStack_98;
          thunk_FUN_028d9024(puVar13,0);
        }
        else {
          System_Collections_Generic_List_ValueTuple_object__object____AddWithResize_350f898
                    (lVar12,uStack_a0,uStack_98,
                     *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar8,lVar7,*(undefined8 *)puVar4,0);
        DG_Tweening_TweenSettingsExtensions__InsertCallback_2d5fa20
                  (fVar15 * param_1,param_3,uVar8,0);
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_4 + 0x18));
    }
    return;
  }
LAB_029d598c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

