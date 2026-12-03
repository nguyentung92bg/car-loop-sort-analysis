/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$SetHeaderText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetHeaderText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o* __this, System_String_o* header, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$SetHeaderText
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetHeaderText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o*
   __this, System_String_o* header, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetHeaderText_2ade258
                (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_0607d0e8;
  if ((bRam000000000646e82b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d0e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e82b = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar7 = *param_1;
  lVar6 = *(long *)puVar2;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_02bde304;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar6,1);
LAB_02bde304:
  uVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar8 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  puVar1 = PTR_DAT_060711c8;
  if ((uVar8 & 1) == 0) {
    return uVar8;
  }
  lVar7 = *param_1;
  lVar6 = *(long *)puVar2;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == lVar6) {
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_02bde3a4;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar6,1);
LAB_02bde3a4:
  plVar5 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
  uVar8 = System_String__op_Inequality_4d37bc4(uVar4,param_2,0);
  if ((uVar8 & 1) != 0) {
    uVar8 = (**(code **)(*plVar5 + 0x558))(plVar5,param_2,*(undefined8 *)(*plVar5 + 0x560));
  }
  return uVar8;
}

