/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$get_TargetOffer
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__get_TargetOffer (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$get_TargetOffer
   int32_t
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__get_TargetOffer
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o*
   __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__get_TargetOffer_2add04c
          (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined4 uVar8;
  
  puVar1 = PTR_DAT_0607d0e8;
  if ((bRam000000000646e823 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d0e8);
    bRam000000000646e823 = 1;
  }
  lVar5 = *param_1;
                    /* try { // try from 02bdd084 to 02cdd14b has its CatchHandler @ 02bdd2a8 */
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
        goto LAB_02bdd0d0;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02bdd0d0:
  lVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar5 != 0) {
    uVar4 = 0;
    if ((bRam000000000646e70d & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607a2b8,0);
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_06076ba8);
      bRam000000000646e70d = 1;
      uVar4 = extraout_x1;
    }
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720,uVar4);
      bRam000000000646e6ec = 1;
    }
    puVar2 = PTR_DAT_0607a2b8;
    puVar1 = PTR_DAT_060711c8;
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06076ba8,&stack0xffffffffffffffec);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar4,2,*(undefined8 *)puVar2);
    uVar8 = 0;
    if ((uVar6 & 1) == 0) {
      uVar8 = 2;
    }
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

