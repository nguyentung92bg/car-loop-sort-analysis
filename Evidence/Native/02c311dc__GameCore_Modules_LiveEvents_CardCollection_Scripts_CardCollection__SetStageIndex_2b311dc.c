/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SetStageIndex
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetStageIndex (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SetStageIndex
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetStageIndex
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetStageIndex_2b311dc
               (long *param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646eb0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646eb0b = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  uVar1 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  if (plVar3 != (long *)0x0) {
    lVar5 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607e6e8) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xd) * 0x10 + 0x138);
          goto LAB_02c312a0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0607e6e8,0xd);
LAB_02c312a0:
    uVar1 = (*(code *)*puVar4)(plVar3,uVar1,puVar4[1]);
    if (plVar2 != (long *)0x0) {
      lVar5 = *plVar2;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
            goto LAB_02c31310;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_060743f8,1);
LAB_02c31310:
                    /* WARNING: Could not recover jumptable at 0x02c31324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(plVar2,uVar1,puVar4[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

