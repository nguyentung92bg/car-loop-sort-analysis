/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToShowStageCompletionRewards
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToShowStageCompletionRewards
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards_2b2e92c
          (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((bRam000000000646eaf5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646eaf5 = 1;
  }
  uVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((int)uVar3 != 0) {
    iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus_2b2e370
                      (param_1);
    if (iVar2 != 2) {
      plVar4 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (param_1);
      puVar1 = PTR_DAT_060743f8;
      if (plVar4 != (long *)0x0) {
        lVar6 = *plVar4;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
              goto LAB_02c2ea14;
            }
            uVar7 = uVar7 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar7 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,2);
LAB_02c2ea14:
        uVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        plVar4 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                   (param_1);
        if (plVar4 != (long *)0x0) {
          lVar6 = *plVar4;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02c2ea80;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_02c2ea80:
          iVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
          if (((uVar7 & 0xff) != 0) && ((int)(uVar7 >> 0x20) < iVar2)) {
            return 1;
          }
          uVar7 = (**(code **)(*param_1 + 0x298))(param_1,*(undefined8 *)(*param_1 + 0x2a0));
          iVar2 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
          if ((uVar7 & 0xff) == 0) {
            return 0;
          }
          if (iVar2 <= (int)(uVar7 >> 0x20)) {
            return 0;
          }
          plVar4 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                     (param_1);
          if (plVar4 != (long *)0x0) {
            lVar6 = *plVar4;
            uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar7 != 0) {
              piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607e6e8) {
                  puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
                  goto LAB_02c2eb68;
                }
                uVar7 = uVar7 - 1;
                    /* try { // try from 02c2eb30 to 02d2ec2f has its CatchHandler @ 02c2eb30
                       catch() { ... } // from try @ 02c2eb30 with catch @ 02c2eb30
                       catch() { ... } // from try @ 02c2f040 with catch @ 02c2eb30
                       catch() { ... } // from try @ 02c2f100 with catch @ 02c2eb30
                       catch() { ... } // from try @ 02c2f1a4 with catch @ 02c2eb30
                       catch() { ... } // from try @ 02c2f26c with catch @ 02c2eb30
                       catch() { ... } // from try @ 02c2f360 with catch @ 02c2eb30 */
                piVar9 = piVar9 + 4;
              } while (uVar7 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607e6e8,2);
LAB_02c2eb68:
                    /* WARNING: Could not recover jumptable at 0x02c2eb7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
            return uVar3;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = 0;
  }
  return uVar3;
}

