/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsInteractable (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsInteractable
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsInteractable_2b05b2c
          (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  int extraout_var;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  
  puVar1 = PTR_DAT_0607dcf8;
  if ((bRam000000000646e95e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dcf8);
                    /* try { // try from 02c05b5c to 02d05b7f has its CatchHandler @ 02c061f8 */
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646e95e = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                    (param_1,*(undefined8 *)puVar1);
                    /* try { // try from 02c05b94 to 02d05b97 has its CatchHandler @ 02c061e0 */
  if ((uVar3 & 1) != 0) {
    return 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                             (param_1);
  puVar1 = PTR_DAT_060743f8;
                    /* try { // try from 02c05ba0 to 02d05bab has its CatchHandler @ 02c061d8 */
  if (plVar4 != (long *)0x0) {
    lVar7 = *plVar4;
    uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar3 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02c05bfc;
        }
                    /* try { // try from 02c05bd4 to 02d05beb has its CatchHandler @ 02c061f0 */
        uVar3 = uVar3 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar3 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,0);
LAB_02c05bfc:
    iVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
                    /* try { // try from 02c05c0c to 02d05c87 has its CatchHandler @ 02c06214 */
    plVar4 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                               (param_1);
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar3 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_02c05c6c;
          }
          uVar3 = uVar3 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar3 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,2);
LAB_02c05c6c:
      (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (extraout_var < iVar2) {
        return 1;
      }
      plVar4 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                 (param_1);
      if (plVar4 != (long *)0x0) {
        lVar7 = *plVar4;
        uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 02c05cbc to 02d05cbf has its CatchHandler @ 02c061cc */
        if (uVar3 != 0) {
          piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06074470) {
                    /* try { // try from 02c05cf8 to 02d05cff has its CatchHandler @ 02c0623c */
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar8 + 2) * 0x10 + 0x138);
              goto LAB_02c05d00;
            }
                    /* try { // try from 02c05cd4 to 02d05cdf has its CatchHandler @ 02c06238 */
            uVar3 = uVar3 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar3 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06074470,2);
LAB_02c05d00:
                    /* WARNING: Could not recover jumptable at 0x02c05d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        return uVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

