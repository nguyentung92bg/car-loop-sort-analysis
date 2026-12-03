/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$SetPriceText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetPriceText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o* __this, System_String_o* price, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$SetPriceText
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetPriceText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o*
   __this, System_String_o* price, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetPriceText_2ade168
                (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_0607d0e8;
  if ((bRam000000000646e82a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d0e8);
    bRam000000000646e82a = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02bde1fc;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bde1fc:
  plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
  if (plVar3 == (long *)0x0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar3 + 0x548))(plVar3,*(undefined8 *)(*plVar3 + 0x550));
  uVar6 = System_String__op_Inequality_4d37bc4(uVar4,param_2,0);
  if ((uVar6 & 1) != 0) {
    uVar6 = (**(code **)(*plVar3 + 0x558))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x560));
  }
  return uVar6;
}

