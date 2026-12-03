/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToShowEntrancePanel
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowEntrancePanel (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToShowEntrancePanel
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowEntrancePanel
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowEntrancePanel_2b2e6bc
          (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  int extraout_var;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646eaf4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060799b8);
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646eaf4 = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar2 != 2) {
    return 0;
  }
  iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus_2b2e370
                    (param_1);
  if (iVar2 == 2) {
    return 0;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  puVar1 = PTR_DAT_060743f8;
  if (plVar3 != (long *)0x0) {
    lVar6 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
          goto LAB_02c2e7a0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_060743f8,2);
LAB_02c2e7a0:
    (*(code *)*puVar4)(plVar3,puVar4[1]);
    plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                               (param_1);
    if (plVar3 != (long *)0x0) {
      lVar6 = *plVar3;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02c2e810;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,0);
LAB_02c2e810:
      iVar2 = (*(code *)*puVar4)(plVar3,puVar4[1]);
      if (iVar2 == extraout_var) {
        plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                   (param_1);
        if (plVar3 == (long *)0x0) goto LAB_02c2e928;
        lVar6 = *plVar3;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607e6e8) {
              puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 10) * 0x10 + 0x138);
              goto LAB_02c2e88c;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0607e6e8,10);
LAB_02c2e88c:
        iVar2 = (*(code *)*puVar4)(plVar3,0,0,puVar4[1]);
        if (iVar2 == 0) {
          lVar6 = *param_1;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060799b8) {
                puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
                goto LAB_02c2e910;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060799b8,2);
LAB_02c2e910:
                    /* WARNING: Could not recover jumptable at 0x02c2e924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
          return uVar5;
        }
      }
      return 0;
    }
  }
LAB_02c2e928:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

