/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetLosableStageScore
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetLosableStageScore (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetLosableStageScore
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetLosableStageScore
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetLosableStageScore_2a94f14
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uStack_38;
  
  if ((bRam000000000646e5e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02b94f68 to 02c9500f has its CatchHandler @ 02b94f68
                       catch() { ... } // from try @ 02b94f68 with catch @ 02b94f68
                       catch() { ... } // from try @ 02b95044 with catch @ 02b94f68
                       catch() { ... } // from try @ 02b95088 with catch @ 02b94f68
                       catch() { ... } // from try @ 02b950b4 with catch @ 02b94f68
                       catch() { ... } // from try @ 02b950f4 with catch @ 02b94f68 */
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e5e7 = 1;
  }
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5cb = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  plVar10 = (long *)param_1[4];
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02b94ffc;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02b94ffc:
    uVar5 = (*(code *)*puVar6)(plVar10,puVar6[1]);
                    /* try { // try from 02b95010 to 02c95017 has its CatchHandler @ 02b95098 */
    uStack_38 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_38,uVar5,*(undefined8 *)puVar1);
    lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
    uVar3 = uStack_38;
    puVar2 = PTR_DAT_06074830;
    if (lVar7 != 0) {
                    /* try { // try from 02b95028 to 02c9502f has its CatchHandler @ 02b95094 */
      if (*(char *)(lVar7 + 0x44) == '\0') {
                    /* try { // try from 02b95044 to 02c95083 has its CatchHandler @ 02b94f68 */
        uVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      }
      else {
                    /* try { // try from 02b9503c to 02c95043 has its CatchHandler @ 02b9508c */
        uVar5 = *(undefined4 *)(lVar7 + 0x48);
      }
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_38,uVar5,*(undefined8 *)puVar1);
      uVar4 = uStack_38;
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
                    /* try { // try from 02b95084 to 02c95087 has its CatchHandler @ 02b95090 */
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
                    /* try { // try from 02b95088 to 02c950af has its CatchHandler @ 02b94f68 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b9503c with catch @ 02b9508c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95084 with catch @ 02b95090
                        */
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                    /* try { // try from 02b950b0 to 02c950b3 has its CatchHandler @ 02b950dc */
                    /* try { // try from 02b950b4 to 02c950eb has its CatchHandler @ 02b94f68 */
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 10) * 0x10 + 0x138);
            goto LAB_02b950c0;
          }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95028 with catch @ 02b95094
                        */
          uVar8 = uVar8 - 1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95010 with catch @ 02b95098
                        */
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,10);
LAB_02b950c0:
      (*(code *)*puVar6)(plVar10,uVar3,uVar4,puVar6[1]);
                    /* catch() { ... } // from try @ 02b950b0 with catch @ 02b950dc */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

