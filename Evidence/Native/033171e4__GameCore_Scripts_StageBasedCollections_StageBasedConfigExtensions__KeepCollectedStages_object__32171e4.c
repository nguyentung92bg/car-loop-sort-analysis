/* IL2CPP: _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<object>
void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object_ (_GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* newConfig, _GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* oldConfig, System_Func_int__bool__o* isCollected, const MethodInfo_32171E4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<object>
   void 
   _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object_
   (_GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* newConfig,
   _GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_T__o* oldConfig,
   System_Func_int__bool__o* isCollected, const MethodInfo_32171E4* method); */

void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object__32171e4
               (long *param_1,long *param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  
                    /* try { // try from 033171ec to 03417253 has its CatchHandler @ 03317310 */
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028afdac(param_4);
  }
  if (param_1 != (long *)0x0) {
    lVar6 = **(long **)(param_4 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    lVar9 = *param_1;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar6) {
          puVar3 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_03317278;
        }
        uVar12 = uVar12 - 1;
                    /* try { // try from 03317254 to 034172f3 has its CatchHandler @ 03316e98 */
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar6,0);
LAB_03317278:
    lVar6 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (param_2 != (long *)0x0) {
      lVar9 = **(long **)(param_4 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar10 = *param_2;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar9) {
            puVar3 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_033172f0;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_2,lVar9,0);
LAB_033172f0:
                    /* try { // try from 033172f4 to 034172f7 has its CatchHandler @ 03317308 */
                    /* try { // try from 033172f8 to 034172fb has its CatchHandler @ 03317304 */
      lVar9 = (*(code *)*puVar3)(param_2,puVar3[1]);
                    /* try { // try from 033172fc to 0341732f has its CatchHandler @ 03316e98 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033172f8 with catch @ 03317304
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033172f4 with catch @ 03317308
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033170b0 with catch @ 0331730c
                        */
      lVar10 = *(long *)(*(long *)(param_4 + 0x38) + 0x18);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033171ec with catch @ 03317310
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033170ec with catch @ 03317314
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03317164 with catch @ 03317318
                        */
      if ((*(long *)(lVar10 + 0x38) == 0) &&
         (FUN_028c25b8(PTR_DAT_06097020), *(long *)(lVar10 + 0x38) == 0)) {
        FUN_028afdac(lVar10);
      }
      puVar1 = PTR_DAT_06097020;
      if (lVar6 != 0) {
        if (0 < *(int *)(lVar6 + 0x18)) {
          iVar14 = 0;
          do {
            if (lVar9 == 0) goto LAB_033174f8;
            if (*(int *)(lVar9 + 0x18) <= iVar14) {
              return;
            }
            if (param_3 == 0) goto LAB_033174f8;
            uVar12 = (**(code **)(param_3 + 0x18))
                               (*(undefined8 *)(param_3 + 0x40),iVar14,
                                *(undefined8 *)(param_3 + 0x28));
            uVar8 = *(undefined8 *)(*(long *)(lVar10 + 0x38) + 8);
            if ((uVar12 & 1) == 0) {
              plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar6,iVar14,uVar8);
              plVar5 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar9,iVar14,*(undefined8 *)(*(long *)(lVar10 + 0x38) + 8)
                                         );
              if (plVar5 == (long *)0x0) goto LAB_033174f8;
              lVar11 = *plVar5;
              lVar7 = *(long *)puVar1;
              uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == lVar7) {
                    puVar3 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                    goto LAB_0331745c;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar3 = (undefined8 *)FUN_028afe54(plVar5,lVar7,0);
LAB_0331745c:
              uVar2 = (*(code *)*puVar3)(plVar5,puVar3[1]);
              if (plVar4 == (long *)0x0) goto LAB_033174f8;
              lVar11 = *plVar4;
              lVar7 = *(long *)puVar1;
              uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == lVar7) {
                    puVar3 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
                    goto LAB_033174c0;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar3 = (undefined8 *)FUN_028afe54(plVar4,lVar7,1);
LAB_033174c0:
              (*(code *)*puVar3)(plVar4,uVar2,puVar3[1]);
            }
            else {
              uVar8 = System_Collections_Generic_List_object___get_Item_35b3520(lVar9,iVar14,uVar8);
              System_Collections_Generic_List_object___set_Item_35b3574
                        (lVar6,iVar14,uVar8,*(undefined8 *)(*(long *)(lVar10 + 0x38) + 0x18));
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < *(int *)(lVar6 + 0x18));
        }
        return;
      }
LAB_033174f8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

