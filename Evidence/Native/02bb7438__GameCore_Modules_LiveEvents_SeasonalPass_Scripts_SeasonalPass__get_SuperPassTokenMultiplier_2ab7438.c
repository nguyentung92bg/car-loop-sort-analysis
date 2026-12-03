/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_SuperPassTokenMultiplier
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassTokenMultiplier (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_SuperPassTokenMultiplier
   int32_t
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassTokenMultiplier
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassTokenMultiplier_2ab7438
          (undefined8 param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000646e6f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    bRam000000000646e6f3 = 1;
  }
  plVar1 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                             (param_1);
  if (plVar1 != (long *)0x0) {
    lVar3 = *plVar1;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607c810) {
                    /* try { // try from 02bb74c0 to 02cb753f has its CatchHandler @ 02bb74c0
                       catch() { ... } // from try @ 02bb74c0 with catch @ 02bb74c0
                       catch() { ... } // from try @ 02bb7730 with catch @ 02bb74c0
                       catch() { ... } // from try @ 02bb7814 with catch @ 02bb74c0
                       catch() { ... } // from try @ 02bb7868 with catch @ 02bb74c0
                       catch() { ... } // from try @ 02bb794c with catch @ 02bb74c0 */
          puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_02bb74c8;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar1,*(long *)PTR_DAT_0607c810,0);
LAB_02bb74c8:
    lVar3 = (*(code *)*puVar2)(plVar1,puVar2[1]);
    if (lVar3 != 0) {
      return *(undefined4 *)(lVar3 + 0x5c);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

